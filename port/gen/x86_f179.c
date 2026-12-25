#include "x86rt.h"
#include "x86_funcs.h"

void F_0065a805(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x65a805: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x65a806: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x65a808: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x65a80b: mov ecx, dword ptr [eax + 0x1a4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x1a4u)));
  // 0x65a811: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x65a812: mov ebx, dword ptr [eax + 0x5c]
  ebx=(uint32_t)(R32((uint32_t)(eax+0x5cu)));
  // 0x65a815: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x65a816: mov esi, dword ptr [ecx + 0x18]
  esi=(uint32_t)(R32((uint32_t)(ecx+0x18u)));
  // 0x65a819: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x65a81a: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x65a81c: cmp dword ptr [ebp + 0x14], edi
  { uint32_t a=R32((uint32_t)(ebp+0x14u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65a81f: jle 0x65a86c
  if (((int32_t)fa<=(int32_t)fb)) goto L_0065a86c;
L_0065a821:;
  // 0x65a821: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x65a823: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x65a826: mov ecx, dword ptr [eax + edi*4]
  ecx=(uint32_t)(R32((uint32_t)(eax+edi*4u)));
  // 0x65a829: jbe 0x65a866
  if ((fr==0)) goto L_0065a866;
  // 0x65a82b: mov dword ptr [ebp + 8], ebx
  W32((uint32_t)(ebp+0x8u),ebx);
L_0065a82e:;
  // 0x65a82e: movzx eax, byte ptr [ecx + 1]
  eax=(uint32_t)(R8((uint32_t)(ecx+0x1u)));
  // 0x65a832: movzx edx, byte ptr [ecx + 2]
  edx=(uint32_t)(R8((uint32_t)(ecx+0x2u)));
  // 0x65a836: shr edx, 3
  { uint32_t n=0x3u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x65a839: shr eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x65a83c: shl eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x65a83f: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65a841: movzx edx, byte ptr [ecx]
  edx=(uint32_t)(R8((uint32_t)(ecx)));
  // 0x65a844: shr edx, 3
  { uint32_t n=0x3u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x65a847: mov edx, dword ptr [esi + edx*4]
  edx=(uint32_t)(R32((uint32_t)(esi+edx*4u)));
  // 0x65a84a: lea eax, [edx + eax*2]
  eax=(uint32_t)((uint32_t)(edx+eax*2u));
  // 0x65a84d: inc word ptr [eax]
  { uint32_t r=(R16((uint32_t)(eax))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(eax),r); }
  // 0x65a850: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x65a852: mov dx, word ptr [eax]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax)))&0xffffu);
  // 0x65a855: test dx, dx
  { uint32_t r=(edx&0xffffu)&(edx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x65a858: ja 0x65a85e
  if ((fr!=0)) goto L_0065a85e;
  // 0x65a85a: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x65a85b: mov word ptr [eax], dx
  W16((uint32_t)(eax),(edx&0xffffu));
L_0065a85e:;
  // 0x65a85e: add ecx, 3
  { uint32_t a=ecx, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x65a861: dec dword ptr [ebp + 8]
  { uint32_t a=R32((uint32_t)(ebp+0x8u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x8u),r); }
  // 0x65a864: jne 0x65a82e
  if (!zf) goto L_0065a82e;
L_0065a866:;
  // 0x65a866: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x65a867: cmp edi, dword ptr [ebp + 0x14]
  { uint32_t a=edi, b=R32((uint32_t)(ebp+0x14u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65a86a: jl 0x65a821
  if (((int32_t)fa<(int32_t)fb)) goto L_0065a821;
L_0065a86c:;
  // 0x65a86c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x65a86d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x65a86e: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x65a86f: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x65a870: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0065a8bd(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x65a8bd: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x65a8be: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x65a8c0: sub esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x65a8c3: mov eax, dword ptr [eax + 0x1a4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x1a4u)));
  // 0x65a8c9: mov edx, dword ptr [esi + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x65a8cc: mov eax, dword ptr [eax + 0x18]
  eax=(uint32_t)(R32((uint32_t)(eax+0x18u)));
  // 0x65a8cf: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x65a8d1: mov dword ptr [ebp - 0x20], edx
  W32((uint32_t)(ebp+0xffffffe0u),edx);
  // 0x65a8d4: mov edx, dword ptr [esi + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x65a8d7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x65a8d8: mov dword ptr [ebp - 0x24], eax
  W32((uint32_t)(ebp+0xffffffdcu),eax);
  // 0x65a8db: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x65a8de: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65a8e0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x65a8e1: mov edi, dword ptr [esi + 8]
  edi=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x65a8e4: mov dword ptr [ebp - 0xc], edx
  W32((uint32_t)(ebp+0xfffffff4u),edx);
  // 0x65a8e7: mov edx, dword ptr [esi + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x65a8ea: mov dword ptr [ebp - 0x18], ecx
  W32((uint32_t)(ebp+0xffffffe8u),ecx);
  // 0x65a8ed: mov dword ptr [ebp - 0x10], eax
  W32((uint32_t)(ebp+0xfffffff0u),eax);
  // 0x65a8f0: mov dword ptr [ebp - 0x28], edi
  W32((uint32_t)(ebp+0xffffffd8u),edi);
  // 0x65a8f3: mov dword ptr [ebp - 0x14], edx
  W32((uint32_t)(ebp+0xffffffecu),edx);
  // 0x65a8f6: jge 0x65a9c3
  if (((int32_t)fa>=(int32_t)fb)) goto L_0065a9c3;
L_0065a8fc:;
  // 0x65a8fc: cmp edi, dword ptr [ebp - 0x20]
  { uint32_t a=edi, b=R32((uint32_t)(ebp+0xffffffe0u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65a8ff: mov dword ptr [ebp - 8], edi
  W32((uint32_t)(ebp+0xfffffff8u),edi);
  // 0x65a902: jg 0x65a94e
  if (((int32_t)fa>(int32_t)fb)) goto L_0065a94e;
  // 0x65a904: mov edx, dword ptr [ebp - 0x24]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffdcu)));
  // 0x65a907: mov edx, dword ptr [edx + ecx*4]
  edx=(uint32_t)(R32((uint32_t)(edx+ecx*4u)));
  // 0x65a90a: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x65a90c: shl eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x65a90f: add eax, dword ptr [ebp - 0xc]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xfffffff4u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65a912: lea eax, [edx + eax*2]
  eax=(uint32_t)((uint32_t)(edx+eax*2u));
L_0065a915:;
  // 0x65a915: mov edx, dword ptr [ebp - 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x65a918: mov dword ptr [ebp - 4], edx
  W32((uint32_t)(ebp+0xfffffffcu),edx);
  // 0x65a91b: mov edx, dword ptr [ebp - 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x65a91e: cmp dword ptr [ebp - 0xc], edx
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff4u)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65a921: mov dword ptr [ebp - 0x1c], eax
  W32((uint32_t)(ebp+0xffffffe4u),eax);
  // 0x65a924: jg 0x65a940
  if (((int32_t)fa>(int32_t)fb)) goto L_0065a940;
L_0065a926:;
  // 0x65a926: mov edx, dword ptr [ebp - 0x1c]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x65a929: mov dx, word ptr [edx]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edx)))&0xffffu);
  // 0x65a92c: add dword ptr [ebp - 0x1c], 2
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe4u)), b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xffffffe4u),r); }
  // 0x65a930: test dx, dx
  { uint32_t r=(edx&0xffffu)&(edx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x65a933: jne 0x65a956
  if ((fr!=0)) goto L_0065a956;
  // 0x65a935: inc dword ptr [ebp - 4]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffffcu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x65a938: mov edx, dword ptr [ebp - 4]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x65a93b: cmp edx, dword ptr [ebp - 0x14]
  { uint32_t a=edx, b=R32((uint32_t)(ebp+0xffffffecu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65a93e: jle 0x65a926
  if (((int32_t)fa<=(int32_t)fb)) goto L_0065a926;
L_0065a940:;
  // 0x65a940: inc dword ptr [ebp - 8]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffff8u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x65a943: mov edx, dword ptr [ebp - 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x65a946: add eax, 0x40
  { uint32_t a=eax, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65a949: cmp edx, dword ptr [ebp - 0x20]
  { uint32_t a=edx, b=R32((uint32_t)(ebp+0xffffffe0u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65a94c: jle 0x65a915
  if (((int32_t)fa<=(int32_t)fb)) goto L_0065a915;
L_0065a94e:;
  // 0x65a94e: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x65a94f: cmp ecx, dword ptr [ebp - 0x10]
  { uint32_t a=ecx, b=R32((uint32_t)(ebp+0xfffffff0u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65a952: jle 0x65a8fc
  if (((int32_t)fa<=(int32_t)fb)) goto L_0065a8fc;
  // 0x65a954: jmp 0x65a95b
  goto L_0065a95b;
L_0065a956:;
  // 0x65a956: mov dword ptr [ebp - 0x18], ecx
  W32((uint32_t)(ebp+0xffffffe8u),ecx);
  // 0x65a959: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
L_0065a95b:;
  // 0x65a95b: mov ecx, dword ptr [ebp - 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x65a95e: cmp ecx, dword ptr [ebp - 0x18]
  { uint32_t a=ecx, b=R32((uint32_t)(ebp+0xffffffe8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65a961: jle 0x65a9c3
  if (((int32_t)fa<=(int32_t)fb)) goto L_0065a9c3;
L_0065a963:;
  // 0x65a963: cmp edi, dword ptr [ebp - 0x20]
  { uint32_t a=edi, b=R32((uint32_t)(ebp+0xffffffe0u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65a966: mov dword ptr [ebp - 8], edi
  W32((uint32_t)(ebp+0xfffffff8u),edi);
  // 0x65a969: jg 0x65a9b5
  if (((int32_t)fa>(int32_t)fb)) goto L_0065a9b5;
  // 0x65a96b: mov edx, dword ptr [ebp - 0x24]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffdcu)));
  // 0x65a96e: mov edx, dword ptr [edx + ecx*4]
  edx=(uint32_t)(R32((uint32_t)(edx+ecx*4u)));
  // 0x65a971: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x65a973: shl eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x65a976: add eax, dword ptr [ebp - 0xc]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xfffffff4u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65a979: lea eax, [edx + eax*2]
  eax=(uint32_t)((uint32_t)(edx+eax*2u));
L_0065a97c:;
  // 0x65a97c: mov edx, dword ptr [ebp - 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x65a97f: mov dword ptr [ebp - 4], edx
  W32((uint32_t)(ebp+0xfffffffcu),edx);
  // 0x65a982: mov edx, dword ptr [ebp - 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x65a985: cmp dword ptr [ebp - 0xc], edx
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff4u)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65a988: mov dword ptr [ebp - 0x1c], eax
  W32((uint32_t)(ebp+0xffffffe4u),eax);
  // 0x65a98b: jg 0x65a9a7
  if (((int32_t)fa>(int32_t)fb)) goto L_0065a9a7;
L_0065a98d:;
  // 0x65a98d: mov edx, dword ptr [ebp - 0x1c]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x65a990: mov dx, word ptr [edx]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edx)))&0xffffu);
  // 0x65a993: add dword ptr [ebp - 0x1c], 2
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe4u)), b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xffffffe4u),r); }
  // 0x65a997: test dx, dx
  { uint32_t r=(edx&0xffffu)&(edx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x65a99a: jne 0x65a9bd
  if ((fr!=0)) goto L_0065a9bd;
  // 0x65a99c: inc dword ptr [ebp - 4]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffffcu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x65a99f: mov edx, dword ptr [ebp - 4]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x65a9a2: cmp edx, dword ptr [ebp - 0x14]
  { uint32_t a=edx, b=R32((uint32_t)(ebp+0xffffffecu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65a9a5: jle 0x65a98d
  if (((int32_t)fa<=(int32_t)fb)) goto L_0065a98d;
L_0065a9a7:;
  // 0x65a9a7: inc dword ptr [ebp - 8]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffff8u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x65a9aa: mov edx, dword ptr [ebp - 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x65a9ad: add eax, 0x40
  { uint32_t a=eax, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65a9b0: cmp edx, dword ptr [ebp - 0x20]
  { uint32_t a=edx, b=R32((uint32_t)(ebp+0xffffffe0u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65a9b3: jle 0x65a97c
  if (((int32_t)fa<=(int32_t)fb)) goto L_0065a97c;
L_0065a9b5:;
  // 0x65a9b5: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x65a9b6: cmp ecx, dword ptr [ebp - 0x18]
  { uint32_t a=ecx, b=R32((uint32_t)(ebp+0xffffffe8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65a9b9: jge 0x65a963
  if (((int32_t)fa>=(int32_t)fb)) goto L_0065a963;
  // 0x65a9bb: jmp 0x65a9c3
  goto L_0065a9c3;
L_0065a9bd:;
  // 0x65a9bd: mov dword ptr [ebp - 0x10], ecx
  W32((uint32_t)(ebp+0xfffffff0u),ecx);
  // 0x65a9c0: mov dword ptr [esi + 4], ecx
  W32((uint32_t)(esi+0x4u),ecx);
L_0065a9c3:;
  // 0x65a9c3: mov ebx, dword ptr [ebp - 0x20]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe0u)));
  // 0x65a9c6: cmp edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65a9c8: jge 0x65aa9c
  if (((int32_t)fa>=(int32_t)fb)) goto L_0065aa9c;
  // 0x65a9ce: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x65a9d0: shl ecx, 5
  { uint32_t n=0x5u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x65a9d3: add ecx, dword ptr [ebp - 0xc]
  { uint32_t a=ecx, b=R32((uint32_t)(ebp+0xfffffff4u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x65a9d6: mov dword ptr [ebp - 8], edi
  W32((uint32_t)(ebp+0xfffffff8u),edi);
  // 0x65a9d9: shl ecx, 1
  { uint32_t n=0x1u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
L_0065a9db:;
  // 0x65a9db: mov edx, dword ptr [ebp - 0x18]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x65a9de: mov eax, dword ptr [ebp - 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x65a9e1: cmp edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65a9e3: jg 0x65aa15
  if (((int32_t)fa>(int32_t)fb)) goto L_0065aa15;
L_0065a9e5:;
  // 0x65a9e5: mov eax, dword ptr [ebp - 0x24]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffdcu)));
  // 0x65a9e8: mov eax, dword ptr [eax + edx*4]
  eax=(uint32_t)(R32((uint32_t)(eax+edx*4u)));
  // 0x65a9eb: mov edi, dword ptr [ebp - 0xc]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x65a9ee: mov ebx, dword ptr [ebp - 0x14]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x65a9f1: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65a9f3: cmp edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65a9f5: mov dword ptr [ebp - 4], edi
  W32((uint32_t)(ebp+0xfffffffcu),edi);
  // 0x65a9f8: jg 0x65aa0c
  if (((int32_t)fa>(int32_t)fb)) goto L_0065aa0c;
L_0065a9fa:;
  // 0x65a9fa: mov di, word ptr [eax]
  edi=(edi&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax)))&0xffffu);
  // 0x65a9fd: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65a9fe: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65a9ff: test di, di
  { uint32_t r=(edi&0xffffu)&(edi&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x65aa02: jne 0x65aa25
  if ((fr!=0)) goto L_0065aa25;
  // 0x65aa04: inc dword ptr [ebp - 4]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffffcu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x65aa07: cmp dword ptr [ebp - 4], ebx
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65aa0a: jle 0x65a9fa
  if (((int32_t)fa<=(int32_t)fb)) goto L_0065a9fa;
L_0065aa0c:;
  // 0x65aa0c: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x65aa0d: cmp edx, dword ptr [ebp - 0x10]
  { uint32_t a=edx, b=R32((uint32_t)(ebp+0xfffffff0u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65aa10: jle 0x65a9e5
  if (((int32_t)fa<=(int32_t)fb)) goto L_0065a9e5;
  // 0x65aa12: mov edi, dword ptr [ebp - 0x28]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xffffffd8u)));
L_0065aa15:;
  // 0x65aa15: inc dword ptr [ebp - 8]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffff8u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x65aa18: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x65aa1b: add ecx, 0x40
  { uint32_t a=ecx, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x65aa1e: cmp eax, dword ptr [ebp - 0x20]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xffffffe0u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65aa21: jle 0x65a9db
  if (((int32_t)fa<=(int32_t)fb)) goto L_0065a9db;
  // 0x65aa23: jmp 0x65aa30
  goto L_0065aa30;
L_0065aa25:;
  // 0x65aa25: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x65aa28: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x65aa2a: mov dword ptr [ebp - 0x28], edi
  W32((uint32_t)(ebp+0xffffffd8u),edi);
  // 0x65aa2d: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
L_0065aa30:;
  // 0x65aa30: mov ebx, dword ptr [ebp - 0x20]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe0u)));
  // 0x65aa33: cmp ebx, edi
  { uint32_t a=ebx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65aa35: jle 0x65aa9c
  if (((int32_t)fa<=(int32_t)fb)) goto L_0065aa9c;
  // 0x65aa37: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x65aa39: shl ecx, 5
  { uint32_t n=0x5u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x65aa3c: add ecx, dword ptr [ebp - 0xc]
  { uint32_t a=ecx, b=R32((uint32_t)(ebp+0xfffffff4u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x65aa3f: mov dword ptr [ebp - 8], ebx
  W32((uint32_t)(ebp+0xfffffff8u),ebx);
  // 0x65aa42: shl ecx, 1
  { uint32_t n=0x1u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
L_0065aa44:;
  // 0x65aa44: mov edx, dword ptr [ebp - 0x18]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x65aa47: mov eax, dword ptr [ebp - 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x65aa4a: cmp edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65aa4c: jg 0x65aa7e
  if (((int32_t)fa>(int32_t)fb)) goto L_0065aa7e;
L_0065aa4e:;
  // 0x65aa4e: mov eax, dword ptr [ebp - 0x24]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffdcu)));
  // 0x65aa51: mov eax, dword ptr [eax + edx*4]
  eax=(uint32_t)(R32((uint32_t)(eax+edx*4u)));
  // 0x65aa54: mov edi, dword ptr [ebp - 0xc]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x65aa57: mov ebx, dword ptr [ebp - 0x14]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x65aa5a: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65aa5c: cmp edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65aa5e: mov dword ptr [ebp - 4], edi
  W32((uint32_t)(ebp+0xfffffffcu),edi);
  // 0x65aa61: jg 0x65aa75
  if (((int32_t)fa>(int32_t)fb)) goto L_0065aa75;
L_0065aa63:;
  // 0x65aa63: mov di, word ptr [eax]
  edi=(edi&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax)))&0xffffu);
  // 0x65aa66: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65aa67: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65aa68: test di, di
  { uint32_t r=(edi&0xffffu)&(edi&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x65aa6b: jne 0x65aa8e
  if ((fr!=0)) goto L_0065aa8e;
  // 0x65aa6d: inc dword ptr [ebp - 4]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffffcu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x65aa70: cmp dword ptr [ebp - 4], ebx
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65aa73: jle 0x65aa63
  if (((int32_t)fa<=(int32_t)fb)) goto L_0065aa63;
L_0065aa75:;
  // 0x65aa75: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x65aa76: cmp edx, dword ptr [ebp - 0x10]
  { uint32_t a=edx, b=R32((uint32_t)(ebp+0xfffffff0u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65aa79: jle 0x65aa4e
  if (((int32_t)fa<=(int32_t)fb)) goto L_0065aa4e;
  // 0x65aa7b: mov edi, dword ptr [ebp - 0x28]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xffffffd8u)));
L_0065aa7e:;
  // 0x65aa7e: dec dword ptr [ebp - 8]
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x65aa81: sub ecx, 0x40
  { uint32_t a=ecx, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x65aa84: cmp dword ptr [ebp - 8], edi
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65aa87: jge 0x65aa44
  if (((int32_t)fa>=(int32_t)fb)) goto L_0065aa44;
  // 0x65aa89: mov ebx, dword ptr [ebp - 0x20]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe0u)));
  // 0x65aa8c: jmp 0x65aa9c
  goto L_0065aa9c;
L_0065aa8e:;
  // 0x65aa8e: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x65aa91: mov edi, dword ptr [ebp - 0x28]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xffffffd8u)));
  // 0x65aa94: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x65aa96: mov dword ptr [ebp - 0x20], ebx
  W32((uint32_t)(ebp+0xffffffe0u),ebx);
  // 0x65aa99: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
L_0065aa9c:;
  // 0x65aa9c: mov eax, dword ptr [ebp - 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x65aa9f: cmp eax, dword ptr [ebp - 0x14]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xffffffecu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65aaa2: jge 0x65ab60
  if (((int32_t)fa>=(int32_t)fb)) goto L_0065ab60;
  // 0x65aaa8: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
L_0065aaab:;
  // 0x65aaab: mov eax, dword ptr [ebp - 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x65aaae: cmp eax, dword ptr [ebp - 0x10]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xfffffff0u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65aab1: mov dword ptr [ebp - 0x1c], eax
  W32((uint32_t)(ebp+0xffffffe4u),eax);
  // 0x65aab4: jg 0x65aaea
  if (((int32_t)fa>(int32_t)fb)) goto L_0065aaea;
  // 0x65aab6: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x65aab8: shl ecx, 5
  { uint32_t n=0x5u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x65aabb: add ecx, dword ptr [ebp - 4]
  { uint32_t a=ecx, b=R32((uint32_t)(ebp+0xfffffffcu)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x65aabe: shl ecx, 1
  { uint32_t n=0x1u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
L_0065aac0:;
  // 0x65aac0: mov edx, dword ptr [ebp - 0x1c]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x65aac3: mov eax, dword ptr [ebp - 0x24]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffdcu)));
  // 0x65aac6: mov eax, dword ptr [eax + edx*4]
  eax=(uint32_t)(R32((uint32_t)(eax+edx*4u)));
  // 0x65aac9: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65aacb: cmp edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65aacd: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x65aacf: jg 0x65aadf
  if (((int32_t)fa>(int32_t)fb)) goto L_0065aadf;
L_0065aad1:;
  // 0x65aad1: cmp word ptr [eax], 0
  { uint32_t a=R16((uint32_t)(eax)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65aad5: jne 0x65aaf7
  if ((fa!=fb)) goto L_0065aaf7;
  // 0x65aad7: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x65aad8: add eax, 0x40
  { uint32_t a=eax, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65aadb: cmp edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65aadd: jle 0x65aad1
  if (((int32_t)fa<=(int32_t)fb)) goto L_0065aad1;
L_0065aadf:;
  // 0x65aadf: inc dword ptr [ebp - 0x1c]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffe4u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffe4u),r); }
  // 0x65aae2: mov eax, dword ptr [ebp - 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x65aae5: cmp eax, dword ptr [ebp - 0x10]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xfffffff0u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65aae8: jle 0x65aac0
  if (((int32_t)fa<=(int32_t)fb)) goto L_0065aac0;
L_0065aaea:;
  // 0x65aaea: inc dword ptr [ebp - 4]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffffcu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x65aaed: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x65aaf0: cmp eax, dword ptr [ebp - 0x14]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xffffffecu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65aaf3: jle 0x65aaab
  if (((int32_t)fa<=(int32_t)fb)) goto L_0065aaab;
  // 0x65aaf5: jmp 0x65ab00
  goto L_0065ab00;
L_0065aaf7:;
  // 0x65aaf7: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x65aafa: mov dword ptr [ebp - 0xc], eax
  W32((uint32_t)(ebp+0xfffffff4u),eax);
  // 0x65aafd: mov dword ptr [esi + 0x10], eax
  W32((uint32_t)(esi+0x10u),eax);
L_0065ab00:;
  // 0x65ab00: mov eax, dword ptr [ebp - 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x65ab03: cmp eax, dword ptr [ebp - 0xc]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xfffffff4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65ab06: jle 0x65ab60
  if (((int32_t)fa<=(int32_t)fb)) goto L_0065ab60;
  // 0x65ab08: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
L_0065ab0b:;
  // 0x65ab0b: mov eax, dword ptr [ebp - 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x65ab0e: cmp eax, dword ptr [ebp - 0x10]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xfffffff0u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65ab11: mov dword ptr [ebp - 0x1c], eax
  W32((uint32_t)(ebp+0xffffffe4u),eax);
  // 0x65ab14: jg 0x65ab4a
  if (((int32_t)fa>(int32_t)fb)) goto L_0065ab4a;
  // 0x65ab16: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x65ab18: shl ecx, 5
  { uint32_t n=0x5u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x65ab1b: add ecx, dword ptr [ebp - 4]
  { uint32_t a=ecx, b=R32((uint32_t)(ebp+0xfffffffcu)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x65ab1e: shl ecx, 1
  { uint32_t n=0x1u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
L_0065ab20:;
  // 0x65ab20: mov edx, dword ptr [ebp - 0x1c]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x65ab23: mov eax, dword ptr [ebp - 0x24]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffdcu)));
  // 0x65ab26: mov eax, dword ptr [eax + edx*4]
  eax=(uint32_t)(R32((uint32_t)(eax+edx*4u)));
  // 0x65ab29: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65ab2b: cmp edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65ab2d: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x65ab2f: jg 0x65ab3f
  if (((int32_t)fa>(int32_t)fb)) goto L_0065ab3f;
L_0065ab31:;
  // 0x65ab31: cmp word ptr [eax], 0
  { uint32_t a=R16((uint32_t)(eax)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65ab35: jne 0x65ab57
  if ((fa!=fb)) goto L_0065ab57;
  // 0x65ab37: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x65ab38: add eax, 0x40
  { uint32_t a=eax, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65ab3b: cmp edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65ab3d: jle 0x65ab31
  if (((int32_t)fa<=(int32_t)fb)) goto L_0065ab31;
L_0065ab3f:;
  // 0x65ab3f: inc dword ptr [ebp - 0x1c]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffe4u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffe4u),r); }
  // 0x65ab42: mov eax, dword ptr [ebp - 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x65ab45: cmp eax, dword ptr [ebp - 0x10]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xfffffff0u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65ab48: jle 0x65ab20
  if (((int32_t)fa<=(int32_t)fb)) goto L_0065ab20;
L_0065ab4a:;
  // 0x65ab4a: dec dword ptr [ebp - 4]
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x65ab4d: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x65ab50: cmp eax, dword ptr [ebp - 0xc]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xfffffff4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65ab53: jge 0x65ab0b
  if (((int32_t)fa>=(int32_t)fb)) goto L_0065ab0b;
  // 0x65ab55: jmp 0x65ab60
  goto L_0065ab60;
L_0065ab57:;
  // 0x65ab57: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x65ab5a: mov dword ptr [ebp - 0x14], eax
  W32((uint32_t)(ebp+0xffffffecu),eax);
  // 0x65ab5d: mov dword ptr [esi + 0x14], eax
  W32((uint32_t)(esi+0x14u),eax);
L_0065ab60:;
  // 0x65ab60: mov ecx, dword ptr [ebp - 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x65ab63: sub ecx, dword ptr [ebp - 0x18]
  { uint32_t a=ecx, b=R32((uint32_t)(ebp+0xffffffe8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x65ab66: mov edx, ebx
  edx=(uint32_t)(ebx);
  // 0x65ab68: sub edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x65ab6a: mov edi, dword ptr [ebp - 0x14]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x65ab6d: sub edi, dword ptr [ebp - 0xc]
  { uint32_t a=edi, b=R32((uint32_t)(ebp+0xfffffff4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x65ab70: lea eax, [edx + edx*2]
  eax=(uint32_t)((uint32_t)(edx+edx*2u));
  // 0x65ab73: mov dword ptr [ebp - 4], edi
  W32((uint32_t)(ebp+0xfffffffcu),edi);
  // 0x65ab76: shl edi, 3
  { uint32_t n=0x3u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x65ab79: shl eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x65ab7c: mov ebx, edi
  ebx=(uint32_t)(edi);
  // 0x65ab7e: imul ebx, edi
  { int64_t p=(int64_t)(int32_t)ebx*(int32_t)edi; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebx=(uint32_t)(r); }
  // 0x65ab81: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x65ab83: imul edi, eax
  { int64_t p=(int64_t)(int32_t)edi*(int32_t)eax; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edi=(uint32_t)(r); }
  // 0x65ab86: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x65ab89: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x65ab8b: imul eax, ecx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ecx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x65ab8e: add ebx, edi
  { uint32_t a=ebx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x65ab90: add ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x65ab92: and dword ptr [ebp - 8], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffff8u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x65ab96: mov eax, dword ptr [ebp - 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x65ab99: mov dword ptr [esi + 0x18], ebx
  W32((uint32_t)(esi+0x18u),ebx);
  // 0x65ab9c: jmp 0x65abe6
  goto L_0065abe6;
L_0065ab9e:;
  // 0x65ab9e: mov ecx, dword ptr [ebp - 0x28]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffd8u)));
  // 0x65aba1: cmp ecx, dword ptr [ebp - 0x20]
  { uint32_t a=ecx, b=R32((uint32_t)(ebp+0xffffffe0u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65aba4: jg 0x65abe5
  if (((int32_t)fa>(int32_t)fb)) goto L_0065abe5;
  // 0x65aba6: mov edi, dword ptr [ebp - 0x24]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xffffffdcu)));
  // 0x65aba9: mov edi, dword ptr [edi + eax*4]
  edi=(uint32_t)(R32((uint32_t)(edi+eax*4u)));
  // 0x65abac: shl ecx, 5
  { uint32_t n=0x5u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x65abaf: add ecx, dword ptr [ebp - 0xc]
  { uint32_t a=ecx, b=R32((uint32_t)(ebp+0xfffffff4u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x65abb2: lea ecx, [edi + ecx*2]
  ecx=(uint32_t)((uint32_t)(edi+ecx*2u));
  // 0x65abb5: lea edi, [edx + 1]
  edi=(uint32_t)((uint32_t)(edx+0x1u));
L_0065abb8:;
  // 0x65abb8: mov ebx, dword ptr [ebp - 0xc]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x65abbb: cmp ebx, dword ptr [ebp - 0x14]
  { uint32_t a=ebx, b=R32((uint32_t)(ebp+0xffffffecu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65abbe: mov dword ptr [ebp - 0x1c], ecx
  W32((uint32_t)(ebp+0xffffffe4u),ecx);
  // 0x65abc1: jg 0x65abdf
  if (((int32_t)fa>(int32_t)fb)) goto L_0065abdf;
  // 0x65abc3: mov ebx, dword ptr [ebp - 4]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x65abc6: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x65abc7: mov dword ptr [ebp - 0x18], ebx
  W32((uint32_t)(ebp+0xffffffe8u),ebx);
L_0065abca:;
  // 0x65abca: mov ebx, dword ptr [ebp - 0x1c]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x65abcd: cmp word ptr [ebx], 0
  { uint32_t a=R16((uint32_t)(ebx)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65abd1: je 0x65abd6
  if ((fa==fb)) goto L_0065abd6;
  // 0x65abd3: inc dword ptr [ebp - 8]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffff8u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff8u),r); }
L_0065abd6:;
  // 0x65abd6: add dword ptr [ebp - 0x1c], 2
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe4u)), b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xffffffe4u),r); }
  // 0x65abda: dec dword ptr [ebp - 0x18]
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe8u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffe8u),r); }
  // 0x65abdd: jne 0x65abca
  if (!zf) goto L_0065abca;
L_0065abdf:;
  // 0x65abdf: add ecx, 0x40
  { uint32_t a=ecx, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x65abe2: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x65abe3: jne 0x65abb8
  if (!zf) goto L_0065abb8;
L_0065abe5:;
  // 0x65abe5: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0065abe6:;
  // 0x65abe6: cmp eax, dword ptr [ebp - 0x10]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xfffffff0u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65abe9: jle 0x65ab9e
  if (((int32_t)fa<=(int32_t)fb)) goto L_0065ab9e;
  // 0x65abeb: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x65abee: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x65abef: mov dword ptr [esi + 0x1c], eax
  W32((uint32_t)(esi+0x1cu),eax);
  // 0x65abf2: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x65abf3: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x65abf4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0065abf5(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x65abf5: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x65abf6: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x65abf8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x65abf9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x65abfa: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x65abfd: cmp eax, dword ptr [ebp + 0x14]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0x14u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65ac00: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x65ac03: jge 0x65ad46
  if (((int32_t)fa>=(int32_t)fb)) goto L_0065ad46;
  // 0x65ac09: lea edx, [eax + eax]
  edx=(uint32_t)((uint32_t)(eax+eax));
  // 0x65ac0c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x65ac0d: mov dword ptr [ebp - 4], edx
  W32((uint32_t)(ebp+0xfffffffcu),edx);
  // 0x65ac10: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x65ac12: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x65ac13: shl edx, 5
  { uint32_t n=0x5u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x65ac16: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x65ac17: lea edi, [edx + ecx + 0xc]
  edi=(uint32_t)((uint32_t)(edx+ecx+0xcu));
  // 0x65ac1b: jmp 0x65ac20
  goto L_0065ac20;
L_0065ac1d:;
  // 0x65ac1d: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
L_0065ac20:;
  // 0x65ac20: mov edx, dword ptr [ebp - 4]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x65ac23: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x65ac25: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x65ac27: cmp edx, dword ptr [ebp + 0x14]
  { uint32_t a=edx, b=R32((uint32_t)(ebp+0x14u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65ac2a: jg 0x65ac51
  if (((int32_t)fa>(int32_t)fb)) goto L_0065ac51;
  // 0x65ac2c: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x65ac2e: jle 0x65ac70
  if (((fr==0||((fr>>31)&1u)))) goto L_0065ac70;
  // 0x65ac30: add ecx, 0x1c
  { uint32_t a=ecx, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x65ac33: mov dword ptr [ebp - 8], eax
  W32((uint32_t)(ebp+0xfffffff8u),eax);
L_0065ac36:;
  // 0x65ac36: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x65ac38: cmp edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65ac3a: jle 0x65ac47
  if (((int32_t)fa<=(int32_t)fb)) goto L_0065ac47;
  // 0x65ac3c: cmp dword ptr [ecx - 4], 0
  { uint32_t a=R32((uint32_t)(ecx+0xfffffffcu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65ac40: jle 0x65ac47
  if (((int32_t)fa<=(int32_t)fb)) goto L_0065ac47;
  // 0x65ac42: lea esi, [ecx - 0x1c]
  esi=(uint32_t)((uint32_t)(ecx+0xffffffe4u));
  // 0x65ac45: mov ebx, edx
  ebx=(uint32_t)(edx);
L_0065ac47:;
  // 0x65ac47: add ecx, 0x20
  { uint32_t a=ecx, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x65ac4a: dec dword ptr [ebp - 8]
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x65ac4d: jne 0x65ac36
  if (!zf) goto L_0065ac36;
  // 0x65ac4f: jmp 0x65ac70
  goto L_0065ac70;
L_0065ac51:;
  // 0x65ac51: cmp dword ptr [ebp - 4], 0
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65ac55: jle 0x65ac70
  if (((int32_t)fa<=(int32_t)fb)) goto L_0065ac70;
  // 0x65ac57: add ecx, 0x18
  { uint32_t a=ecx, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x65ac5a: mov dword ptr [ebp - 8], eax
  W32((uint32_t)(ebp+0xfffffff8u),eax);
L_0065ac5d:;
  // 0x65ac5d: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x65ac5f: cmp edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65ac61: jle 0x65ac68
  if (((int32_t)fa<=(int32_t)fb)) goto L_0065ac68;
  // 0x65ac63: lea esi, [ecx - 0x18]
  esi=(uint32_t)((uint32_t)(ecx+0xffffffe8u));
  // 0x65ac66: mov ebx, edx
  ebx=(uint32_t)(edx);
L_0065ac68:;
  // 0x65ac68: add ecx, 0x20
  { uint32_t a=ecx, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x65ac6b: dec dword ptr [ebp - 8]
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x65ac6e: jne 0x65ac5d
  if (!zf) goto L_0065ac5d;
L_0065ac70:;
  // 0x65ac70: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x65ac72: je 0x65ad43
  if ((fr==0)) goto L_0065ad43;
  // 0x65ac78: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x65ac7b: mov dword ptr [edi - 8], eax
  W32((uint32_t)(edi+0xfffffff8u),eax);
  // 0x65ac7e: mov eax, dword ptr [esi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x65ac81: mov dword ptr [edi], eax
  W32((uint32_t)(edi),eax);
  // 0x65ac83: mov eax, dword ptr [esi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x65ac86: mov dword ptr [edi + 8], eax
  W32((uint32_t)(edi+0x8u),eax);
  // 0x65ac89: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x65ac8b: mov dword ptr [edi - 0xc], eax
  W32((uint32_t)(edi+0xfffffff4u),eax);
  // 0x65ac8e: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x65ac91: mov dword ptr [edi - 4], eax
  W32((uint32_t)(edi+0xfffffffcu),eax);
  // 0x65ac94: mov eax, dword ptr [esi + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x65ac97: mov dword ptr [edi + 4], eax
  W32((uint32_t)(edi+0x4u),eax);
  // 0x65ac9a: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x65ac9c: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x65ac9f: mov edx, dword ptr [esi + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x65aca2: mov ebx, dword ptr [esi + 8]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x65aca5: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x65aca7: mov eax, dword ptr [esi + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x65acaa: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x65acac: mov eax, dword ptr [esi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x65acaf: sub eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65acb1: lea eax, [eax + eax*2]
  eax=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x65acb4: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x65acb6: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x65acb9: shl eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x65acbc: shl edx, 3
  { uint32_t n=0x3u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x65acbf: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x65acc0: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65acc2: jle 0x65acc8
  if (((int32_t)fa<=(int32_t)fb)) goto L_0065acc8;
  // 0x65acc4: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x65acc6: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
L_0065acc8:;
  // 0x65acc8: cmp edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65acca: jle 0x65accf
  if (((int32_t)fa<=(int32_t)fb)) goto L_0065accf;
  // 0x65accc: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x65acce: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_0065accf:;
  // 0x65accf: sub ebx, 0
  { uint32_t a=ebx, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x65acd2: je 0x65ad06
  if ((fa==fb)) goto L_0065ad06;
  // 0x65acd4: dec ebx
  { uint32_t a=ebx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x65acd5: je 0x65acf0
  if (zf) goto L_0065acf0;
  // 0x65acd7: dec ebx
  { uint32_t a=ebx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x65acd8: jne 0x65ad19
  if (!zf) goto L_0065ad19;
  // 0x65acda: mov eax, dword ptr [esi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x65acdd: mov ecx, dword ptr [esi + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x65ace0: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65ace2: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x65ace3: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65ace5: sar eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x65ace7: mov dword ptr [esi + 0x14], eax
  W32((uint32_t)(esi+0x14u),eax);
  // 0x65acea: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65aceb: mov dword ptr [edi + 4], eax
  W32((uint32_t)(edi+0x4u),eax);
  // 0x65acee: jmp 0x65ad19
  goto L_0065ad19;
L_0065acf0:;
  // 0x65acf0: mov eax, dword ptr [esi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x65acf3: mov ecx, dword ptr [esi + 8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x65acf6: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65acf8: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x65acf9: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65acfb: sar eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x65acfd: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
  // 0x65ad00: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65ad01: mov dword ptr [edi - 4], eax
  W32((uint32_t)(edi+0xfffffffcu),eax);
  // 0x65ad04: jmp 0x65ad19
  goto L_0065ad19;
L_0065ad06:;
  // 0x65ad06: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x65ad09: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x65ad0b: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65ad0d: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x65ad0e: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65ad10: sar eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x65ad12: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x65ad15: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65ad16: mov dword ptr [edi - 0xc], eax
  W32((uint32_t)(edi+0xfffffff4u),eax);
L_0065ad19:;
  // 0x65ad19: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x65ad1c: call 0x65a8bd
  esp-=4; W32(esp,0x65ad21u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0065a8bd(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x65ad21: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x65ad24: lea esi, [edi - 0xc]
  esi=(uint32_t)((uint32_t)(edi+0xfffffff4u));
  // 0x65ad27: call 0x65a8bd
  esp-=4; W32(esp,0x65ad2cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0065a8bd(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x65ad2c: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x65ad2f: add dword ptr [ebp - 4], 2
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x65ad33: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65ad34: add edi, 0x20
  { uint32_t a=edi, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x65ad37: cmp eax, dword ptr [ebp + 0x14]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0x14u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65ad3a: mov dword ptr [ebp + 0x10], eax
  W32((uint32_t)(ebp+0x10u),eax);
  // 0x65ad3d: jl 0x65ac1d
  if (((int32_t)fa<(int32_t)fb)) goto L_0065ac1d;
L_0065ad43:;
  // 0x65ad43: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x65ad44: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x65ad45: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_0065ad46:;
  // 0x65ad46: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x65ad47: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0065ad48(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x65ad48: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x65ad49: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x65ad4b: sub esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x65ad4e: mov ecx, dword ptr [esi + 0x1a4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x1a4u)));
  // 0x65ad54: mov ecx, dword ptr [ecx + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x18u)));
  // 0x65ad57: mov edx, dword ptr [eax + 0xc]
  edx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x65ad5a: mov dword ptr [ebp - 0x40], ecx
  W32((uint32_t)(ebp+0xffffffc0u),ecx);
  // 0x65ad5d: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x65ad5f: mov dword ptr [ebp - 0x18], ecx
  W32((uint32_t)(ebp+0xffffffe8u),ecx);
  // 0x65ad62: mov dword ptr [ebp - 0x1c], ecx
  W32((uint32_t)(ebp+0xffffffe4u),ecx);
  // 0x65ad65: mov dword ptr [ebp - 0x20], ecx
  W32((uint32_t)(ebp+0xffffffe0u),ecx);
  // 0x65ad68: mov dword ptr [ebp - 0x24], ecx
  W32((uint32_t)(ebp+0xffffffdcu),ecx);
  // 0x65ad6b: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x65ad6e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x65ad6f: mov ebx, dword ptr [eax + 0x14]
  ebx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x65ad72: mov dword ptr [ebp - 0x3c], ecx
  W32((uint32_t)(ebp+0xffffffc4u),ecx);
  // 0x65ad75: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x65ad78: mov dword ptr [ebp - 0x28], edx
  W32((uint32_t)(ebp+0xffffffd8u),edx);
  // 0x65ad7b: mov edx, dword ptr [eax + 0x10]
  edx=(uint32_t)(R32((uint32_t)(eax+0x10u)));
  // 0x65ad7e: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x65ad80: cmp eax, dword ptr [ebp - 0x3c]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xffffffc4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65ad83: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x65ad84: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x65ad87: mov dword ptr [ebp - 0x2c], ebx
  W32((uint32_t)(ebp+0xffffffd4u),ebx);
  // 0x65ad8a: jg 0x65ae43
  if (((int32_t)fa>(int32_t)fb)) goto L_0065ae43;
  // 0x65ad90: lea ebx, [eax*8 + 4]
  ebx=(uint32_t)((uint32_t)(eax*8u+0x4u));
  // 0x65ad97: mov dword ptr [ebp - 0x14], ebx
  W32((uint32_t)(ebp+0xffffffecu),ebx);
L_0065ad9a:;
  // 0x65ad9a: cmp ecx, dword ptr [ebp - 0x28]
  { uint32_t a=ecx, b=R32((uint32_t)(ebp+0xffffffd8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65ad9d: jg 0x65ae35
  if (((int32_t)fa>(int32_t)fb)) goto L_0065ae35;
  // 0x65ada3: mov ebx, dword ptr [ebp - 0x40]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffc0u)));
  // 0x65ada6: mov ebx, dword ptr [ebx + eax*4]
  ebx=(uint32_t)(R32((uint32_t)(ebx+eax*4u)));
  // 0x65ada9: lea edi, [ecx*4 + 2]
  edi=(uint32_t)((uint32_t)(ecx*4u+0x2u));
  // 0x65adb0: mov dword ptr [ebp - 0x10], edi
  W32((uint32_t)(ebp+0xfffffff0u),edi);
  // 0x65adb3: mov edi, ecx
  edi=(uint32_t)(ecx);
  // 0x65adb5: shl edi, 5
  { uint32_t n=0x5u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x65adb8: add edi, edx
  { uint32_t a=edi, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x65adba: lea edi, [ebx + edi*2]
  edi=(uint32_t)((uint32_t)(ebx+edi*2u));
  // 0x65adbd: mov dword ptr [ebp - 0xc], edi
  W32((uint32_t)(ebp+0xfffffff4u),edi);
  // 0x65adc0: mov edi, dword ptr [ebp - 0x28]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xffffffd8u)));
  // 0x65adc3: sub edi, ecx
  { uint32_t a=edi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x65adc5: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x65adc6: mov dword ptr [ebp - 0x38], edi
  W32((uint32_t)(ebp+0xffffffc8u),edi);
L_0065adc9:;
  // 0x65adc9: cmp edx, dword ptr [ebp - 0x2c]
  { uint32_t a=edx, b=R32((uint32_t)(ebp+0xffffffd4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65adcc: mov ebx, dword ptr [ebp - 0xc]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x65adcf: mov dword ptr [ebp - 4], ebx
  W32((uint32_t)(ebp+0xfffffffcu),ebx);
  // 0x65add2: jg 0x65ae24
  if (((int32_t)fa>(int32_t)fb)) goto L_0065ae24;
  // 0x65add4: lea edi, [edx*8 + 4]
  edi=(uint32_t)((uint32_t)(edx*8u+0x4u));
  // 0x65addb: mov dword ptr [ebp - 8], edi
  W32((uint32_t)(ebp+0xfffffff8u),edi);
  // 0x65adde: mov edi, dword ptr [ebp - 0x2c]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xffffffd4u)));
  // 0x65ade1: sub edi, edx
  { uint32_t a=edi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x65ade3: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x65ade4: mov dword ptr [ebp - 0x34], edi
  W32((uint32_t)(ebp+0xffffffccu),edi);
L_0065ade7:;
  // 0x65ade7: mov edi, dword ptr [ebp - 4]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x65adea: movzx edi, word ptr [edi]
  edi=(uint32_t)(R16((uint32_t)(edi)));
  // 0x65aded: add dword ptr [ebp - 4], 2
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x65adf1: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x65adf3: mov dword ptr [ebp - 0x30], edi
  W32((uint32_t)(ebp+0xffffffd0u),edi);
  // 0x65adf6: je 0x65ae18
  if ((fr==0)) goto L_0065ae18;
  // 0x65adf8: add dword ptr [ebp - 0x18], edi
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe8u)), b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xffffffe8u),r); }
  // 0x65adfb: mov ebx, dword ptr [ebp - 0x14]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x65adfe: imul ebx, edi
  { int64_t p=(int64_t)(int32_t)ebx*(int32_t)edi; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebx=(uint32_t)(r); }
  // 0x65ae01: mov edi, dword ptr [ebp - 0x10]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x65ae04: imul edi, dword ptr [ebp - 0x30]
  { int64_t p=(int64_t)(int32_t)edi*(int32_t)R32((uint32_t)(ebp+0xffffffd0u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edi=(uint32_t)(r); }
  // 0x65ae08: add dword ptr [ebp - 0x20], edi
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe0u)), b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xffffffe0u),r); }
  // 0x65ae0b: mov edi, dword ptr [ebp - 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x65ae0e: imul edi, dword ptr [ebp - 0x30]
  { int64_t p=(int64_t)(int32_t)edi*(int32_t)R32((uint32_t)(ebp+0xffffffd0u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edi=(uint32_t)(r); }
  // 0x65ae12: add dword ptr [ebp - 0x1c], ebx
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe4u)), b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xffffffe4u),r); }
  // 0x65ae15: add dword ptr [ebp - 0x24], edi
  { uint32_t a=R32((uint32_t)(ebp+0xffffffdcu)), b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xffffffdcu),r); }
L_0065ae18:;
  // 0x65ae18: add dword ptr [ebp - 8], 8
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)), b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x65ae1c: dec dword ptr [ebp - 0x34]
  { uint32_t a=R32((uint32_t)(ebp+0xffffffccu)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffccu),r); }
  // 0x65ae1f: jne 0x65ade7
  if (!zf) goto L_0065ade7;
  // 0x65ae21: mov edi, dword ptr [ebp - 0x38]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xffffffc8u)));
L_0065ae24:;
  // 0x65ae24: add dword ptr [ebp - 0xc], 0x40
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff4u)), b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffff4u),r); }
  // 0x65ae28: add dword ptr [ebp - 0x10], 4
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff0u)), b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffff0u),r); }
  // 0x65ae2c: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x65ae2d: mov dword ptr [ebp - 0x38], edi
  W32((uint32_t)(ebp+0xffffffc8u),edi);
  // 0x65ae30: jne 0x65adc9
  if (!zf) goto L_0065adc9;
  // 0x65ae32: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
L_0065ae35:;
  // 0x65ae35: add dword ptr [ebp - 0x14], 8
  { uint32_t a=R32((uint32_t)(ebp+0xffffffecu)), b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xffffffecu),r); }
  // 0x65ae39: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65ae3a: cmp eax, dword ptr [ebp - 0x3c]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xffffffc4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65ae3d: jle 0x65ad9a
  if (((int32_t)fa<=(int32_t)fb)) goto L_0065ad9a;
L_0065ae43:;
  // 0x65ae43: mov ebx, dword ptr [ebp - 0x18]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x65ae46: mov eax, dword ptr [ebp - 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x65ae49: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x65ae4b: sar ecx, 1
  { uint32_t n=0x1u, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x65ae4d: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65ae4f: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x65ae50: idiv ebx
  { int32_t d=(int32_t)ebx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x65ae50u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x65ae52: mov edx, dword ptr [esi + 0x74]
  edx=(uint32_t)(R32((uint32_t)(esi+0x74u)));
  // 0x65ae55: mov edx, dword ptr [edx]
  edx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x65ae57: mov byte ptr [edi + edx], al
  W8((uint32_t)(edi+edx),(eax&0xffu));
  // 0x65ae5a: mov eax, dword ptr [ebp - 0x20]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe0u)));
  // 0x65ae5d: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65ae5f: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x65ae60: idiv ebx
  { int32_t d=(int32_t)ebx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x65ae60u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x65ae62: mov edx, dword ptr [esi + 0x74]
  edx=(uint32_t)(R32((uint32_t)(esi+0x74u)));
  // 0x65ae65: mov edx, dword ptr [edx + 4]
  edx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x65ae68: mov byte ptr [edi + edx], al
  W8((uint32_t)(edi+edx),(eax&0xffu));
  // 0x65ae6b: mov eax, dword ptr [ebp - 0x24]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffdcu)));
  // 0x65ae6e: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65ae70: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x65ae71: idiv ebx
  { int32_t d=(int32_t)ebx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x65ae71u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x65ae73: mov ecx, dword ptr [esi + 0x74]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x74u)));
  // 0x65ae76: mov ecx, dword ptr [ecx + 8]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x65ae79: mov byte ptr [edi + ecx], al
  W8((uint32_t)(edi+ecx),(eax&0xffu));
  // 0x65ae7c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x65ae7d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x65ae7e: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x65ae7f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0065ae80(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x65ae80: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x65ae81: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x65ae83: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x65ae84: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x65ae87: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x65ae8a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x65ae8b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x65ae8c: shl ecx, 5
  { uint32_t n=0x5u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x65ae8f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x65ae90: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x65ae92: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x65ae93: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x65ae95u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x65ae95: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x65ae97: push 0x1f
  { uint32_t v=0x1fu; esp-=4; W32(esp,v); }
  // 0x65ae99: pop eax
  { uint32_t v=R32(esp); esp+=4; eax=(uint32_t)(v); }
  // 0x65ae9a: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x65ae9c: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x65ae9f: mov dword ptr [esi + 0x14], eax
  W32((uint32_t)(esi+0x14u),eax);
  // 0x65aea2: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x65aea4: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
  // 0x65aea6: mov dword ptr [esi + 8], ecx
  W32((uint32_t)(esi+0x8u),ecx);
  // 0x65aea9: mov dword ptr [esi + 0xc], 0x3f
  W32((uint32_t)(esi+0xcu),0x3fu);
  // 0x65aeb0: mov dword ptr [esi + 0x10], ecx
  W32((uint32_t)(esi+0x10u),ecx);
  // 0x65aeb3: call 0x65a8bd
  esp-=4; W32(esp,0x65aeb8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0065a8bd(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x65aeb8: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x65aebb: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x65aebd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x65aebe: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x65aebf: call 0x65abf5
  esp-=4; W32(esp,0x65aec4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0065abf5(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x65aec4: and dword ptr [ebp + 8], 0
  { uint32_t r=R32((uint32_t)(ebp+0x8u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x8u),r); }
  // 0x65aec8: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x65aeca: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x65aecd: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x65aecf: jle 0x65aeee
  if (((fr==0||((fr>>31)&1u)))) goto L_0065aeee;
  // 0x65aed1: mov dword ptr [ebp - 4], esi
  W32((uint32_t)(ebp+0xfffffffcu),esi);
L_0065aed4:;
  // 0x65aed4: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x65aed7: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x65aeda: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x65aedc: call 0x65ad48
  esp-=4; W32(esp,0x65aee1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0065ad48(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x65aee1: inc dword ptr [ebp + 8]
  { uint32_t r=(R32((uint32_t)(ebp+0x8u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x8u),r); }
  // 0x65aee4: add dword ptr [ebp - 4], 0x20
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x65aee8: cmp dword ptr [ebp + 8], ebx
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65aeeb: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x65aeec: jl 0x65aed4
  if (((int32_t)fa<(int32_t)fb)) goto L_0065aed4;
L_0065aeee:;
  // 0x65aeee: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x65aef0: mov dword ptr [edi + 0x70], ebx
  W32((uint32_t)(edi+0x70u),ebx);
  // 0x65aef3: mov dword ptr [eax + 0x14], 0x5f
  W32((uint32_t)(eax+0x14u),0x5fu);
  // 0x65aefa: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x65aefc: mov dword ptr [eax + 0x18], ebx
  W32((uint32_t)(eax+0x18u),ebx);
  // 0x65aeff: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x65af01: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x65af03: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x65af04: call dword ptr [eax + 4]
  { uint32_t t=R32((uint32_t)(eax+0x4u)); esp-=4; W32(esp,0x65af07u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x65af07: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x65af08: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x65af09: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x65af0a: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x65af0b: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x65af0c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0065af0d(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x65af0d: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x65af0e: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x65af10: sub esp, 0x428
  { uint32_t a=esp, b=0x428u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x65af16: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x65af19: and dword ptr [ebp - 4], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x65af1d: lea ecx, [edx + edx + 0x18]
  ecx=(uint32_t)((uint32_t)(edx+edx+0x18u));
  // 0x65af21: sar ecx, 1
  { uint32_t n=0x1u, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x65af23: mov dword ptr [ebp - 0x18], ecx
  W32((uint32_t)(ebp+0xffffffe8u),ecx);
  // 0x65af26: lea ecx, [edi + edi + 0x1c]
  ecx=(uint32_t)((uint32_t)(edi+edi+0x1cu));
  // 0x65af2a: sar ecx, 1
  { uint32_t n=0x1u, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x65af2c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x65af2d: mov ebx, dword ptr [ebp + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x65af30: mov dword ptr [ebp - 0x20], ecx
  W32((uint32_t)(ebp+0xffffffe0u),ecx);
  // 0x65af33: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x65af34: mov esi, dword ptr [eax + 0x70]
  esi=(uint32_t)(R32((uint32_t)(eax+0x70u)));
  // 0x65af37: lea ecx, [ebx + ebx + 0x18]
  ecx=(uint32_t)((uint32_t)(ebx+ebx+0x18u));
  // 0x65af3b: sar ecx, 1
  { uint32_t n=0x1u, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x65af3d: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x65af3f: mov dword ptr [ebp - 0xc], esi
  W32((uint32_t)(ebp+0xfffffff4u),esi);
  // 0x65af42: mov dword ptr [ebp - 0x24], ecx
  W32((uint32_t)(ebp+0xffffffdcu),ecx);
  // 0x65af45: mov dword ptr [ebp - 8], 0x7fffffff
  W32((uint32_t)(ebp+0xfffffff8u),0x7fffffffu);
  // 0x65af4c: jle 0x65b05e
  if (((fr==0||((fr>>31)&1u)))) goto L_0065b05e;
  // 0x65af52: mov eax, dword ptr [eax + 0x74]
  eax=(uint32_t)(R32((uint32_t)(eax+0x74u)));
  // 0x65af55: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x65af57: mov dword ptr [ebp - 0x28], ecx
  W32((uint32_t)(ebp+0xffffffd8u),ecx);
  // 0x65af5a: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x65af5d: mov eax, dword ptr [eax + 8]
  eax=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x65af60: mov dword ptr [ebp - 0x10], ecx
  W32((uint32_t)(ebp+0xfffffff0u),ecx);
  // 0x65af63: mov dword ptr [ebp - 0x14], eax
  W32((uint32_t)(ebp+0xffffffecu),eax);
L_0065af66:;
  // 0x65af66: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x65af69: mov eax, dword ptr [ebp - 0x28]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffd8u)));
  // 0x65af6c: movzx eax, byte ptr [eax + ecx]
  eax=(uint32_t)(R8((uint32_t)(eax+ecx)));
  // 0x65af70: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65af72: lea ecx, [edx + 0x18]
  ecx=(uint32_t)((uint32_t)(edx+0x18u));
  // 0x65af75: jge 0x65af82
  if (((int32_t)fa>=(int32_t)fb)) goto L_0065af82;
  // 0x65af77: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x65af79: sub esi, edx
  { uint32_t a=esi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x65af7b: shl esi, 1
  { uint32_t n=0x1u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x65af7d: imul esi, esi
  { int64_t p=(int64_t)(int32_t)esi*(int32_t)esi; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); esi=(uint32_t)(r); }
  // 0x65af80: jmp 0x65afc5
  goto L_0065afc5;
L_0065af82:;
  // 0x65af82: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65af84: jle 0x65afbe
  if (((int32_t)fa<=(int32_t)fb)) goto L_0065afbe;
  // 0x65af86: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x65af88: sub esi, ecx
  { uint32_t a=esi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x65af8a: shl esi, 1
  { uint32_t n=0x1u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x65af8c: imul esi, esi
  { int64_t p=(int64_t)(int32_t)esi*(int32_t)esi; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); esi=(uint32_t)(r); }
L_0065af8f:;
  // 0x65af8f: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_0065af91:;
  // 0x65af91: mov edx, dword ptr [ebp - 4]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x65af94: shl eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x65af96: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x65af98: imul ecx, eax
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)eax; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x65af9b: mov eax, dword ptr [ebp - 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x65af9e: movzx eax, byte ptr [eax + edx]
  eax=(uint32_t)(R8((uint32_t)(eax+edx)));
  // 0x65afa2: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65afa4: jge 0x65afc9
  if (((int32_t)fa>=(int32_t)fb)) goto L_0065afc9;
  // 0x65afa6: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x65afa8: sub edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x65afaa: lea edx, [edx + edx*2]
  edx=(uint32_t)((uint32_t)(edx+edx*2u));
  // 0x65afad: mov ebx, edx
  ebx=(uint32_t)(edx);
  // 0x65afaf: imul ebx, edx
  { int64_t p=(int64_t)(int32_t)ebx*(int32_t)edx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebx=(uint32_t)(r); }
  // 0x65afb2: add esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x65afb4: mov ebx, dword ptr [ebp + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x65afb7: lea edx, [edi + 0x1c]
  edx=(uint32_t)((uint32_t)(edi+0x1cu));
  // 0x65afba: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65afbc: jmp 0x65afe6
  goto L_0065afe6;
L_0065afbe:;
  // 0x65afbe: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x65afc0: cmp eax, dword ptr [ebp - 0x18]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xffffffe8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65afc3: jg 0x65af8f
  if (((int32_t)fa>(int32_t)fb)) goto L_0065af8f;
L_0065afc5:;
  // 0x65afc5: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65afc7: jmp 0x65af91
  goto L_0065af91;
L_0065afc9:;
  // 0x65afc9: lea edx, [edi + 0x1c]
  edx=(uint32_t)((uint32_t)(edi+0x1cu));
  // 0x65afcc: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65afce: jle 0x65b011
  if (((int32_t)fa<=(int32_t)fb)) goto L_0065b011;
  // 0x65afd0: lea ebx, [edi + 0x1c]
  ebx=(uint32_t)((uint32_t)(edi+0x1cu));
  // 0x65afd3: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x65afd5: sub edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x65afd7: lea edx, [edx + edx*2]
  edx=(uint32_t)((uint32_t)(edx+edx*2u));
  // 0x65afda: mov ebx, edx
  ebx=(uint32_t)(edx);
  // 0x65afdc: imul ebx, edx
  { int64_t p=(int64_t)(int32_t)ebx*(int32_t)edx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebx=(uint32_t)(r); }
  // 0x65afdf: add esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x65afe1: mov ebx, dword ptr [ebp + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
L_0065afe4:;
  // 0x65afe4: sub eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_0065afe6:;
  // 0x65afe6: lea eax, [eax + eax*2]
  eax=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x65afe9: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x65afeb: imul edx, eax
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)eax; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x65afee: mov eax, dword ptr [ebp - 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x65aff1: add ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x65aff3: mov edx, dword ptr [ebp - 4]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x65aff6: movzx eax, byte ptr [eax + edx]
  eax=(uint32_t)(R8((uint32_t)(eax+edx)));
  // 0x65affa: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65affc: jge 0x65b01a
  if (((int32_t)fa>=(int32_t)fb)) goto L_0065b01a;
  // 0x65affe: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x65b000: sub edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x65b002: mov ebx, edx
  ebx=(uint32_t)(edx);
  // 0x65b004: imul ebx, edx
  { int64_t p=(int64_t)(int32_t)ebx*(int32_t)edx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebx=(uint32_t)(r); }
  // 0x65b007: add esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x65b009: mov ebx, dword ptr [ebp + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x65b00c: lea edx, [ebx + 0x18]
  edx=(uint32_t)((uint32_t)(ebx+0x18u));
  // 0x65b00f: jmp 0x65b089
  goto L_0065b089;
L_0065b011:;
  // 0x65b011: cmp eax, dword ptr [ebp - 0x20]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xffffffe0u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65b014: jg 0x65afe4
  if (((int32_t)fa>(int32_t)fb)) goto L_0065afe4;
  // 0x65b016: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65b018: jmp 0x65afe6
  goto L_0065afe6;
L_0065b01a:;
  // 0x65b01a: lea edx, [ebx + 0x18]
  edx=(uint32_t)((uint32_t)(ebx+0x18u));
  // 0x65b01d: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65b01f: mov dword ptr [ebp - 0x1c], edx
  W32((uint32_t)(ebp+0xffffffe4u),edx);
  // 0x65b022: jle 0x65b084
  if (((int32_t)fa<=(int32_t)fb)) goto L_0065b084;
  // 0x65b024: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x65b026: sub edx, dword ptr [ebp - 0x1c]
  { uint32_t a=edx, b=R32((uint32_t)(ebp+0xffffffe4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x65b029: mov ebx, edx
  ebx=(uint32_t)(edx);
  // 0x65b02b: imul ebx, edx
  { int64_t p=(int64_t)(int32_t)ebx*(int32_t)edx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebx=(uint32_t)(r); }
  // 0x65b02e: add esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x65b030: mov ebx, dword ptr [ebp + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
L_0065b033:;
  // 0x65b033: sub eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_0065b035:;
  // 0x65b035: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x65b037: imul edx, eax
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)eax; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x65b03a: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x65b03d: add ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x65b03f: cmp ecx, dword ptr [ebp - 8]
  { uint32_t a=ecx, b=R32((uint32_t)(ebp+0xfffffff8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65b042: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x65b045: mov dword ptr [ebp + eax*4 - 0x428], esi
  W32((uint32_t)(ebp+eax*4u+0xfffffbd8u),esi);
  // 0x65b04c: jge 0x65b051
  if (((int32_t)fa>=(int32_t)fb)) goto L_0065b051;
  // 0x65b04e: mov dword ptr [ebp - 8], ecx
  W32((uint32_t)(ebp+0xfffffff8u),ecx);
L_0065b051:;
  // 0x65b051: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65b052: cmp eax, dword ptr [ebp - 0xc]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xfffffff4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65b055: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x65b058: jl 0x65af66
  if (((int32_t)fa<(int32_t)fb)) goto L_0065af66;
L_0065b05e:;
  // 0x65b05e: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x65b060: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65b062: cmp dword ptr [ebp - 0xc], ecx
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff4u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65b065: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x65b066: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x65b067: jle 0x65b082
  if (((int32_t)fa<=(int32_t)fb)) goto L_0065b082;
L_0065b069:;
  // 0x65b069: mov edx, dword ptr [ebp + ecx*4 - 0x428]
  edx=(uint32_t)(R32((uint32_t)(ebp+ecx*4u+0xfffffbd8u)));
  // 0x65b070: cmp edx, dword ptr [ebp - 8]
  { uint32_t a=edx, b=R32((uint32_t)(ebp+0xfffffff8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65b073: jg 0x65b07c
  if (((int32_t)fa>(int32_t)fb)) goto L_0065b07c;
  // 0x65b075: mov edx, dword ptr [ebp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x65b078: mov byte ptr [eax + edx], cl
  W8((uint32_t)(eax+edx),(ecx&0xffu));
  // 0x65b07b: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0065b07c:;
  // 0x65b07c: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x65b07d: cmp ecx, dword ptr [ebp - 0xc]
  { uint32_t a=ecx, b=R32((uint32_t)(ebp+0xfffffff4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65b080: jl 0x65b069
  if (((int32_t)fa<(int32_t)fb)) goto L_0065b069;
L_0065b082:;
  // 0x65b082: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x65b083: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0065b084:;
  // 0x65b084: cmp eax, dword ptr [ebp - 0x24]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xffffffdcu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65b087: jg 0x65b033
  if (((int32_t)fa>(int32_t)fb)) goto L_0065b033;
L_0065b089:;
  // 0x65b089: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65b08b: jmp 0x65b035
  goto L_0065b035;
}

void F_0065b08d(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x65b08d: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x65b08e: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x65b090: sub esp, 0x228
  { uint32_t a=esp, b=0x228u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x65b096: and dword ptr [ebp - 8], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffff8u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x65b09a: cmp dword ptr [ebp + 0x18], 0
  { uint32_t a=R32((uint32_t)(ebp+0x18u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65b09e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x65b09f: mov ecx, 0x80
  ecx=(uint32_t)(0x80u);
  // 0x65b0a4: mov eax, 0x7fffffff
  eax=(uint32_t)(0x7fffffffu);
  // 0x65b0a9: lea edi, [ebp - 0x228]
  edi=(uint32_t)((uint32_t)(ebp+0xfffffdd8u));
  // 0x65b0af: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x65b0b1: jle 0x65b1a4
  if ((zf||sf!=of)) goto L_0065b1a4;
  // 0x65b0b7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x65b0b8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
L_0065b0b9:;
  // 0x65b0b9: mov eax, dword ptr [ebp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x65b0bc: mov ecx, dword ptr [ebp - 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x65b0bf: movzx ebx, byte ptr [ecx + eax]
  ebx=(uint32_t)(R8((uint32_t)(ecx+eax)));
  // 0x65b0c3: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x65b0c6: mov edx, dword ptr [eax + 0x74]
  edx=(uint32_t)(R32((uint32_t)(eax+0x74u)));
  // 0x65b0c9: mov eax, dword ptr [edx]
  eax=(uint32_t)(R32((uint32_t)(edx)));
  // 0x65b0cb: movzx eax, byte ptr [ebx + eax]
  eax=(uint32_t)(R8((uint32_t)(ebx+eax)));
  // 0x65b0cf: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x65b0d2: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x65b0d4: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x65b0d7: movzx esi, byte ptr [eax + ebx]
  esi=(uint32_t)(R8((uint32_t)(eax+ebx)));
  // 0x65b0db: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x65b0de: sub eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65b0e0: lea esi, [eax + eax*2]
  esi=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x65b0e3: mov eax, dword ptr [edx + 8]
  eax=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x65b0e6: movzx eax, byte ptr [eax + ebx]
  eax=(uint32_t)(R8((uint32_t)(eax+ebx)));
  // 0x65b0ea: mov edx, dword ptr [ebp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x65b0ed: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x65b0ef: mov dword ptr [ebp - 4], esi
  W32((uint32_t)(ebp+0xfffffffcu),esi);
  // 0x65b0f2: imul esi, esi
  { int64_t p=(int64_t)(int32_t)esi*(int32_t)esi; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); esi=(uint32_t)(r); }
  // 0x65b0f5: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x65b0f7: imul eax, edx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)edx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x65b0fa: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65b0fc: shl ecx, 1
  { uint32_t n=0x1u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x65b0fe: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x65b100: imul esi, ecx
  { int64_t p=(int64_t)(int32_t)esi*(int32_t)ecx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); esi=(uint32_t)(r); }
  // 0x65b103: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65b105: mov esi, dword ptr [ebp - 4]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x65b108: add edx, 4
  { uint32_t a=edx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x65b10b: lea edi, [ebp - 0x228]
  edi=(uint32_t)((uint32_t)(ebp+0xfffffdd8u));
  // 0x65b111: lea esi, [esi + esi*2 + 0x12]
  esi=(uint32_t)((uint32_t)(esi+esi*2u+0x12u));
  // 0x65b115: add ecx, 8
  { uint32_t a=ecx, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x65b118: shl esi, 3
  { uint32_t n=0x3u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x65b11b: shl edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x65b11e: mov dword ptr [ebp - 0x10], edi
  W32((uint32_t)(ebp+0xfffffff0u),edi);
  // 0x65b121: mov edi, dword ptr [ebp + 0x20]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x20u)));
  // 0x65b124: shl ecx, 5
  { uint32_t n=0x5u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x65b127: mov dword ptr [ebp - 0x1c], edi
  W32((uint32_t)(ebp+0xffffffe4u),edi);
  // 0x65b12a: mov dword ptr [ebp - 4], ecx
  W32((uint32_t)(ebp+0xfffffffcu),ecx);
  // 0x65b12d: mov dword ptr [ebp - 0x24], 4
  W32((uint32_t)(ebp+0xffffffdcu),0x4u);
L_0065b134:;
  // 0x65b134: mov dword ptr [ebp - 0x18], eax
  W32((uint32_t)(ebp+0xffffffe8u),eax);
  // 0x65b137: mov dword ptr [ebp - 0xc], esi
  W32((uint32_t)(ebp+0xfffffff4u),esi);
  // 0x65b13a: mov dword ptr [ebp - 0x28], 8
  W32((uint32_t)(ebp+0xffffffd8u),0x8u);
L_0065b141:;
  // 0x65b141: mov ecx, dword ptr [ebp - 0x18]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x65b144: mov dword ptr [ebp - 0x14], edx
  W32((uint32_t)(ebp+0xffffffecu),edx);
  // 0x65b147: mov dword ptr [ebp - 0x20], 4
  W32((uint32_t)(ebp+0xffffffe0u),0x4u);
L_0065b14e:;
  // 0x65b14e: mov edi, dword ptr [ebp - 0x10]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x65b151: cmp ecx, dword ptr [edi]
  { uint32_t a=ecx, b=R32((uint32_t)(edi)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65b153: jge 0x65b15c
  if (((int32_t)fa>=(int32_t)fb)) goto L_0065b15c;
  // 0x65b155: mov dword ptr [edi], ecx
  W32((uint32_t)(edi),ecx);
  // 0x65b157: mov edi, dword ptr [ebp - 0x1c]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x65b15a: mov byte ptr [edi], bl
  W8((uint32_t)(edi),(ebx&0xffu));
L_0065b15c:;
  // 0x65b15c: add ecx, dword ptr [ebp - 0x14]
  { uint32_t a=ecx, b=R32((uint32_t)(ebp+0xffffffecu)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x65b15f: add dword ptr [ebp - 0x14], 0x80
  { uint32_t a=R32((uint32_t)(ebp+0xffffffecu)), b=0x80u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xffffffecu),r); }
  // 0x65b166: add dword ptr [ebp - 0x10], 4
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff0u)), b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffff0u),r); }
  // 0x65b16a: inc dword ptr [ebp - 0x1c]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffe4u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffe4u),r); }
  // 0x65b16d: dec dword ptr [ebp - 0x20]
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe0u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffe0u),r); }
  // 0x65b170: jne 0x65b14e
  if (!zf) goto L_0065b14e;
  // 0x65b172: mov ecx, dword ptr [ebp - 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x65b175: add dword ptr [ebp - 0x18], ecx
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe8u)), b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xffffffe8u),r); }
  // 0x65b178: add dword ptr [ebp - 0xc], 0x120
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff4u)), b=0x120u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffff4u),r); }
  // 0x65b17f: dec dword ptr [ebp - 0x28]
  { uint32_t a=R32((uint32_t)(ebp+0xffffffd8u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffd8u),r); }
  // 0x65b182: jne 0x65b141
  if (!zf) goto L_0065b141;
  // 0x65b184: add eax, dword ptr [ebp - 4]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xfffffffcu)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65b187: add dword ptr [ebp - 4], 0x200
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=0x200u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x65b18e: dec dword ptr [ebp - 0x24]
  { uint32_t a=R32((uint32_t)(ebp+0xffffffdcu)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffdcu),r); }
  // 0x65b191: jne 0x65b134
  if (!zf) goto L_0065b134;
  // 0x65b193: inc dword ptr [ebp - 8]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffff8u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x65b196: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x65b199: cmp eax, dword ptr [ebp + 0x18]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0x18u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65b19c: jl 0x65b0b9
  if (((int32_t)fa<(int32_t)fb)) goto L_0065b0b9;
  // 0x65b1a2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x65b1a3: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_0065b1a4:;
  // 0x65b1a4: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x65b1a5: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x65b1a6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0065b1a7(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x65b1a7: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x65b1a8: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x65b1aa: sub esp, 0x188
  { uint32_t a=esp, b=0x188u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x65b1b0: sar dword ptr [ebp + 0x10], 2
  { uint32_t n=0x2u, a=R32((uint32_t)(ebp+0x10u)), r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x10u),r); } }
  // 0x65b1b4: sar dword ptr [ebp + 0xc], 2
  { uint32_t n=0x2u, a=R32((uint32_t)(ebp+0xcu)), r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xcu),r); } }
  // 0x65b1b8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x65b1b9: mov ebx, dword ptr [ebp + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x65b1bc: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x65b1bd: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x65b1bf: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x65b1c2: mov ecx, dword ptr [eax + 0x1a4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x1a4u)));
  // 0x65b1c8: mov ecx, dword ptr [ecx + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x18u)));
  // 0x65b1cb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x65b1cc: mov dword ptr [ebp - 4], ecx
  W32((uint32_t)(ebp+0xfffffffcu),ecx);
  // 0x65b1cf: mov ecx, dword ptr [ebp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x65b1d2: sar esi, 3
  { uint32_t n=0x3u, a=esi, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x65b1d5: shl ecx, 5
  { uint32_t n=0x5u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x65b1d8: lea edx, [ebp - 0x188]
  edx=(uint32_t)((uint32_t)(ebp+0xfffffe78u));
  // 0x65b1de: shl ebx, 5
  { uint32_t n=0x5u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x65b1e1: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x65b1e3: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x65b1e6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x65b1e7: shl edi, 5
  { uint32_t n=0x5u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x65b1ea: add ebx, 4
  { uint32_t a=ebx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x65b1ed: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x65b1ee: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x65b1ef: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x65b1f0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x65b1f1: mov dword ptr [ebp - 8], ecx
  W32((uint32_t)(ebp+0xfffffff8u),ecx);
  // 0x65b1f4: call 0x65af0d
  esp-=4; W32(esp,0x65b1f9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0065af0d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x65b1f9: lea ecx, [ebp - 0x88]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffff78u));
  // 0x65b1ff: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x65b200: lea ecx, [ebp - 0x188]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffe78u));
  // 0x65b206: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x65b207: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x65b208: push dword ptr [ebp - 8]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff8u)); esp-=4; W32(esp,v); }
  // 0x65b20b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x65b20c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x65b20d: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x65b210: call 0x65b08d
  esp-=4; W32(esp,0x65b215u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0065b08d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x65b215: shl dword ptr [ebp + 0x10], 2
  { uint32_t n=0x2u, a=R32((uint32_t)(ebp+0x10u)), r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x10u),r); } }
  // 0x65b219: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x65b21c: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x65b21f: shl esi, 3
  { uint32_t n=0x3u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x65b222: shl esi, 5
  { uint32_t n=0x5u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x65b225: add esi, dword ptr [ebp + 0x10]
  { uint32_t a=esi, b=R32((uint32_t)(ebp+0x10u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x65b228: shl eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x65b22b: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x65b22e: shl esi, 1
  { uint32_t n=0x1u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x65b230: lea edx, [ebp - 0x88]
  edx=(uint32_t)((uint32_t)(ebp+0xffffff78u));
  // 0x65b236: mov dword ptr [ebp + 8], esi
  W32((uint32_t)(ebp+0x8u),esi);
  // 0x65b239: lea ecx, [ecx + eax*4]
  ecx=(uint32_t)((uint32_t)(ecx+eax*4u));
  // 0x65b23c: mov dword ptr [ebp + 0xc], 4
  W32((uint32_t)(ebp+0xcu),0x4u);
L_0065b243:;
  // 0x65b243: mov ebx, dword ptr [ebp + 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x65b246: mov dword ptr [ebp + 0x10], 8
  W32((uint32_t)(ebp+0x10u),0x8u);
L_0065b24d:;
  // 0x65b24d: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x65b24f: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x65b251: add eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65b253: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_0065b254:;
  // 0x65b254: movzx si, byte ptr [edx]
  esi=(esi&0xffff0000u)|((uint32_t)(R8((uint32_t)(edx)))&0xffffu);
  // 0x65b258: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x65b259: mov word ptr [eax], si
  W16((uint32_t)(eax),(esi&0xffffu));
  // 0x65b25c: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65b25d: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65b25e: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x65b25f: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x65b260: jne 0x65b254
  if (!zf) goto L_0065b254;
  // 0x65b262: add ebx, 0x40
  { uint32_t a=ebx, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x65b265: dec dword ptr [ebp + 0x10]
  { uint32_t a=R32((uint32_t)(ebp+0x10u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x10u),r); }
  // 0x65b268: jne 0x65b24d
  if (!zf) goto L_0065b24d;
  // 0x65b26a: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x65b26d: dec dword ptr [ebp + 0xc]
  { uint32_t a=R32((uint32_t)(ebp+0xcu)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xcu),r); }
  // 0x65b270: jne 0x65b243
  if (!zf) goto L_0065b243;
  // 0x65b272: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x65b273: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x65b274: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x65b275: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x65b276: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0065b277(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x65b277: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x65b278: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x65b27a: sub esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x65b27d: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x65b280: mov ecx, dword ptr [eax + 0x1a4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x1a4u)));
  // 0x65b286: mov ecx, dword ptr [ecx + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x18u)));
  // 0x65b289: mov edx, dword ptr [ebp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x65b28c: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x65b28e: mov dword ptr [ebp - 0x10], ecx
  W32((uint32_t)(ebp+0xfffffff0u),ecx);
  // 0x65b291: mov ecx, dword ptr [eax + 0x5c]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x5cu)));
  // 0x65b294: mov dword ptr [ebp - 0x14], ecx
  W32((uint32_t)(ebp+0xffffffecu),ecx);
  // 0x65b297: jle 0x65b31e
  if (((fr==0||((fr>>31)&1u)))) goto L_0065b31e;
  // 0x65b29d: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x65b2a0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x65b2a1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x65b2a2: mov esi, dword ptr [ebp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x65b2a5: sub eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65b2a7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x65b2a8: mov dword ptr [ebp - 4], esi
  W32((uint32_t)(ebp+0xfffffffcu),esi);
  // 0x65b2ab: mov dword ptr [ebp - 0x18], eax
  W32((uint32_t)(ebp+0xffffffe8u),eax);
  // 0x65b2ae: mov dword ptr [ebp - 0xc], edx
  W32((uint32_t)(ebp+0xfffffff4u),edx);
L_0065b2b1:;
  // 0x65b2b1: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x65b2b3: mov edx, dword ptr [ebp - 4]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x65b2b6: mov esi, dword ptr [eax + edx]
  esi=(uint32_t)(R32((uint32_t)(eax+edx)));
  // 0x65b2b9: mov edx, dword ptr [edx]
  edx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x65b2bb: mov dword ptr [ebp + 0x14], edx
  W32((uint32_t)(ebp+0x14u),edx);
  // 0x65b2be: jbe 0x65b312
  if ((fr==0)) goto L_0065b312;
  // 0x65b2c0: mov dword ptr [ebp - 8], ecx
  W32((uint32_t)(ebp+0xfffffff8u),ecx);
L_0065b2c3:;
  // 0x65b2c3: movzx ecx, byte ptr [esi]
  ecx=(uint32_t)(R8((uint32_t)(esi)));
  // 0x65b2c6: mov ebx, dword ptr [ebp - 0x10]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x65b2c9: shr ecx, 3
  { uint32_t n=0x3u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x65b2cc: mov ebx, dword ptr [ebx + ecx*4]
  ebx=(uint32_t)(R32((uint32_t)(ebx+ecx*4u)));
  // 0x65b2cf: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x65b2d0: movzx eax, byte ptr [esi]
  eax=(uint32_t)(R8((uint32_t)(esi)));
  // 0x65b2d3: shr eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x65b2d6: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x65b2d7: movzx edx, byte ptr [esi]
  edx=(uint32_t)(R8((uint32_t)(esi)));
  // 0x65b2da: shr edx, 3
  { uint32_t n=0x3u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x65b2dd: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x65b2df: shl edi, 5
  { uint32_t n=0x5u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x65b2e2: add edi, edx
  { uint32_t a=edi, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x65b2e4: lea edi, [ebx + edi*2]
  edi=(uint32_t)((uint32_t)(ebx+edi*2u));
  // 0x65b2e7: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x65b2e8: cmp word ptr [edi], 0
  { uint32_t a=R16((uint32_t)(edi)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65b2ec: jne 0x65b2fb
  if ((fa!=fb)) goto L_0065b2fb;
  // 0x65b2ee: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x65b2ef: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x65b2f0: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x65b2f3: call 0x65b1a7
  esp-=4; W32(esp,0x65b2f8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0065b1a7(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x65b2f8: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0065b2fb:;
  // 0x65b2fb: mov al, byte ptr [edi]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi)))&0xffu);
  // 0x65b2fd: mov ecx, dword ptr [ebp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x65b300: dec al
  { uint32_t a=(eax&0xffu); uint32_t r=(a-1u)&0xffu; of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x65b302: inc dword ptr [ebp + 0x14]
  { uint32_t r=(R32((uint32_t)(ebp+0x14u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x14u),r); }
  // 0x65b305: dec dword ptr [ebp - 8]
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x65b308: mov byte ptr [ecx], al
  W8((uint32_t)(ecx),(eax&0xffu));
  // 0x65b30a: jne 0x65b2c3
  if (!zf) goto L_0065b2c3;
  // 0x65b30c: mov ecx, dword ptr [ebp - 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x65b30f: mov eax, dword ptr [ebp - 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
L_0065b312:;
  // 0x65b312: add dword ptr [ebp - 4], 4
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x65b316: dec dword ptr [ebp - 0xc]
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff4u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff4u),r); }
  // 0x65b319: jne 0x65b2b1
  if (!zf) goto L_0065b2b1;
  // 0x65b31b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x65b31c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x65b31d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_0065b31e:;
  // 0x65b31e: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x65b31f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0065b320(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x65b320: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x65b321: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x65b323: sub esp, 0x68
  { uint32_t a=esp, b=0x68u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x65b326: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x65b329: mov ecx, dword ptr [eax + 0x1a4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x1a4u)));
  // 0x65b32f: mov edx, dword ptr [ecx + 0x18]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x18u)));
  // 0x65b332: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x65b333: mov esi, dword ptr [eax + 0x11c]
  esi=(uint32_t)(R32((uint32_t)(eax+0x11cu)));
  // 0x65b339: mov dword ptr [ebp - 0x14], esi
  W32((uint32_t)(ebp+0xffffffecu),esi);
  // 0x65b33c: mov esi, dword ptr [ecx + 0x28]
  esi=(uint32_t)(R32((uint32_t)(ecx+0x28u)));
  // 0x65b33f: mov dword ptr [ebp - 0x4c], edx
  W32((uint32_t)(ebp+0xffffffb4u),edx);
  // 0x65b342: mov edx, dword ptr [eax + 0x5c]
  edx=(uint32_t)(R32((uint32_t)(eax+0x5cu)));
  // 0x65b345: mov eax, dword ptr [eax + 0x74]
  eax=(uint32_t)(R32((uint32_t)(eax+0x74u)));
  // 0x65b348: mov dword ptr [ebp - 0x28], esi
  W32((uint32_t)(ebp+0xffffffd8u),esi);
  // 0x65b34b: mov esi, dword ptr [eax]
  esi=(uint32_t)(R32((uint32_t)(eax)));
  // 0x65b34d: mov dword ptr [ebp - 0x58], esi
  W32((uint32_t)(ebp+0xffffffa8u),esi);
  // 0x65b350: mov esi, dword ptr [eax + 4]
  esi=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x65b353: mov eax, dword ptr [eax + 8]
  eax=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x65b356: mov dword ptr [ebp - 0x60], eax
  W32((uint32_t)(ebp+0xffffffa0u),eax);
  // 0x65b359: mov eax, dword ptr [ebp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x65b35c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x65b35e: mov dword ptr [ebp - 0x68], ecx
  W32((uint32_t)(ebp+0xffffff98u),ecx);
  // 0x65b361: mov dword ptr [ebp - 0x40], edx
  W32((uint32_t)(ebp+0xffffffc0u),edx);
  // 0x65b364: mov dword ptr [ebp - 0x5c], esi
  W32((uint32_t)(ebp+0xffffffa4u),esi);
  // 0x65b367: jle 0x65b58b
  if (((fr==0||((fr>>31)&1u)))) goto L_0065b58b;
  // 0x65b36d: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x65b370: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x65b371: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x65b372: mov edi, dword ptr [ebp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x65b375: sub esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x65b377: mov dword ptr [ebp - 0x24], edi
  W32((uint32_t)(ebp+0xffffffdcu),edi);
  // 0x65b37a: mov dword ptr [ebp - 0x48], esi
  W32((uint32_t)(ebp+0xffffffb8u),esi);
  // 0x65b37d: mov dword ptr [ebp - 0x44], eax
  W32((uint32_t)(ebp+0xffffffbcu),eax);
  // 0x65b380: jmp 0x65b385
  goto L_0065b385;
L_0065b382:;
  // 0x65b382: mov esi, dword ptr [ebp - 0x48]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffb8u)));
L_0065b385:;
  // 0x65b385: cmp byte ptr [ecx + 0x24], 0
  { uint32_t a=R8((uint32_t)(ecx+0x24u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65b389: mov edi, dword ptr [ebp - 0x24]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xffffffdcu)));
  // 0x65b38c: mov eax, dword ptr [esi + edi]
  eax=(uint32_t)(R32((uint32_t)(esi+edi)));
  // 0x65b38f: mov esi, dword ptr [edi]
  esi=(uint32_t)(R32((uint32_t)(edi)));
  // 0x65b391: mov dword ptr [ebp - 8], eax
  W32((uint32_t)(ebp+0xfffffff8u),eax);
  // 0x65b394: mov dword ptr [ebp - 0x10], esi
  W32((uint32_t)(ebp+0xfffffff0u),esi);
  // 0x65b397: je 0x65b3c7
  if ((fa==fb)) goto L_0065b3c7;
  // 0x65b399: or dword ptr [ebp - 0x38], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xffffffc8u))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffc8u),r); }
  // 0x65b39d: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65b39f: and byte ptr [ecx + 0x24], 0
  { uint32_t r=R8((uint32_t)(ecx+0x24u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ecx+0x24u),r); }
  // 0x65b3a3: lea eax, [eax + edx*2 - 3]
  eax=(uint32_t)((uint32_t)(eax+edx*2u+0xfffffffdu));
  // 0x65b3a7: mov dword ptr [ebp - 8], eax
  W32((uint32_t)(ebp+0xfffffff8u),eax);
  // 0x65b3aa: lea eax, [esi + edx - 1]
  eax=(uint32_t)((uint32_t)(esi+edx+0xffffffffu));
  // 0x65b3ae: mov dword ptr [ebp - 0x10], eax
  W32((uint32_t)(ebp+0xfffffff0u),eax);
  // 0x65b3b1: lea eax, [edx + edx*2 + 3]
  eax=(uint32_t)((uint32_t)(edx+edx*2u+0x3u));
  // 0x65b3b5: mov edx, dword ptr [ecx + 0x20]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x20u)));
  // 0x65b3b8: lea esi, [edx + eax*2]
  esi=(uint32_t)((uint32_t)(edx+eax*2u));
  // 0x65b3bb: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x65b3be: mov dword ptr [ebp - 4], 0xfffffffd
  W32((uint32_t)(ebp+0xfffffffcu),0xfffffffdu);
  // 0x65b3c5: jmp 0x65b3dc
  goto L_0065b3dc;
L_0065b3c7:;
  // 0x65b3c7: mov esi, dword ptr [ecx + 0x20]
  esi=(uint32_t)(R32((uint32_t)(ecx+0x20u)));
  // 0x65b3ca: mov dword ptr [ebp - 0x38], 1
  W32((uint32_t)(ebp+0xffffffc8u),0x1u);
  // 0x65b3d1: mov dword ptr [ebp - 4], 3
  W32((uint32_t)(ebp+0xfffffffcu),0x3u);
  // 0x65b3d8: mov byte ptr [ecx + 0x24], 1
  W8((uint32_t)(ecx+0x24u),0x1u);
L_0065b3dc:;
  // 0x65b3dc: mov edx, dword ptr [ebp - 0x40]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffc0u)));
  // 0x65b3df: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x65b3e1: and dword ptr [ebp - 0x20], ebx
  { uint32_t r=R32((uint32_t)(ebp+0xffffffe0u))&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffe0u),r); }
  // 0x65b3e4: and dword ptr [ebp - 0x1c], ebx
  { uint32_t r=R32((uint32_t)(ebp+0xffffffe4u))&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffe4u),r); }
  // 0x65b3e7: and dword ptr [ebp - 0x18], ebx
  { uint32_t r=R32((uint32_t)(ebp+0xffffffe8u))&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffe8u),r); }
  // 0x65b3ea: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x65b3ec: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x65b3ee: mov dword ptr [ebp + 0x14], edi
  W32((uint32_t)(ebp+0x14u),edi);
  // 0x65b3f1: mov dword ptr [ebp - 0x34], edi
  W32((uint32_t)(ebp+0xffffffccu),edi);
  // 0x65b3f4: mov dword ptr [ebp - 0x30], edi
  W32((uint32_t)(ebp+0xffffffd0u),edi);
  // 0x65b3f7: mov dword ptr [ebp - 0x2c], edi
  W32((uint32_t)(ebp+0xffffffd4u),edi);
  // 0x65b3fa: jbe 0x65b565
  if ((fr==0)) goto L_0065b565;
  // 0x65b400: mov dword ptr [ebp - 0x3c], edx
  W32((uint32_t)(ebp+0xffffffc4u),edx);
  // 0x65b403: jmp 0x65b408
  goto L_0065b408;
L_0065b405:;
  // 0x65b405: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
L_0065b408:;
  // 0x65b408: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x65b40b: lea ecx, [esi + ecx*2]
  ecx=(uint32_t)((uint32_t)(esi+ecx*2u));
  // 0x65b40e: mov dword ptr [ebp - 0x64], ecx
  W32((uint32_t)(ebp+0xffffff9cu),ecx);
  // 0x65b411: movsx ecx, word ptr [ecx]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ecx)));
  // 0x65b414: lea edx, [ecx + edi + 8]
  edx=(uint32_t)((uint32_t)(ecx+edi+0x8u));
  // 0x65b418: movzx edi, byte ptr [eax]
  edi=(uint32_t)(R8((uint32_t)(eax)));
  // 0x65b41b: mov ecx, dword ptr [ebp - 0x28]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffd8u)));
  // 0x65b41e: sar edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x65b421: mov edx, dword ptr [ecx + edx*4]
  edx=(uint32_t)(R32((uint32_t)(ecx+edx*4u)));
  // 0x65b424: add edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x65b426: mov edi, dword ptr [ebp - 0x14]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x65b429: movzx edi, byte ptr [edx + edi]
  edi=(uint32_t)(R8((uint32_t)(edx+edi)));
  // 0x65b42d: mov edx, dword ptr [ebp - 4]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x65b430: movsx edx, word ptr [esi + edx*2 + 2]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+edx*2u+0x2u)));
  // 0x65b435: lea edx, [edx + ebx + 8]
  edx=(uint32_t)((uint32_t)(edx+ebx+0x8u));
  // 0x65b439: movzx ebx, byte ptr [eax + 1]
  ebx=(uint32_t)(R8((uint32_t)(eax+0x1u)));
  // 0x65b43d: movzx eax, byte ptr [eax + 2]
  eax=(uint32_t)(R8((uint32_t)(eax+0x2u)));
  // 0x65b441: sar edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x65b444: mov ecx, dword ptr [ecx + edx*4]
  ecx=(uint32_t)(R32((uint32_t)(ecx+edx*4u)));
  // 0x65b447: mov edx, dword ptr [ebp - 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x65b44a: add ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x65b44c: movzx ebx, byte ptr [ecx + edx]
  ebx=(uint32_t)(R8((uint32_t)(ecx+edx)));
  // 0x65b450: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x65b453: movsx ecx, word ptr [esi + ecx*2 + 4]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+ecx*2u+0x4u)));
  // 0x65b458: mov edx, dword ptr [ebp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x65b45b: lea ecx, [ecx + edx + 8]
  ecx=(uint32_t)((uint32_t)(ecx+edx+0x8u));
  // 0x65b45f: mov edx, dword ptr [ebp - 0x28]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffd8u)));
  // 0x65b462: sar ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x65b465: mov ecx, dword ptr [edx + ecx*4]
  ecx=(uint32_t)(R32((uint32_t)(edx+ecx*4u)));
  // 0x65b468: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x65b46a: mov eax, dword ptr [ebp - 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x65b46d: movzx eax, byte ptr [ecx + eax]
  eax=(uint32_t)(R8((uint32_t)(ecx+eax)));
  // 0x65b471: mov dword ptr [ebp - 0xc], ebx
  W32((uint32_t)(ebp+0xfffffff4u),ebx);
  // 0x65b474: sar dword ptr [ebp - 0xc], 2
  { uint32_t n=0x2u, a=R32((uint32_t)(ebp+0xfffffff4u)), r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff4u),r); } }
  // 0x65b478: mov edx, dword ptr [ebp - 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x65b47b: mov dword ptr [ebp + 0x14], eax
  W32((uint32_t)(ebp+0x14u),eax);
  // 0x65b47e: sar eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x65b481: shl edx, 5
  { uint32_t n=0x5u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x65b484: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x65b486: mov dword ptr [ebp - 0x50], eax
  W32((uint32_t)(ebp+0xffffffb0u),eax);
  // 0x65b489: mov eax, dword ptr [ebp - 0x4c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffb4u)));
  // 0x65b48c: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x65b48e: sar ecx, 3
  { uint32_t n=0x3u, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x65b491: mov eax, dword ptr [eax + ecx*4]
  eax=(uint32_t)(R32((uint32_t)(eax+ecx*4u)));
  // 0x65b494: lea eax, [eax + edx*2]
  eax=(uint32_t)((uint32_t)(eax+edx*2u));
  // 0x65b497: cmp word ptr [eax], 0
  { uint32_t a=R16((uint32_t)(eax)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65b49b: mov dword ptr [ebp - 0x54], eax
  W32((uint32_t)(ebp+0xffffffacu),eax);
  // 0x65b49e: jne 0x65b4b5
  if ((fa!=fb)) goto L_0065b4b5;
  // 0x65b4a0: push dword ptr [ebp - 0x50]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffb0u)); esp-=4; W32(esp,v); }
  // 0x65b4a3: mov eax, dword ptr [ebp - 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x65b4a6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x65b4a7: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x65b4aa: call 0x65b1a7
  esp-=4; W32(esp,0x65b4afu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0065b1a7(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x65b4af: mov eax, dword ptr [ebp - 0x54]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffacu)));
  // 0x65b4b2: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0065b4b5:;
  // 0x65b4b5: movzx eax, word ptr [eax]
  eax=(uint32_t)(R16((uint32_t)(eax)));
  // 0x65b4b8: mov ecx, dword ptr [ebp - 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x65b4bb: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65b4bc: mov byte ptr [ecx], al
  W8((uint32_t)(ecx),(eax&0xffu));
  // 0x65b4be: mov ecx, dword ptr [ebp - 0x58]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffa8u)));
  // 0x65b4c1: movzx ecx, byte ptr [eax + ecx]
  ecx=(uint32_t)(R8((uint32_t)(eax+ecx)));
  // 0x65b4c5: mov edx, dword ptr [ebp - 0x18]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x65b4c8: sub edi, ecx
  { uint32_t a=edi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x65b4ca: mov ecx, dword ptr [ebp - 0x5c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffa4u)));
  // 0x65b4cd: movzx ecx, byte ptr [eax + ecx]
  ecx=(uint32_t)(R8((uint32_t)(eax+ecx)));
  // 0x65b4d1: sub ebx, ecx
  { uint32_t a=ebx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x65b4d3: mov ecx, dword ptr [ebp - 0x60]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffa0u)));
  // 0x65b4d6: movzx ecx, byte ptr [eax + ecx]
  ecx=(uint32_t)(R8((uint32_t)(eax+ecx)));
  // 0x65b4da: mov eax, dword ptr [ebp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x65b4dd: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65b4df: mov dword ptr [ebp + 0x14], edi
  W32((uint32_t)(ebp+0x14u),edi);
  // 0x65b4e2: lea ecx, [edi + edi]
  ecx=(uint32_t)((uint32_t)(edi+edi));
  // 0x65b4e5: add edi, ecx
  { uint32_t a=edi, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x65b4e7: add edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x65b4e9: mov word ptr [esi], dx
  W16((uint32_t)(esi),(edx&0xffffu));
  // 0x65b4ec: mov edx, dword ptr [ebp - 0x2c]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffd4u)));
  // 0x65b4ef: add edi, ecx
  { uint32_t a=edi, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x65b4f1: add edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x65b4f3: mov dword ptr [ebp - 0x18], edx
  W32((uint32_t)(ebp+0xffffffe8u),edx);
  // 0x65b4f6: mov edx, dword ptr [ebp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x65b4f9: mov dword ptr [ebp - 0x2c], edx
  W32((uint32_t)(ebp+0xffffffd4u),edx);
  // 0x65b4fc: mov edx, dword ptr [ebp - 0x1c]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x65b4ff: add edi, ecx
  { uint32_t a=edi, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x65b501: mov dword ptr [ebp + 0x14], ebx
  W32((uint32_t)(ebp+0x14u),ebx);
  // 0x65b504: lea ecx, [ebx + ebx]
  ecx=(uint32_t)((uint32_t)(ebx+ebx));
  // 0x65b507: add ebx, ecx
  { uint32_t a=ebx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x65b509: add edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x65b50b: mov word ptr [esi + 2], dx
  W16((uint32_t)(esi+0x2u),(edx&0xffffu));
  // 0x65b50f: mov edx, dword ptr [ebp - 0x30]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffd0u)));
  // 0x65b512: add ebx, ecx
  { uint32_t a=ebx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x65b514: add edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x65b516: mov dword ptr [ebp - 0x1c], edx
  W32((uint32_t)(ebp+0xffffffe4u),edx);
  // 0x65b519: mov edx, dword ptr [ebp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x65b51c: mov dword ptr [ebp + 0x14], eax
  W32((uint32_t)(ebp+0x14u),eax);
  // 0x65b51f: mov dword ptr [ebp - 0x30], edx
  W32((uint32_t)(ebp+0xffffffd0u),edx);
  // 0x65b522: mov edx, dword ptr [ebp - 0x20]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe0u)));
  // 0x65b525: add ebx, ecx
  { uint32_t a=ebx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x65b527: lea ecx, [eax + eax]
  ecx=(uint32_t)((uint32_t)(eax+eax));
  // 0x65b52a: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65b52c: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x65b52e: mov word ptr [esi + 4], dx
  W16((uint32_t)(esi+0x4u),(edx&0xffffu));
  // 0x65b532: mov edx, dword ptr [ebp - 0x34]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffccu)));
  // 0x65b535: mov esi, dword ptr [ebp - 0x64]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffff9cu)));
  // 0x65b538: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65b53a: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x65b53c: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65b53e: mov dword ptr [ebp - 0x20], edx
  W32((uint32_t)(ebp+0xffffffe0u),edx);
  // 0x65b541: mov edx, dword ptr [ebp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x65b544: mov dword ptr [ebp + 0x14], eax
  W32((uint32_t)(ebp+0x14u),eax);
  // 0x65b547: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x65b54a: add dword ptr [ebp - 8], eax
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)), b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x65b54d: mov eax, dword ptr [ebp - 0x38]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffc8u)));
  // 0x65b550: add dword ptr [ebp - 0x10], eax
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff0u)), b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffff0u),r); }
  // 0x65b553: dec dword ptr [ebp - 0x3c]
  { uint32_t a=R32((uint32_t)(ebp+0xffffffc4u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffc4u),r); }
  // 0x65b556: mov dword ptr [ebp - 0x34], edx
  W32((uint32_t)(ebp+0xffffffccu),edx);
  // 0x65b559: jne 0x65b405
  if (!zf) goto L_0065b405;
  // 0x65b55f: mov ecx, dword ptr [ebp - 0x68]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffff98u)));
  // 0x65b562: mov edx, dword ptr [ebp - 0x40]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffc0u)));
L_0065b565:;
  // 0x65b565: mov ax, word ptr [ebp - 0x18]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0xffffffe8u)))&0xffffu);
  // 0x65b569: add dword ptr [ebp - 0x24], 4
  { uint32_t a=R32((uint32_t)(ebp+0xffffffdcu)), b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xffffffdcu),r); }
  // 0x65b56d: dec dword ptr [ebp - 0x44]
  { uint32_t a=R32((uint32_t)(ebp+0xffffffbcu)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffbcu),r); }
  // 0x65b570: mov word ptr [esi], ax
  W16((uint32_t)(esi),(eax&0xffffu));
  // 0x65b573: mov ax, word ptr [ebp - 0x1c]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0xffffffe4u)))&0xffffu);
  // 0x65b577: mov word ptr [esi + 2], ax
  W16((uint32_t)(esi+0x2u),(eax&0xffffu));
  // 0x65b57b: mov ax, word ptr [ebp - 0x20]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0xffffffe0u)))&0xffffu);
  // 0x65b57f: mov word ptr [esi + 4], ax
  W16((uint32_t)(esi+0x4u),(eax&0xffffu));
  // 0x65b583: jne 0x65b382
  if (!zf) goto L_0065b382;
  // 0x65b589: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x65b58a: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_0065b58b:;
  // 0x65b58b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x65b58c: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x65b58d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0065b58e(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x65b58e: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x65b591: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x65b592: mov esi, dword ptr [eax + 0x1a4]
  esi=(uint32_t)(R32((uint32_t)(eax+0x1a4u)));
  // 0x65b598: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x65b599: push 0x7fc
  { uint32_t v=0x7fcu; esp-=4; W32(esp,v); }
  // 0x65b59e: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x65b5a0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x65b5a1: call dword ptr [ecx]
  { uint32_t t=R32((uint32_t)(ecx)); esp-=4; W32(esp,0x65b5a3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x65b5a3: add eax, 0x3fc
  { uint32_t a=eax, b=0x3fcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65b5a8: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x65b5ab: mov dword ptr [esi + 0x28], eax
  W32((uint32_t)(esi+0x28u),eax);
  // 0x65b5ae: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x65b5b0: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x65b5b2: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x65b5b4: mov esi, eax
  esi=(uint32_t)(eax);
L_0065b5b6:;
  // 0x65b5b6: mov dword ptr [eax + ecx*4], edx
  W32((uint32_t)(eax+ecx*4u),edx);
  // 0x65b5b9: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x65b5bb: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x65b5bc: sub esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x65b5bf: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x65b5c0: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x65b5c1: cmp ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65b5c4: jl 0x65b5b6
  if (((int32_t)fa<(int32_t)fb)) goto L_0065b5b6;
  // 0x65b5c6: cmp ecx, 0x30
  { uint32_t a=ecx, b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65b5c9: jge 0x65b5f1
  if (((int32_t)fa>=(int32_t)fb)) goto L_0065b5f1;
  // 0x65b5cb: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x65b5cd: shl esi, 2
  { uint32_t n=0x2u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x65b5d0: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x65b5d2: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x65b5d4: sub esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
L_0065b5d6:;
  // 0x65b5d6: mov edi, edx
  edi=(uint32_t)(edx);
  // 0x65b5d8: neg edi
  { uint32_t a=edi; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x65b5da: mov dword ptr [eax + ecx*4], edx
  W32((uint32_t)(eax+ecx*4u),edx);
  // 0x65b5dd: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x65b5df: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x65b5e0: mov edi, ecx
  edi=(uint32_t)(ecx);
  // 0x65b5e2: not edi
  edi=(uint32_t)(~edi);
  // 0x65b5e4: and edi, 1
  { uint32_t r=edi&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x65b5e7: sub esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x65b5ea: add edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x65b5ec: cmp ecx, 0x30
  { uint32_t a=ecx, b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65b5ef: jl 0x65b5d6
  if (((int32_t)fa<(int32_t)fb)) goto L_0065b5d6;
L_0065b5f1:;
  // 0x65b5f1: cmp ecx, 0xff
  { uint32_t a=ecx, b=0xffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65b5f7: jg 0x65b61b
  if (((int32_t)fa>(int32_t)fb)) goto L_0065b61b;
  // 0x65b5f9: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x65b5fb: shl esi, 2
  { uint32_t n=0x2u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x65b5fe: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x65b5ff: mov ebx, esi
  ebx=(uint32_t)(esi);
  // 0x65b601: mov edi, edx
  edi=(uint32_t)(edx);
  // 0x65b603: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x65b605: neg edi
  { uint32_t a=edi; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x65b607: sub esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x65b609: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_0065b60a:;
  // 0x65b60a: mov dword ptr [eax + ecx*4], edx
  W32((uint32_t)(eax+ecx*4u),edx);
  // 0x65b60d: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x65b60f: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x65b610: sub esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x65b613: cmp ecx, 0xff
  { uint32_t a=ecx, b=0xffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65b619: jle 0x65b60a
  if (((int32_t)fa<=(int32_t)fb)) goto L_0065b60a;
L_0065b61b:;
  // 0x65b61b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x65b61c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x65b61d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0065b61e(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x65b61e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x65b61f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x65b620: mov edi, dword ptr [esp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x65b624: mov esi, dword ptr [edi + 0x1a4]
  esi=(uint32_t)(R32((uint32_t)(edi+0x1a4u)));
  // 0x65b62a: mov eax, dword ptr [esi + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x65b62d: mov dword ptr [edi + 0x74], eax
  W32((uint32_t)(edi+0x74u),eax);
  // 0x65b630: push dword ptr [esi + 0x14]
  { uint32_t v=R32((uint32_t)(esi+0x14u)); esp-=4; W32(esp,v); }
  // 0x65b633: call 0x65ae80
  esp-=4; W32(esp,0x65b638u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0065ae80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x65b638: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x65b639: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x65b63a: mov byte ptr [esi + 0x1c], 1
  W8((uint32_t)(esi+0x1cu),0x1u);
  // 0x65b63e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x65b63f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0065b640(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x65b640: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0065b641(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x65b641: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x65b642: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x65b644: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x65b645: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x65b648: cmp dword ptr [esi + 0x4c], 0
  { uint32_t a=R32((uint32_t)(esi+0x4cu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65b64c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x65b64d: mov edi, dword ptr [esi + 0x1a4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x1a4u)));
  // 0x65b653: mov eax, dword ptr [edi + 0x18]
  eax=(uint32_t)(R32((uint32_t)(edi+0x18u)));
  // 0x65b656: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
  // 0x65b659: je 0x65b662
  if ((fa==fb)) goto L_0065b662;
  // 0x65b65b: mov dword ptr [esi + 0x4c], 2
  W32((uint32_t)(esi+0x4cu),0x2u);
L_0065b662:;
  // 0x65b662: cmp byte ptr [ebp + 0xc], 0
  { uint32_t a=R8((uint32_t)(ebp+0xcu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65b666: je 0x65b67f
  if ((fa==fb)) goto L_0065b67f;
  // 0x65b668: mov dword ptr [edi + 4], 0x65a805
  W32((uint32_t)(edi+0x4u),0x65a805u);
  // 0x65b66f: mov dword ptr [edi + 8], 0x65b61e
  W32((uint32_t)(edi+0x8u),0x65b61eu);
  // 0x65b676: mov byte ptr [edi + 0x1c], 1
  W8((uint32_t)(edi+0x1cu),0x1u);
  // 0x65b67a: jmp 0x65b71b
  goto L_0065b71b;
L_0065b67f:;
  // 0x65b67f: cmp dword ptr [esi + 0x4c], 2
  { uint32_t a=R32((uint32_t)(esi+0x4cu)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65b683: jne 0x65b68e
  if ((fa!=fb)) goto L_0065b68e;
  // 0x65b685: mov dword ptr [edi + 4], 0x65b320
  W32((uint32_t)(edi+0x4u),0x65b320u);
  // 0x65b68c: jmp 0x65b695
  goto L_0065b695;
L_0065b68e:;
  // 0x65b68e: mov dword ptr [edi + 4], 0x65b277
  W32((uint32_t)(edi+0x4u),0x65b277u);
L_0065b695:;
  // 0x65b695: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65b697: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x65b698: mov dword ptr [edi + 8], 0x65b640
  W32((uint32_t)(edi+0x8u),0x65b640u);
  // 0x65b69f: mov ebx, dword ptr [esi + 0x70]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x70u)));
  // 0x65b6a2: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65b6a3: cmp ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65b6a5: jge 0x65b6bb
  if (((int32_t)fa>=(int32_t)fb)) goto L_0065b6bb;
  // 0x65b6a7: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x65b6a9: mov dword ptr [ecx + 0x14], 0x37
  W32((uint32_t)(ecx+0x14u),0x37u);
  // 0x65b6b0: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x65b6b2: mov dword ptr [ecx + 0x18], eax
  W32((uint32_t)(ecx+0x18u),eax);
  // 0x65b6b5: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x65b6b7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x65b6b8: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x65b6bau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x65b6ba: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0065b6bb:;
  // 0x65b6bb: mov eax, 0x100
  eax=(uint32_t)(0x100u);
  // 0x65b6c0: cmp ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65b6c2: jle 0x65b6d8
  if (((int32_t)fa<=(int32_t)fb)) goto L_0065b6d8;
  // 0x65b6c4: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x65b6c6: mov dword ptr [ecx + 0x14], 0x38
  W32((uint32_t)(ecx+0x14u),0x38u);
  // 0x65b6cd: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x65b6cf: mov dword ptr [ecx + 0x18], eax
  W32((uint32_t)(ecx+0x18u),eax);
  // 0x65b6d2: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x65b6d4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x65b6d5: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x65b6d7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x65b6d7: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0065b6d8:;
  // 0x65b6d8: cmp dword ptr [esi + 0x4c], 2
  { uint32_t a=R32((uint32_t)(esi+0x4cu)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65b6dc: jne 0x65b71a
  if ((fa!=fb)) goto L_0065b71a;
  // 0x65b6de: mov eax, dword ptr [esi + 0x5c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x5cu)));
  // 0x65b6e1: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65b6e2: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65b6e3: lea ebx, [eax + eax*2]
  ebx=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x65b6e6: shl ebx, 1
  { uint32_t n=0x1u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x65b6e8: cmp dword ptr [edi + 0x20], 0
  { uint32_t a=R32((uint32_t)(edi+0x20u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65b6ec: jne 0x65b6fe
  if ((fa!=fb)) goto L_0065b6fe;
  // 0x65b6ee: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x65b6f1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x65b6f2: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x65b6f4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x65b6f5: call dword ptr [eax + 4]
  { uint32_t t=R32((uint32_t)(eax+0x4u)); esp-=4; W32(esp,0x65b6f8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x65b6f8: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x65b6fb: mov dword ptr [edi + 0x20], eax
  W32((uint32_t)(edi+0x20u),eax);
L_0065b6fe:;
  // 0x65b6fe: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x65b6ff: push dword ptr [edi + 0x20]
  { uint32_t v=R32((uint32_t)(edi+0x20u)); esp-=4; W32(esp,v); }
  // 0x65b702: call 0x64997c
  esp-=4; W32(esp,0x65b707u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064997c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x65b707: cmp dword ptr [edi + 0x28], 0
  { uint32_t a=R32((uint32_t)(edi+0x28u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65b70b: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x65b70c: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x65b70d: jne 0x65b716
  if ((fa!=fb)) goto L_0065b716;
  // 0x65b70f: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x65b711: call 0x65b58e
  esp-=4; W32(esp,0x65b716u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0065b58e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_0065b716:;
  // 0x65b716: and byte ptr [edi + 0x24], 0
  { uint32_t r=R8((uint32_t)(edi+0x24u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(edi+0x24u),r); }
L_0065b71a:;
  // 0x65b71a: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_0065b71b:;
  // 0x65b71b: cmp byte ptr [edi + 0x1c], 0
  { uint32_t a=R8((uint32_t)(edi+0x1cu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65b71f: je 0x65b73f
  if ((fa==fb)) goto L_0065b73f;
  // 0x65b721: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_0065b723:;
  // 0x65b723: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x65b726: push 0x1000
  { uint32_t v=0x1000u; esp-=4; W32(esp,v); }
  // 0x65b72b: push dword ptr [eax + esi*4]
  { uint32_t v=R32((uint32_t)(eax+esi*4u)); esp-=4; W32(esp,v); }
  // 0x65b72e: call 0x64997c
  esp-=4; W32(esp,0x65b733u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064997c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x65b733: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x65b734: cmp esi, 0x20
  { uint32_t a=esi, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65b737: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x65b738: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x65b739: jl 0x65b723
  if (((int32_t)fa<(int32_t)fb)) goto L_0065b723;
  // 0x65b73b: and byte ptr [edi + 0x1c], 0
  { uint32_t r=R8((uint32_t)(edi+0x1cu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(edi+0x1cu),r); }
L_0065b73f:;
  // 0x65b73f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x65b740: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x65b741: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x65b742: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0065b743(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x65b743: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x65b747: mov eax, dword ptr [eax + 0x1a4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x1a4u)));
  // 0x65b74d: mov byte ptr [eax + 0x1c], 1
  W8((uint32_t)(eax+0x1cu),0x1u);
  // 0x65b751: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0065b752(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x65b752: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x65b753: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x65b754: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x65b758: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x65b75b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x65b75c: push 0x2c
  { uint32_t v=0x2cu; esp-=4; W32(esp,v); }
  // 0x65b75e: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x65b760: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x65b761: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x65b763u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x65b763: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x65b765: mov dword ptr [esi + 0x1a4], edi
  W32((uint32_t)(esi+0x1a4u),edi);
  // 0x65b76b: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x65b76d: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x65b770: mov dword ptr [edi], 0x65b641
  W32((uint32_t)(edi),0x65b641u);
  // 0x65b776: mov dword ptr [edi + 0xc], 0x65b743
  W32((uint32_t)(edi+0xcu),0x65b743u);
  // 0x65b77d: mov dword ptr [edi + 0x20], ebp
  W32((uint32_t)(edi+0x20u),ebp);
  // 0x65b780: mov dword ptr [edi + 0x28], ebp
  W32((uint32_t)(edi+0x28u),ebp);
  // 0x65b783: cmp dword ptr [esi + 0x64], 3
  { uint32_t a=R32((uint32_t)(esi+0x64u)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65b787: je 0x65b798
  if ((fa==fb)) goto L_0065b798;
  // 0x65b789: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x65b78b: mov dword ptr [eax + 0x14], 0x2e
  W32((uint32_t)(eax+0x14u),0x2eu);
  // 0x65b792: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x65b794: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x65b795: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x65b797u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x65b797: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0065b798:;
  // 0x65b798: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x65b79b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x65b79c: mov ebx, 0x80
  ebx=(uint32_t)(0x80u);
  // 0x65b7a1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x65b7a2: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x65b7a4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x65b7a5: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x65b7a7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x65b7a7: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x65b7aa: mov dword ptr [edi + 0x18], eax
  W32((uint32_t)(edi+0x18u),eax);
L_0065b7ad:;
  // 0x65b7ad: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x65b7b0: push 0x1000
  { uint32_t v=0x1000u; esp-=4; W32(esp,v); }
  // 0x65b7b5: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x65b7b7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x65b7b8: call dword ptr [eax + 4]
  { uint32_t t=R32((uint32_t)(eax+0x4u)); esp-=4; W32(esp,0x65b7bbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x65b7bb: mov ecx, dword ptr [edi + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x18u)));
  // 0x65b7be: mov dword ptr [ecx + ebp], eax
  W32((uint32_t)(ecx+ebp),eax);
  // 0x65b7c1: add ebp, 4
  { uint32_t a=ebp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x65b7c4: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x65b7c7: cmp ebp, ebx
  { uint32_t a=ebp, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65b7c9: jl 0x65b7ad
  if (((int32_t)fa<(int32_t)fb)) goto L_0065b7ad;
  // 0x65b7cb: mov byte ptr [edi + 0x1c], 1
  W8((uint32_t)(edi+0x1cu),0x1u);
  // 0x65b7cf: cmp byte ptr [esi + 0x5a], 0
  { uint32_t a=R8((uint32_t)(esi+0x5au)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65b7d3: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x65b7d4: je 0x65b828
  if ((fa==fb)) goto L_0065b828;
  // 0x65b7d6: mov ebp, dword ptr [esi + 0x54]
  ebp=(uint32_t)(R32((uint32_t)(esi+0x54u)));
  // 0x65b7d9: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x65b7db: pop eax
  { uint32_t v=R32(esp); esp+=4; eax=(uint32_t)(v); }
  // 0x65b7dc: cmp ebp, eax
  { uint32_t a=ebp, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65b7de: jge 0x65b7f4
  if (((int32_t)fa>=(int32_t)fb)) goto L_0065b7f4;
  // 0x65b7e0: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x65b7e2: mov dword ptr [ecx + 0x14], 0x37
  W32((uint32_t)(ecx+0x14u),0x37u);
  // 0x65b7e9: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x65b7eb: mov dword ptr [ecx + 0x18], eax
  W32((uint32_t)(ecx+0x18u),eax);
  // 0x65b7ee: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x65b7f0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x65b7f1: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x65b7f3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x65b7f3: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0065b7f4:;
  // 0x65b7f4: mov eax, 0x100
  eax=(uint32_t)(0x100u);
  // 0x65b7f9: cmp ebp, eax
  { uint32_t a=ebp, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65b7fb: jle 0x65b811
  if (((int32_t)fa<=(int32_t)fb)) goto L_0065b811;
  // 0x65b7fd: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x65b7ff: mov dword ptr [ecx + 0x14], 0x38
  W32((uint32_t)(ecx+0x14u),0x38u);
  // 0x65b806: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x65b808: mov dword ptr [ecx + 0x18], eax
  W32((uint32_t)(ecx+0x18u),eax);
  // 0x65b80b: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x65b80d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x65b80e: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x65b810u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x65b810: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0065b811:;
  // 0x65b811: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x65b814: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x65b816: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x65b817: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x65b819: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x65b81a: call dword ptr [eax + 8]
  { uint32_t t=R32((uint32_t)(eax+0x8u)); esp-=4; W32(esp,0x65b81du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x65b81d: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x65b820: mov dword ptr [edi + 0x10], eax
  W32((uint32_t)(edi+0x10u),eax);
  // 0x65b823: mov dword ptr [edi + 0x14], ebp
  W32((uint32_t)(edi+0x14u),ebp);
  // 0x65b826: jmp 0x65b82c
  goto L_0065b82c;
L_0065b828:;
  // 0x65b828: and dword ptr [edi + 0x10], 0
  { uint32_t r=R32((uint32_t)(edi+0x10u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(edi+0x10u),r); }
L_0065b82c:;
  // 0x65b82c: cmp dword ptr [esi + 0x4c], 0
  { uint32_t a=R32((uint32_t)(esi+0x4cu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65b830: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x65b832: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x65b833: je 0x65b838
  if ((fa==fb)) goto L_0065b838;
  // 0x65b835: mov dword ptr [esi + 0x4c], ecx
  W32((uint32_t)(esi+0x4cu),ecx);
L_0065b838:;
  // 0x65b838: cmp dword ptr [esi + 0x4c], ecx
  { uint32_t a=R32((uint32_t)(esi+0x4cu)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65b83b: jne 0x65b861
  if ((fa!=fb)) goto L_0065b861;
  // 0x65b83d: mov eax, dword ptr [esi + 0x5c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x5cu)));
  // 0x65b840: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x65b843: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65b845: lea eax, [eax + eax*2]
  eax=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x65b848: shl eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x65b84a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x65b84b: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x65b84d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x65b84e: call dword ptr [edx + 4]
  { uint32_t t=R32((uint32_t)(edx+0x4u)); esp-=4; W32(esp,0x65b851u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x65b851: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x65b854: mov dword ptr [edi + 0x20], eax
  W32((uint32_t)(edi+0x20u),eax);
  // 0x65b857: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x65b858: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x65b85a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x65b85b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x65b85c: jmp 0x65b58e
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0065b58e(c); return;
L_0065b861:;
  // 0x65b861: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x65b862: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x65b863: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x65b864: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0065b865(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x65b865: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x65b866: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x65b868: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x65b86b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x65b86c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x65b86d: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x65b870: mov edx, dword ptr [esi + 0x54]
  edx=(uint32_t)(R32((uint32_t)(esi+0x54u)));
  // 0x65b873: mov ebx, dword ptr [esi + 0x64]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x64u)));
  // 0x65b876: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x65b877: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x65b879: mov dword ptr [ebp - 0x10], edx
  W32((uint32_t)(ebp+0xfffffff0u),edx);
  // 0x65b87c: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_0065b87d:;
  // 0x65b87d: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x65b87e: cmp ebx, 1
  { uint32_t a=ebx, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65b881: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x65b883: jle 0x65b88e
  if (((int32_t)fa<=(int32_t)fb)) goto L_0065b88e;
  // 0x65b885: lea ecx, [ebx - 1]
  ecx=(uint32_t)((uint32_t)(ebx+0xffffffffu));
L_0065b888:;
  // 0x65b888: imul eax, edi
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)edi; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x65b88b: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x65b88c: jne 0x65b888
  if (!zf) goto L_0065b888;
L_0065b88e:;
  // 0x65b88e: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65b890: jle 0x65b87d
  if (((int32_t)fa<=(int32_t)fb)) goto L_0065b87d;
  // 0x65b892: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x65b893: cmp edi, 2
  { uint32_t a=edi, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65b896: mov dword ptr [ebp - 8], edi
  W32((uint32_t)(ebp+0xfffffff8u),edi);
  // 0x65b899: jge 0x65b8af
  if (((int32_t)fa>=(int32_t)fb)) goto L_0065b8af;
  // 0x65b89b: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x65b89d: mov dword ptr [ecx + 0x14], 0x37
  W32((uint32_t)(ecx+0x14u),0x37u);
  // 0x65b8a4: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x65b8a6: mov dword ptr [ecx + 0x18], eax
  W32((uint32_t)(ecx+0x18u),eax);
  // 0x65b8a9: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x65b8ab: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x65b8ac: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x65b8aeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x65b8ae: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0065b8af:;
  // 0x65b8af: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x65b8b1: mov dword ptr [ebp - 0xc], 1
  W32((uint32_t)(ebp+0xfffffff4u),0x1u);
  // 0x65b8b8: jle 0x65b8d7
  if (((fr==0||((fr>>31)&1u)))) goto L_0065b8d7;
  // 0x65b8ba: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x65b8bc: mov edi, dword ptr [ebp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x65b8bf: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x65b8c1: mov edx, ebx
  edx=(uint32_t)(ebx);
  // 0x65b8c3: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
L_0065b8c5:;
  // 0x65b8c5: mov eax, dword ptr [ebp - 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x65b8c8: imul eax, dword ptr [ebp - 8]
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)R32((uint32_t)(ebp+0xfffffff8u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x65b8cc: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x65b8cd: mov dword ptr [ebp - 0xc], eax
  W32((uint32_t)(ebp+0xfffffff4u),eax);
  // 0x65b8d0: jne 0x65b8c5
  if (!zf) goto L_0065b8c5;
  // 0x65b8d2: jmp 0x65b8d7
  goto L_0065b8d7;
L_0065b8d4:;
  // 0x65b8d4: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
L_0065b8d7:;
  // 0x65b8d7: and byte ptr [ebp - 1], 0
  { uint32_t r=R8((uint32_t)(ebp+0xffffffffu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0xffffffffu),r); }
  // 0x65b8db: and dword ptr [ebp - 8], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffff8u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x65b8df: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x65b8e1: jle 0x65b928
  if (((fr==0||((fr>>31)&1u)))) goto L_0065b928;
  // 0x65b8e3: jmp 0x65b8e8
  goto L_0065b8e8;
L_0065b8e5:;
  // 0x65b8e5: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
L_0065b8e8:;
  // 0x65b8e8: cmp dword ptr [esi + 0x28], 2
  { uint32_t a=R32((uint32_t)(esi+0x28u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65b8ec: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x65b8ef: jne 0x65b8f8
  if ((fa!=fb)) goto L_0065b8f8;
  // 0x65b8f1: mov eax, dword ptr [eax*4 + 0x6a1ed0]
  eax=(uint32_t)(R32((uint32_t)(eax*4u+0x6a1ed0u)));
L_0065b8f8:;
  // 0x65b8f8: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x65b8fb: lea ecx, [ecx + eax*4]
  ecx=(uint32_t)((uint32_t)(ecx+eax*4u));
  // 0x65b8fe: mov eax, dword ptr [ebp - 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x65b901: mov esi, dword ptr [ecx]
  esi=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x65b903: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x65b904: idiv esi
  { int32_t d=(int32_t)esi; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x65b904u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x65b906: lea edi, [esi + 1]
  edi=(uint32_t)((uint32_t)(esi+0x1u));
  // 0x65b909: imul eax, edi
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)edi; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x65b90c: cmp eax, dword ptr [ebp - 0x10]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xfffffff0u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65b90f: jg 0x65b922
  if (((int32_t)fa>(int32_t)fb)) goto L_0065b922;
  // 0x65b911: inc dword ptr [ebp - 8]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffff8u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x65b914: cmp dword ptr [ebp - 8], ebx
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65b917: mov dword ptr [ecx], edi
  W32((uint32_t)(ecx),edi);
  // 0x65b919: mov dword ptr [ebp - 0xc], eax
  W32((uint32_t)(ebp+0xfffffff4u),eax);
  // 0x65b91c: mov byte ptr [ebp - 1], 1
  W8((uint32_t)(ebp+0xffffffffu),0x1u);
  // 0x65b920: jl 0x65b8e5
  if (((int32_t)fa<(int32_t)fb)) goto L_0065b8e5;
L_0065b922:;
  // 0x65b922: cmp byte ptr [ebp - 1], 0
  { uint32_t a=R8((uint32_t)(ebp+0xffffffffu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65b926: jne 0x65b8d4
  if ((fa!=fb)) goto L_0065b8d4;
L_0065b928:;
  // 0x65b928: mov eax, dword ptr [ebp - 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x65b92b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x65b92c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x65b92d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x65b92e: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x65b92f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0065b95c(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x65b95c: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x65b95d: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x65b95f: sub esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x65b962: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x65b963: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x65b964: mov edi, dword ptr [esi + 0x1a4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x1a4u)));
  // 0x65b96a: mov dword ptr [ebp - 0x28], edi
  W32((uint32_t)(ebp+0xffffffd8u),edi);
  // 0x65b96d: add edi, 0x20
  { uint32_t a=edi, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x65b970: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x65b971: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x65b972: call 0x65b865
  esp-=4; W32(esp,0x65b977u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0065b865(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x65b977: cmp dword ptr [esi + 0x64], 3
  { uint32_t a=R32((uint32_t)(esi+0x64u)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65b97b: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x65b97c: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x65b97d: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x65b97f: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x65b981: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x65b983: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x65b984: jne 0x65b9aa
  if ((fa!=fb)) goto L_0065b9aa;
  // 0x65b986: add eax, 0x18
  { uint32_t a=eax, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65b989: mov dword ptr [eax], ebx
  W32((uint32_t)(eax),ebx);
  // 0x65b98b: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x65b98d: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x65b990: mov ecx, dword ptr [ebp - 0x28]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffd8u)));
  // 0x65b993: mov edx, dword ptr [ecx + 0x24]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x24u)));
  // 0x65b996: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x65b999: mov ecx, dword ptr [ecx + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x28u)));
  // 0x65b99c: mov dword ptr [eax + 0xc], ecx
  W32((uint32_t)(eax+0xcu),ecx);
  // 0x65b99f: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x65b9a1: mov dword ptr [eax + 0x14], 0x5d
  W32((uint32_t)(eax+0x14u),0x5du);
  // 0x65b9a8: jmp 0x65b9b6
  goto L_0065b9b6;
L_0065b9aa:;
  // 0x65b9aa: mov dword ptr [eax + 0x14], 0x5e
  W32((uint32_t)(eax+0x14u),0x5eu);
  // 0x65b9b1: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x65b9b3: mov dword ptr [eax + 0x18], ebx
  W32((uint32_t)(eax+0x18u),ebx);
L_0065b9b6:;
  // 0x65b9b6: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x65b9b8: call dword ptr [eax + 4]
  { uint32_t t=R32((uint32_t)(eax+0x4u)); esp-=4; W32(esp,0x65b9bbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x65b9bb: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x65b9be: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x65b9bf: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x65b9c0: push dword ptr [esi + 0x64]
  { uint32_t v=R32((uint32_t)(esi+0x64u)); esp-=4; W32(esp,v); }
  // 0x65b9c3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x65b9c4: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x65b9c6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x65b9c7: call dword ptr [eax + 8]
  { uint32_t t=R32((uint32_t)(eax+0x8u)); esp-=4; W32(esp,0x65b9cau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x65b9ca: and dword ptr [ebp - 0x20], 0
  { uint32_t r=R32((uint32_t)(ebp+0xffffffe0u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffe0u),r); }
  // 0x65b9ce: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x65b9d1: cmp dword ptr [esi + 0x64], 0
  { uint32_t a=R32((uint32_t)(esi+0x64u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65b9d5: mov dword ptr [ebp - 0x34], eax
  W32((uint32_t)(ebp+0xffffffccu),eax);
  // 0x65b9d8: mov dword ptr [ebp - 0x14], ebx
  W32((uint32_t)(ebp+0xffffffecu),ebx);
  // 0x65b9db: jle 0x65ba7c
  if (((int32_t)fa<=(int32_t)fb)) goto L_0065ba7c;
  // 0x65b9e1: mov dword ptr [ebp - 0x1c], eax
  W32((uint32_t)(ebp+0xffffffe4u),eax);
  // 0x65b9e4: mov dword ptr [ebp - 0x18], edi
  W32((uint32_t)(ebp+0xffffffe8u),edi);
L_0065b9e7:;
  // 0x65b9e7: mov eax, dword ptr [ebp - 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x65b9ea: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x65b9ec: mov eax, dword ptr [ebp - 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x65b9ef: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x65b9f0: idiv ecx
  { int32_t d=(int32_t)ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x65b9f0u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x65b9f2: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x65b9f4: cmp ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65b9f6: mov dword ptr [ebp - 8], eax
  W32((uint32_t)(ebp+0xfffffff8u),eax);
  // 0x65b9f9: jle 0x65ba5c
  if (((int32_t)fa<=(int32_t)fb)) goto L_0065ba5c;
  // 0x65b9fb: lea eax, [ecx - 1]
  eax=(uint32_t)((uint32_t)(ecx+0xffffffffu));
  // 0x65b9fe: mov dword ptr [ebp - 0x2c], eax
  W32((uint32_t)(ebp+0xffffffd4u),eax);
  // 0x65ba01: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x65ba02: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65ba04: mov dword ptr [ebp - 0xc], eax
  W32((uint32_t)(ebp+0xfffffff4u),eax);
  // 0x65ba07: sar dword ptr [ebp - 0xc], 1
  { uint32_t n=0x1u, a=R32((uint32_t)(ebp+0xfffffff4u)), r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff4u),r); } }
  // 0x65ba0a: mov dword ptr [ebp - 0x10], edi
  W32((uint32_t)(ebp+0xfffffff0u),edi);
  // 0x65ba0d: mov dword ptr [ebp - 0x24], ecx
  W32((uint32_t)(ebp+0xffffffdcu),ecx);
L_0065ba10:;
  // 0x65ba10: mov eax, dword ptr [ebp - 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x65ba13: add eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65ba15: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x65ba16: idiv dword ptr [ebp - 0x2c]
  { int32_t d=(int32_t)R32((uint32_t)(ebp+0xffffffd4u)); if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x65ba16u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x65ba19: mov edx, dword ptr [ebp - 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x65ba1c: mov dword ptr [ebp - 0x30], eax
  W32((uint32_t)(ebp+0xffffffd0u),eax);
  // 0x65ba1f: jmp 0x65ba47
  goto L_0065ba47;
L_0065ba21:;
  // 0x65ba21: and dword ptr [ebp - 4], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x65ba25: cmp dword ptr [ebp - 8], 0
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65ba29: jle 0x65ba44
  if (((int32_t)fa<=(int32_t)fb)) goto L_0065ba44;
L_0065ba2b:;
  // 0x65ba2b: mov eax, dword ptr [ebp - 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x65ba2e: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x65ba30: add eax, dword ptr [ebp - 4]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xfffffffcu)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65ba33: mov cl, byte ptr [ebp - 0x30]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0xffffffd0u)))&0xffu);
  // 0x65ba36: inc dword ptr [ebp - 4]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffffcu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x65ba39: mov byte ptr [eax + edx], cl
  W8((uint32_t)(eax+edx),(ecx&0xffu));
  // 0x65ba3c: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x65ba3f: cmp eax, dword ptr [ebp - 8]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xfffffff8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65ba42: jl 0x65ba2b
  if (((int32_t)fa<(int32_t)fb)) goto L_0065ba2b;
L_0065ba44:;
  // 0x65ba44: add edx, dword ptr [ebp - 0x14]
  { uint32_t a=edx, b=R32((uint32_t)(ebp+0xffffffecu)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
L_0065ba47:;
  // 0x65ba47: cmp edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65ba49: jl 0x65ba21
  if (((int32_t)fa<(int32_t)fb)) goto L_0065ba21;
  // 0x65ba4b: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x65ba4e: add dword ptr [ebp - 0x10], eax
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff0u)), b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffff0u),r); }
  // 0x65ba51: add edi, 0xff
  { uint32_t a=edi, b=0xffu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x65ba57: dec dword ptr [ebp - 0x24]
  { uint32_t a=R32((uint32_t)(ebp+0xffffffdcu)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffdcu),r); }
  // 0x65ba5a: jne 0x65ba10
  if (!zf) goto L_0065ba10;
L_0065ba5c:;
  // 0x65ba5c: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x65ba5f: inc dword ptr [ebp - 0x20]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffe0u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffe0u),r); }
  // 0x65ba62: add dword ptr [ebp - 0x18], 4
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe8u)), b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xffffffe8u),r); }
  // 0x65ba66: add dword ptr [ebp - 0x1c], 4
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe4u)), b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xffffffe4u),r); }
  // 0x65ba6a: mov dword ptr [ebp - 0x14], eax
  W32((uint32_t)(ebp+0xffffffecu),eax);
  // 0x65ba6d: mov eax, dword ptr [ebp - 0x20]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe0u)));
  // 0x65ba70: cmp eax, dword ptr [esi + 0x64]
  { uint32_t a=eax, b=R32((uint32_t)(esi+0x64u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65ba73: jl 0x65b9e7
  if (((int32_t)fa<(int32_t)fb)) goto L_0065b9e7;
  // 0x65ba79: mov eax, dword ptr [ebp - 0x34]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffccu)));
L_0065ba7c:;
  // 0x65ba7c: mov ecx, dword ptr [ebp - 0x28]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffd8u)));
  // 0x65ba7f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x65ba80: mov dword ptr [ecx + 0x14], ebx
  W32((uint32_t)(ecx+0x14u),ebx);
  // 0x65ba83: mov dword ptr [ecx + 0x10], eax
  W32((uint32_t)(ecx+0x10u),eax);
  // 0x65ba86: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x65ba87: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x65ba88: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0065ba89(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x65ba89: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x65ba8a: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x65ba8c: sub esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x65ba8f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x65ba90: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x65ba91: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x65ba92: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x65ba95: cmp dword ptr [edi + 0x4c], 1
  { uint32_t a=R32((uint32_t)(edi+0x4cu)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65ba99: mov esi, dword ptr [edi + 0x1a4]
  esi=(uint32_t)(R32((uint32_t)(edi+0x1a4u)));
  // 0x65ba9f: jne 0x65baae
  if ((fa!=fb)) goto L_0065baae;
  // 0x65baa1: mov dword ptr [ebp - 0xc], 0x1fe
  W32((uint32_t)(ebp+0xfffffff4u),0x1feu);
  // 0x65baa8: mov byte ptr [esi + 0x1c], 1
  W8((uint32_t)(esi+0x1cu),0x1u);
  // 0x65baac: jmp 0x65bab6
  goto L_0065bab6;
L_0065baae:;
  // 0x65baae: and dword ptr [ebp - 0xc], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffff4u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff4u),r); }
  // 0x65bab2: and byte ptr [esi + 0x1c], 0
  { uint32_t r=R8((uint32_t)(esi+0x1cu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(esi+0x1cu),r); }
L_0065bab6:;
  // 0x65bab6: push dword ptr [edi + 0x64]
  { uint32_t v=R32((uint32_t)(edi+0x64u)); esp-=4; W32(esp,v); }
  // 0x65bab9: mov ecx, dword ptr [ebp - 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x65babc: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x65babf: add ecx, 0x100
  { uint32_t a=ecx, b=0x100u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x65bac5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x65bac6: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x65bac8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x65bac9: call dword ptr [eax + 8]
  { uint32_t t=R32((uint32_t)(eax+0x8u)); esp-=4; W32(esp,0x65baccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x65bacc: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x65bace: mov dword ptr [esi + 0x18], eax
  W32((uint32_t)(esi+0x18u),eax);
  // 0x65bad1: mov eax, dword ptr [esi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x65bad4: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x65bad7: cmp dword ptr [edi + 0x64], ebx
  { uint32_t a=R32((uint32_t)(edi+0x64u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65bada: mov dword ptr [ebp - 0x18], ebx
  W32((uint32_t)(ebp+0xffffffe8u),ebx);
  // 0x65badd: jle 0x65bbaf
  if (((int32_t)fa<=(int32_t)fb)) goto L_0065bbaf;
  // 0x65bae3: lea ecx, [esi + 0x20]
  ecx=(uint32_t)((uint32_t)(esi+0x20u));
  // 0x65bae6: mov dword ptr [ebp - 0x10], ecx
  W32((uint32_t)(ebp+0xfffffff0u),ecx);
  // 0x65bae9: jmp 0x65baee
  goto L_0065baee;
L_0065baeb:;
  // 0x65baeb: mov eax, dword ptr [ebp - 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
L_0065baee:;
  // 0x65baee: mov ecx, dword ptr [ebp - 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x65baf1: mov ecx, dword ptr [ecx]
  ecx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x65baf3: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x65baf4: idiv ecx
  { int32_t d=(int32_t)ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x65baf4u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x65baf6: cmp dword ptr [ebp - 0xc], 0
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff4u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65bafa: mov dword ptr [ebp - 0x14], eax
  W32((uint32_t)(ebp+0xffffffecu),eax);
  // 0x65bafd: je 0x65bb0b
  if ((fa==fb)) goto L_0065bb0b;
  // 0x65baff: mov eax, dword ptr [esi + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x65bb02: lea eax, [eax + ebx*4]
  eax=(uint32_t)((uint32_t)(eax+ebx*4u));
  // 0x65bb05: add dword ptr [eax], 0xff
  { uint32_t a=R32((uint32_t)(eax)), b=0xffu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(eax),r); }
L_0065bb0b:;
  // 0x65bb0b: mov eax, dword ptr [esi + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x65bb0e: mov edi, dword ptr [eax + ebx*4]
  edi=(uint32_t)(R32((uint32_t)(eax+ebx*4u)));
  // 0x65bb11: lea eax, [ecx + 0xfe]
  eax=(uint32_t)((uint32_t)(ecx+0xfeu));
  // 0x65bb17: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x65bb18: lea ebx, [ecx + ecx - 2]
  ebx=(uint32_t)((uint32_t)(ecx+ecx+0xfffffffeu));
  // 0x65bb1c: idiv ebx
  { int32_t d=(int32_t)ebx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x65bb1cu); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x65bb1e: and dword ptr [ebp - 8], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffff8u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x65bb22: and dword ptr [ebp - 4], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x65bb26: mov edx, eax
  edx=(uint32_t)(eax);
L_0065bb28:;
  // 0x65bb28: cmp dword ptr [ebp - 4], edx
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65bb2b: jle 0x65bb5b
  if (((int32_t)fa<=(int32_t)fb)) goto L_0065bb5b;
  // 0x65bb2d: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x65bb30: lea ebx, [ecx + ecx - 2]
  ebx=(uint32_t)((uint32_t)(ecx+ecx+0xfffffffeu));
  // 0x65bb34: imul eax, eax, 0x1fe
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x1feu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x65bb3a: jmp 0x65bb3f
  goto L_0065bb3f;
L_0065bb3c:;
  // 0x65bb3c: mov eax, dword ptr [ebp - 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
L_0065bb3f:;
  // 0x65bb3f: add eax, 0x1fe
  { uint32_t a=eax, b=0x1feu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65bb44: mov dword ptr [ebp - 0x1c], eax
  W32((uint32_t)(ebp+0xffffffe4u),eax);
  // 0x65bb47: lea eax, [eax + ecx + 0xfe]
  eax=(uint32_t)((uint32_t)(eax+ecx+0xfeu));
  // 0x65bb4e: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x65bb4f: idiv ebx
  { int32_t d=(int32_t)ebx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x65bb4fu); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x65bb51: inc dword ptr [ebp - 8]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffff8u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x65bb54: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x65bb56: cmp dword ptr [ebp - 4], edx
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65bb59: jg 0x65bb3c
  if (((int32_t)fa>(int32_t)fb)) goto L_0065bb3c;
L_0065bb5b:;
  // 0x65bb5b: mov al, byte ptr [ebp - 8]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0xfffffff8u)))&0xffu);
  // 0x65bb5e: imul byte ptr [ebp - 0x14]
  { int32_t p=(int32_t)(int8_t)eax*(int8_t)R8((uint32_t)(ebp+0xffffffecu)); eax=(eax&0xffff0000u)|((uint32_t)(p)&0xffffu); cf=of=(p!=(int8_t)p); }
  // 0x65bb61: mov ebx, dword ptr [ebp - 4]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x65bb64: inc dword ptr [ebp - 4]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffffcu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x65bb67: cmp dword ptr [ebp - 4], 0xff
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=0xffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65bb6e: mov byte ptr [ebx + edi], al
  W8((uint32_t)(ebx+edi),(eax&0xffu));
  // 0x65bb71: jle 0x65bb28
  if (((int32_t)fa<=(int32_t)fb)) goto L_0065bb28;
  // 0x65bb73: cmp dword ptr [ebp - 0xc], 0
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff4u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65bb77: je 0x65bb98
  if ((fa==fb)) goto L_0065bb98;
  // 0x65bb79: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x65bb7b: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x65bb7c: lea eax, [edi + 0xff]
  eax=(uint32_t)((uint32_t)(edi+0xffu));
  // 0x65bb82: lea ecx, [edi - 1]
  ecx=(uint32_t)((uint32_t)(edi+0xffffffffu));
L_0065bb85:;
  // 0x65bb85: mov bl, byte ptr [edi]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi)))&0xffu);
  // 0x65bb87: mov byte ptr [ecx], bl
  W8((uint32_t)(ecx),(ebx&0xffu));
  // 0x65bb89: mov bl, byte ptr [eax]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x65bb8b: mov byte ptr [eax + edx], bl
  W8((uint32_t)(eax+edx),(ebx&0xffu));
  // 0x65bb8e: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x65bb8f: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x65bb90: cmp edx, 0xff
  { uint32_t a=edx, b=0xffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65bb96: jle 0x65bb85
  if (((int32_t)fa<=(int32_t)fb)) goto L_0065bb85;
L_0065bb98:;
  // 0x65bb98: mov ebx, dword ptr [ebp - 0x18]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x65bb9b: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x65bb9e: add dword ptr [ebp - 0x10], 4
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff0u)), b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffff0u),r); }
  // 0x65bba2: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x65bba3: cmp ebx, dword ptr [eax + 0x64]
  { uint32_t a=ebx, b=R32((uint32_t)(eax+0x64u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65bba6: mov dword ptr [ebp - 0x18], ebx
  W32((uint32_t)(ebp+0xffffffe8u),ebx);
  // 0x65bba9: jl 0x65baeb
  if (((int32_t)fa<(int32_t)fb)) goto L_0065baeb;
L_0065bbaf:;
  // 0x65bbaf: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x65bbb0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x65bbb1: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x65bbb2: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x65bbb3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0065bbb4(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x65bbb4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x65bbb5: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x65bbb7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x65bbb8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x65bbb9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x65bbba: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x65bbbb: push 0x400
  { uint32_t v=0x400u; esp-=4; W32(esp,v); }
  // 0x65bbc0: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x65bbc2: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x65bbc5: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x65bbc7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x65bbc8: call dword ptr [ecx]
  { uint32_t t=R32((uint32_t)(ecx)); esp-=4; W32(esp,0x65bbcau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x65bbca: shl esi, 9
  { uint32_t n=0x9u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x65bbcd: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x65bbd0: sub esi, 0x200
  { uint32_t a=esi, b=0x200u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x65bbd6: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x65bbd8: mov ebx, esi
  ebx=(uint32_t)(esi);
  // 0x65bbda: mov dword ptr [ebp - 4], edi
  W32((uint32_t)(ebp+0xfffffffcu),edi);
  // 0x65bbdd: mov esi, 0x6a1dd0
  esi=(uint32_t)(0x6a1dd0u);
L_0065bbe2:;
  // 0x65bbe2: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_0065bbe4:;
  // 0x65bbe4: movzx edx, byte ptr [esi + ecx]
  edx=(uint32_t)(R8((uint32_t)(esi+ecx)));
  // 0x65bbe8: imul edx, edx, 0x1fe
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)0x1feu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x65bbee: mov eax, 0xfe01
  eax=(uint32_t)(0xfe01u);
  // 0x65bbf3: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65bbf5: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x65bbf6: idiv ebx
  { int32_t d=(int32_t)ebx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x65bbf6u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x65bbf8: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x65bbf9: mov dword ptr [edi], eax
  W32((uint32_t)(edi),eax);
  // 0x65bbfb: add edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x65bbfe: cmp ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65bc01: jl 0x65bbe4
  if (((int32_t)fa<(int32_t)fb)) goto L_0065bbe4;
  // 0x65bc03: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x65bc06: cmp esi, 0x6a1ed0
  { uint32_t a=esi, b=0x6a1ed0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65bc0c: jl 0x65bbe2
  if (((int32_t)fa<(int32_t)fb)) goto L_0065bbe2;
  // 0x65bc0e: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x65bc11: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x65bc12: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x65bc13: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x65bc14: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x65bc15: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0065bc16(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x65bc16: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x65bc17: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x65bc19: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x65bc1c: mov edx, dword ptr [edi + 0x1a4]
  edx=(uint32_t)(R32((uint32_t)(edi+0x1a4u)));
  // 0x65bc22: and dword ptr [ebp - 4], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x65bc26: cmp dword ptr [edi + 0x64], 0
  { uint32_t a=R32((uint32_t)(edi+0x64u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65bc2a: mov dword ptr [ebp - 0x14], edx
  W32((uint32_t)(ebp+0xffffffecu),edx);
  // 0x65bc2d: jle 0x65bcd9
  if (((int32_t)fa<=(int32_t)fb)) goto L_0065bcd9;
  // 0x65bc33: lea ecx, [edx + 0x34]
  ecx=(uint32_t)((uint32_t)(edx+0x34u));
  // 0x65bc36: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x65bc37: mov dword ptr [ebp - 0xc], ecx
  W32((uint32_t)(ebp+0xfffffff4u),ecx);
  // 0x65bc3a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
L_0065bc3b:;
  // 0x65bc3b: mov esi, dword ptr [ecx - 0x14]
  esi=(uint32_t)(R32((uint32_t)(ecx+0xffffffecu)));
  // 0x65bc3e: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65bc40: cmp dword ptr [ebp - 4], eax
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65bc43: jle 0x65bc5f
  if (((int32_t)fa<=(int32_t)fb)) goto L_0065bc5f;
  // 0x65bc45: lea ebx, [edx + 0x20]
  ebx=(uint32_t)((uint32_t)(edx+0x20u));
L_0065bc48:;
  // 0x65bc48: cmp esi, dword ptr [ebx]
  { uint32_t a=esi, b=R32((uint32_t)(ebx)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65bc4a: je 0x65bc57
  if ((fa==fb)) goto L_0065bc57;
  // 0x65bc4c: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65bc4d: add ebx, 4
  { uint32_t a=ebx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x65bc50: cmp eax, dword ptr [ebp - 4]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xfffffffcu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65bc53: jl 0x65bc48
  if (((int32_t)fa<(int32_t)fb)) goto L_0065bc48;
  // 0x65bc55: jmp 0x65bc5f
  goto L_0065bc5f;
L_0065bc57:;
  // 0x65bc57: mov eax, dword ptr [edx + eax*4 + 0x34]
  eax=(uint32_t)(R32((uint32_t)(edx+eax*4u+0x34u)));
  // 0x65bc5b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x65bc5d: jne 0x65bcc0
  if ((fr!=0)) goto L_0065bcc0;
L_0065bc5f:;
  // 0x65bc5f: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x65bc62: push 0x400
  { uint32_t v=0x400u; esp-=4; W32(esp,v); }
  // 0x65bc67: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x65bc69: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x65bc6a: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x65bc6cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x65bc6c: shl esi, 9
  { uint32_t n=0x9u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x65bc6f: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x65bc72: sub esi, 0x200
  { uint32_t a=esi, b=0x200u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x65bc78: mov dword ptr [ebp - 0x10], eax
  W32((uint32_t)(ebp+0xfffffff0u),eax);
  // 0x65bc7b: mov ebx, esi
  ebx=(uint32_t)(esi);
  // 0x65bc7d: mov dword ptr [ebp - 8], 0x6a1dd0
  W32((uint32_t)(ebp+0xfffffff8u),0x6a1dd0u);
  // 0x65bc84: mov ecx, eax
  ecx=(uint32_t)(eax);
L_0065bc86:;
  // 0x65bc86: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_0065bc88:;
  // 0x65bc88: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x65bc8b: movzx edx, byte ptr [eax + esi]
  edx=(uint32_t)(R8((uint32_t)(eax+esi)));
  // 0x65bc8f: imul edx, edx, 0x1fe
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)0x1feu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x65bc95: mov eax, 0xfe01
  eax=(uint32_t)(0xfe01u);
  // 0x65bc9a: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65bc9c: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x65bc9d: idiv ebx
  { int32_t d=(int32_t)ebx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x65bc9du); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x65bc9f: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x65bca0: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x65bca2: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x65bca5: cmp esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65bca8: jl 0x65bc88
  if (((int32_t)fa<(int32_t)fb)) goto L_0065bc88;
  // 0x65bcaa: add dword ptr [ebp - 8], 0x10
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)), b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x65bcae: cmp dword ptr [ebp - 8], 0x6a1ed0
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)), b=0x6a1ed0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65bcb5: jl 0x65bc86
  if (((int32_t)fa<(int32_t)fb)) goto L_0065bc86;
  // 0x65bcb7: mov eax, dword ptr [ebp - 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x65bcba: mov edx, dword ptr [ebp - 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x65bcbd: mov ecx, dword ptr [ebp - 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
L_0065bcc0:;
  // 0x65bcc0: inc dword ptr [ebp - 4]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffffcu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x65bcc3: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x65bcc5: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x65bcc8: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x65bccb: cmp eax, dword ptr [edi + 0x64]
  { uint32_t a=eax, b=R32((uint32_t)(edi+0x64u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65bcce: mov dword ptr [ebp - 0xc], ecx
  W32((uint32_t)(ebp+0xfffffff4u),ecx);
  // 0x65bcd1: jl 0x65bc3b
  if (((int32_t)fa<(int32_t)fb)) goto L_0065bc3b;
  // 0x65bcd7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x65bcd8: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_0065bcd9:;
  // 0x65bcd9: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x65bcda: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0065bcdb(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x65bcdb: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x65bcdc: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x65bcde: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x65bce1: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x65bce4: mov ecx, dword ptr [eax + 0x1a4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x1a4u)));
  // 0x65bcea: mov edx, dword ptr [ebp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x65bced: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x65bcef: mov ecx, dword ptr [ecx + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x18u)));
  // 0x65bcf2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x65bcf3: mov esi, dword ptr [eax + 0x5c]
  esi=(uint32_t)(R32((uint32_t)(eax+0x5cu)));
  // 0x65bcf6: mov eax, dword ptr [eax + 0x64]
  eax=(uint32_t)(R32((uint32_t)(eax+0x64u)));
  // 0x65bcf9: mov dword ptr [ebp - 0xc], ecx
  W32((uint32_t)(ebp+0xfffffff4u),ecx);
  // 0x65bcfc: mov dword ptr [ebp - 0x14], esi
  W32((uint32_t)(ebp+0xffffffecu),esi);
  // 0x65bcff: mov dword ptr [ebp - 0x10], eax
  W32((uint32_t)(ebp+0xfffffff0u),eax);
  // 0x65bd02: jle 0x65bd60
  if (((fr==0||((fr>>31)&1u)))) goto L_0065bd60;
  // 0x65bd04: mov ecx, dword ptr [ebp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x65bd07: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x65bd08: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x65bd09: mov edi, dword ptr [ebp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x65bd0c: sub edi, ecx
  { uint32_t a=edi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x65bd0e: mov dword ptr [ebp - 8], edx
  W32((uint32_t)(ebp+0xfffffff8u),edx);
L_0065bd11:;
  // 0x65bd11: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x65bd13: mov ebx, dword ptr [ecx]
  ebx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x65bd15: mov edx, dword ptr [edi + ecx]
  edx=(uint32_t)(R32((uint32_t)(edi+ecx)));
  // 0x65bd18: mov dword ptr [ebp + 0x14], ebx
  W32((uint32_t)(ebp+0x14u),ebx);
  // 0x65bd1b: jbe 0x65bd56
  if ((fr==0)) goto L_0065bd56;
  // 0x65bd1d: mov dword ptr [ebp - 4], esi
  W32((uint32_t)(ebp+0xfffffffcu),esi);
L_0065bd20:;
  // 0x65bd20: and dword ptr [ebp + 8], 0
  { uint32_t r=R32((uint32_t)(ebp+0x8u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x8u),r); }
  // 0x65bd24: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x65bd26: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x65bd28: jle 0x65bd43
  if (((fr==0||((fr>>31)&1u)))) goto L_0065bd43;
L_0065bd2a:;
  // 0x65bd2a: movzx eax, byte ptr [edx]
  eax=(uint32_t)(R8((uint32_t)(edx)));
  // 0x65bd2d: mov ebx, dword ptr [ebp - 0xc]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x65bd30: mov ebx, dword ptr [ebx + esi*4]
  ebx=(uint32_t)(R32((uint32_t)(ebx+esi*4u)));
  // 0x65bd33: movzx eax, byte ptr [ebx + eax]
  eax=(uint32_t)(R8((uint32_t)(ebx+eax)));
  // 0x65bd37: add dword ptr [ebp + 8], eax
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x8u),r); }
  // 0x65bd3a: mov eax, dword ptr [ebp - 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x65bd3d: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x65bd3e: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x65bd3f: cmp esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65bd41: jl 0x65bd2a
  if (((int32_t)fa<(int32_t)fb)) goto L_0065bd2a;
L_0065bd43:;
  // 0x65bd43: mov esi, dword ptr [ebp + 0x14]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x65bd46: mov bl, byte ptr [ebp + 8]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0x8u)))&0xffu);
  // 0x65bd49: inc dword ptr [ebp + 0x14]
  { uint32_t r=(R32((uint32_t)(ebp+0x14u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x14u),r); }
  // 0x65bd4c: dec dword ptr [ebp - 4]
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x65bd4f: mov byte ptr [esi], bl
  W8((uint32_t)(esi),(ebx&0xffu));
  // 0x65bd51: jne 0x65bd20
  if (!zf) goto L_0065bd20;
  // 0x65bd53: mov esi, dword ptr [ebp - 0x14]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
L_0065bd56:;
  // 0x65bd56: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x65bd59: dec dword ptr [ebp - 8]
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x65bd5c: jne 0x65bd11
  if (!zf) goto L_0065bd11;
  // 0x65bd5e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x65bd5f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_0065bd60:;
  // 0x65bd60: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x65bd61: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x65bd62: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0065bd63(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x65bd63: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x65bd64: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x65bd66: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x65bd69: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x65bd6c: mov eax, dword ptr [ecx + 0x1a4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x1a4u)));
  // 0x65bd72: mov eax, dword ptr [eax + 0x18]
  eax=(uint32_t)(R32((uint32_t)(eax+0x18u)));
  // 0x65bd75: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x65bd77: mov dword ptr [ebp - 4], edx
  W32((uint32_t)(ebp+0xfffffffcu),edx);
  // 0x65bd7a: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x65bd7d: mov eax, dword ptr [eax + 8]
  eax=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x65bd80: mov dword ptr [ebp - 8], edx
  W32((uint32_t)(ebp+0xfffffff8u),edx);
  // 0x65bd83: mov edx, dword ptr [ecx + 0x5c]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x5cu)));
  // 0x65bd86: mov ecx, dword ptr [ebp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x65bd89: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x65bd8b: mov dword ptr [ebp - 0xc], eax
  W32((uint32_t)(ebp+0xfffffff4u),eax);
  // 0x65bd8e: mov dword ptr [ebp - 0x10], edx
  W32((uint32_t)(ebp+0xfffffff0u),edx);
  // 0x65bd91: jle 0x65bdee
  if (((fr==0||((fr>>31)&1u)))) goto L_0065bdee;
  // 0x65bd93: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x65bd96: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x65bd97: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x65bd98: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x65bd99: mov edi, dword ptr [ebp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x65bd9c: sub eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65bd9e: mov dword ptr [ebp - 0x14], eax
  W32((uint32_t)(ebp+0xffffffecu),eax);
  // 0x65bda1: mov dword ptr [ebp + 0x14], ecx
  W32((uint32_t)(ebp+0x14u),ecx);
L_0065bda4:;
  // 0x65bda4: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x65bda6: mov ecx, dword ptr [eax + edi]
  ecx=(uint32_t)(R32((uint32_t)(eax+edi)));
  // 0x65bda9: mov esi, dword ptr [edi]
  esi=(uint32_t)(R32((uint32_t)(edi)));
  // 0x65bdab: jbe 0x65bde3
  if ((fr==0)) goto L_0065bde3;
  // 0x65bdad: mov dword ptr [ebp + 8], edx
  W32((uint32_t)(ebp+0x8u),edx);
L_0065bdb0:;
  // 0x65bdb0: movzx eax, byte ptr [ecx]
  eax=(uint32_t)(R8((uint32_t)(ecx)));
  // 0x65bdb3: mov edx, dword ptr [ebp - 4]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x65bdb6: movzx edx, byte ptr [eax + edx]
  edx=(uint32_t)(R8((uint32_t)(eax+edx)));
  // 0x65bdba: mov ebx, dword ptr [ebp - 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x65bdbd: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x65bdbe: movzx eax, byte ptr [ecx]
  eax=(uint32_t)(R8((uint32_t)(ecx)));
  // 0x65bdc1: movzx eax, byte ptr [eax + ebx]
  eax=(uint32_t)(R8((uint32_t)(eax+ebx)));
  // 0x65bdc5: mov ebx, dword ptr [ebp - 0xc]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x65bdc8: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x65bdca: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x65bdcb: movzx eax, byte ptr [ecx]
  eax=(uint32_t)(R8((uint32_t)(ecx)));
  // 0x65bdce: movzx eax, byte ptr [eax + ebx]
  eax=(uint32_t)(R8((uint32_t)(eax+ebx)));
  // 0x65bdd2: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x65bdd4: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x65bdd5: mov byte ptr [esi], dl
  W8((uint32_t)(esi),(edx&0xffu));
  // 0x65bdd7: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x65bdd8: dec dword ptr [ebp + 8]
  { uint32_t a=R32((uint32_t)(ebp+0x8u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x8u),r); }
  // 0x65bddb: jne 0x65bdb0
  if (!zf) goto L_0065bdb0;
  // 0x65bddd: mov edx, dword ptr [ebp - 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x65bde0: mov eax, dword ptr [ebp - 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
L_0065bde3:;
  // 0x65bde3: add edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x65bde6: dec dword ptr [ebp + 0x14]
  { uint32_t a=R32((uint32_t)(ebp+0x14u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x14u),r); }
  // 0x65bde9: jne 0x65bda4
  if (!zf) goto L_0065bda4;
  // 0x65bdeb: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x65bdec: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x65bded: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_0065bdee:;
  // 0x65bdee: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x65bdef: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0065bdf0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x65bdf0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x65bdf1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x65bdf3: sub esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x65bdf6: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x65bdf9: mov ecx, dword ptr [eax + 0x64]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x64u)));
  // 0x65bdfc: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x65bdfd: mov esi, dword ptr [eax + 0x1a4]
  esi=(uint32_t)(R32((uint32_t)(eax+0x1a4u)));
  // 0x65be03: mov eax, dword ptr [eax + 0x5c]
  eax=(uint32_t)(R32((uint32_t)(eax+0x5cu)));
  // 0x65be06: mov dword ptr [ebp - 0xc], eax
  W32((uint32_t)(ebp+0xfffffff4u),eax);
  // 0x65be09: mov eax, dword ptr [ebp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x65be0c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x65be0e: mov dword ptr [ebp - 8], ecx
  W32((uint32_t)(ebp+0xfffffff8u),ecx);
  // 0x65be11: jle 0x65bed8
  if (((fr==0||((fr>>31)&1u)))) goto L_0065bed8;
  // 0x65be17: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x65be18: mov ebx, dword ptr [ebp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x65be1b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x65be1c: mov edi, dword ptr [ebp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x65be1f: sub edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x65be21: mov dword ptr [ebp - 0x14], ebx
  W32((uint32_t)(ebp+0xffffffecu),ebx);
  // 0x65be24: mov dword ptr [ebp - 0x28], edi
  W32((uint32_t)(ebp+0xffffffd8u),edi);
  // 0x65be27: mov dword ptr [ebp - 0x18], eax
  W32((uint32_t)(ebp+0xffffffe8u),eax);
L_0065be2a:;
  // 0x65be2a: push dword ptr [ebp - 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff4u)); esp-=4; W32(esp,v); }
  // 0x65be2d: push dword ptr [ebx]
  { uint32_t v=R32((uint32_t)(ebx)); esp-=4; W32(esp,v); }
  // 0x65be2f: call 0x64997c
  esp-=4; W32(esp,0x65be34u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064997c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x65be34: mov eax, dword ptr [esi + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esi+0x30u)));
  // 0x65be37: and dword ptr [ebp + 8], 0
  { uint32_t r=R32((uint32_t)(ebp+0x8u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x8u),r); }
  // 0x65be3b: cmp dword ptr [ebp - 8], 0
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65be3f: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x65be40: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x65be41: mov dword ptr [ebp - 0x2c], eax
  W32((uint32_t)(ebp+0xffffffd4u),eax);
  // 0x65be44: jle 0x65bec0
  if (((int32_t)fa<=(int32_t)fb)) goto L_0065bec0;
  // 0x65be46: add edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x65be48: shl eax, 6
  { uint32_t n=0x6u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x65be4b: mov dword ptr [ebp - 0x20], eax
  W32((uint32_t)(ebp+0xffffffe0u),eax);
  // 0x65be4e: lea eax, [esi + 0x34]
  eax=(uint32_t)((uint32_t)(esi+0x34u));
  // 0x65be51: mov dword ptr [ebp - 0x1c], edi
  W32((uint32_t)(ebp+0xffffffe4u),edi);
  // 0x65be54: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
L_0065be57:;
  // 0x65be57: mov eax, dword ptr [ebp - 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x65be5a: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x65be5d: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x65be5f: mov edx, dword ptr [esi + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x65be62: and dword ptr [ebp + 0x14], 0
  { uint32_t r=R32((uint32_t)(ebp+0x14u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x14u),r); }
  // 0x65be66: mov edi, dword ptr [ebx]
  edi=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x65be68: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65be6a: mov ecx, dword ptr [edx + ecx*4]
  ecx=(uint32_t)(R32((uint32_t)(edx+ecx*4u)));
  // 0x65be6d: mov edx, dword ptr [ebp - 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x65be70: mov dword ptr [ebp - 0x24], ecx
  W32((uint32_t)(ebp+0xffffffdcu),ecx);
  // 0x65be73: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x65be76: mov ecx, dword ptr [ecx]
  ecx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x65be78: add ecx, dword ptr [ebp - 0x20]
  { uint32_t a=ecx, b=R32((uint32_t)(ebp+0xffffffe0u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x65be7b: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x65be7d: jbe 0x65beab
  if ((fr==0)) goto L_0065beab;
  // 0x65be7f: mov dword ptr [ebp - 0x10], edx
  W32((uint32_t)(ebp+0xfffffff0u),edx);
L_0065be82:;
  // 0x65be82: movzx edx, byte ptr [eax]
  edx=(uint32_t)(R8((uint32_t)(eax)));
  // 0x65be85: mov ebx, dword ptr [ebp + 0x14]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x65be88: mov ebx, dword ptr [ecx + ebx*4]
  ebx=(uint32_t)(R32((uint32_t)(ecx+ebx*4u)));
  // 0x65be8b: add eax, dword ptr [ebp - 8]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xfffffff8u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65be8e: add ebx, edx
  { uint32_t a=ebx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x65be90: mov edx, dword ptr [ebp - 0x24]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffdcu)));
  // 0x65be93: mov dl, byte ptr [ebx + edx]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx+edx)))&0xffu);
  // 0x65be96: add byte ptr [edi], dl
  { uint32_t a=R8((uint32_t)(edi)), b=(edx&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(edi),r); }
  // 0x65be98: mov edx, dword ptr [ebp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x65be9b: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x65be9c: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x65be9d: and edx, 0xf
  { uint32_t r=edx&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x65bea0: dec dword ptr [ebp - 0x10]
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff0u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff0u),r); }
  // 0x65bea3: mov dword ptr [ebp + 0x14], edx
  W32((uint32_t)(ebp+0x14u),edx);
  // 0x65bea6: jne 0x65be82
  if (!zf) goto L_0065be82;
  // 0x65bea8: mov ebx, dword ptr [ebp - 0x14]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
L_0065beab:;
  // 0x65beab: inc dword ptr [ebp + 8]
  { uint32_t r=(R32((uint32_t)(ebp+0x8u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x8u),r); }
  // 0x65beae: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x65beb1: add dword ptr [ebp - 4], 4
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x65beb5: cmp eax, dword ptr [ebp - 8]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xfffffff8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65beb8: jl 0x65be57
  if (((int32_t)fa<(int32_t)fb)) goto L_0065be57;
  // 0x65beba: mov edi, dword ptr [ebp - 0x28]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xffffffd8u)));
  // 0x65bebd: mov eax, dword ptr [ebp - 0x2c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffd4u)));
L_0065bec0:;
  // 0x65bec0: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65bec1: and eax, 0xf
  { uint32_t r=eax&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65bec4: add ebx, 4
  { uint32_t a=ebx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x65bec7: dec dword ptr [ebp - 0x18]
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe8u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffe8u),r); }
  // 0x65beca: mov dword ptr [esi + 0x30], eax
  W32((uint32_t)(esi+0x30u),eax);
  // 0x65becd: mov dword ptr [ebp - 0x14], ebx
  W32((uint32_t)(ebp+0xffffffecu),ebx);
  // 0x65bed0: jne 0x65be2a
  if (!zf) goto L_0065be2a;
  // 0x65bed6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x65bed7: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_0065bed8:;
  // 0x65bed8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x65bed9: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x65beda: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0065bedb(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x65bedb: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x65bedc: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x65bede: sub esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x65bee1: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x65bee4: mov eax, dword ptr [edx + 0x1a4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x1a4u)));
  // 0x65beea: mov ecx, dword ptr [eax + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x18u)));
  // 0x65beed: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x65beee: mov esi, dword ptr [ecx]
  esi=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x65bef0: mov dword ptr [ebp - 0x20], esi
  W32((uint32_t)(ebp+0xffffffe0u),esi);
  // 0x65bef3: mov esi, dword ptr [ecx + 4]
  esi=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x65bef6: mov ecx, dword ptr [ecx + 8]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x65bef9: mov dword ptr [ebp - 0x2c], ecx
  W32((uint32_t)(ebp+0xffffffd4u),ecx);
  // 0x65befc: mov ecx, dword ptr [edx + 0x5c]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x5cu)));
  // 0x65beff: mov dword ptr [ebp - 0x18], ecx
  W32((uint32_t)(ebp+0xffffffe8u),ecx);
  // 0x65bf02: mov ecx, dword ptr [ebp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x65bf05: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x65bf07: mov dword ptr [ebp - 0x24], esi
  W32((uint32_t)(ebp+0xffffffdcu),esi);
  // 0x65bf0a: jle 0x65bfd7
  if (((fr==0||((fr>>31)&1u)))) goto L_0065bfd7;
  // 0x65bf10: mov esi, dword ptr [ebp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x65bf13: mov edx, dword ptr [ebp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x65bf16: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x65bf17: sub edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x65bf19: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x65bf1a: mov dword ptr [ebp - 8], esi
  W32((uint32_t)(ebp+0xfffffff8u),esi);
  // 0x65bf1d: mov dword ptr [ebp - 0x14], edx
  W32((uint32_t)(ebp+0xffffffecu),edx);
  // 0x65bf20: mov dword ptr [ebp - 0x10], ecx
  W32((uint32_t)(ebp+0xfffffff0u),ecx);
  // 0x65bf23: jmp 0x65bf28
  goto L_0065bf28;
L_0065bf25:;
  // 0x65bf25: mov edx, dword ptr [ebp - 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
L_0065bf28:;
  // 0x65bf28: mov esi, dword ptr [ebp - 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x65bf2b: mov ecx, dword ptr [edx + esi]
  ecx=(uint32_t)(R32((uint32_t)(edx+esi)));
  // 0x65bf2e: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x65bf30: mov edi, dword ptr [eax + 0x30]
  edi=(uint32_t)(R32((uint32_t)(eax+0x30u)));
  // 0x65bf33: mov esi, dword ptr [eax + 0x34]
  esi=(uint32_t)(R32((uint32_t)(eax+0x34u)));
  // 0x65bf36: mov ebx, dword ptr [eax + 0x3c]
  ebx=(uint32_t)(R32((uint32_t)(eax+0x3cu)));
  // 0x65bf39: and dword ptr [ebp + 8], 0
  { uint32_t r=R32((uint32_t)(ebp+0x8u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x8u),r); }
  // 0x65bf3d: mov dword ptr [ebp - 0x30], edi
  W32((uint32_t)(ebp+0xffffffd0u),edi);
  // 0x65bf40: shl edi, 6
  { uint32_t n=0x6u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x65bf43: mov dword ptr [ebp - 4], edx
  W32((uint32_t)(ebp+0xfffffffcu),edx);
  // 0x65bf46: mov edx, dword ptr [eax + 0x38]
  edx=(uint32_t)(R32((uint32_t)(eax+0x38u)));
  // 0x65bf49: add edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x65bf4b: add ebx, edi
  { uint32_t a=ebx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x65bf4d: add esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x65bf4f: mov edi, dword ptr [ebp - 0x18]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x65bf52: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x65bf54: mov dword ptr [ebp - 0x1c], edx
  W32((uint32_t)(ebp+0xffffffe4u),edx);
  // 0x65bf57: mov dword ptr [ebp - 0x28], ebx
  W32((uint32_t)(ebp+0xffffffd8u),ebx);
  // 0x65bf5a: jbe 0x65bfbe
  if ((fr==0)) goto L_0065bfbe;
  // 0x65bf5c: mov dword ptr [ebp - 0xc], edi
  W32((uint32_t)(ebp+0xfffffff4u),edi);
  // 0x65bf5f: jmp 0x65bf64
  goto L_0065bf64;
L_0065bf61:;
  // 0x65bf61: mov edx, dword ptr [ebp - 0x1c]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
L_0065bf64:;
  // 0x65bf64: movzx edi, byte ptr [ecx]
  edi=(uint32_t)(R8((uint32_t)(ecx)));
  // 0x65bf67: mov ebx, dword ptr [ebp + 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x65bf6a: mov ebx, dword ptr [esi + ebx*4]
  ebx=(uint32_t)(R32((uint32_t)(esi+ebx*4u)));
  // 0x65bf6d: add ebx, edi
  { uint32_t a=ebx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x65bf6f: mov edi, dword ptr [ebp - 0x20]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xffffffe0u)));
  // 0x65bf72: movzx edi, byte ptr [ebx + edi]
  edi=(uint32_t)(R8((uint32_t)(ebx+edi)));
  // 0x65bf76: mov ebx, dword ptr [ebp + 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x65bf79: mov edx, dword ptr [edx + ebx*4]
  edx=(uint32_t)(R32((uint32_t)(edx+ebx*4u)));
  // 0x65bf7c: mov dword ptr [ebp + 0x14], edi
  W32((uint32_t)(ebp+0x14u),edi);
  // 0x65bf7f: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x65bf80: movzx edi, byte ptr [ecx]
  edi=(uint32_t)(R8((uint32_t)(ecx)));
  // 0x65bf83: add edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x65bf85: mov edi, dword ptr [ebp - 0x24]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xffffffdcu)));
  // 0x65bf88: movzx edx, byte ptr [edx + edi]
  edx=(uint32_t)(R8((uint32_t)(edx+edi)));
  // 0x65bf8c: add dword ptr [ebp + 0x14], edx
  { uint32_t a=R32((uint32_t)(ebp+0x14u)), b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x14u),r); }
  // 0x65bf8f: mov edi, dword ptr [ebp - 0x28]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xffffffd8u)));
  // 0x65bf92: mov edi, dword ptr [edi + ebx*4]
  edi=(uint32_t)(R32((uint32_t)(edi+ebx*4u)));
  // 0x65bf95: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x65bf96: movzx edx, byte ptr [ecx]
  edx=(uint32_t)(R8((uint32_t)(ecx)));
  // 0x65bf99: add edi, edx
  { uint32_t a=edi, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x65bf9b: mov edx, dword ptr [ebp - 0x2c]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffd4u)));
  // 0x65bf9e: movzx edi, byte ptr [edi + edx]
  edi=(uint32_t)(R8((uint32_t)(edi+edx)));
  // 0x65bfa2: mov edx, dword ptr [ebp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x65bfa5: add edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x65bfa7: mov edi, dword ptr [ebp - 4]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x65bfaa: mov byte ptr [edi], dl
  W8((uint32_t)(edi),(edx&0xffu));
  // 0x65bfac: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x65bfad: inc dword ptr [ebp - 4]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffffcu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x65bfb0: mov edx, ebx
  edx=(uint32_t)(ebx);
  // 0x65bfb2: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x65bfb3: and edx, 0xf
  { uint32_t r=edx&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x65bfb6: dec dword ptr [ebp - 0xc]
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff4u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff4u),r); }
  // 0x65bfb9: mov dword ptr [ebp + 8], edx
  W32((uint32_t)(ebp+0x8u),edx);
  // 0x65bfbc: jne 0x65bf61
  if (!zf) goto L_0065bf61;
L_0065bfbe:;
  // 0x65bfbe: mov ecx, dword ptr [ebp - 0x30]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffd0u)));
  // 0x65bfc1: add dword ptr [ebp - 8], 4
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)), b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x65bfc5: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x65bfc6: and ecx, 0xf
  { uint32_t r=ecx&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x65bfc9: dec dword ptr [ebp - 0x10]
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff0u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff0u),r); }
  // 0x65bfcc: mov dword ptr [eax + 0x30], ecx
  W32((uint32_t)(eax+0x30u),ecx);
  // 0x65bfcf: jne 0x65bf25
  if (!zf) goto L_0065bf25;
  // 0x65bfd5: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x65bfd6: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_0065bfd7:;
  // 0x65bfd7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x65bfd8: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x65bfd9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0065bfda(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x65bfda: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x65bfdb: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x65bfdd: sub esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x65bfe0: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x65bfe3: mov ecx, dword ptr [eax + 0x64]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x64u)));
  // 0x65bfe6: mov dword ptr [ebp - 4], ecx
  W32((uint32_t)(ebp+0xfffffffcu),ecx);
  // 0x65bfe9: mov ecx, dword ptr [eax + 0x5c]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x5cu)));
  // 0x65bfec: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x65bfed: mov ebx, dword ptr [eax + 0x1a4]
  ebx=(uint32_t)(R32((uint32_t)(eax+0x1a4u)));
  // 0x65bff3: mov eax, dword ptr [eax + 0x11c]
  eax=(uint32_t)(R32((uint32_t)(eax+0x11cu)));
  // 0x65bff9: mov dword ptr [ebp - 0xc], ecx
  W32((uint32_t)(ebp+0xfffffff4u),ecx);
  // 0x65bffc: mov ecx, dword ptr [ebp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x65bfff: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x65c001: mov dword ptr [ebp - 0x40], ebx
  W32((uint32_t)(ebp+0xffffffc0u),ebx);
  // 0x65c004: mov dword ptr [ebp - 0x2c], eax
  W32((uint32_t)(ebp+0xffffffd4u),eax);
  // 0x65c007: jle 0x65c15b
  if (((fr==0||((fr>>31)&1u)))) goto L_0065c15b;
  // 0x65c00d: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x65c010: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x65c011: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x65c014: sub esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x65c016: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x65c017: mov dword ptr [ebp + 0x14], eax
  W32((uint32_t)(ebp+0x14u),eax);
  // 0x65c01a: mov dword ptr [ebp - 0x44], esi
  W32((uint32_t)(ebp+0xffffffbcu),esi);
  // 0x65c01d: mov dword ptr [ebp - 0x24], ecx
  W32((uint32_t)(ebp+0xffffffdcu),ecx);
L_0065c020:;
  // 0x65c020: push dword ptr [ebp - 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff4u)); esp-=4; W32(esp,v); }
  // 0x65c023: mov eax, dword ptr [ebp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x65c026: push dword ptr [eax]
  { uint32_t v=R32((uint32_t)(eax)); esp-=4; W32(esp,v); }
  // 0x65c028: call 0x64997c
  esp-=4; W32(esp,0x65c02du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064997c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x65c02d: and dword ptr [ebp + 8], 0
  { uint32_t r=R32((uint32_t)(ebp+0x8u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x8u),r); }
  // 0x65c031: cmp dword ptr [ebp - 4], 0
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65c035: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x65c036: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x65c037: jle 0x65c142
  if (((int32_t)fa<=(int32_t)fb)) goto L_0065c142;
  // 0x65c03d: mov eax, dword ptr [ebp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x65c040: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x65c042: lea eax, [ebx + 0x44]
  eax=(uint32_t)((uint32_t)(ebx+0x44u));
  // 0x65c045: mov dword ptr [ebp - 0x28], esi
  W32((uint32_t)(ebp+0xffffffd8u),esi);
  // 0x65c048: mov dword ptr [ebp - 8], eax
  W32((uint32_t)(ebp+0xfffffff8u),eax);
L_0065c04b:;
  // 0x65c04b: mov eax, dword ptr [ebp - 0x28]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffd8u)));
  // 0x65c04e: mov edi, dword ptr [eax]
  edi=(uint32_t)(R32((uint32_t)(eax)));
  // 0x65c050: add edi, dword ptr [ebp + 8]
  { uint32_t a=edi, b=R32((uint32_t)(ebp+0x8u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x65c053: cmp byte ptr [ebx + 0x54], 0
  { uint32_t a=R8((uint32_t)(ebx+0x54u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65c057: mov eax, dword ptr [ebp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x65c05a: mov esi, dword ptr [eax]
  esi=(uint32_t)(R32((uint32_t)(eax)));
  // 0x65c05c: je 0x65c085
  if ((fa==fb)) goto L_0065c085;
  // 0x65c05e: mov ecx, dword ptr [ebp - 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x65c061: or dword ptr [ebp - 0x10], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xfffffff0u))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff0u),r); }
  // 0x65c065: lea eax, [ecx - 1]
  eax=(uint32_t)((uint32_t)(ecx+0xffffffffu));
  // 0x65c068: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x65c06a: imul edx, dword ptr [ebp - 4]
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)R32((uint32_t)(ebp+0xfffffffcu)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x65c06e: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x65c070: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x65c073: add edi, edx
  { uint32_t a=edi, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x65c075: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65c077: mov dword ptr [ebp - 0x1c], eax
  W32((uint32_t)(ebp+0xffffffe4u),eax);
  // 0x65c07a: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x65c07d: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x65c07f: lea ecx, [eax + ecx*2 + 2]
  ecx=(uint32_t)((uint32_t)(eax+ecx*2u+0x2u));
  // 0x65c083: jmp 0x65c097
  goto L_0065c097;
L_0065c085:;
  // 0x65c085: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x65c088: mov dword ptr [ebp - 0x1c], eax
  W32((uint32_t)(ebp+0xffffffe4u),eax);
  // 0x65c08b: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x65c08e: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x65c090: mov dword ptr [ebp - 0x10], 1
  W32((uint32_t)(ebp+0xfffffff0u),0x1u);
L_0065c097:;
  // 0x65c097: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x65c09a: mov edx, dword ptr [ebx + 0x18]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x18u)));
  // 0x65c09d: shl eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x65c0a0: mov edx, dword ptr [eax + edx]
  edx=(uint32_t)(R32((uint32_t)(eax+edx)));
  // 0x65c0a3: mov dword ptr [ebp - 0x30], edx
  W32((uint32_t)(ebp+0xffffffd0u),edx);
  // 0x65c0a6: mov edx, dword ptr [ebx + 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x10u)));
  // 0x65c0a9: mov eax, dword ptr [eax + edx]
  eax=(uint32_t)(R32((uint32_t)(eax+edx)));
  // 0x65c0ac: mov edx, dword ptr [ebp - 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x65c0af: mov dword ptr [ebp - 0x34], eax
  W32((uint32_t)(ebp+0xffffffccu),eax);
  // 0x65c0b2: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65c0b4: and dword ptr [ebp - 0x14], eax
  { uint32_t r=R32((uint32_t)(ebp+0xffffffecu))&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffecu),r); }
  // 0x65c0b7: and dword ptr [ebp - 0x18], eax
  { uint32_t r=R32((uint32_t)(ebp+0xffffffe8u))&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffe8u),r); }
  // 0x65c0ba: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x65c0bc: jbe 0x65c125
  if ((fr==0)) goto L_0065c125;
  // 0x65c0be: mov dword ptr [ebp - 0x20], edx
  W32((uint32_t)(ebp+0xffffffe0u),edx);
L_0065c0c1:;
  // 0x65c0c1: mov edx, dword ptr [ebp - 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x65c0c4: mov ebx, dword ptr [ebp - 0x2c]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffd4u)));
  // 0x65c0c7: lea edx, [ecx + edx*2]
  edx=(uint32_t)((uint32_t)(ecx+edx*2u));
  // 0x65c0ca: mov dword ptr [ebp - 0x3c], edx
  W32((uint32_t)(ebp+0xffffffc4u),edx);
  // 0x65c0cd: movsx edx, word ptr [edx]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edx)));
  // 0x65c0d0: lea eax, [edx + eax + 8]
  eax=(uint32_t)((uint32_t)(edx+eax+0x8u));
  // 0x65c0d4: movzx edx, byte ptr [edi]
  edx=(uint32_t)(R8((uint32_t)(edi)));
  // 0x65c0d7: sar eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x65c0da: add ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x65c0dc: movzx eax, byte ptr [edx + ebx]
  eax=(uint32_t)(R8((uint32_t)(edx+ebx)));
  // 0x65c0e0: mov edx, dword ptr [ebp - 0x30]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffd0u)));
  // 0x65c0e3: movzx edx, byte ptr [eax + edx]
  edx=(uint32_t)(R8((uint32_t)(eax+edx)));
  // 0x65c0e7: add byte ptr [esi], dl
  { uint32_t a=R8((uint32_t)(esi)), b=(edx&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(esi),r); }
  // 0x65c0e9: mov ebx, dword ptr [ebp - 0x34]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffccu)));
  // 0x65c0ec: movzx edx, byte ptr [edx + ebx]
  edx=(uint32_t)(R8((uint32_t)(edx+ebx)));
  // 0x65c0f0: mov ebx, dword ptr [ebp - 0x14]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x65c0f3: add edi, dword ptr [ebp - 0x1c]
  { uint32_t a=edi, b=R32((uint32_t)(ebp+0xffffffe4u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x65c0f6: add esi, dword ptr [ebp - 0x10]
  { uint32_t a=esi, b=R32((uint32_t)(ebp+0xfffffff0u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x65c0f9: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65c0fb: mov dword ptr [ebp - 0x38], eax
  W32((uint32_t)(ebp+0xffffffc8u),eax);
  // 0x65c0fe: lea edx, [eax + eax]
  edx=(uint32_t)((uint32_t)(eax+eax));
  // 0x65c101: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65c103: add ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x65c105: mov word ptr [ecx], bx
  W16((uint32_t)(ecx),(ebx&0xffffu));
  // 0x65c108: mov ecx, dword ptr [ebp - 0x18]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x65c10b: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65c10d: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x65c10f: mov dword ptr [ebp - 0x14], ecx
  W32((uint32_t)(ebp+0xffffffecu),ecx);
  // 0x65c112: mov ecx, dword ptr [ebp - 0x38]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffc8u)));
  // 0x65c115: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65c117: dec dword ptr [ebp - 0x20]
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe0u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffe0u),r); }
  // 0x65c11a: mov dword ptr [ebp - 0x18], ecx
  W32((uint32_t)(ebp+0xffffffe8u),ecx);
  // 0x65c11d: mov ecx, dword ptr [ebp - 0x3c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffc4u)));
  // 0x65c120: jne 0x65c0c1
  if (!zf) goto L_0065c0c1;
  // 0x65c122: mov ebx, dword ptr [ebp - 0x40]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffc0u)));
L_0065c125:;
  // 0x65c125: mov ax, word ptr [ebp - 0x14]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0xffffffecu)))&0xffffu);
  // 0x65c129: inc dword ptr [ebp + 8]
  { uint32_t r=(R32((uint32_t)(ebp+0x8u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x8u),r); }
  // 0x65c12c: add dword ptr [ebp - 8], 4
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)), b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x65c130: mov word ptr [ecx], ax
  W16((uint32_t)(ecx),(eax&0xffffu));
  // 0x65c133: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x65c136: cmp eax, dword ptr [ebp - 4]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xfffffffcu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65c139: jl 0x65c04b
  if (((int32_t)fa<(int32_t)fb)) goto L_0065c04b;
  // 0x65c13f: mov esi, dword ptr [ebp - 0x44]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffbcu)));
L_0065c142:;
  // 0x65c142: cmp byte ptr [ebx + 0x54], 0
  { uint32_t a=R8((uint32_t)(ebx+0x54u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65c146: sete al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa==fb)?1u:0u))&0xffu);
  // 0x65c149: add dword ptr [ebp + 0x14], 4
  { uint32_t a=R32((uint32_t)(ebp+0x14u)), b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x14u),r); }
  // 0x65c14d: dec dword ptr [ebp - 0x24]
  { uint32_t a=R32((uint32_t)(ebp+0xffffffdcu)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffdcu),r); }
  // 0x65c150: mov byte ptr [ebx + 0x54], al
  W8((uint32_t)(ebx+0x54u),(eax&0xffu));
  // 0x65c153: jne 0x65c020
  if (!zf) goto L_0065c020;
  // 0x65c159: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x65c15a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_0065c15b:;
  // 0x65c15b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x65c15c: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x65c15d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0065c15e(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x65c15e: mov eax, dword ptr [esi + 0x1a4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1a4u)));
  // 0x65c164: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x65c165: mov ebp, dword ptr [esi + 0x5c]
  ebp=(uint32_t)(R32((uint32_t)(esi+0x5cu)));
  // 0x65c168: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x65c169: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x65c16b: cmp dword ptr [esi + 0x64], edi
  { uint32_t a=R32((uint32_t)(esi+0x64u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65c16e: lea ebp, [ebp + ebp + 4]
  ebp=(uint32_t)((uint32_t)(ebp+ebp+0x4u));
  // 0x65c172: jle 0x65c191
  if (((int32_t)fa<=(int32_t)fb)) goto L_0065c191;
  // 0x65c174: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x65c175: lea ebx, [eax + 0x44]
  ebx=(uint32_t)((uint32_t)(eax+0x44u));
L_0065c178:;
  // 0x65c178: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x65c17b: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x65c17c: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x65c17e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x65c17f: call dword ptr [eax + 4]
  { uint32_t t=R32((uint32_t)(eax+0x4u)); esp-=4; W32(esp,0x65c182u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x65c182: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x65c185: mov dword ptr [ebx], eax
  W32((uint32_t)(ebx),eax);
  // 0x65c187: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x65c188: add ebx, 4
  { uint32_t a=ebx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x65c18b: cmp edi, dword ptr [esi + 0x64]
  { uint32_t a=edi, b=R32((uint32_t)(esi+0x64u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65c18e: jl 0x65c178
  if (((int32_t)fa<(int32_t)fb)) goto L_0065c178;
  // 0x65c190: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_0065c191:;
  // 0x65c191: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x65c192: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x65c193: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0065c194(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x65c194: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x65c195: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x65c196: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x65c197: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x65c19b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x65c19c: mov edi, dword ptr [esi + 0x1a4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x1a4u)));
  // 0x65c1a2: mov eax, dword ptr [edi + 0x10]
  eax=(uint32_t)(R32((uint32_t)(edi+0x10u)));
  // 0x65c1a5: mov dword ptr [esi + 0x74], eax
  W32((uint32_t)(esi+0x74u),eax);
  // 0x65c1a8: mov eax, dword ptr [edi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x65c1ab: mov dword ptr [esi + 0x70], eax
  W32((uint32_t)(esi+0x70u),eax);
  // 0x65c1ae: mov eax, dword ptr [esi + 0x4c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4cu)));
  // 0x65c1b1: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x65c1b3: sub eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65c1b5: je 0x65c243
  if ((fa==fb)) goto L_0065c243;
  // 0x65c1bb: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65c1bc: je 0x65c20f
  if (zf) goto L_0065c20f;
  // 0x65c1be: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65c1bf: je 0x65c1d5
  if (zf) goto L_0065c1d5;
  // 0x65c1c1: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x65c1c3: mov dword ptr [eax + 0x14], 0x2f
  W32((uint32_t)(eax+0x14u),0x2fu);
  // 0x65c1ca: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x65c1cc: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x65c1cd: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x65c1cfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x65c1cf: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x65c1d0: jmp 0x65c259
  goto L_0065c259;
L_0065c1d5:;
  // 0x65c1d5: and byte ptr [edi + 0x54], 0
  { uint32_t r=R8((uint32_t)(edi+0x54u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(edi+0x54u),r); }
  // 0x65c1d9: lea ebx, [edi + 0x44]
  ebx=(uint32_t)((uint32_t)(edi+0x44u));
  // 0x65c1dc: cmp dword ptr [ebx], ebp
  { uint32_t a=R32((uint32_t)(ebx)), b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65c1de: mov dword ptr [edi + 4], 0x65bfda
  W32((uint32_t)(edi+0x4u),0x65bfdau);
  // 0x65c1e5: jne 0x65c1ec
  if ((fa!=fb)) goto L_0065c1ec;
  // 0x65c1e7: call 0x65c15e
  esp-=4; W32(esp,0x65c1ecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0065c15e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_0065c1ec:;
  // 0x65c1ec: mov ebp, dword ptr [esi + 0x5c]
  ebp=(uint32_t)(R32((uint32_t)(esi+0x5cu)));
  // 0x65c1ef: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x65c1f1: cmp dword ptr [esi + 0x64], edi
  { uint32_t a=R32((uint32_t)(esi+0x64u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65c1f4: lea ebp, [ebp + ebp + 4]
  ebp=(uint32_t)((uint32_t)(ebp+ebp+0x4u));
  // 0x65c1f8: jle 0x65c259
  if (((int32_t)fa<=(int32_t)fb)) goto L_0065c259;
L_0065c1fa:;
  // 0x65c1fa: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x65c1fb: push dword ptr [ebx]
  { uint32_t v=R32((uint32_t)(ebx)); esp-=4; W32(esp,v); }
  // 0x65c1fd: call 0x64997c
  esp-=4; W32(esp,0x65c202u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064997c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x65c202: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x65c203: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x65c204: add ebx, 4
  { uint32_t a=ebx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x65c207: cmp edi, dword ptr [esi + 0x64]
  { uint32_t a=edi, b=R32((uint32_t)(esi+0x64u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65c20a: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x65c20b: jl 0x65c1fa
  if (((int32_t)fa<(int32_t)fb)) goto L_0065c1fa;
  // 0x65c20d: jmp 0x65c259
  goto L_0065c259;
L_0065c20f:;
  // 0x65c20f: cmp dword ptr [esi + 0x64], 3
  { uint32_t a=R32((uint32_t)(esi+0x64u)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65c213: jne 0x65c21e
  if ((fa!=fb)) goto L_0065c21e;
  // 0x65c215: mov dword ptr [edi + 4], 0x65bedb
  W32((uint32_t)(edi+0x4u),0x65bedbu);
  // 0x65c21c: jmp 0x65c225
  goto L_0065c225;
L_0065c21e:;
  // 0x65c21e: mov dword ptr [edi + 4], 0x65bdf0
  W32((uint32_t)(edi+0x4u),0x65bdf0u);
L_0065c225:;
  // 0x65c225: cmp byte ptr [edi + 0x1c], 0
  { uint32_t a=R8((uint32_t)(edi+0x1cu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65c229: mov dword ptr [edi + 0x30], ebp
  W32((uint32_t)(edi+0x30u),ebp);
  // 0x65c22c: jne 0x65c235
  if ((fa!=fb)) goto L_0065c235;
  // 0x65c22e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x65c22f: call 0x65ba89
  esp-=4; W32(esp,0x65c234u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0065ba89(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x65c234: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0065c235:;
  // 0x65c235: cmp dword ptr [edi + 0x34], ebp
  { uint32_t a=R32((uint32_t)(edi+0x34u)), b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65c238: jne 0x65c259
  if ((fa!=fb)) goto L_0065c259;
  // 0x65c23a: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x65c23c: call 0x65bc16
  esp-=4; W32(esp,0x65c241u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0065bc16(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x65c241: jmp 0x65c259
  goto L_0065c259;
L_0065c243:;
  // 0x65c243: cmp dword ptr [esi + 0x64], 3
  { uint32_t a=R32((uint32_t)(esi+0x64u)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65c247: jne 0x65c252
  if ((fa!=fb)) goto L_0065c252;
  // 0x65c249: mov dword ptr [edi + 4], 0x65bd63
  W32((uint32_t)(edi+0x4u),0x65bd63u);
  // 0x65c250: jmp 0x65c259
  goto L_0065c259;
L_0065c252:;
  // 0x65c252: mov dword ptr [edi + 4], 0x65bcdb
  W32((uint32_t)(edi+0x4u),0x65bcdbu);
L_0065c259:;
  // 0x65c259: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x65c25a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x65c25b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x65c25c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x65c25d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0065c25e(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x65c25e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0065c25f(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x65c25f: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x65c263: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x65c265: mov dword ptr [ecx + 0x14], 0x2d
  W32((uint32_t)(ecx+0x14u),0x2du);
  // 0x65c26c: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x65c26e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x65c26f: call dword ptr [ecx]
  { uint32_t t=R32((uint32_t)(ecx)); esp-=4; W32(esp,0x65c271u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x65c271: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x65c272: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0065c273(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x65c273: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x65c274: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x65c278: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x65c27b: push 0x58
  { uint32_t v=0x58u; esp-=4; W32(esp,v); }
  // 0x65c27d: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x65c27f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x65c280: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x65c282u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x65c282: mov dword ptr [esi + 0x1a4], eax
  W32((uint32_t)(esi+0x1a4u),eax);
  // 0x65c288: and dword ptr [eax + 0x44], 0
  { uint32_t r=R32((uint32_t)(eax+0x44u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax+0x44u),r); }
  // 0x65c28c: and dword ptr [eax + 0x34], 0
  { uint32_t r=R32((uint32_t)(eax+0x34u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax+0x34u),r); }
  // 0x65c290: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x65c293: mov dword ptr [eax], 0x65c194
  W32((uint32_t)(eax),0x65c194u);
  // 0x65c299: mov dword ptr [eax + 8], 0x65c25e
  W32((uint32_t)(eax+0x8u),0x65c25eu);
  // 0x65c2a0: mov dword ptr [eax + 0xc], 0x65c25f
  W32((uint32_t)(eax+0xcu),0x65c25fu);
  // 0x65c2a7: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x65c2a9: pop eax
  { uint32_t v=R32(esp); esp+=4; eax=(uint32_t)(v); }
  // 0x65c2aa: cmp dword ptr [esi + 0x64], eax
  { uint32_t a=R32((uint32_t)(esi+0x64u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65c2ad: jle 0x65c2c3
  if (((int32_t)fa<=(int32_t)fb)) goto L_0065c2c3;
  // 0x65c2af: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x65c2b1: mov dword ptr [ecx + 0x14], 0x36
  W32((uint32_t)(ecx+0x14u),0x36u);
  // 0x65c2b8: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x65c2ba: mov dword ptr [ecx + 0x18], eax
  W32((uint32_t)(ecx+0x18u),eax);
  // 0x65c2bd: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x65c2bf: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x65c2c0: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x65c2c2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x65c2c2: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0065c2c3:;
  // 0x65c2c3: mov eax, 0x100
  eax=(uint32_t)(0x100u);
  // 0x65c2c8: cmp dword ptr [esi + 0x54], eax
  { uint32_t a=R32((uint32_t)(esi+0x54u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65c2cb: jle 0x65c2e1
  if (((int32_t)fa<=(int32_t)fb)) goto L_0065c2e1;
  // 0x65c2cd: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x65c2cf: mov dword ptr [ecx + 0x14], 0x38
  W32((uint32_t)(ecx+0x14u),0x38u);
  // 0x65c2d6: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x65c2d8: mov dword ptr [ecx + 0x18], eax
  W32((uint32_t)(ecx+0x18u),eax);
  // 0x65c2db: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x65c2dd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x65c2de: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x65c2e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x65c2e0: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0065c2e1:;
  // 0x65c2e1: call 0x65b95c
  esp-=4; W32(esp,0x65c2e6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0065b95c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x65c2e6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x65c2e7: call 0x65ba89
  esp-=4; W32(esp,0x65c2ecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0065ba89(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x65c2ec: cmp dword ptr [esi + 0x4c], 2
  { uint32_t a=R32((uint32_t)(esi+0x4cu)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65c2f0: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x65c2f1: jne 0x65c2f8
  if ((fa!=fb)) goto L_0065c2f8;
  // 0x65c2f3: call 0x65c15e
  esp-=4; W32(esp,0x65c2f8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0065c15e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_0065c2f8:;
  // 0x65c2f8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x65c2f9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}
