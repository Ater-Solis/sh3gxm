#include "x86rt.h"
#include "x86_funcs.h"

void F_0065f7b9(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x65f7b9: push dword ptr [esp + 4]
  { uint32_t v=R32((uint32_t)(esp+0x4u)); esp-=4; W32(esp,v); }
  // 0x65f7bd: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x65f7c1: push dword ptr [eax + 0x28]
  { uint32_t v=R32((uint32_t)(eax+0x28u)); esp-=4; W32(esp,v); }
  // 0x65f7c4: call dword ptr [eax + 0x24]
  { uint32_t t=R32((uint32_t)(eax+0x24u)); esp-=4; W32(esp,0x65f7c7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x65f7c7: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x65f7c8: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x65f7c9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0065f7ca(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x65f7ca: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x65f7cb: lea ebp, [esp - 0x54]
  ebp=(uint32_t)((uint32_t)(esp+0xffffffacu));
  // 0x65f7cf: sub esp, 0xf8
  { uint32_t a=esp, b=0xf8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x65f7d5: mov ecx, dword ptr [ebp + 0x5c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x5cu)));
  // 0x65f7d8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x65f7d9: mov ebx, dword ptr [ebp + 0x60]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x60u)));
  // 0x65f7dc: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x65f7dd: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x65f7de: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x65f7e0: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x65f7e2: mov dword ptr [ebp - 0x28], edi
  W32((uint32_t)(ebp+0xffffffd8u),edi);
  // 0x65f7e5: mov dword ptr [ebp - 0x24], edi
  W32((uint32_t)(ebp+0xffffffdcu),edi);
  // 0x65f7e8: mov dword ptr [ebp - 0x20], edi
  W32((uint32_t)(ebp+0xffffffe0u),edi);
  // 0x65f7eb: mov dword ptr [ebp - 0x1c], edi
  W32((uint32_t)(ebp+0xffffffe4u),edi);
  // 0x65f7ee: mov dword ptr [ebp - 0x18], edi
  W32((uint32_t)(ebp+0xffffffe8u),edi);
  // 0x65f7f1: mov dword ptr [ebp - 0x14], edi
  W32((uint32_t)(ebp+0xffffffecu),edi);
  // 0x65f7f4: mov dword ptr [ebp - 0x10], edi
  W32((uint32_t)(ebp+0xfffffff0u),edi);
  // 0x65f7f7: mov dword ptr [ebp - 0xc], edi
  W32((uint32_t)(ebp+0xfffffff4u),edi);
  // 0x65f7fa: mov dword ptr [ebp - 8], edi
  W32((uint32_t)(ebp+0xfffffff8u),edi);
  // 0x65f7fd: mov dword ptr [ebp - 4], edi
  W32((uint32_t)(ebp+0xfffffffcu),edi);
  // 0x65f800: mov dword ptr [ebp], edi
  W32((uint32_t)(ebp),edi);
  // 0x65f803: mov dword ptr [ebp + 4], edi
  W32((uint32_t)(ebp+0x4u),edi);
  // 0x65f806: mov dword ptr [ebp + 8], edi
  W32((uint32_t)(ebp+0x8u),edi);
  // 0x65f809: mov dword ptr [ebp + 0xc], edi
  W32((uint32_t)(ebp+0xcu),edi);
  // 0x65f80c: mov dword ptr [ebp + 0x10], edi
  W32((uint32_t)(ebp+0x10u),edi);
  // 0x65f80f: mov dword ptr [ebp + 0x14], edi
  W32((uint32_t)(ebp+0x14u),edi);
  // 0x65f812: mov edx, ebx
  edx=(uint32_t)(ebx);
L_0065f814:;
  // 0x65f814: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x65f816: lea eax, [ebp + eax*4 - 0x28]
  eax=(uint32_t)((uint32_t)(ebp+eax*4u+0xffffffd8u));
  // 0x65f81a: inc dword ptr [eax]
  { uint32_t r=(R32((uint32_t)(eax))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax),r); }
  // 0x65f81c: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x65f81f: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x65f820: jne 0x65f814
  if (!zf) goto L_0065f814;
  // 0x65f822: cmp dword ptr [ebp - 0x28], ebx
  { uint32_t a=R32((uint32_t)(ebp+0xffffffd8u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65f825: jne 0x65f838
  if ((fa!=fb)) goto L_0065f838;
  // 0x65f827: mov eax, dword ptr [ebp + 0x70]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x70u)));
  // 0x65f82a: mov dword ptr [eax], edi
  W32((uint32_t)(eax),edi);
  // 0x65f82c: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
L_0065f82e:;
  // 0x65f82e: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0065f830:;
  // 0x65f830: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x65f831: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x65f832: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x65f833: add ebp, 0x54
  { uint32_t a=ebp, b=0x54u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x65f836: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x65f837: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0065f838:;
  // 0x65f838: mov ebx, dword ptr [esi]
  ebx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x65f83a: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x65f83c: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x65f83d: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x65f83f: mov dword ptr [ebp + 0x50], ebx
  W32((uint32_t)(ebp+0x50u),ebx);
  // 0x65f842: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x65f844: pop eax
  { uint32_t v=R32(esp); esp+=4; eax=(uint32_t)(v); }
L_0065f845:;
  // 0x65f845: cmp dword ptr [ebp + ecx*4 - 0x28], edi
  { uint32_t a=R32((uint32_t)(ebp+ecx*4u+0xffffffd8u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65f849: jne 0x65f850
  if ((fa!=fb)) goto L_0065f850;
  // 0x65f84b: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x65f84c: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65f84e: jbe 0x65f845
  if ((fa<=fb)) goto L_0065f845;
L_0065f850:;
  // 0x65f850: cmp ebx, ecx
  { uint32_t a=ebx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65f852: mov dword ptr [ebp + 0x4c], ecx
  W32((uint32_t)(ebp+0x4cu),ecx);
  // 0x65f855: jae 0x65f85a
  if ((fa>=fb)) goto L_0065f85a;
  // 0x65f857: mov dword ptr [ebp + 0x50], ecx
  W32((uint32_t)(ebp+0x50u),ecx);
L_0065f85a:;
  // 0x65f85a: cmp dword ptr [ebp + eax*4 - 0x28], edi
  { uint32_t a=R32((uint32_t)(ebp+eax*4u+0xffffffd8u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65f85e: jne 0x65f863
  if ((fa!=fb)) goto L_0065f863;
  // 0x65f860: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65f861: jne 0x65f85a
  if (!zf) goto L_0065f85a;
L_0065f863:;
  // 0x65f863: cmp dword ptr [ebp + 0x50], eax
  { uint32_t a=R32((uint32_t)(ebp+0x50u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65f866: mov dword ptr [ebp + 0x28], eax
  W32((uint32_t)(ebp+0x28u),eax);
  // 0x65f869: jbe 0x65f86e
  if ((fa<=fb)) goto L_0065f86e;
  // 0x65f86b: mov dword ptr [ebp + 0x50], eax
  W32((uint32_t)(ebp+0x50u),eax);
L_0065f86e:;
  // 0x65f86e: mov ebx, dword ptr [ebp + 0x50]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x50u)));
  // 0x65f871: mov dword ptr [esi], ebx
  W32((uint32_t)(esi),ebx);
  // 0x65f873: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x65f875: jmp 0x65f884
  goto L_0065f884;
L_0065f877:;
  // 0x65f877: sub edx, dword ptr [ebp + ecx*4 - 0x28]
  { uint32_t a=edx, b=R32((uint32_t)(ebp+ecx*4u+0xffffffd8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x65f87b: js 0x65f94f
  if ((((fr>>31)&1u))) goto L_0065f94f;
  // 0x65f881: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x65f882: shl edx, 1
  { uint32_t n=0x1u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
L_0065f884:;
  // 0x65f884: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65f886: jb 0x65f877
  if ((fa<fb)) goto L_0065f877;
  // 0x65f888: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x65f88a: shl esi, 2
  { uint32_t n=0x2u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x65f88d: lea ecx, [ebp + esi - 0x28]
  ecx=(uint32_t)((uint32_t)(ebp+esi+0xffffffd8u));
  // 0x65f891: mov ebx, dword ptr [ecx]
  ebx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x65f893: sub edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x65f895: mov dword ptr [ebp + 0x20], edx
  W32((uint32_t)(ebp+0x20u),edx);
  // 0x65f898: js 0x65f94f
  if ((((fr>>31)&1u))) goto L_0065f94f;
  // 0x65f89e: add ebx, edx
  { uint32_t a=ebx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x65f8a0: mov dword ptr [ecx], ebx
  W32((uint32_t)(ecx),ebx);
  // 0x65f8a2: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x65f8a4: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65f8a5: mov dword ptr [ebp - 0x64], edi
  W32((uint32_t)(ebp+0xffffff9cu),edi);
  // 0x65f8a8: je 0x65f8ba
  if (zf) goto L_0065f8ba;
  // 0x65f8aa: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
L_0065f8ac:;
  // 0x65f8ac: add ecx, dword ptr [ebp + ebx - 0x24]
  { uint32_t a=ecx, b=R32((uint32_t)(ebp+ebx+0xffffffdcu)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x65f8b0: add ebx, 4
  { uint32_t a=ebx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x65f8b3: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65f8b4: mov dword ptr [ebp + ebx - 0x64], ecx
  W32((uint32_t)(ebp+ebx+0xffffff9cu),ecx);
  // 0x65f8b8: jne 0x65f8ac
  if (!zf) goto L_0065f8ac;
L_0065f8ba:;
  // 0x65f8ba: mov ecx, dword ptr [ebp + 0x5c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x5cu)));
  // 0x65f8bd: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
L_0065f8bf:;
  // 0x65f8bf: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x65f8c1: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x65f8c4: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65f8c6: mov dword ptr [ebp + 0x5c], ecx
  W32((uint32_t)(ebp+0x5cu),ecx);
  // 0x65f8c9: je 0x65f8e0
  if ((fa==fb)) goto L_0065f8e0;
  // 0x65f8cb: mov edx, dword ptr [ebp + 0x7c]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x7cu)));
  // 0x65f8ce: lea eax, [ebp + eax*4 - 0x68]
  eax=(uint32_t)((uint32_t)(ebp+eax*4u+0xffffff98u));
  // 0x65f8d2: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x65f8d4: mov dword ptr [edx + ecx*4], ebx
  W32((uint32_t)(edx+ecx*4u),ebx);
  // 0x65f8d7: mov edx, dword ptr [ebp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x20u)));
  // 0x65f8da: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x65f8db: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x65f8dd: mov ecx, dword ptr [ebp + 0x5c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x5cu)));
L_0065f8e0:;
  // 0x65f8e0: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x65f8e1: cmp ebx, dword ptr [ebp + 0x60]
  { uint32_t a=ebx, b=R32((uint32_t)(ebp+0x60u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65f8e4: jb 0x65f8bf
  if ((fa<fb)) goto L_0065f8bf;
  // 0x65f8e6: mov eax, dword ptr [ebp + esi - 0x68]
  eax=(uint32_t)(R32((uint32_t)(ebp+esi+0xffffff98u)));
  // 0x65f8ea: mov ebx, dword ptr [ebp + 0x50]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x50u)));
  // 0x65f8ed: or dword ptr [ebp + 0x48], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0x48u))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x48u),r); }
  // 0x65f8f1: mov dword ptr [ebp + 0x60], eax
  W32((uint32_t)(ebp+0x60u),eax);
  // 0x65f8f4: mov eax, dword ptr [ebp + 0x7c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x7cu)));
  // 0x65f8f7: mov dword ptr [ebp + 0x5c], eax
  W32((uint32_t)(ebp+0x5cu),eax);
  // 0x65f8fa: mov eax, dword ptr [ebp + 0x4c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x4cu)));
  // 0x65f8fd: neg ebx
  { uint32_t a=ebx; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x65f8ff: cmp eax, dword ptr [ebp + 0x28]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0x28u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65f902: mov dword ptr [ebp + 0x34], edi
  W32((uint32_t)(ebp+0x34u),edi);
  // 0x65f905: mov dword ptr [ebp - 0x68], edi
  W32((uint32_t)(ebp+0xffffff98u),edi);
  // 0x65f908: mov dword ptr [ebp - 0xa4], edi
  W32((uint32_t)(ebp+0xffffff5cu),edi);
  // 0x65f90e: mov dword ptr [ebp + 0x2c], edi
  W32((uint32_t)(ebp+0x2cu),edi);
  // 0x65f911: mov dword ptr [ebp + 0x44], edi
  W32((uint32_t)(ebp+0x44u),edi);
  // 0x65f914: jg 0x65fb31
  if (((int32_t)fa>(int32_t)fb)) goto L_0065fb31;
  // 0x65f91a: lea ecx, [eax - 1]
  ecx=(uint32_t)((uint32_t)(eax+0xffffffffu));
  // 0x65f91d: lea eax, [ebp + eax*4 - 0x28]
  eax=(uint32_t)((uint32_t)(ebp+eax*4u+0xffffffd8u));
  // 0x65f921: mov dword ptr [ebp + 0x24], ecx
  W32((uint32_t)(ebp+0x24u),ecx);
  // 0x65f924: mov dword ptr [ebp + 0x30], eax
  W32((uint32_t)(ebp+0x30u),eax);
L_0065f927:;
  // 0x65f927: mov eax, dword ptr [ebp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x30u)));
  // 0x65f92a: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x65f92c: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65f92e: mov dword ptr [ebp + 0x38], eax
  W32((uint32_t)(ebp+0x38u),eax);
  // 0x65f931: je 0x65fb1b
  if ((fa==fb)) goto L_0065fb1b;
L_0065f937:;
  // 0x65f937: mov eax, dword ptr [ebp + 0x50]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x50u)));
  // 0x65f93a: dec dword ptr [ebp + 0x38]
  { uint32_t a=R32((uint32_t)(ebp+0x38u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x38u),r); }
  // 0x65f93d: add eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65f93f: cmp dword ptr [ebp + 0x4c], eax
  { uint32_t a=R32((uint32_t)(ebp+0x4cu)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65f942: jle 0x65fa3d
  if (((int32_t)fa<=(int32_t)fb)) goto L_0065fa3d;
  // 0x65f948: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x65f94a: sub ecx, dword ptr [ebp + 0x50]
  { uint32_t a=ecx, b=R32((uint32_t)(ebp+0x50u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x65f94d: jmp 0x65f959
  goto L_0065f959;
L_0065f94f:;
  // 0x65f94f: push -3
  { uint32_t v=0xfffffffdu; esp-=4; W32(esp,v); }
  // 0x65f951: jmp 0x65fb45
  goto L_0065fb45;
L_0065f956:;
  // 0x65f956: mov ecx, dword ptr [ebp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
L_0065f959:;
  // 0x65f959: mov edx, dword ptr [ebp + 0x50]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x50u)));
  // 0x65f95c: mov esi, dword ptr [ebp + 0x28]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x28u)));
  // 0x65f95f: inc dword ptr [ebp + 0x48]
  { uint32_t r=(R32((uint32_t)(ebp+0x48u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x48u),r); }
  // 0x65f962: add ebx, edx
  { uint32_t a=ebx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x65f964: add ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x65f966: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65f968: sub esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x65f96a: cmp esi, edx
  { uint32_t a=esi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65f96c: mov dword ptr [ebp + 0x18], ecx
  W32((uint32_t)(ebp+0x18u),ecx);
  // 0x65f96f: mov dword ptr [ebp + 0x1c], eax
  W32((uint32_t)(ebp+0x1cu),eax);
  // 0x65f972: jbe 0x65f976
  if ((fa<=fb)) goto L_0065f976;
  // 0x65f974: mov esi, edx
  esi=(uint32_t)(edx);
L_0065f976:;
  // 0x65f976: mov ecx, dword ptr [ebp + 0x4c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x4cu)));
  // 0x65f979: mov edx, dword ptr [ebp + 0x38]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x38u)));
  // 0x65f97c: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65f97e: sub ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x65f980: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65f981: shl eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x65f983: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x65f984: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65f986: jbe 0x65f9b6
  if ((fa<=fb)) goto L_0065f9b6;
  // 0x65f988: or edx, 0xffffffff
  { uint32_t r=edx|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x65f98b: sub edx, dword ptr [ebp + 0x38]
  { uint32_t a=edx, b=R32((uint32_t)(ebp+0x38u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x65f98e: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65f990: cmp ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65f992: mov edx, dword ptr [ebp + 0x30]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x30u)));
  // 0x65f995: jae 0x65f9b6
  if ((fa>=fb)) goto L_0065f9b6;
  // 0x65f997: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x65f998: cmp ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65f99a: jae 0x65f9b6
  if ((fa>=fb)) goto L_0065f9b6;
  // 0x65f99c: jmp 0x65f9a1
  goto L_0065f9a1;
L_0065f99e:;
  // 0x65f99e: mov edx, dword ptr [ebp + 0x44]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x44u)));
L_0065f9a1:;
  // 0x65f9a1: add edx, 4
  { uint32_t a=edx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x65f9a4: mov dword ptr [ebp + 0x44], edx
  W32((uint32_t)(ebp+0x44u),edx);
  // 0x65f9a7: mov edx, dword ptr [edx]
  edx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x65f9a9: shl eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x65f9ab: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65f9ad: jbe 0x65f9b6
  if ((fa<=fb)) goto L_0065f9b6;
  // 0x65f9af: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65f9b1: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x65f9b2: cmp ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65f9b4: jb 0x65f99e
  if ((fa<fb)) goto L_0065f99e;
L_0065f9b6:;
  // 0x65f9b6: mov eax, dword ptr [ebp + 0x78]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x78u)));
  // 0x65f9b9: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x65f9bb: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x65f9bd: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x65f9be: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x65f9c0: lea esi, [eax + edx]
  esi=(uint32_t)((uint32_t)(eax+edx));
  // 0x65f9c3: cmp esi, 0x5a0
  { uint32_t a=esi, b=0x5a0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65f9c9: mov dword ptr [ebp + 0x44], edx
  W32((uint32_t)(ebp+0x44u),edx);
  // 0x65f9cc: ja 0x65fb4b
  if ((fa>fb)) goto L_0065fb4b;
  // 0x65f9d2: mov edx, dword ptr [ebp + 0x74]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x74u)));
  // 0x65f9d5: lea eax, [edx + eax*8]
  eax=(uint32_t)((uint32_t)(edx+eax*8u));
  // 0x65f9d8: mov edx, dword ptr [ebp + 0x48]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x48u)));
  // 0x65f9db: lea edx, [ebp + edx*4 - 0xa4]
  edx=(uint32_t)((uint32_t)(ebp+edx*4u+0xffffff5cu));
  // 0x65f9e2: mov dword ptr [ebp + 0x2c], eax
  W32((uint32_t)(ebp+0x2cu),eax);
  // 0x65f9e5: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x65f9e7: mov eax, dword ptr [ebp + 0x78]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x78u)));
  // 0x65f9ea: mov dword ptr [eax], esi
  W32((uint32_t)(eax),esi);
  // 0x65f9ec: mov eax, dword ptr [ebp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x48u)));
  // 0x65f9ef: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65f9f1: je 0x65fa26
  if ((fa==fb)) goto L_0065fa26;
  // 0x65f9f3: mov esi, dword ptr [ebp + 0x34]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x34u)));
  // 0x65f9f6: mov dword ptr [ebp + eax*4 - 0x68], esi
  W32((uint32_t)(ebp+eax*4u+0xffffff98u),esi);
  // 0x65f9fa: mov al, byte ptr [ebp + 0x50]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0x50u)))&0xffu);
  // 0x65f9fd: mov byte ptr [ebp + 0x3d], al
  W8((uint32_t)(ebp+0x3du),(eax&0xffu));
  // 0x65fa00: mov byte ptr [ebp + 0x3c], cl
  W8((uint32_t)(ebp+0x3cu),(ecx&0xffu));
  // 0x65fa03: mov ecx, dword ptr [ebp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x65fa06: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x65fa08: mov esi, dword ptr [ebp + 0x3c]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x3cu)));
  // 0x65fa0b: shr eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x65fa0d: mov ecx, dword ptr [edx - 4]
  ecx=(uint32_t)(R32((uint32_t)(edx+0xfffffffcu)));
  // 0x65fa10: mov edx, dword ptr [ebp + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x2cu)));
  // 0x65fa13: sub edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x65fa15: sar edx, 3
  { uint32_t n=0x3u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x65fa18: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x65fa1a: mov dword ptr [ecx + eax*8], esi
  W32((uint32_t)(ecx+eax*8u),esi);
  // 0x65fa1d: mov dword ptr [ebp + 0x40], edx
  W32((uint32_t)(ebp+0x40u),edx);
  // 0x65fa20: mov dword ptr [ecx + eax*8 + 4], edx
  W32((uint32_t)(ecx+eax*8u+0x4u),edx);
  // 0x65fa24: jmp 0x65fa2e
  goto L_0065fa2e;
L_0065fa26:;
  // 0x65fa26: mov eax, dword ptr [ebp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x2cu)));
  // 0x65fa29: mov ecx, dword ptr [ebp + 0x70]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x70u)));
  // 0x65fa2c: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
L_0065fa2e:;
  // 0x65fa2e: mov eax, dword ptr [ebp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x65fa31: cmp dword ptr [ebp + 0x4c], eax
  { uint32_t a=R32((uint32_t)(ebp+0x4cu)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65fa34: jg 0x65f956
  if (((int32_t)fa>(int32_t)fb)) goto L_0065f956;
  // 0x65fa3a: mov edx, dword ptr [ebp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x20u)));
L_0065fa3d:;
  // 0x65fa3d: mov al, byte ptr [ebp + 0x4c]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0x4cu)))&0xffu);
  // 0x65fa40: mov ecx, dword ptr [ebp + 0x60]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x60u)));
  // 0x65fa43: sub al, bl
  { uint32_t a=(eax&0xffu), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x65fa45: mov byte ptr [ebp + 0x3d], al
  W8((uint32_t)(ebp+0x3du),(eax&0xffu));
  // 0x65fa48: mov eax, dword ptr [ebp + 0x7c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x7cu)));
  // 0x65fa4b: lea ecx, [eax + ecx*4]
  ecx=(uint32_t)((uint32_t)(eax+ecx*4u));
  // 0x65fa4e: mov eax, dword ptr [ebp + 0x5c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x5cu)));
  // 0x65fa51: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65fa53: jb 0x65fa5b
  if ((fa<fb)) goto L_0065fa5b;
  // 0x65fa55: mov byte ptr [ebp + 0x3c], 0xc0
  W8((uint32_t)(ebp+0x3cu),0xc0u);
  // 0x65fa59: jmp 0x65fa93
  goto L_0065fa93;
L_0065fa5b:;
  // 0x65fa5b: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x65fa5d: cmp eax, dword ptr [ebp + 0x64]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0x64u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65fa60: jae 0x65fa74
  if ((fa>=fb)) goto L_0065fa74;
  // 0x65fa62: cmp eax, 0x100
  { uint32_t a=eax, b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65fa67: setb cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fa<fb)?1u:0u))&0xffu);
  // 0x65fa6a: dec cl
  { uint32_t a=(ecx&0xffu); uint32_t r=(a-1u)&0xffu; of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x65fa6c: and ecx, 0x60
  { uint32_t r=ecx&0x60u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x65fa6f: mov byte ptr [ebp + 0x3c], cl
  W8((uint32_t)(ebp+0x3cu),(ecx&0xffu));
  // 0x65fa72: jmp 0x65fa8c
  goto L_0065fa8c;
L_0065fa74:;
  // 0x65fa74: sub eax, dword ptr [ebp + 0x64]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0x64u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65fa77: mov ecx, dword ptr [ebp + 0x6c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x6cu)));
  // 0x65fa7a: shl eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x65fa7d: mov cl, byte ptr [eax + ecx]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+ecx)))&0xffu);
  // 0x65fa80: add cl, 0x50
  { uint32_t a=(ecx&0xffu), b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x65fa83: mov byte ptr [ebp + 0x3c], cl
  W8((uint32_t)(ebp+0x3cu),(ecx&0xffu));
  // 0x65fa86: mov ecx, dword ptr [ebp + 0x68]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x68u)));
  // 0x65fa89: mov eax, dword ptr [eax + ecx]
  eax=(uint32_t)(R32((uint32_t)(eax+ecx)));
L_0065fa8c:;
  // 0x65fa8c: add dword ptr [ebp + 0x5c], 4
  { uint32_t a=R32((uint32_t)(ebp+0x5cu)), b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x5cu),r); }
  // 0x65fa90: mov dword ptr [ebp + 0x40], eax
  W32((uint32_t)(ebp+0x40u),eax);
L_0065fa93:;
  // 0x65fa93: mov ecx, dword ptr [ebp + 0x4c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x4cu)));
  // 0x65fa96: mov eax, dword ptr [ebp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x34u)));
  // 0x65fa99: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x65fa9b: sub ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x65fa9d: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x65fa9e: shl esi, cl
  { uint32_t n=((ecx&0xffu)&31u), a=esi, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x65faa0: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x65faa2: shr eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x65faa4: cmp eax, dword ptr [ebp + 0x44]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0x44u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65faa7: jae 0x65facb
  if ((fa>=fb)) goto L_0065facb;
  // 0x65faa9: mov ecx, dword ptr [ebp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x2cu)));
  // 0x65faac: lea ecx, [ecx + eax*8]
  ecx=(uint32_t)((uint32_t)(ecx+eax*8u));
L_0065faaf:;
  // 0x65faaf: mov edx, dword ptr [ebp + 0x3c]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x3cu)));
  // 0x65fab2: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x65fab4: mov edx, dword ptr [ebp + 0x40]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x40u)));
  // 0x65fab7: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x65faba: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x65fabc: shl edx, 3
  { uint32_t n=0x3u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x65fabf: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65fac1: add ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x65fac3: cmp eax, dword ptr [ebp + 0x44]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0x44u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65fac6: jb 0x65faaf
  if ((fa<fb)) goto L_0065faaf;
  // 0x65fac8: mov edx, dword ptr [ebp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x20u)));
L_0065facb:;
  // 0x65facb: mov ecx, dword ptr [ebp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x24u)));
  // 0x65face: mov esi, dword ptr [ebp + 0x34]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x34u)));
  // 0x65fad1: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65fad3: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65fad4: shl eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x65fad6: jmp 0x65fadc
  goto L_0065fadc;
L_0065fad8:;
  // 0x65fad8: xor esi, eax
  { uint32_t r=esi^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x65fada: shr eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
L_0065fadc:;
  // 0x65fadc: test esi, eax
  { uint32_t r=esi&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x65fade: jne 0x65fad8
  if ((fr!=0)) goto L_0065fad8;
  // 0x65fae0: xor esi, eax
  { uint32_t r=esi^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x65fae2: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65fae4: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65fae5: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x65fae7: shl eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x65fae9: mov dword ptr [ebp + 0x34], esi
  W32((uint32_t)(ebp+0x34u),esi);
  // 0x65faec: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65faed: and eax, esi
  { uint32_t r=eax&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65faef: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x65faf1: mov eax, dword ptr [ebp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x48u)));
  // 0x65faf4: cmp ecx, dword ptr [ebp + eax*4 - 0x68]
  { uint32_t a=ecx, b=R32((uint32_t)(ebp+eax*4u+0xffffff98u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65faf8: je 0x65fb12
  if ((fa==fb)) goto L_0065fb12;
L_0065fafa:;
  // 0x65fafa: sub ebx, dword ptr [ebp + 0x50]
  { uint32_t a=ebx, b=R32((uint32_t)(ebp+0x50u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x65fafd: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x65faff: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x65fb00: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x65fb02: shl esi, cl
  { uint32_t n=((ecx&0xffu)&31u), a=esi, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x65fb04: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65fb05: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x65fb06: and esi, dword ptr [ebp + 0x34]
  { uint32_t r=esi&R32((uint32_t)(ebp+0x34u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x65fb09: cmp esi, dword ptr [ebp + eax*4 - 0x68]
  { uint32_t a=esi, b=R32((uint32_t)(ebp+eax*4u+0xffffff98u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65fb0d: jne 0x65fafa
  if ((fa!=fb)) goto L_0065fafa;
  // 0x65fb0f: mov dword ptr [ebp + 0x48], eax
  W32((uint32_t)(ebp+0x48u),eax);
L_0065fb12:;
  // 0x65fb12: cmp dword ptr [ebp + 0x38], edi
  { uint32_t a=R32((uint32_t)(ebp+0x38u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65fb15: jne 0x65f937
  if ((fa!=fb)) goto L_0065f937;
L_0065fb1b:;
  // 0x65fb1b: inc dword ptr [ebp + 0x4c]
  { uint32_t r=(R32((uint32_t)(ebp+0x4cu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x4cu),r); }
  // 0x65fb1e: add dword ptr [ebp + 0x30], 4
  { uint32_t a=R32((uint32_t)(ebp+0x30u)), b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x30u),r); }
  // 0x65fb22: mov eax, dword ptr [ebp + 0x4c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x4cu)));
  // 0x65fb25: inc dword ptr [ebp + 0x24]
  { uint32_t r=(R32((uint32_t)(ebp+0x24u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x24u),r); }
  // 0x65fb28: cmp eax, dword ptr [ebp + 0x28]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0x28u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65fb2b: jle 0x65f927
  if (((int32_t)fa<=(int32_t)fb)) goto L_0065f927;
L_0065fb31:;
  // 0x65fb31: cmp edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65fb33: je 0x65f82e
  if ((fa==fb)) goto L_0065f82e;
  // 0x65fb39: cmp dword ptr [ebp + 0x28], 1
  { uint32_t a=R32((uint32_t)(ebp+0x28u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65fb3d: je 0x65f82e
  if ((fa==fb)) goto L_0065f82e;
  // 0x65fb43: push -5
  { uint32_t v=0xfffffffbu; esp-=4; W32(esp,v); }
L_0065fb45:;
  // 0x65fb45: pop eax
  { uint32_t v=R32(esp); esp+=4; eax=(uint32_t)(v); }
  // 0x65fb46: jmp 0x65f830
  goto L_0065f830;
L_0065fb4b:;
  // 0x65fb4b: push -4
  { uint32_t v=0xfffffffcu; esp-=4; W32(esp,v); }
  // 0x65fb4d: jmp 0x65fb45
  goto L_0065fb45;
}

void F_0065fb4f(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x65fb4f: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x65fb50: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x65fb52: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x65fb53: and dword ptr [ebp - 4], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x65fb57: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x65fb58: mov esi, dword ptr [ebp + 0x18]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x65fb5b: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x65fb5d: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x65fb5f: push dword ptr [esi + 0x28]
  { uint32_t v=R32((uint32_t)(esi+0x28u)); esp-=4; W32(esp,v); }
  // 0x65fb62: call dword ptr [esi + 0x20]
  { uint32_t t=R32((uint32_t)(esi+0x20u)); esp-=4; W32(esp,0x65fb65u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x65fb65: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x65fb68: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x65fb6a: mov dword ptr [ebp + 0x18], eax
  W32((uint32_t)(ebp+0x18u),eax);
  // 0x65fb6d: jne 0x65fb74
  if ((fr!=0)) goto L_0065fb74;
  // 0x65fb6f: push -4
  { uint32_t v=0xfffffffcu; esp-=4; W32(esp,v); }
  // 0x65fb71: pop eax
  { uint32_t v=R32(esp); esp+=4; eax=(uint32_t)(v); }
  // 0x65fb72: jmp 0x65fbcb
  goto L_0065fbcb;
L_0065fb74:;
  // 0x65fb74: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x65fb75: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x65fb76: lea eax, [ebp - 4]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffffcu));
  // 0x65fb79: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x65fb7a: push dword ptr [ebp + 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0x14u)); esp-=4; W32(esp,v); }
  // 0x65fb7d: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x65fb80: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x65fb83: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x65fb85: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x65fb87: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x65fb89: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x65fb8b: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x65fb8e: call 0x65f7ca
  esp-=4; W32(esp,0x65fb93u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0065f7ca(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x65fb93: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x65fb95: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x65fb98: cmp ebx, -3
  { uint32_t a=ebx, b=0xfffffffdu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65fb9b: jne 0x65fba6
  if ((fa!=fb)) goto L_0065fba6;
  // 0x65fb9d: mov dword ptr [esi + 0x18], 0x6a227c
  W32((uint32_t)(esi+0x18u),0x6a227cu);
  // 0x65fba4: jmp 0x65fbbd
  goto L_0065fbbd;
L_0065fba6:;
  // 0x65fba6: cmp ebx, -5
  { uint32_t a=ebx, b=0xfffffffbu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65fba9: je 0x65fbb3
  if ((fa==fb)) goto L_0065fbb3;
  // 0x65fbab: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x65fbae: cmp dword ptr [eax], 0
  { uint32_t a=R32((uint32_t)(eax)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65fbb1: jne 0x65fbbd
  if ((fa!=fb)) goto L_0065fbbd;
L_0065fbb3:;
  // 0x65fbb3: push -3
  { uint32_t v=0xfffffffdu; esp-=4; W32(esp,v); }
  // 0x65fbb5: mov dword ptr [esi + 0x18], 0x6a2258
  W32((uint32_t)(esi+0x18u),0x6a2258u);
  // 0x65fbbc: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_0065fbbd:;
  // 0x65fbbd: push dword ptr [ebp + 0x18]
  { uint32_t v=R32((uint32_t)(ebp+0x18u)); esp-=4; W32(esp,v); }
  // 0x65fbc0: push dword ptr [esi + 0x28]
  { uint32_t v=R32((uint32_t)(esi+0x28u)); esp-=4; W32(esp,v); }
  // 0x65fbc3: call dword ptr [esi + 0x24]
  { uint32_t t=R32((uint32_t)(esi+0x24u)); esp-=4; W32(esp,0x65fbc6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x65fbc6: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x65fbc7: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x65fbc8: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x65fbca: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_0065fbcb:;
  // 0x65fbcb: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x65fbcc: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x65fbcd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0065fbce(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x65fbce: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x65fbcf: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x65fbd1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x65fbd2: and dword ptr [ebp - 4], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x65fbd6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x65fbd7: mov esi, dword ptr [ebp + 0x28]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x28u)));
  // 0x65fbda: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x65fbdc: push 0x120
  { uint32_t v=0x120u; esp-=4; W32(esp,v); }
  // 0x65fbe1: push dword ptr [esi + 0x28]
  { uint32_t v=R32((uint32_t)(esi+0x28u)); esp-=4; W32(esp,v); }
  // 0x65fbe4: call dword ptr [esi + 0x20]
  { uint32_t t=R32((uint32_t)(esi+0x20u)); esp-=4; W32(esp,0x65fbe7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x65fbe7: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x65fbea: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x65fbec: mov dword ptr [ebp + 0x28], eax
  W32((uint32_t)(ebp+0x28u),eax);
  // 0x65fbef: jne 0x65fbf9
  if ((fr!=0)) goto L_0065fbf9;
  // 0x65fbf1: push -4
  { uint32_t v=0xfffffffcu; esp-=4; W32(esp,v); }
  // 0x65fbf3: pop eax
  { uint32_t v=R32(esp); esp+=4; eax=(uint32_t)(v); }
  // 0x65fbf4: jmp 0x65fcce
  goto L_0065fcce;
L_0065fbf9:;
  // 0x65fbf9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x65fbfa: mov ebx, dword ptr [ebp + 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x65fbfd: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x65fbfe: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x65fbff: lea eax, [ebp - 4]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffffcu));
  // 0x65fc02: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x65fc03: push dword ptr [ebp + 0x24]
  { uint32_t v=R32((uint32_t)(ebp+0x24u)); esp-=4; W32(esp,v); }
  // 0x65fc06: mov eax, dword ptr [ebp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x65fc09: push dword ptr [ebp + 0x1c]
  { uint32_t v=R32((uint32_t)(ebp+0x1cu)); esp-=4; W32(esp,v); }
  // 0x65fc0c: mov edi, 0x101
  edi=(uint32_t)(0x101u);
  // 0x65fc11: push 0x6a20e8
  { uint32_t v=0x6a20e8u; esp-=4; W32(esp,v); }
  // 0x65fc16: push 0x6a2068
  { uint32_t v=0x6a2068u; esp-=4; W32(esp,v); }
  // 0x65fc1b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x65fc1c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x65fc1d: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x65fc20: call 0x65f7ca
  esp-=4; W32(esp,0x65fc25u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0065f7ca(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x65fc25: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x65fc28: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x65fc2a: jne 0x65fca0
  if ((fr!=0)) goto L_0065fca0;
  // 0x65fc2c: mov eax, dword ptr [ebp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x65fc2f: cmp dword ptr [eax], 0
  { uint32_t a=R32((uint32_t)(eax)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65fc32: je 0x65fcb3
  if ((fa==fb)) goto L_0065fcb3;
  // 0x65fc34: push dword ptr [ebp + 0x28]
  { uint32_t v=R32((uint32_t)(ebp+0x28u)); esp-=4; W32(esp,v); }
  // 0x65fc37: lea eax, [ebp - 4]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffffcu));
  // 0x65fc3a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x65fc3b: push dword ptr [ebp + 0x24]
  { uint32_t v=R32((uint32_t)(ebp+0x24u)); esp-=4; W32(esp,v); }
  // 0x65fc3e: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x65fc41: push dword ptr [ebp + 0x20]
  { uint32_t v=R32((uint32_t)(ebp+0x20u)); esp-=4; W32(esp,v); }
  // 0x65fc44: lea eax, [eax + ebx*4]
  eax=(uint32_t)((uint32_t)(eax+ebx*4u));
  // 0x65fc47: push 0x6a21e0
  { uint32_t v=0x6a21e0u; esp-=4; W32(esp,v); }
  // 0x65fc4c: push 0x6a2168
  { uint32_t v=0x6a2168u; esp-=4; W32(esp,v); }
  // 0x65fc51: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x65fc53: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x65fc56: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x65fc57: mov eax, dword ptr [ebp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x65fc5a: call 0x65f7ca
  esp-=4; W32(esp,0x65fc5fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0065f7ca(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x65fc5f: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x65fc62: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x65fc64: jne 0x65fc76
  if ((fr!=0)) goto L_0065fc76;
  // 0x65fc66: mov eax, dword ptr [ebp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x65fc69: cmp dword ptr [eax], 0
  { uint32_t a=R32((uint32_t)(eax)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65fc6c: jne 0x65fc72
  if ((fa!=fb)) goto L_0065fc72;
  // 0x65fc6e: cmp ebx, edi
  { uint32_t a=ebx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65fc70: ja 0x65fc97
  if ((fa>fb)) goto L_0065fc97;
L_0065fc72:;
  // 0x65fc72: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x65fc74: jmp 0x65fcbf
  goto L_0065fcbf;
L_0065fc76:;
  // 0x65fc76: cmp eax, -3
  { uint32_t a=eax, b=0xfffffffdu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65fc79: jne 0x65fc84
  if ((fa!=fb)) goto L_0065fc84;
  // 0x65fc7b: mov dword ptr [esi + 0x18], 0x6a2328
  W32((uint32_t)(esi+0x18u),0x6a2328u);
  // 0x65fc82: jmp 0x65fcbd
  goto L_0065fcbd;
L_0065fc84:;
  // 0x65fc84: cmp eax, -5
  { uint32_t a=eax, b=0xfffffffbu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65fc87: jne 0x65fc92
  if ((fa!=fb)) goto L_0065fc92;
  // 0x65fc89: mov dword ptr [esi + 0x18], 0x6a230c
  W32((uint32_t)(esi+0x18u),0x6a230cu);
  // 0x65fc90: jmp 0x65fcba
  goto L_0065fcba;
L_0065fc92:;
  // 0x65fc92: cmp eax, -4
  { uint32_t a=eax, b=0xfffffffcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65fc95: je 0x65fcbd
  if ((fa==fb)) goto L_0065fcbd;
L_0065fc97:;
  // 0x65fc97: mov dword ptr [esi + 0x18], 0x6a22e8
  W32((uint32_t)(esi+0x18u),0x6a22e8u);
  // 0x65fc9e: jmp 0x65fcba
  goto L_0065fcba;
L_0065fca0:;
  // 0x65fca0: cmp eax, -3
  { uint32_t a=eax, b=0xfffffffdu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65fca3: jne 0x65fcae
  if ((fa!=fb)) goto L_0065fcae;
  // 0x65fca5: mov dword ptr [esi + 0x18], 0x6a22c4
  W32((uint32_t)(esi+0x18u),0x6a22c4u);
  // 0x65fcac: jmp 0x65fcbd
  goto L_0065fcbd;
L_0065fcae:;
  // 0x65fcae: cmp eax, -4
  { uint32_t a=eax, b=0xfffffffcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65fcb1: je 0x65fcbd
  if ((fa==fb)) goto L_0065fcbd;
L_0065fcb3:;
  // 0x65fcb3: mov dword ptr [esi + 0x18], 0x6a22a4
  W32((uint32_t)(esi+0x18u),0x6a22a4u);
L_0065fcba:;
  // 0x65fcba: push -3
  { uint32_t v=0xfffffffdu; esp-=4; W32(esp,v); }
  // 0x65fcbc: pop eax
  { uint32_t v=R32(esp); esp+=4; eax=(uint32_t)(v); }
L_0065fcbd:;
  // 0x65fcbd: mov edi, eax
  edi=(uint32_t)(eax);
L_0065fcbf:;
  // 0x65fcbf: push dword ptr [ebp + 0x28]
  { uint32_t v=R32((uint32_t)(ebp+0x28u)); esp-=4; W32(esp,v); }
  // 0x65fcc2: push dword ptr [esi + 0x28]
  { uint32_t v=R32((uint32_t)(esi+0x28u)); esp-=4; W32(esp,v); }
  // 0x65fcc5: call dword ptr [esi + 0x24]
  { uint32_t t=R32((uint32_t)(esi+0x24u)); esp-=4; W32(esp,0x65fcc8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x65fcc8: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x65fcc9: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x65fcca: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x65fccc: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x65fccd: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_0065fcce:;
  // 0x65fcce: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x65fccf: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x65fcd0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0065fcd1(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x65fcd1: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x65fcd5: mov ecx, dword ptr [0x728258]
  ecx=(uint32_t)(R32((uint32_t)(0x728258u)));
  // 0x65fcdb: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x65fcdd: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x65fce1: mov ecx, dword ptr [0x72825c]
  ecx=(uint32_t)(R32((uint32_t)(0x72825cu)));
  // 0x65fce7: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x65fce9: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x65fced: mov dword ptr [eax], 0x728260
  W32((uint32_t)(eax),0x728260u);
  // 0x65fcf3: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x65fcf7: mov dword ptr [eax], 0x729260
  W32((uint32_t)(eax),0x729260u);
  // 0x65fcfd: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65fcff: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0065fd00(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x65fd00: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x65fd01: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x65fd03: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x65fd04: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x65fd05: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x65fd06: mov ebx, dword ptr [ebp + 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x65fd09: mov edx, dword ptr [ebx + 0x30]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x30u)));
  // 0x65fd0c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x65fd0d: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x65fd10: mov eax, dword ptr [esi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x65fd13: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x65fd14: mov edi, dword ptr [ebx + 0x34]
  edi=(uint32_t)(R32((uint32_t)(ebx+0x34u)));
  // 0x65fd17: cmp edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65fd19: mov dword ptr [ebp - 8], eax
  W32((uint32_t)(ebp+0xfffffff8u),eax);
  // 0x65fd1c: mov dword ptr [ebp + 8], edx
  W32((uint32_t)(ebp+0x8u),edx);
  // 0x65fd1f: jbe 0x65fd24
  if ((fa<=fb)) goto L_0065fd24;
  // 0x65fd21: mov edi, dword ptr [ebx + 0x2c]
  edi=(uint32_t)(R32((uint32_t)(ebx+0x2cu)));
L_0065fd24:;
  // 0x65fd24: mov eax, dword ptr [esi + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x65fd27: sub edi, edx
  { uint32_t a=edi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x65fd29: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65fd2b: mov dword ptr [ebp - 4], edi
  W32((uint32_t)(ebp+0xfffffffcu),edi);
  // 0x65fd2e: jbe 0x65fd35
  if ((fa<=fb)) goto L_0065fd35;
  // 0x65fd30: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x65fd33: mov edi, eax
  edi=(uint32_t)(eax);
L_0065fd35:;
  // 0x65fd35: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x65fd37: je 0x65fd43
  if ((fr==0)) goto L_0065fd43;
  // 0x65fd39: cmp dword ptr [ebp + 0x10], -5
  { uint32_t a=R32((uint32_t)(ebp+0x10u)), b=0xfffffffbu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65fd3d: jne 0x65fd43
  if ((fa!=fb)) goto L_0065fd43;
  // 0x65fd3f: and dword ptr [ebp + 0x10], 0
  { uint32_t r=R32((uint32_t)(ebp+0x10u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x10u),r); }
L_0065fd43:;
  // 0x65fd43: add dword ptr [esi + 0x14], edi
  { uint32_t a=R32((uint32_t)(esi+0x14u)), b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(esi+0x14u),r); }
  // 0x65fd46: sub eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65fd48: mov dword ptr [esi + 0x10], eax
  W32((uint32_t)(esi+0x10u),eax);
  // 0x65fd4b: mov eax, dword ptr [ebx + 0x38]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x38u)));
  // 0x65fd4e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x65fd50: je 0x65fd65
  if ((fr==0)) goto L_0065fd65;
  // 0x65fd52: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x65fd53: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x65fd54: push dword ptr [ebx + 0x3c]
  { uint32_t v=R32((uint32_t)(ebx+0x3cu)); esp-=4; W32(esp,v); }
  // 0x65fd57: call eax
  { uint32_t t=eax; esp-=4; W32(esp,0x65fd59u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x65fd59: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x65fd5c: mov dword ptr [ebx + 0x3c], eax
  W32((uint32_t)(ebx+0x3cu),eax);
  // 0x65fd5f: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x65fd62: mov dword ptr [esi + 0x30], eax
  W32((uint32_t)(esi+0x30u),eax);
L_0065fd65:;
  // 0x65fd65: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x65fd67: mov edi, dword ptr [ebp - 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x65fd6a: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x65fd6c: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x65fd6f: mov esi, edx
  esi=(uint32_t)(edx);
  // 0x65fd71: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x65fd73: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x65fd75: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x65fd78: add dword ptr [ebp - 8], eax
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)), b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x65fd7b: add dword ptr [ebp + 8], eax
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x8u),r); }
  // 0x65fd7e: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x65fd81: rep movsb byte ptr es:[edi], byte ptr [esi]
  { int32_t st=c->df?-1:1; if (!c->df && (uint32_t)(edi-esi) >= ecx*1u) { memmove(mb+edi, mb+esi, ecx*1u); esi+=ecx*1u; edi+=ecx*1u; ecx=0; } else for (; ecx; ecx--) { W8(edi,R8(esi)); esi+=st; edi+=st; } }
  // 0x65fd83: mov eax, dword ptr [ebx + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x2cu)));
  // 0x65fd86: cmp dword ptr [ebp + 8], eax
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65fd89: jne 0x65fdfe
  if ((fa!=fb)) goto L_0065fdfe;
  // 0x65fd8b: cmp dword ptr [ebx + 0x34], eax
  { uint32_t a=R32((uint32_t)(ebx+0x34u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65fd8e: mov edx, dword ptr [ebx + 0x28]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x28u)));
  // 0x65fd91: mov dword ptr [ebp + 8], edx
  W32((uint32_t)(ebp+0x8u),edx);
  // 0x65fd94: jne 0x65fd99
  if ((fa!=fb)) goto L_0065fd99;
  // 0x65fd96: mov dword ptr [ebx + 0x34], edx
  W32((uint32_t)(ebx+0x34u),edx);
L_0065fd99:;
  // 0x65fd99: mov edi, dword ptr [ebx + 0x34]
  edi=(uint32_t)(R32((uint32_t)(ebx+0x34u)));
  // 0x65fd9c: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x65fd9f: mov eax, dword ptr [esi + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x65fda2: sub edi, edx
  { uint32_t a=edi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x65fda4: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65fda6: mov dword ptr [ebp - 4], edi
  W32((uint32_t)(ebp+0xfffffffcu),edi);
  // 0x65fda9: jbe 0x65fdb0
  if ((fa<=fb)) goto L_0065fdb0;
  // 0x65fdab: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x65fdae: mov edi, eax
  edi=(uint32_t)(eax);
L_0065fdb0:;
  // 0x65fdb0: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x65fdb2: je 0x65fdbe
  if ((fr==0)) goto L_0065fdbe;
  // 0x65fdb4: cmp dword ptr [ebp + 0x10], -5
  { uint32_t a=R32((uint32_t)(ebp+0x10u)), b=0xfffffffbu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65fdb8: jne 0x65fdbe
  if ((fa!=fb)) goto L_0065fdbe;
  // 0x65fdba: and dword ptr [ebp + 0x10], 0
  { uint32_t r=R32((uint32_t)(ebp+0x10u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x10u),r); }
L_0065fdbe:;
  // 0x65fdbe: add dword ptr [esi + 0x14], edi
  { uint32_t a=R32((uint32_t)(esi+0x14u)), b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(esi+0x14u),r); }
  // 0x65fdc1: sub eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65fdc3: mov dword ptr [esi + 0x10], eax
  W32((uint32_t)(esi+0x10u),eax);
  // 0x65fdc6: mov eax, dword ptr [ebx + 0x38]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x38u)));
  // 0x65fdc9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x65fdcb: je 0x65fde0
  if ((fr==0)) goto L_0065fde0;
  // 0x65fdcd: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x65fdce: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x65fdcf: push dword ptr [ebx + 0x3c]
  { uint32_t v=R32((uint32_t)(ebx+0x3cu)); esp-=4; W32(esp,v); }
  // 0x65fdd2: call eax
  { uint32_t t=eax; esp-=4; W32(esp,0x65fdd4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x65fdd4: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x65fdd7: mov dword ptr [ebx + 0x3c], eax
  W32((uint32_t)(ebx+0x3cu),eax);
  // 0x65fdda: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x65fddd: mov dword ptr [esi + 0x30], eax
  W32((uint32_t)(esi+0x30u),eax);
L_0065fde0:;
  // 0x65fde0: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x65fde2: mov edi, dword ptr [ebp - 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x65fde5: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x65fde7: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x65fdea: mov esi, edx
  esi=(uint32_t)(edx);
  // 0x65fdec: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x65fdee: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x65fdf0: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x65fdf3: add dword ptr [ebp - 8], eax
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)), b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x65fdf6: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x65fdf9: add dword ptr [ebp + 8], eax
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x8u),r); }
  // 0x65fdfc: rep movsb byte ptr es:[edi], byte ptr [esi]
  { int32_t st=c->df?-1:1; if (!c->df && (uint32_t)(edi-esi) >= ecx*1u) { memmove(mb+edi, mb+esi, ecx*1u); esi+=ecx*1u; edi+=ecx*1u; ecx=0; } else for (; ecx; ecx--) { W8(edi,R8(esi)); esi+=st; edi+=st; } }
L_0065fdfe:;
  // 0x65fdfe: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x65fe01: mov ecx, dword ptr [ebp - 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x65fe04: mov dword ptr [eax + 0xc], ecx
  W32((uint32_t)(eax+0xcu),ecx);
  // 0x65fe07: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x65fe0a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x65fe0b: mov dword ptr [ebx + 0x30], eax
  W32((uint32_t)(ebx+0x30u),eax);
  // 0x65fe0e: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x65fe11: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x65fe12: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x65fe13: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x65fe14: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0065fe15(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x65fe15: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x65fe16: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x65fe18: sub esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x65fe1b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x65fe1c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x65fe1d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x65fe1e: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x65fe21: mov edi, dword ptr [ebp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x65fe24: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x65fe27: mov dword ptr [ebp - 0x44], esi
  W32((uint32_t)(ebp+0xffffffbcu),esi);
  // 0x65fe2a: mov dword ptr [ebp - 0x40], edi
  W32((uint32_t)(ebp+0xffffffc0u),edi);
  // 0x65fe2d: mov dword ptr [ebp - 0x3c], eax
  W32((uint32_t)(ebp+0xffffffc4u),eax);
  // 0x65fe30: mov dword ptr [ebp - 0x38], 8
  W32((uint32_t)(ebp+0xffffffc8u),0x8u);
  // 0x65fe37: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x65fe39: mov ebx, dword ptr [esi + 0x20]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x20u)));
  // 0x65fe3c: mov ecx, dword ptr [esi + 0x40]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x40u)));
  // 0x65fe3f: mov edx, dword ptr [esi + 0x60]
  edx=(uint32_t)(R32((uint32_t)(esi+0x60u)));
  // 0x65fe42: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x65fe44: mov ebx, dword ptr [edi + 0x20]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x20u)));
  // 0x65fe47: mov ecx, dword ptr [edi + 0x40]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x40u)));
  // 0x65fe4a: mov edx, dword ptr [edi + 0x60]
  edx=(uint32_t)(R32((uint32_t)(edi+0x60u)));
L_0065fe4d:;
  // 0x65fe4d: mov esi, dword ptr [ebp - 0x44]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffbcu)));
  // 0x65fe50: mov edi, dword ptr [ebp - 0x40]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xffffffc0u)));
  // 0x65fe53: mov ax, word ptr [esi + 0x20]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x20u)))&0xffffu);
  // 0x65fe57: mov bx, word ptr [edi + 0x20]
  ebx=(ebx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x20u)))&0xffffu);
  // 0x65fe5b: shl eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x65fe5e: mov cx, word ptr [esi + 0x60]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x60u)))&0xffffu);
  // 0x65fe62: sar eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x65fe65: mov dx, word ptr [edi + 0x60]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x60u)))&0xffffu);
  // 0x65fe69: shl ebx, 0x10
  { uint32_t n=0x10u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x65fe6c: sar ebx, 0x10
  { uint32_t n=0x10u, a=ebx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x65fe6f: imul eax, ebx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ebx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x65fe72: shl ecx, 0x10
  { uint32_t n=0x10u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x65fe75: sar ecx, 0x10
  { uint32_t n=0x10u, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x65fe78: shl edx, 0x10
  { uint32_t n=0x10u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x65fe7b: sar edx, 0x10
  { uint32_t n=0x10u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x65fe7e: imul ecx, edx
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)edx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x65fe81: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x65fe83: imul eax, eax, 0x187e
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x187eu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x65fe89: add ebx, ecx
  { uint32_t a=ebx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x65fe8b: imul ecx, ecx, 0xffffc4df
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0xffffc4dfu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x65fe91: imul ebx, ebx, 0x1151
  { int64_t p=(int64_t)(int32_t)ebx*(int32_t)0x1151u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebx=(uint32_t)(r); }
  // 0x65fe97: mov dx, word ptr [edi + 0x40]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x40u)))&0xffffu);
  // 0x65fe9b: add ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x65fe9d: add eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65fe9f: mov dword ptr [ebp - 0x34], ecx
  W32((uint32_t)(ebp+0xffffffccu),ecx);
  // 0x65fea2: mov dword ptr [ebp - 0x30], eax
  W32((uint32_t)(ebp+0xffffffd0u),eax);
  // 0x65fea5: mov cx, word ptr [esi + 0x40]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x40u)))&0xffffu);
  // 0x65fea9: mov ax, word ptr [esi]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi)))&0xffffu);
  // 0x65feac: mov bx, word ptr [edi]
  ebx=(ebx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi)))&0xffffu);
  // 0x65feaf: movsx edx, dx
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)(edx&0xffffu));
  // 0x65feb2: movsx ecx, cx
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)(ecx&0xffffu));
  // 0x65feb5: movsx eax, ax
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)(eax&0xffffu));
  // 0x65feb8: movsx ebx, bx
  ebx=(uint32_t)((uint32_t)(int32_t)(int16_t)(ebx&0xffffu));
  // 0x65febb: imul ecx, edx
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)edx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x65febe: imul eax, ebx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ebx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x65fec1: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x65fec3: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x65fec5: shl ecx, 0xd
  { uint32_t n=0xdu, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x65fec8: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65feca: shl eax, 0xd
  { uint32_t n=0xdu, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x65fecd: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x65fecf: add ecx, dword ptr [ebp - 0x30]
  { uint32_t a=ecx, b=R32((uint32_t)(ebp+0xffffffd0u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x65fed2: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x65fed4: add eax, dword ptr [ebp - 0x34]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xffffffccu)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65fed7: mov dword ptr [ebp - 0x2c], ecx
  W32((uint32_t)(ebp+0xffffffd4u),ecx);
  // 0x65feda: sub ebx, dword ptr [ebp - 0x30]
  { uint32_t a=ebx, b=R32((uint32_t)(ebp+0xffffffd0u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x65fedd: mov dword ptr [ebp - 0x28], eax
  W32((uint32_t)(ebp+0xffffffd8u),eax);
  // 0x65fee0: sub edx, dword ptr [ebp - 0x34]
  { uint32_t a=edx, b=R32((uint32_t)(ebp+0xffffffccu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x65fee3: mov dword ptr [ebp - 0x24], ebx
  W32((uint32_t)(ebp+0xffffffdcu),ebx);
  // 0x65fee6: mov ax, word ptr [esi + 0x70]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x70u)))&0xffffu);
  // 0x65feea: mov dword ptr [ebp - 0x20], edx
  W32((uint32_t)(ebp+0xffffffe0u),edx);
  // 0x65feed: mov bx, word ptr [edi + 0x70]
  ebx=(ebx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x70u)))&0xffffu);
  // 0x65fef1: shl eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x65fef4: mov cx, word ptr [esi + 0x30]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x30u)))&0xffffu);
  // 0x65fef8: sar eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x65fefb: mov dx, word ptr [edi + 0x30]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x30u)))&0xffffu);
  // 0x65feff: shl ebx, 0x10
  { uint32_t n=0x10u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x65ff02: sar ebx, 0x10
  { uint32_t n=0x10u, a=ebx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x65ff05: imul eax, ebx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ebx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x65ff08: shl ecx, 0x10
  { uint32_t n=0x10u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x65ff0b: sar ecx, 0x10
  { uint32_t n=0x10u, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x65ff0e: shl edx, 0x10
  { uint32_t n=0x10u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x65ff11: sar edx, 0x10
  { uint32_t n=0x10u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x65ff14: mov bx, word ptr [esi + 0x10]
  ebx=(ebx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x10u)))&0xffffu);
  // 0x65ff18: imul ecx, edx
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)edx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x65ff1b: shl ebx, 0x10
  { uint32_t n=0x10u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x65ff1e: mov dx, word ptr [edi + 0x10]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x10u)))&0xffffu);
  // 0x65ff22: sar ebx, 0x10
  { uint32_t n=0x10u, a=ebx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x65ff25: shl edx, 0x10
  { uint32_t n=0x10u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x65ff28: sar edx, 0x10
  { uint32_t n=0x10u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x65ff2b: imul ebx, edx
  { int64_t p=(int64_t)(int32_t)ebx*(int32_t)edx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebx=(uint32_t)(r); }
  // 0x65ff2e: mov dword ptr [ebp - 0x1c], eax
  W32((uint32_t)(ebp+0xffffffe4u),eax);
  // 0x65ff31: mov dword ptr [ebp - 0x34], ecx
  W32((uint32_t)(ebp+0xffffffccu),ecx);
  // 0x65ff34: mov ax, word ptr [esi + 0x50]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x50u)))&0xffffu);
  // 0x65ff38: mov dx, word ptr [edi + 0x50]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x50u)))&0xffffu);
  // 0x65ff3c: shl eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x65ff3f: sar eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x65ff42: shl edx, 0x10
  { uint32_t n=0x10u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x65ff45: sar edx, 0x10
  { uint32_t n=0x10u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x65ff48: imul eax, edx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)edx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x65ff4b: imul ecx, ecx, 0x6254
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x6254u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x65ff51: mov dword ptr [ebp - 0x30], ebx
  W32((uint32_t)(ebp+0xffffffd0u),ebx);
  // 0x65ff54: mov edx, dword ptr [ebp - 0x1c]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x65ff57: imul ebx, ebx, 0x300b
  { int64_t p=(int64_t)(int32_t)ebx*(int32_t)0x300bu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebx=(uint32_t)(r); }
  // 0x65ff5d: imul edx, edx, 0x98e
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)0x98eu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x65ff63: mov dword ptr [ebp - 0x18], eax
  W32((uint32_t)(ebp+0xffffffe8u),eax);
  // 0x65ff66: mov dword ptr [ebp - 0x14], edx
  W32((uint32_t)(ebp+0xffffffecu),edx);
  // 0x65ff69: imul eax, eax, 0x41b3
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x41b3u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x65ff6f: mov dword ptr [ebp - 0x10], eax
  W32((uint32_t)(ebp+0xfffffff0u),eax);
  // 0x65ff72: mov dword ptr [ebp - 0xc], ecx
  W32((uint32_t)(ebp+0xfffffff4u),ecx);
  // 0x65ff75: mov dword ptr [ebp - 8], ebx
  W32((uint32_t)(ebp+0xfffffff8u),ebx);
  // 0x65ff78: mov eax, dword ptr [ebp - 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x65ff7b: mov ebx, dword ptr [ebp - 0x18]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x65ff7e: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x65ff80: mov edx, ebx
  edx=(uint32_t)(ebx);
  // 0x65ff82: add eax, dword ptr [ebp - 0x30]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xffffffd0u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65ff85: add ebx, dword ptr [ebp - 0x30]
  { uint32_t a=ebx, b=R32((uint32_t)(ebp+0xffffffd0u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x65ff88: add ecx, dword ptr [ebp - 0x34]
  { uint32_t a=ecx, b=R32((uint32_t)(ebp+0xffffffccu)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x65ff8b: add edx, dword ptr [ebp - 0x34]
  { uint32_t a=edx, b=R32((uint32_t)(ebp+0xffffffccu)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x65ff8e: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x65ff90: imul eax, eax, 0xffffe333
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0xffffe333u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x65ff96: imul edx, edx, 0xffffadfd
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)0xffffadfdu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x65ff9c: add esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x65ff9e: imul esi, esi, 0x25a1
  { int64_t p=(int64_t)(int32_t)esi*(int32_t)0x25a1u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); esi=(uint32_t)(r); }
  // 0x65ffa4: imul ecx, ecx, 0xffffc13b
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0xffffc13bu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x65ffaa: imul ebx, ebx, 0xfffff384
  { int64_t p=(int64_t)(int32_t)ebx*(int32_t)0xfffff384u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebx=(uint32_t)(r); }
  // 0x65ffb0: add ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x65ffb2: add ebx, esi
  { uint32_t a=ebx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x65ffb4: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x65ffb6: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65ffb8: add esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x65ffba: add ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x65ffbc: add edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x65ffbe: add eax, dword ptr [ebp - 0x14]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xffffffecu)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65ffc1: add edx, dword ptr [ebp - 0x10]
  { uint32_t a=edx, b=R32((uint32_t)(ebp+0xfffffff0u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x65ffc4: add ecx, dword ptr [ebp - 0xc]
  { uint32_t a=ecx, b=R32((uint32_t)(ebp+0xfffffff4u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x65ffc7: add esi, dword ptr [ebp - 8]
  { uint32_t a=esi, b=R32((uint32_t)(ebp+0xfffffff8u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x65ffca: mov ebx, dword ptr [ebp - 0x24]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffdcu)));
  // 0x65ffcd: sub ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x65ffcf: add eax, dword ptr [ebp - 0x24]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xffffffdcu)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65ffd2: add ebx, 0x400
  { uint32_t a=ebx, b=0x400u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x65ffd8: mov edi, dword ptr [ebp - 0x3c]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xffffffc4u)));
  // 0x65ffdb: sar ebx, 0xb
  { uint32_t n=0xbu, a=ebx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x65ffde: add eax, 0x400
  { uint32_t a=eax, b=0x400u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65ffe3: sar eax, 0xb
  { uint32_t n=0xbu, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x65ffe6: mov dword ptr [edi + 0x80], ebx
  W32((uint32_t)(edi+0x80u),ebx);
  // 0x65ffec: mov dword ptr [edi + 0x60], eax
  W32((uint32_t)(edi+0x60u),eax);
  // 0x65ffef: mov ebx, dword ptr [ebp - 0x20]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe0u)));
  // 0x65fff2: mov eax, dword ptr [ebp - 0x28]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffd8u)));
  // 0x65fff5: sub ebx, edx
  { uint32_t a=ebx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x65fff7: add edx, dword ptr [ebp - 0x20]
  { uint32_t a=edx, b=R32((uint32_t)(ebp+0xffffffe0u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x65fffa: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65fffc: add ecx, dword ptr [ebp - 0x28]
  { uint32_t a=ecx, b=R32((uint32_t)(ebp+0xffffffd8u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x65ffff: add ebx, 0x400
  { uint32_t a=ebx, b=0x400u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x660005: sar ebx, 0xb
  { uint32_t n=0xbu, a=ebx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x660008: add eax, 0x400
  { uint32_t a=eax, b=0x400u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66000d: sar eax, 0xb
  { uint32_t n=0xbu, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x660010: add edx, 0x400
  { uint32_t a=edx, b=0x400u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x660016: add ecx, 0x400
  { uint32_t a=ecx, b=0x400u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x66001c: mov dword ptr [edi + 0xa0], ebx
  W32((uint32_t)(edi+0xa0u),ebx);
  // 0x660022: sar edx, 0xb
  { uint32_t n=0xbu, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x660025: mov dword ptr [edi + 0xc0], eax
  W32((uint32_t)(edi+0xc0u),eax);
  // 0x66002b: sar ecx, 0xb
  { uint32_t n=0xbu, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x66002e: mov dword ptr [edi + 0x40], edx
  W32((uint32_t)(edi+0x40u),edx);
  // 0x660031: mov eax, dword ptr [ebp - 0x2c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffd4u)));
  // 0x660034: mov dword ptr [edi + 0x20], ecx
  W32((uint32_t)(edi+0x20u),ecx);
  // 0x660037: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x660039: sub eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66003b: add ebx, esi
  { uint32_t a=ebx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x66003d: add eax, 0x400
  { uint32_t a=eax, b=0x400u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x660042: sar eax, 0xb
  { uint32_t n=0xbu, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x660045: add ebx, 0x400
  { uint32_t a=ebx, b=0x400u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x66004b: sar ebx, 0xb
  { uint32_t n=0xbu, a=ebx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x66004e: mov dword ptr [edi + 0xe0], eax
  W32((uint32_t)(edi+0xe0u),eax);
  // 0x660054: mov dword ptr [edi], ebx
  W32((uint32_t)(edi),ebx);
  // 0x660056: mov eax, dword ptr [ebp - 0x38]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffc8u)));
  // 0x660059: add dword ptr [ebp - 0x44], 2
  { uint32_t a=R32((uint32_t)(ebp+0xffffffbcu)), b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xffffffbcu),r); }
  // 0x66005d: add dword ptr [ebp - 0x3c], 4
  { uint32_t a=R32((uint32_t)(ebp+0xffffffc4u)), b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xffffffc4u),r); }
  // 0x660061: add dword ptr [ebp - 0x40], 2
  { uint32_t a=R32((uint32_t)(ebp+0xffffffc0u)), b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xffffffc0u),r); }
  // 0x660065: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x660066: mov dword ptr [ebp - 0x38], eax
  W32((uint32_t)(ebp+0xffffffc8u),eax);
  // 0x660069: jne 0x65fe4d
  if (!zf) goto L_0065fe4d;
  // 0x66006f: mov esi, dword ptr [ebp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x660072: mov dword ptr [ebp - 0x38], 8
  W32((uint32_t)(ebp+0xffffffc8u),0x8u);
  // 0x660079: mov dword ptr [ebp - 4], 0
  W32((uint32_t)(ebp+0xfffffffcu),0x0u);
  // 0x660080: mov dword ptr [ebp - 0x3c], esi
  W32((uint32_t)(ebp+0xffffffc4u),esi);
L_00660083:;
  // 0x660083: mov esi, dword ptr [ebp - 0x3c]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffc4u)));
  // 0x660086: mov edi, dword ptr [ebp + 0x14]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x660089: add edi, dword ptr [ebp - 4]
  { uint32_t a=edi, b=R32((uint32_t)(ebp+0xfffffffcu)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x66008c: mov edi, dword ptr [edi]
  edi=(uint32_t)(R32((uint32_t)(edi)));
  // 0x66008e: add dword ptr [ebp - 4], 4
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x660092: add edi, dword ptr [ebp + 0x18]
  { uint32_t a=edi, b=R32((uint32_t)(ebp+0x18u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x660095: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x660098: mov ecx, dword ptr [esi + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x66009b: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x66009d: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x66009f: imul eax, eax, 0x187e
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x187eu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x6600a5: add ebx, ecx
  { uint32_t a=ebx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x6600a7: imul ecx, ecx, 0xffffc4df
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0xffffc4dfu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x6600ad: imul ebx, ebx, 0x1151
  { int64_t p=(int64_t)(int32_t)ebx*(int32_t)0x1151u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebx=(uint32_t)(r); }
  // 0x6600b3: add ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x6600b5: add eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6600b7: mov dword ptr [ebp - 0x34], ecx
  W32((uint32_t)(ebp+0xffffffccu),ecx);
  // 0x6600ba: mov dword ptr [ebp - 0x30], eax
  W32((uint32_t)(ebp+0xffffffd0u),eax);
  // 0x6600bd: mov ecx, dword ptr [esi + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x6600c0: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x6600c2: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x6600c4: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x6600c6: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6600c8: shl ecx, 0xd
  { uint32_t n=0xdu, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x6600cb: shl eax, 0xd
  { uint32_t n=0xdu, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x6600ce: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x6600d0: add ecx, dword ptr [ebp - 0x30]
  { uint32_t a=ecx, b=R32((uint32_t)(ebp+0xffffffd0u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x6600d3: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x6600d5: add eax, dword ptr [ebp - 0x34]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xffffffccu)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6600d8: mov dword ptr [ebp - 0x2c], ecx
  W32((uint32_t)(ebp+0xffffffd4u),ecx);
  // 0x6600db: sub ebx, dword ptr [ebp - 0x30]
  { uint32_t a=ebx, b=R32((uint32_t)(ebp+0xffffffd0u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x6600de: mov dword ptr [ebp - 0x28], eax
  W32((uint32_t)(ebp+0xffffffd8u),eax);
  // 0x6600e1: sub edx, dword ptr [ebp - 0x34]
  { uint32_t a=edx, b=R32((uint32_t)(ebp+0xffffffccu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x6600e4: mov dword ptr [ebp - 0x24], ebx
  W32((uint32_t)(ebp+0xffffffdcu),ebx);
  // 0x6600e7: mov eax, dword ptr [esi + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x6600ea: mov dword ptr [ebp - 0x20], edx
  W32((uint32_t)(ebp+0xffffffe0u),edx);
  // 0x6600ed: mov ecx, dword ptr [esi + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x6600f0: mov ebx, dword ptr [esi + 4]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x6600f3: mov dword ptr [ebp - 0x1c], eax
  W32((uint32_t)(ebp+0xffffffe4u),eax);
  // 0x6600f6: mov dword ptr [ebp - 0x34], ecx
  W32((uint32_t)(ebp+0xffffffccu),ecx);
  // 0x6600f9: mov eax, dword ptr [esi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x6600fc: mov dword ptr [ebp - 0x30], ebx
  W32((uint32_t)(ebp+0xffffffd0u),ebx);
  // 0x6600ff: imul ecx, ecx, 0x6254
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x6254u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x660105: mov edx, dword ptr [ebp - 0x1c]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x660108: imul ebx, ebx, 0x300b
  { int64_t p=(int64_t)(int32_t)ebx*(int32_t)0x300bu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebx=(uint32_t)(r); }
  // 0x66010e: imul edx, edx, 0x98e
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)0x98eu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x660114: mov dword ptr [ebp - 0x18], eax
  W32((uint32_t)(ebp+0xffffffe8u),eax);
  // 0x660117: imul eax, eax, 0x41b3
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x41b3u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x66011d: mov dword ptr [ebp - 0x14], edx
  W32((uint32_t)(ebp+0xffffffecu),edx);
  // 0x660120: mov dword ptr [ebp - 0x10], eax
  W32((uint32_t)(ebp+0xfffffff0u),eax);
  // 0x660123: mov dword ptr [ebp - 0xc], ecx
  W32((uint32_t)(ebp+0xfffffff4u),ecx);
  // 0x660126: mov dword ptr [ebp - 8], ebx
  W32((uint32_t)(ebp+0xfffffff8u),ebx);
  // 0x660129: mov eax, dword ptr [ebp - 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x66012c: mov ebx, dword ptr [ebp - 0x18]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x66012f: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x660131: mov edx, ebx
  edx=(uint32_t)(ebx);
  // 0x660133: add eax, dword ptr [ebp - 0x30]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xffffffd0u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x660136: add edx, dword ptr [ebp - 0x34]
  { uint32_t a=edx, b=R32((uint32_t)(ebp+0xffffffccu)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x660139: add ebx, dword ptr [ebp - 0x30]
  { uint32_t a=ebx, b=R32((uint32_t)(ebp+0xffffffd0u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x66013c: add ecx, dword ptr [ebp - 0x34]
  { uint32_t a=ecx, b=R32((uint32_t)(ebp+0xffffffccu)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x66013f: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x660141: imul eax, eax, 0xffffe333
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0xffffe333u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x660147: imul edx, edx, 0xffffadfd
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)0xffffadfdu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x66014d: add esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x66014f: imul esi, esi, 0x25a1
  { int64_t p=(int64_t)(int32_t)esi*(int32_t)0x25a1u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); esi=(uint32_t)(r); }
  // 0x660155: imul ecx, ecx, 0xffffc13b
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0xffffc13bu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x66015b: imul ebx, ebx, 0xfffff384
  { int64_t p=(int64_t)(int32_t)ebx*(int32_t)0xfffff384u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebx=(uint32_t)(r); }
  // 0x660161: add ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x660163: add ebx, esi
  { uint32_t a=ebx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x660165: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x660167: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x660169: add esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x66016b: add ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x66016d: add edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x66016f: add eax, dword ptr [ebp - 0x14]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xffffffecu)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x660172: add edx, dword ptr [ebp - 0x10]
  { uint32_t a=edx, b=R32((uint32_t)(ebp+0xfffffff0u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x660175: add ecx, dword ptr [ebp - 0xc]
  { uint32_t a=ecx, b=R32((uint32_t)(ebp+0xfffffff4u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x660178: add esi, dword ptr [ebp - 8]
  { uint32_t a=esi, b=R32((uint32_t)(ebp+0xfffffff8u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x66017b: mov dword ptr [ebp - 0x1c], eax
  W32((uint32_t)(ebp+0xffffffe4u),eax);
  // 0x66017e: mov dword ptr [ebp - 0x18], edx
  W32((uint32_t)(ebp+0xffffffe8u),edx);
  // 0x660181: mov dword ptr [ebp - 0x34], ecx
  W32((uint32_t)(ebp+0xffffffccu),ecx);
  // 0x660184: mov dword ptr [ebp - 0x30], esi
  W32((uint32_t)(ebp+0xffffffd0u),esi);
  // 0x660187: mov ebx, dword ptr [ebp - 0x24]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffdcu)));
  // 0x66018a: add ebx, dword ptr [ebp - 0x1c]
  { uint32_t a=ebx, b=R32((uint32_t)(ebp+0xffffffe4u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x66018d: mov ecx, dword ptr [ebp - 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffd4u)));
  // 0x660190: sub ecx, dword ptr [ebp - 0x30]
  { uint32_t a=ecx, b=R32((uint32_t)(ebp+0xffffffd0u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x660193: add ebx, 0x20000
  { uint32_t a=ebx, b=0x20000u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x660199: sar ebx, 0x12
  { uint32_t n=0x12u, a=ebx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x66019c: add ecx, 0x20000
  { uint32_t a=ecx, b=0x20000u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x6601a2: sar ecx, 0x12
  { uint32_t n=0x12u, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x6601a5: mov esi, dword ptr [ebp + 0x1c]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x6601a8: and ebx, 0x3ff
  { uint32_t r=ebx&0x3ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x6601ae: and ecx, 0x3ff
  { uint32_t r=ecx&0x3ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6601b4: mov al, byte ptr [esi + ebx]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+ebx)))&0xffu);
  // 0x6601b7: mov dl, byte ptr [esi + ecx]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+ecx)))&0xffu);
  // 0x6601ba: mov ebx, dword ptr [ebp - 0x20]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe0u)));
  // 0x6601bd: mov ecx, dword ptr [ebp - 0x28]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffd8u)));
  // 0x6601c0: add ebx, dword ptr [ebp - 0x18]
  { uint32_t a=ebx, b=R32((uint32_t)(ebp+0xffffffe8u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x6601c3: sub ecx, dword ptr [ebp - 0x34]
  { uint32_t a=ecx, b=R32((uint32_t)(ebp+0xffffffccu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x6601c6: shl eax, 8
  { uint32_t n=0x8u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x6601c9: add ebx, 0x20000
  { uint32_t a=ebx, b=0x20000u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x6601cf: shl edx, 8
  { uint32_t n=0x8u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x6601d2: add ecx, 0x20000
  { uint32_t a=ecx, b=0x20000u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x6601d8: sar ebx, 0x12
  { uint32_t n=0x12u, a=ebx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x6601db: sar ecx, 0x12
  { uint32_t n=0x12u, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x6601de: and ebx, 0x3ff
  { uint32_t r=ebx&0x3ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x6601e4: and ecx, 0x3ff
  { uint32_t r=ecx&0x3ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6601ea: mov al, byte ptr [esi + ebx]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+ebx)))&0xffu);
  // 0x6601ed: mov dl, byte ptr [esi + ecx]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+ecx)))&0xffu);
  // 0x6601f0: mov ebx, dword ptr [ebp - 0x28]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffd8u)));
  // 0x6601f3: mov ecx, dword ptr [ebp - 0x20]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe0u)));
  // 0x6601f6: add ebx, dword ptr [ebp - 0x34]
  { uint32_t a=ebx, b=R32((uint32_t)(ebp+0xffffffccu)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x6601f9: shl eax, 8
  { uint32_t n=0x8u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x6601fc: sub ecx, dword ptr [ebp - 0x18]
  { uint32_t a=ecx, b=R32((uint32_t)(ebp+0xffffffe8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x6601ff: shl edx, 8
  { uint32_t n=0x8u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x660202: add ebx, 0x20000
  { uint32_t a=ebx, b=0x20000u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x660208: sar ebx, 0x12
  { uint32_t n=0x12u, a=ebx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x66020b: add ecx, 0x20000
  { uint32_t a=ecx, b=0x20000u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x660211: sar ecx, 0x12
  { uint32_t n=0x12u, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x660214: and ebx, 0x3ff
  { uint32_t r=ebx&0x3ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x66021a: and ecx, 0x3ff
  { uint32_t r=ecx&0x3ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x660220: mov al, byte ptr [esi + ebx]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+ebx)))&0xffu);
  // 0x660223: mov dl, byte ptr [esi + ecx]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+ecx)))&0xffu);
  // 0x660226: mov ebx, dword ptr [ebp - 0x2c]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffd4u)));
  // 0x660229: mov ecx, dword ptr [ebp - 0x24]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffdcu)));
  // 0x66022c: add ebx, dword ptr [ebp - 0x30]
  { uint32_t a=ebx, b=R32((uint32_t)(ebp+0xffffffd0u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x66022f: shl eax, 8
  { uint32_t n=0x8u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x660232: sub ecx, dword ptr [ebp - 0x1c]
  { uint32_t a=ecx, b=R32((uint32_t)(ebp+0xffffffe4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x660235: shl edx, 8
  { uint32_t n=0x8u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x660238: add ebx, 0x20000
  { uint32_t a=ebx, b=0x20000u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x66023e: sar ebx, 0x12
  { uint32_t n=0x12u, a=ebx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x660241: add ecx, 0x20000
  { uint32_t a=ecx, b=0x20000u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x660247: sar ecx, 0x12
  { uint32_t n=0x12u, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x66024a: and ebx, 0x3ff
  { uint32_t r=ebx&0x3ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x660250: and ecx, 0x3ff
  { uint32_t r=ecx&0x3ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x660256: mov al, byte ptr [esi + ebx]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+ebx)))&0xffu);
  // 0x660259: mov dl, byte ptr [esi + ecx]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+ecx)))&0xffu);
  // 0x66025c: mov dword ptr [edi], eax
  W32((uint32_t)(edi),eax);
  // 0x66025e: mov dword ptr [edi + 4], edx
  W32((uint32_t)(edi+0x4u),edx);
  // 0x660261: mov eax, dword ptr [ebp - 0x38]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffc8u)));
  // 0x660264: add dword ptr [ebp - 0x3c], 0x20
  { uint32_t a=R32((uint32_t)(ebp+0xffffffc4u)), b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xffffffc4u),r); }
  // 0x660268: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x660269: mov dword ptr [ebp - 0x38], eax
  W32((uint32_t)(ebp+0xffffffc8u),eax);
  // 0x66026c: jne 0x660083
  if (!zf) goto L_00660083;
  // 0x660272: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x660273: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x660274: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x660275: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x660276: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00660277(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x660277: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x660278: lea ebp, [esp - 0x60]
  ebp=(uint32_t)((uint32_t)(esp+0xffffffa0u));
  // 0x66027c: sub esp, 0xfc
  { uint32_t a=esp, b=0xfcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x660282: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x660283: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x660284: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x660285: mov esi, dword ptr [ebp + 0x68]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x68u)));
  // 0x660288: mov edi, dword ptr [ebp + 0x6c]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x6cu)));
  // 0x66028b: mov dword ptr [ebp + 0x4c], esi
  W32((uint32_t)(ebp+0x4cu),esi);
  // 0x66028e: mov dword ptr [ebp + 0x54], edi
  W32((uint32_t)(ebp+0x54u),edi);
  // 0x660291: mov esi, dword ptr [ebp + 0x70]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x70u)));
  // 0x660294: mov dword ptr [ebp + 0x5c], 2
  W32((uint32_t)(ebp+0x5cu),0x2u);
  // 0x66029b: mov dword ptr [ebp + 0x50], esi
  W32((uint32_t)(ebp+0x50u),esi);
L_0066029e:;
  // 0x66029e: mov esi, dword ptr [ebp + 0x4c]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x4cu)));
  // 0x6602a1: mov edi, dword ptr [ebp + 0x54]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x54u)));
  // 0x6602a4: movq mm0, qword ptr [esi + 0x20]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6602a4u, "movq");
  // 0x6602a8: movq mm1, qword ptr [edi + 0x20]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6602a8u, "movq");
  // 0x6602ac: movq mm2, qword ptr [esi + 0x60]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6602acu, "movq");
  // 0x6602b0: pmullw mm0, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6602b0u, "pmullw");
  // 0x6602b3: movq mm3, qword ptr [edi + 0x60]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6602b3u, "movq");
  // 0x6602b7: movq mm6, qword ptr [0x6a23a0]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6602b7u, "movq");
  // 0x6602be: pmullw mm2, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6602beu, "pmullw");
  // 0x6602c1: movq mm7, qword ptr [0x6a23c0]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6602c1u, "movq");
  // 0x6602c8: movq mm4, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6602c8u, "movq");
  // 0x6602cb: pmaddwd mm4, mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6602cbu, "pmaddwd");
  // 0x6602ce: movq mm5, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6602ceu, "movq");
  // 0x6602d1: movq mm3, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6602d1u, "movq");
  // 0x6602d4: psrlq mm5, 0x10
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6602d4u, "psrlq");
  // 0x6602d8: movq mm1, qword ptr [0x6a2398]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6602d8u, "movq");
  // 0x6602df: pmaddwd mm5, mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6602dfu, "pmaddwd");
  // 0x6602e2: psrlq mm3, 0x10
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6602e2u, "psrlq");
  // 0x6602e6: paddw mm0, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6602e6u, "paddw");
  // 0x6602e9: pmaddwd mm2, mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6602e9u, "pmaddwd");
  // 0x6602ec: movq mm6, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6602ecu, "movq");
  // 0x6602ef: psrlq mm6, 0x10
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6602efu, "psrlq");
  // 0x6602f3: pmaddwd mm3, mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6602f3u, "pmaddwd");
  // 0x6602f6: movq mm7, qword ptr [0x6a23e8]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6602f6u, "movq");
  // 0x6602fd: pmaddwd mm0, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6602fdu, "pmaddwd");
  // 0x660300: pmaddwd mm6, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660300u, "pmaddwd");
  // 0x660303: pxor mm2, mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660303u, "pxor");
  // 0x660306: movq mm1, qword ptr [0x6a23f0]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660306u, "movq");
  // 0x66030d: pxor mm3, mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66030du, "pxor");
  // 0x660310: paddd mm2, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660310u, "paddd");
  // 0x660313: paddd mm3, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660313u, "paddd");
  // 0x660316: paddd mm2, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660316u, "paddd");
  // 0x660319: paddd mm4, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660319u, "paddd");
  // 0x66031c: movq mm0, qword ptr [esi]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66031cu, "movq");
  // 0x66031f: paddd mm3, mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66031fu, "paddd");
  // 0x660322: movq mm1, qword ptr [edi]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660322u, "movq");
  // 0x660325: paddd mm5, mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660325u, "paddd");
  // 0x660328: movq mm6, qword ptr [esi + 0x40]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660328u, "movq");
  // 0x66032c: pmullw mm0, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66032cu, "pmullw");
  // 0x66032f: movq mm7, qword ptr [edi + 0x40]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66032fu, "movq");
  // 0x660333: nop 
  // 0x660334: movq qword ptr [ebp - 0x9c], mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660334u, "movq");
  // 0x66033b: pmullw mm6, mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66033bu, "pmullw");
  // 0x66033e: movq mm7, qword ptr [0x6a23f8]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66033eu, "movq");
  // 0x660345: movq mm1, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660345u, "movq");
  // 0x660348: paddw mm0, mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660348u, "paddw");
  // 0x66034b: nop 
  // 0x66034c: psubw mm1, mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66034cu, "psubw");
  // 0x66034f: movq mm6, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66034fu, "movq");
  // 0x660352: pmaddwd mm0, mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660352u, "pmaddwd");
  // 0x660355: psrlq mm6, 0x10
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660355u, "psrlq");
  // 0x660359: pmaddwd mm6, mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660359u, "pmaddwd");
  // 0x66035c: movq mm2, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66035cu, "movq");
  // 0x66035f: pmaddwd mm1, mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66035fu, "pmaddwd");
  // 0x660362: psrlq mm2, 0x10
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660362u, "psrlq");
  // 0x660366: pmaddwd mm2, mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660366u, "pmaddwd");
  // 0x660369: pslld mm0, 0xd
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660369u, "pslld");
  // 0x66036d: movq mm7, mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66036du, "movq");
  // 0x660370: pslld mm6, 0xd
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660370u, "pslld");
  // 0x660374: paddd mm4, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660374u, "paddd");
  // 0x660377: psubd mm0, mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660377u, "psubd");
  // 0x66037a: movq mm7, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66037au, "movq");
  // 0x66037d: pslld mm2, 0xd
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66037du, "pslld");
  // 0x660381: movq qword ptr [ebp - 0x8c], mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660381u, "movq");
  // 0x660388: paddd mm5, mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660388u, "paddd");
  // 0x66038b: movq mm0, qword ptr [ebp - 0x9c]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66038bu, "movq");
  // 0x660392: psubd mm6, mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660392u, "psubd");
  // 0x660395: movq qword ptr [ebp - 0x7c], mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660395u, "movq");
  // 0x660399: movq mm7, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660399u, "movq");
  // 0x66039c: movq qword ptr [ebp - 0x6c], mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66039cu, "movq");
  // 0x6603a0: paddd mm3, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6603a0u, "paddd");
  // 0x6603a3: movq qword ptr [ebp - 0x5c], mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6603a3u, "movq");
  // 0x6603a7: pslld mm1, 0xd
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6603a7u, "pslld");
  // 0x6603ab: movq qword ptr [ebp - 0x4c], mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6603abu, "movq");
  // 0x6603af: psubd mm2, mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6603afu, "psubd");
  // 0x6603b2: movq mm6, qword ptr [esi + 0x10]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6603b2u, "movq");
  // 0x6603b6: movq mm3, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6603b6u, "movq");
  // 0x6603b9: movq qword ptr [ebp - 0x3c], mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6603b9u, "movq");
  // 0x6603bd: paddd mm0, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6603bdu, "paddd");
  // 0x6603c0: movq mm7, qword ptr [edi + 0x10]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6603c0u, "movq");
  // 0x6603c4: movq qword ptr [ebp - 0x2c], mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6603c4u, "movq");
  // 0x6603c8: psubd mm1, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6603c8u, "psubd");
  // 0x6603cb: movq mm0, qword ptr [esi + 0x70]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6603cbu, "movq");
  // 0x6603cf: pmullw mm6, mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6603cfu, "pmullw");
  // 0x6603d2: movq qword ptr [ebp - 0x1c], mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6603d2u, "movq");
  // 0x6603d6: movq mm1, qword ptr [edi + 0x70]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6603d6u, "movq");
  // 0x6603da: movq mm2, qword ptr [esi + 0x50]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6603dau, "movq");
  // 0x6603de: pmullw mm0, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6603deu, "pmullw");
  // 0x6603e1: movq mm3, qword ptr [edi + 0x50]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6603e1u, "movq");
  // 0x6603e5: movq mm4, qword ptr [esi + 0x30]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6603e5u, "movq");
  // 0x6603e9: pmullw mm2, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6603e9u, "pmullw");
  // 0x6603ec: movq mm5, qword ptr [edi + 0x30]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6603ecu, "movq");
  // 0x6603f0: movq mm1, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6603f0u, "movq");
  // 0x6603f3: movq qword ptr [ebp - 0xc], mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6603f3u, "movq");
  // 0x6603f7: pmullw mm4, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6603f7u, "pmullw");
  // 0x6603fa: movq qword ptr [ebp + 4], mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6603fau, "movq");
  // 0x6603fe: paddw mm0, mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6603feu, "paddw");
  // 0x660401: movq qword ptr [ebp + 0x14], mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660401u, "movq");
  // 0x660405: movq mm3, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660405u, "movq");
  // 0x660408: movq qword ptr [ebp + 0x24], mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660408u, "movq");
  // 0x66040c: paddw mm2, mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66040cu, "paddw");
  // 0x66040f: paddw mm1, mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66040fu, "paddw");
  // 0x660412: movq mm4, qword ptr [0x6a23b0]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660412u, "movq");
  // 0x660419: paddw mm3, mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660419u, "paddw");
  // 0x66041c: movq mm5, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66041cu, "movq");
  // 0x66041f: movq mm7, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66041fu, "movq");
  // 0x660422: psrlq mm7, 0x10
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660422u, "psrlq");
  // 0x660426: paddw mm5, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660426u, "paddw");
  // 0x660429: movq mm6, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660429u, "movq");
  // 0x66042c: pmaddwd mm5, mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66042cu, "pmaddwd");
  // 0x66042f: pmaddwd mm0, qword ptr [0x6a23a8]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66042fu, "pmaddwd");
  // 0x660436: psrlq mm6, 0x10
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660436u, "psrlq");
  // 0x66043a: pmaddwd mm6, mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66043au, "pmaddwd");
  // 0x66043d: movq mm4, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66043du, "movq");
  // 0x660440: movq qword ptr [ebp + 0x34], mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660440u, "movq");
  // 0x660444: psrlq mm4, 0x10
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660444u, "psrlq");
  // 0x660448: pxor mm0, qword ptr [0x6a23e8]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660448u, "pxor");
  // 0x66044f: movq mm5, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66044fu, "movq");
  // 0x660452: movq qword ptr [ebp + 0x3c], mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660452u, "movq");
  // 0x660456: psrlq mm5, 0x10
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660456u, "psrlq");
  // 0x66045a: movq mm6, qword ptr [0x6a23d8]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66045au, "movq");
  // 0x660461: nop 
  // 0x660462: paddd mm0, qword ptr [0x6a23f0]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660462u, "paddd");
  // 0x660469: pmaddwd mm2, mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660469u, "pmaddwd");
  // 0x66046c: movq qword ptr [ebp - 0x64], mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66046cu, "movq");
  // 0x660470: pmaddwd mm4, mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660470u, "pmaddwd");
  // 0x660473: pmaddwd mm7, qword ptr [0x6a23a8]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660473u, "pmaddwd");
  // 0x66047a: movq mm0, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66047au, "movq");
  // 0x66047d: movq mm6, qword ptr [0x6a23c8]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66047du, "movq");
  // 0x660484: psrlq mm0, 0x10
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660484u, "psrlq");
  // 0x660488: pxor mm2, qword ptr [0x6a23e8]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660488u, "pxor");
  // 0x66048f: pmaddwd mm1, mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66048fu, "pmaddwd");
  // 0x660492: paddd mm2, qword ptr [0x6a23f0]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660492u, "paddd");
  // 0x660499: pmaddwd mm5, mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660499u, "pmaddwd");
  // 0x66049c: movq mm6, qword ptr [0x6a2390]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66049cu, "movq");
  // 0x6604a3: nop 
  // 0x6604a4: pxor mm4, qword ptr [0x6a23e8]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6604a4u, "pxor");
  // 0x6604ab: pmaddwd mm3, mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6604abu, "pmaddwd");
  // 0x6604ae: paddd mm4, qword ptr [0x6a23f0]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6604aeu, "paddd");
  // 0x6604b5: pmaddwd mm0, mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6604b5u, "pmaddwd");
  // 0x6604b8: movq mm6, qword ptr [0x6a23e8]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6604b8u, "movq");
  // 0x6604bf: nop 
  // 0x6604c0: pxor mm1, mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6604c0u, "pxor");
  // 0x6604c3: pxor mm7, mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6604c3u, "pxor");
  // 0x6604c6: paddd mm1, qword ptr [0x6a23f0]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6604c6u, "paddd");
  // 0x6604cd: pxor mm5, mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6604cdu, "pxor");
  // 0x6604d0: paddd mm7, qword ptr [0x6a23f0]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6604d0u, "paddd");
  // 0x6604d7: pxor mm3, mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6604d7u, "pxor");
  // 0x6604da: paddd mm5, qword ptr [0x6a23f0]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6604dau, "paddd");
  // 0x6604e1: nop 
  // 0x6604e2: movq qword ptr [ebp - 0x24], mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6604e2u, "movq");
  // 0x6604e6: pxor mm0, mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6604e6u, "pxor");
  // 0x6604e9: paddd mm1, qword ptr [ebp + 0x34]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6604e9u, "paddd");
  // 0x6604ed: nop 
  // 0x6604ee: movq mm6, qword ptr [ebp - 0x64]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6604eeu, "movq");
  // 0x6604f2: nop 
  // 0x6604f3: paddd mm5, qword ptr [ebp + 0x3c]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6604f3u, "paddd");
  // 0x6604f7: paddd mm6, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6604f7u, "paddd");
  // 0x6604fa: paddd mm3, qword ptr [0x6a23f0]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6604fau, "paddd");
  // 0x660501: paddd mm1, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660501u, "paddd");
  // 0x660504: paddd mm0, qword ptr [0x6a23f0]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660504u, "paddd");
  // 0x66050b: paddd mm7, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66050bu, "paddd");
  // 0x66050e: paddd mm3, qword ptr [ebp + 0x34]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66050eu, "paddd");
  // 0x660512: paddd mm5, mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660512u, "paddd");
  // 0x660515: paddd mm0, qword ptr [ebp + 0x3c]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660515u, "paddd");
  // 0x660519: paddd mm2, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660519u, "paddd");
  // 0x66051c: paddd mm3, qword ptr [ebp - 0x64]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66051cu, "paddd");
  // 0x660520: paddd mm4, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660520u, "paddd");
  // 0x660523: paddd mm0, qword ptr [ebp - 0x24]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660523u, "paddd");
  // 0x660527: movq qword ptr [ebp + 0x44], mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660527u, "movq");
  // 0x66052b: nop 
  // 0x66052c: movq qword ptr [ebp - 0x14], mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66052cu, "movq");
  // 0x660530: nop 
  // 0x660531: movq mm0, qword ptr [ebp + 4]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660531u, "movq");
  // 0x660535: nop 
  // 0x660536: movq qword ptr [ebp - 0x54], mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660536u, "movq");
  // 0x66053a: movq mm1, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66053au, "movq");
  // 0x66053d: movq mm2, qword ptr [0x6a2388]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66053du, "movq");
  // 0x660544: psrlq mm1, 0x10
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660544u, "psrlq");
  // 0x660548: movq qword ptr [ebp - 4], mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660548u, "movq");
  // 0x66054c: pmaddwd mm0, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66054cu, "pmaddwd");
  // 0x66054f: movq mm3, qword ptr [ebp + 0x14]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66054fu, "movq");
  // 0x660553: pmaddwd mm1, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660553u, "pmaddwd");
  // 0x660556: movq qword ptr [ebp - 0x74], mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660556u, "movq");
  // 0x66055a: movq mm2, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66055au, "movq");
  // 0x66055d: movq mm4, qword ptr [0x6a23d0]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66055du, "movq");
  // 0x660564: psrlq mm2, 0x10
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660564u, "psrlq");
  // 0x660568: movq qword ptr [ebp + 0xc], mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660568u, "movq");
  // 0x66056c: pmaddwd mm3, mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66056cu, "pmaddwd");
  // 0x66056f: movq mm5, qword ptr [ebp + 0x24]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66056fu, "movq");
  // 0x660573: pmaddwd mm2, mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660573u, "pmaddwd");
  // 0x660576: movq qword ptr [ebp - 0x44], mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660576u, "movq");
  // 0x66057a: movq mm4, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66057au, "movq");
  // 0x66057d: movq mm6, qword ptr [0x6a23e0]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66057du, "movq");
  // 0x660584: psrlq mm4, 0x10
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660584u, "psrlq");
  // 0x660588: movq qword ptr [ebp + 0x1c], mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660588u, "movq");
  // 0x66058c: pmaddwd mm5, mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66058cu, "pmaddwd");
  // 0x66058f: movq mm7, qword ptr [ebp - 0xc]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66058fu, "movq");
  // 0x660593: pmaddwd mm4, mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660593u, "pmaddwd");
  // 0x660596: paddd mm0, qword ptr [ebp - 0x44]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660596u, "paddd");
  // 0x66059a: movq mm6, mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66059au, "movq");
  // 0x66059d: paddd mm1, qword ptr [ebp + 0x1c]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66059du, "paddd");
  // 0x6605a1: psrlq mm6, 0x10
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6605a1u, "psrlq");
  // 0x6605a5: movq qword ptr [ebp - 0x84], mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6605a5u, "movq");
  // 0x6605ac: nop 
  // 0x6605ad: movq mm0, qword ptr [0x6a23b8]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6605adu, "movq");
  // 0x6605b4: nop 
  // 0x6605b5: movq qword ptr [ebp + 0x2c], mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6605b5u, "movq");
  // 0x6605b9: pmaddwd mm7, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6605b9u, "pmaddwd");
  // 0x6605bc: paddd mm3, qword ptr [ebp - 0x54]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6605bcu, "paddd");
  // 0x6605c0: pmaddwd mm6, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6605c0u, "pmaddwd");
  // 0x6605c3: movq mm0, qword ptr [ebp - 0x5c]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6605c3u, "movq");
  // 0x6605c7: nop 
  // 0x6605c8: paddd mm7, qword ptr [ebp - 4]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6605c8u, "paddd");
  // 0x6605cc: nop 
  // 0x6605cd: paddd mm6, qword ptr [ebp - 0x14]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6605cdu, "paddd");
  // 0x6605d1: psubd mm0, mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6605d1u, "psubd");
  // 0x6605d4: movq mm1, qword ptr [ebp - 0x7c]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6605d4u, "movq");
  // 0x6605d8: nop 
  // 0x6605d9: movq qword ptr [ebp - 0x34], mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6605d9u, "movq");
  // 0x6605dd: psubd mm1, mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6605ddu, "psubd");
  // 0x6605e0: movq mm3, qword ptr [0x6a2400]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6605e0u, "movq");
  // 0x6605e7: nop 
  // 0x6605e8: paddd mm2, qword ptr [ebp - 0x74]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6605e8u, "paddd");
  // 0x6605ec: paddd mm0, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6605ecu, "paddd");
  // 0x6605ef: paddd mm7, qword ptr [ebp - 0x5c]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6605efu, "paddd");
  // 0x6605f3: psrad mm0, 0xb
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6605f3u, "psrad");
  // 0x6605f7: movq qword ptr [ebp - 0x94], mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6605f7u, "movq");
  // 0x6605fe: paddd mm1, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6605feu, "paddd");
  // 0x660601: paddd mm6, qword ptr [ebp - 0x7c]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660601u, "paddd");
  // 0x660605: psrad mm1, 0xb
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660605u, "psrad");
  // 0x660609: paddd mm5, qword ptr [ebp + 0x44]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660609u, "paddd");
  // 0x66060d: movq mm2, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66060du, "movq");
  // 0x660610: paddd mm4, qword ptr [ebp + 0xc]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660610u, "paddd");
  // 0x660614: punpcklwd mm0, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660614u, "punpcklwd");
  // 0x660617: paddd mm6, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660617u, "paddd");
  // 0x66061a: punpckhwd mm2, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66061au, "punpckhwd");
  // 0x66061d: paddd mm7, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66061du, "paddd");
  // 0x660620: punpckldq mm0, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660620u, "punpckldq");
  // 0x660623: mov edi, dword ptr [ebp + 0x50]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x50u)));
  // 0x660626: movq qword ptr [edi + 0x70], mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660626u, "movq");
  // 0x66062a: psrad mm6, 0xb
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66062au, "psrad");
  // 0x66062e: movq mm2, qword ptr [ebp - 0x2c]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66062eu, "movq");
  // 0x660632: psrad mm7, 0xb
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660632u, "psrad");
  // 0x660636: psubd mm2, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660636u, "psubd");
  // 0x660639: movq mm0, mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660639u, "movq");
  // 0x66063c: movq mm1, qword ptr [ebp - 0x4c]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66063cu, "movq");
  // 0x660640: punpcklwd mm7, mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660640u, "punpcklwd");
  // 0x660643: psubd mm1, mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660643u, "psubd");
  // 0x660646: punpckhwd mm0, mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660646u, "punpckhwd");
  // 0x660649: paddd mm5, qword ptr [ebp - 0x2c]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660649u, "paddd");
  // 0x66064d: punpckldq mm7, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66064du, "punpckldq");
  // 0x660650: paddd mm4, qword ptr [ebp - 0x4c]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660650u, "paddd");
  // 0x660654: paddd mm2, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660654u, "paddd");
  // 0x660657: paddd mm1, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660657u, "paddd");
  // 0x66065a: paddd mm5, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66065au, "paddd");
  // 0x66065d: paddd mm4, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66065du, "paddd");
  // 0x660660: psrad mm2, 0xb
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660660u, "psrad");
  // 0x660664: movq qword ptr [edi], mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660664u, "movq");
  // 0x660667: psrad mm1, 0xb
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660667u, "psrad");
  // 0x66066b: movq mm0, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66066bu, "movq");
  // 0x66066e: psrad mm5, 0xb
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66066eu, "psrad");
  // 0x660672: movq mm6, qword ptr [ebp - 0x1c]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660672u, "movq");
  // 0x660676: punpcklwd mm2, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660676u, "punpcklwd");
  // 0x660679: punpckhwd mm0, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660679u, "punpckhwd");
  // 0x66067c: movq mm1, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66067cu, "movq");
  // 0x66067f: movq mm7, qword ptr [ebp - 0x3c]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66067fu, "movq");
  // 0x660683: punpckldq mm2, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660683u, "punpckldq");
  // 0x660686: movq qword ptr [edi + 0x60], mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660686u, "movq");
  // 0x66068a: psrad mm4, 0xb
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66068au, "psrad");
  // 0x66068e: movq mm2, mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66068eu, "movq");
  // 0x660691: punpcklwd mm5, mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660691u, "punpcklwd");
  // 0x660694: paddd mm6, qword ptr [ebp - 0x34]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660694u, "paddd");
  // 0x660698: punpckhwd mm1, mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660698u, "punpckhwd");
  // 0x66069b: psubd mm2, qword ptr [ebp - 0x34]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66069bu, "psubd");
  // 0x66069f: punpckldq mm5, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66069fu, "punpckldq");
  // 0x6606a2: movq qword ptr [edi + 0x10], mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6606a2u, "movq");
  // 0x6606a6: movq mm0, mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6606a6u, "movq");
  // 0x6606a9: paddd mm7, qword ptr [ebp - 0x94]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6606a9u, "paddd");
  // 0x6606b0: paddd mm6, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6606b0u, "paddd");
  // 0x6606b3: psubd mm0, qword ptr [ebp - 0x94]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6606b3u, "psubd");
  // 0x6606ba: paddd mm7, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6606bau, "paddd");
  // 0x6606bd: paddd mm2, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6606bdu, "paddd");
  // 0x6606c0: psrad mm7, 0xb
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6606c0u, "psrad");
  // 0x6606c4: paddd mm0, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6606c4u, "paddd");
  // 0x6606c7: psrad mm6, 0xb
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6606c7u, "psrad");
  // 0x6606cb: movq mm1, mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6606cbu, "movq");
  // 0x6606ce: psrad mm2, 0xb
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6606ceu, "psrad");
  // 0x6606d2: movq mm4, qword ptr [ebp - 0x8c]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6606d2u, "movq");
  // 0x6606d9: punpcklwd mm6, mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6606d9u, "punpcklwd");
  // 0x6606dc: movq mm5, mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6606dcu, "movq");
  // 0x6606df: punpckhwd mm1, mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6606dfu, "punpckhwd");
  // 0x6606e2: paddd mm4, qword ptr [ebp - 0x84]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6606e2u, "paddd");
  // 0x6606e9: punpckldq mm6, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6606e9u, "punpckldq");
  // 0x6606ec: psubd mm5, qword ptr [ebp - 0x84]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6606ecu, "psubd");
  // 0x6606f3: psrad mm0, 0xb
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6606f3u, "psrad");
  // 0x6606f7: movq qword ptr [edi + 0x20], mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6606f7u, "movq");
  // 0x6606fb: movq mm6, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6606fbu, "movq");
  // 0x6606fe: paddd mm4, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6606feu, "paddd");
  // 0x660701: punpcklwd mm2, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660701u, "punpcklwd");
  // 0x660704: paddd mm5, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660704u, "paddd");
  // 0x660707: punpckhwd mm6, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660707u, "punpckhwd");
  // 0x66070a: movq mm0, qword ptr [ebp - 0x6c]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66070au, "movq");
  // 0x66070e: punpckldq mm2, mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66070eu, "punpckldq");
  // 0x660711: movq mm1, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660711u, "movq");
  // 0x660714: psrad mm4, 0xb
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660714u, "psrad");
  // 0x660718: paddd mm0, qword ptr [ebp + 0x2c]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660718u, "paddd");
  // 0x66071c: psrad mm5, 0xb
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66071cu, "psrad");
  // 0x660720: paddd mm0, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660720u, "paddd");
  // 0x660723: movq mm6, mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660723u, "movq");
  // 0x660726: psubd mm1, qword ptr [ebp + 0x2c]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660726u, "psubd");
  // 0x66072a: psrad mm0, 0xb
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66072au, "psrad");
  // 0x66072e: paddd mm1, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66072eu, "paddd");
  // 0x660731: punpcklwd mm4, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660731u, "punpcklwd");
  // 0x660734: movq mm3, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660734u, "movq");
  // 0x660737: punpckhwd mm6, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660737u, "punpckhwd");
  // 0x66073a: movq qword ptr [edi + 0x50], mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66073au, "movq");
  // 0x66073e: punpckldq mm4, mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66073eu, "punpckldq");
  // 0x660741: psrad mm1, 0xb
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660741u, "psrad");
  // 0x660745: movq qword ptr [edi + 0x30], mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660745u, "movq");
  // 0x660749: punpcklwd mm5, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660749u, "punpcklwd");
  // 0x66074c: punpckhwd mm3, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66074cu, "punpckhwd");
  // 0x66074f: punpckldq mm5, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66074fu, "punpckldq");
  // 0x660752: add dword ptr [ebp + 0x4c], 8
  { uint32_t a=R32((uint32_t)(ebp+0x4cu)), b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x4cu),r); }
  // 0x660756: add dword ptr [ebp + 0x54], 8
  { uint32_t a=R32((uint32_t)(ebp+0x54u)), b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x54u),r); }
  // 0x66075a: movq qword ptr [edi + 0x40], mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66075au, "movq");
  // 0x66075e: add dword ptr [ebp + 0x50], 8
  { uint32_t a=R32((uint32_t)(ebp+0x50u)), b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x50u),r); }
  // 0x660762: mov eax, dword ptr [ebp + 0x5c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x5cu)));
  // 0x660765: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x660766: mov dword ptr [ebp + 0x5c], eax
  W32((uint32_t)(ebp+0x5cu),eax);
  // 0x660769: jne 0x66029e
  if (!zf) goto L_0066029e;
  // 0x66076f: mov esi, dword ptr [ebp + 0x70]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x70u)));
  // 0x660772: mov dword ptr [ebp + 0x5c], 8
  W32((uint32_t)(ebp+0x5cu),0x8u);
  // 0x660779: mov dword ptr [ebp + 0x50], esi
  W32((uint32_t)(ebp+0x50u),esi);
  // 0x66077c: mov dword ptr [ebp + 0x58], 0
  W32((uint32_t)(ebp+0x58u),0x0u);
L_00660783:;
  // 0x660783: mov esi, dword ptr [ebp + 0x50]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x50u)));
  // 0x660786: mov edi, dword ptr [ebp + 0x74]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x74u)));
  // 0x660789: movq mm0, qword ptr [esi]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660789u, "movq");
  // 0x66078c: movq mm1, qword ptr [esi + 8]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66078cu, "movq");
  // 0x660790: movq mm2, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660790u, "movq");
  // 0x660793: movq mm3, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660793u, "movq");
  // 0x660796: paddw mm2, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660796u, "paddw");
  // 0x660799: movq mm4, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660799u, "movq");
  // 0x66079c: punpckhdq mm3, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66079cu, "punpckhdq");
  // 0x66079f: pmaddwd mm3, qword ptr [0x6a2418]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66079fu, "pmaddwd");
  // 0x6607a6: movq mm6, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6607a6u, "movq");
  // 0x6607a9: pmaddwd mm2, qword ptr [0x6a2420]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6607a9u, "pmaddwd");
  // 0x6607b0: psubw mm6, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6607b0u, "psubw");
  // 0x6607b3: punpckldq mm4, mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6607b3u, "punpckldq");
  // 0x6607b6: movq mm6, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6607b6u, "movq");
  // 0x6607b9: movq mm5, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6607b9u, "movq");
  // 0x6607bc: pslld mm4, 0x10
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6607bcu, "pslld");
  // 0x6607c0: pxor mm3, qword ptr [0x6a23e8]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6607c0u, "pxor");
  // 0x6607c7: punpckhdq mm2, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6607c7u, "punpckhdq");
  // 0x6607ca: paddd mm3, qword ptr [0x6a23f0]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6607cau, "paddd");
  // 0x6607d1: psrad mm4, 3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6607d1u, "psrad");
  // 0x6607d5: psrlq mm3, 0x20
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6607d5u, "psrlq");
  // 0x6607d9: movq mm7, mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6607d9u, "movq");
  // 0x6607dc: punpckldq mm5, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6607dcu, "punpckldq");
  // 0x6607df: movq mm3, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6607dfu, "movq");
  // 0x6607e2: paddd mm5, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6607e2u, "paddd");
  // 0x6607e5: paddw mm3, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6607e5u, "paddw");
  // 0x6607e8: paddd mm4, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6607e8u, "paddd");
  // 0x6607eb: psubd mm7, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6607ebu, "psubd");
  // 0x6607ee: movq mm5, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6607eeu, "movq");
  // 0x6607f1: movq mm2, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6607f1u, "movq");
  // 0x6607f4: pmaddwd mm0, qword ptr [0x6a2428]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6607f4u, "pmaddwd");
  // 0x6607fb: punpckldq mm5, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6607fbu, "punpckldq");
  // 0x6607fe: paddw mm5, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6607feu, "paddw");
  // 0x660801: punpckldq mm2, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660801u, "punpckldq");
  // 0x660804: pmaddwd mm5, qword ptr [0x6a2448]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660804u, "pmaddwd");
  // 0x66080b: punpckhdq mm6, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66080bu, "punpckhdq");
  // 0x66080e: pmaddwd mm3, qword ptr [0x6a2440]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66080eu, "pmaddwd");
  // 0x660815: paddw mm6, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660815u, "paddw");
  // 0x660818: pmaddwd mm6, qword ptr [0x6a2438]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660818u, "pmaddwd");
  // 0x66081f: nop 
  // 0x660820: pmaddwd mm1, qword ptr [0x6a2430]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660820u, "pmaddwd");
  // 0x660827: punpckhdq mm5, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660827u, "punpckhdq");
  // 0x66082a: movq mm2, qword ptr [0x6a23f0]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66082au, "movq");
  // 0x660831: nop 
  // 0x660832: pxor mm3, qword ptr [0x6a23e8]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660832u, "pxor");
  // 0x660839: nop 
  // 0x66083a: pxor mm6, qword ptr [0x6a23e8]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66083au, "pxor");
  // 0x660841: paddd mm3, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660841u, "paddd");
  // 0x660844: paddd mm6, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660844u, "paddd");
  // 0x660847: paddd mm3, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660847u, "paddd");
  // 0x66084a: movq mm5, mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66084au, "movq");
  // 0x66084d: paddd mm6, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66084du, "paddd");
  // 0x660850: movq mm2, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660850u, "movq");
  // 0x660853: punpckldq mm5, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660853u, "punpckldq");
  // 0x660856: punpckhdq mm2, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660856u, "punpckhdq");
  // 0x660859: paddd mm1, mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660859u, "paddd");
  // 0x66085c: paddd mm2, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66085cu, "paddd");
  // 0x66085f: movq mm5, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66085fu, "movq");
  // 0x660862: movq mm3, mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660862u, "movq");
  // 0x660865: paddd mm0, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660865u, "paddd");
  // 0x660868: movq mm2, mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660868u, "movq");
  // 0x66086b: punpckldq mm5, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66086bu, "punpckldq");
  // 0x66086e: punpckhdq mm1, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66086eu, "punpckhdq");
  // 0x660871: psubd mm3, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660871u, "psubd");
  // 0x660874: movq mm5, qword ptr [0x6a2408]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660874u, "movq");
  // 0x66087b: paddd mm0, mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66087bu, "paddd");
  // 0x66087e: movq mm6, qword ptr [0x6a2410]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66087eu, "movq");
  // 0x660885: psubd mm2, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660885u, "psubd");
  // 0x660888: paddd mm0, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660888u, "paddd");
  // 0x66088b: paddd mm1, mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66088bu, "paddd");
  // 0x66088e: paddd mm1, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66088eu, "paddd");
  // 0x660891: psrad mm0, 0x12
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660891u, "psrad");
  // 0x660895: paddd mm3, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660895u, "paddd");
  // 0x660898: psrad mm1, 0x12
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660898u, "psrad");
  // 0x66089c: paddd mm2, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66089cu, "paddd");
  // 0x66089f: psrad mm3, 0x12
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66089fu, "psrad");
  // 0x6608a3: pand mm1, mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6608a3u, "pand");
  // 0x6608a6: psrad mm2, 0x12
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6608a6u, "psrad");
  // 0x6608aa: movd ebx, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6608aau, "movd");
  // 0x6608ad: psrlq mm1, 0x20
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6608adu, "psrlq");
  // 0x6608b1: mov ecx, dword ptr [ebp + 0x7c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x7cu)));
  // 0x6608b4: add edi, dword ptr [ebp + 0x58]
  { uint32_t a=edi, b=R32((uint32_t)(ebp+0x58u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x6608b7: movd edx, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6608b7u, "movd");
  // 0x6608ba: pand mm0, mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6608bau, "pand");
  // 0x6608bd: mov ah, byte ptr [ecx + ebx]
  eax=(eax&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(ecx+ebx)))&0xffu)<<8);
  // 0x6608c0: mov edi, dword ptr [edi]
  edi=(uint32_t)(R32((uint32_t)(edi)));
  // 0x6608c2: movd ebx, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6608c2u, "movd");
  // 0x6608c5: psrlq mm0, 0x20
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6608c5u, "psrlq");
  // 0x6608c9: mov al, byte ptr [ecx + edx]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+edx)))&0xffu);
  // 0x6608cc: add dword ptr [ebp + 0x58], 4
  { uint32_t a=R32((uint32_t)(ebp+0x58u)), b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x58u),r); }
  // 0x6608d0: movd edx, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6608d0u, "movd");
  // 0x6608d3: pand mm3, mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6608d3u, "pand");
  // 0x6608d6: add edi, dword ptr [ebp + 0x78]
  { uint32_t a=edi, b=R32((uint32_t)(ebp+0x78u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x6608d9: shl eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x6608dc: mov al, byte ptr [ecx + ebx]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+ebx)))&0xffu);
  // 0x6608df: mov ah, byte ptr [ecx + edx]
  eax=(eax&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(ecx+edx)))&0xffu)<<8);
  // 0x6608e2: movd mm4, eax
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6608e2u, "movd");
  // 0x6608e5: pand mm2, mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6608e5u, "pand");
  // 0x6608e8: movd ebx, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6608e8u, "movd");
  // 0x6608eb: psrlq mm3, 0x20
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6608ebu, "psrlq");
  // 0x6608ef: movd edx, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6608efu, "movd");
  // 0x6608f2: mov ah, byte ptr [ecx + ebx]
  eax=(eax&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(ecx+ebx)))&0xffu)<<8);
  // 0x6608f5: mov al, byte ptr [ecx + edx]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+edx)))&0xffu);
  // 0x6608f8: movd ebx, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6608f8u, "movd");
  // 0x6608fb: psrlq mm2, 0x20
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6608fbu, "psrlq");
  // 0x6608ff: shl eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x660902: movd edx, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660902u, "movd");
  // 0x660905: mov al, byte ptr [ecx + ebx]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+ebx)))&0xffu);
  // 0x660908: mov ah, byte ptr [ecx + edx]
  eax=(eax&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(ecx+edx)))&0xffu)<<8);
  // 0x66090b: movd mm5, eax
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66090bu, "movd");
  // 0x66090e: punpckldq mm4, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66090eu, "punpckldq");
  // 0x660911: add dword ptr [ebp + 0x50], 0x10
  { uint32_t a=R32((uint32_t)(ebp+0x50u)), b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x50u),r); }
  // 0x660915: mov eax, dword ptr [ebp + 0x5c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x5cu)));
  // 0x660918: movq qword ptr [edi], mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660918u, "movq");
  // 0x66091b: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66091c: mov dword ptr [ebp + 0x5c], eax
  W32((uint32_t)(ebp+0x5cu),eax);
  // 0x66091f: jne 0x660783
  if (!zf) goto L_00660783;
  // 0x660925: emms 
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660925u, "emms");
  // 0x660927: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x660928: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x660929: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x66092a: add ebp, 0x60
  { uint32_t a=ebp, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x66092d: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x66092e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00660800(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  goto L_00660800;
L_00660783:;
  // 0x660783: mov esi, dword ptr [ebp + 0x50]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x50u)));
  // 0x660786: mov edi, dword ptr [ebp + 0x74]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x74u)));
  // 0x660789: movq mm0, qword ptr [esi]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660789u, "movq");
  // 0x66078c: movq mm1, qword ptr [esi + 8]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66078cu, "movq");
  // 0x660790: movq mm2, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660790u, "movq");
  // 0x660793: movq mm3, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660793u, "movq");
  // 0x660796: paddw mm2, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660796u, "paddw");
  // 0x660799: movq mm4, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660799u, "movq");
  // 0x66079c: punpckhdq mm3, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66079cu, "punpckhdq");
  // 0x66079f: pmaddwd mm3, qword ptr [0x6a2418]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66079fu, "pmaddwd");
  // 0x6607a6: movq mm6, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6607a6u, "movq");
  // 0x6607a9: pmaddwd mm2, qword ptr [0x6a2420]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6607a9u, "pmaddwd");
  // 0x6607b0: psubw mm6, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6607b0u, "psubw");
  // 0x6607b3: punpckldq mm4, mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6607b3u, "punpckldq");
  // 0x6607b6: movq mm6, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6607b6u, "movq");
  // 0x6607b9: movq mm5, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6607b9u, "movq");
  // 0x6607bc: pslld mm4, 0x10
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6607bcu, "pslld");
  // 0x6607c0: pxor mm3, qword ptr [0x6a23e8]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6607c0u, "pxor");
  // 0x6607c7: punpckhdq mm2, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6607c7u, "punpckhdq");
  // 0x6607ca: paddd mm3, qword ptr [0x6a23f0]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6607cau, "paddd");
  // 0x6607d1: psrad mm4, 3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6607d1u, "psrad");
  // 0x6607d5: psrlq mm3, 0x20
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6607d5u, "psrlq");
  // 0x6607d9: movq mm7, mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6607d9u, "movq");
  // 0x6607dc: punpckldq mm5, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6607dcu, "punpckldq");
  // 0x6607df: movq mm3, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6607dfu, "movq");
  // 0x6607e2: paddd mm5, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6607e2u, "paddd");
  // 0x6607e5: paddw mm3, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6607e5u, "paddw");
  // 0x6607e8: paddd mm4, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6607e8u, "paddd");
  // 0x6607eb: psubd mm7, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6607ebu, "psubd");
  // 0x6607ee: movq mm5, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6607eeu, "movq");
  // 0x6607f1: movq mm2, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6607f1u, "movq");
  // 0x6607f4: pmaddwd mm0, qword ptr [0x6a2428]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6607f4u, "pmaddwd");
  // 0x6607fb: punpckldq mm5, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6607fbu, "punpckldq");
  // 0x6607fe: paddw mm5, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6607feu, "paddw");
  goto L_00660801;
L_00660800:;
  // 0x660800: jmp 0x660811
  goto L_00660811;
L_00660801:;
  // 0x660801: punpckldq mm2, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660801u, "punpckldq");
  // 0x660804: pmaddwd mm5, qword ptr [0x6a2448]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660804u, "pmaddwd");
  // 0x66080b: punpckhdq mm6, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66080bu, "punpckhdq");
  // 0x66080e: pmaddwd mm3, qword ptr [0x6a2440]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66080eu, "pmaddwd");
  goto L_00660815;
L_00660811:;
  // 0x660811: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x660812: and al, 0x6a
  { uint32_t r=(eax&0xffu)&0x6au; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x660814: add byte ptr [edi], cl
  { uint32_t a=R8((uint32_t)(edi)), b=(ecx&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(edi),r); }
  goto L_00660816;
L_00660815:;
  // 0x660815: paddw mm6, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660815u, "paddw");
  goto L_00660818;
L_00660816:;
  // 0x660816: std 
  c->df=1;
  // 0x660817: int1 
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660817u, "int1");
L_00660818:;
  // 0x660818: pmaddwd mm6, qword ptr [0x6a2438]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660818u, "pmaddwd");
  // 0x66081f: nop 
  // 0x660820: pmaddwd mm1, qword ptr [0x6a2430]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660820u, "pmaddwd");
  // 0x660827: punpckhdq mm5, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660827u, "punpckhdq");
  // 0x66082a: movq mm2, qword ptr [0x6a23f0]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66082au, "movq");
  // 0x660831: nop 
  // 0x660832: pxor mm3, qword ptr [0x6a23e8]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660832u, "pxor");
  // 0x660839: nop 
  // 0x66083a: pxor mm6, qword ptr [0x6a23e8]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66083au, "pxor");
  // 0x660841: paddd mm3, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660841u, "paddd");
  // 0x660844: paddd mm6, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660844u, "paddd");
  // 0x660847: paddd mm3, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660847u, "paddd");
  // 0x66084a: movq mm5, mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66084au, "movq");
  // 0x66084d: paddd mm6, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66084du, "paddd");
  // 0x660850: movq mm2, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660850u, "movq");
  // 0x660853: punpckldq mm5, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660853u, "punpckldq");
  // 0x660856: punpckhdq mm2, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660856u, "punpckhdq");
  // 0x660859: paddd mm1, mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660859u, "paddd");
  // 0x66085c: paddd mm2, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66085cu, "paddd");
  // 0x66085f: movq mm5, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66085fu, "movq");
  // 0x660862: movq mm3, mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660862u, "movq");
  // 0x660865: paddd mm0, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660865u, "paddd");
  // 0x660868: movq mm2, mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660868u, "movq");
  // 0x66086b: punpckldq mm5, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66086bu, "punpckldq");
  // 0x66086e: punpckhdq mm1, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66086eu, "punpckhdq");
  // 0x660871: psubd mm3, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660871u, "psubd");
  // 0x660874: movq mm5, qword ptr [0x6a2408]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660874u, "movq");
  // 0x66087b: paddd mm0, mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66087bu, "paddd");
  // 0x66087e: movq mm6, qword ptr [0x6a2410]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66087eu, "movq");
  // 0x660885: psubd mm2, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660885u, "psubd");
  // 0x660888: paddd mm0, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660888u, "paddd");
  // 0x66088b: paddd mm1, mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66088bu, "paddd");
  // 0x66088e: paddd mm1, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66088eu, "paddd");
  // 0x660891: psrad mm0, 0x12
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660891u, "psrad");
  // 0x660895: paddd mm3, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660895u, "paddd");
  // 0x660898: psrad mm1, 0x12
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660898u, "psrad");
  // 0x66089c: paddd mm2, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66089cu, "paddd");
  // 0x66089f: psrad mm3, 0x12
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66089fu, "psrad");
  // 0x6608a3: pand mm1, mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6608a3u, "pand");
  // 0x6608a6: psrad mm2, 0x12
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6608a6u, "psrad");
  // 0x6608aa: movd ebx, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6608aau, "movd");
  // 0x6608ad: psrlq mm1, 0x20
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6608adu, "psrlq");
  // 0x6608b1: mov ecx, dword ptr [ebp + 0x7c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x7cu)));
  // 0x6608b4: add edi, dword ptr [ebp + 0x58]
  { uint32_t a=edi, b=R32((uint32_t)(ebp+0x58u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x6608b7: movd edx, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6608b7u, "movd");
  // 0x6608ba: pand mm0, mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6608bau, "pand");
  // 0x6608bd: mov ah, byte ptr [ecx + ebx]
  eax=(eax&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(ecx+ebx)))&0xffu)<<8);
  // 0x6608c0: mov edi, dword ptr [edi]
  edi=(uint32_t)(R32((uint32_t)(edi)));
  // 0x6608c2: movd ebx, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6608c2u, "movd");
  // 0x6608c5: psrlq mm0, 0x20
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6608c5u, "psrlq");
  // 0x6608c9: mov al, byte ptr [ecx + edx]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+edx)))&0xffu);
  // 0x6608cc: add dword ptr [ebp + 0x58], 4
  { uint32_t a=R32((uint32_t)(ebp+0x58u)), b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x58u),r); }
  // 0x6608d0: movd edx, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6608d0u, "movd");
  // 0x6608d3: pand mm3, mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6608d3u, "pand");
  // 0x6608d6: add edi, dword ptr [ebp + 0x78]
  { uint32_t a=edi, b=R32((uint32_t)(ebp+0x78u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x6608d9: shl eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x6608dc: mov al, byte ptr [ecx + ebx]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+ebx)))&0xffu);
  // 0x6608df: mov ah, byte ptr [ecx + edx]
  eax=(eax&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(ecx+edx)))&0xffu)<<8);
  // 0x6608e2: movd mm4, eax
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6608e2u, "movd");
  // 0x6608e5: pand mm2, mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6608e5u, "pand");
  // 0x6608e8: movd ebx, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6608e8u, "movd");
  // 0x6608eb: psrlq mm3, 0x20
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6608ebu, "psrlq");
  // 0x6608ef: movd edx, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6608efu, "movd");
  // 0x6608f2: mov ah, byte ptr [ecx + ebx]
  eax=(eax&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(ecx+ebx)))&0xffu)<<8);
  // 0x6608f5: mov al, byte ptr [ecx + edx]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+edx)))&0xffu);
  // 0x6608f8: movd ebx, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6608f8u, "movd");
  // 0x6608fb: psrlq mm2, 0x20
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6608fbu, "psrlq");
  // 0x6608ff: shl eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x660902: movd edx, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660902u, "movd");
  // 0x660905: mov al, byte ptr [ecx + ebx]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+ebx)))&0xffu);
  // 0x660908: mov ah, byte ptr [ecx + edx]
  eax=(eax&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(ecx+edx)))&0xffu)<<8);
  // 0x66090b: movd mm5, eax
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66090bu, "movd");
  // 0x66090e: punpckldq mm4, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66090eu, "punpckldq");
  // 0x660911: add dword ptr [ebp + 0x50], 0x10
  { uint32_t a=R32((uint32_t)(ebp+0x50u)), b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x50u),r); }
  // 0x660915: mov eax, dword ptr [ebp + 0x5c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x5cu)));
  // 0x660918: movq qword ptr [edi], mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660918u, "movq");
  // 0x66091b: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66091c: mov dword ptr [ebp + 0x5c], eax
  W32((uint32_t)(ebp+0x5cu),eax);
  // 0x66091f: jne 0x660783
  if (!zf) goto L_00660783;
  // 0x660925: emms 
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660925u, "emms");
  // 0x660927: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x660928: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x660929: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x66092a: add ebp, 0x60
  { uint32_t a=ebp, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x66092d: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x66092e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0066092f(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66092f: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x660930: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x660932: sub esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x660935: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x660936: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x660937: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x660938: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x66093b: mov edi, dword ptr [ebp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x66093e: mov dword ptr [ebp - 0x2c], esi
  W32((uint32_t)(ebp+0xffffffd4u),esi);
  // 0x660941: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x660944: mov dword ptr [ebp - 0x28], edi
  W32((uint32_t)(ebp+0xffffffd8u),edi);
  // 0x660947: mov dword ptr [ebp - 0x24], eax
  W32((uint32_t)(ebp+0xffffffdcu),eax);
  // 0x66094a: mov word ptr [ebp - 0x1c], 8
  W16((uint32_t)(ebp+0xffffffe4u),0x8u);
L_00660950:;
  // 0x660950: mov esi, dword ptr [ebp - 0x2c]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffd4u)));
  // 0x660953: mov edi, dword ptr [ebp - 0x28]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xffffffd8u)));
  // 0x660956: mov ax, word ptr [esi]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi)))&0xffffu);
  // 0x660959: mov bx, word ptr [esi + 0x40]
  ebx=(ebx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x40u)))&0xffffu);
  // 0x66095d: imul ax, word ptr [edi]
  { int64_t p=(int64_t)(int16_t)(eax&0xffffu)*(int16_t)R16((uint32_t)(edi)); uint32_t r=(uint32_t)p&0xffffu; cf=of=(p!=(int64_t)(int16_t)r); eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x660961: mov cx, word ptr [esi + 0x20]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x20u)))&0xffffu);
  // 0x660965: imul bx, word ptr [edi + 0x40]
  { int64_t p=(int64_t)(int16_t)(ebx&0xffffu)*(int16_t)R16((uint32_t)(edi+0x40u)); uint32_t r=(uint32_t)p&0xffffu; cf=of=(p!=(int64_t)(int16_t)r); ebx=(ebx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x66096a: mov dx, word ptr [esi + 0x60]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x60u)))&0xffffu);
  // 0x66096e: imul cx, word ptr [edi + 0x20]
  { int64_t p=(int64_t)(int16_t)(ecx&0xffffu)*(int16_t)R16((uint32_t)(edi+0x20u)); uint32_t r=(uint32_t)p&0xffffu; cf=of=(p!=(int64_t)(int16_t)r); ecx=(ecx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x660973: imul dx, word ptr [edi + 0x60]
  { int64_t p=(int64_t)(int16_t)(edx&0xffffu)*(int16_t)R16((uint32_t)(edi+0x60u)); uint32_t r=(uint32_t)p&0xffffu; cf=of=(p!=(int64_t)(int16_t)r); edx=(edx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x660978: mov word ptr [ebp - 0x18], ax
  W16((uint32_t)(ebp+0xffffffe8u),(eax&0xffffu));
  // 0x66097c: add ax, bx
  { uint32_t a=(eax&0xffffu), b=(ebx&0xffffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^r)&(b^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x66097f: sub word ptr [ebp - 0x18], bx
  { uint32_t a=R16((uint32_t)(ebp+0xffffffe8u)), b=(ebx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; W16((uint32_t)(ebp+0xffffffe8u),r); }
  // 0x660983: mov bx, cx
  ebx=(ebx&0xffff0000u)|((uint32_t)((ecx&0xffffu))&0xffffu);
  // 0x660986: add cx, dx
  { uint32_t a=(ecx&0xffffu), b=(edx&0xffffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^r)&(b^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(ecx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x660989: sub bx, dx
  { uint32_t a=(ebx&0xffffu), b=(edx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(ebx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x66098c: mov dx, ax
  edx=(edx&0xffff0000u)|((uint32_t)((eax&0xffffu))&0xffffu);
  // 0x66098f: movsx ebx, bx
  ebx=(uint32_t)((uint32_t)(int32_t)(int16_t)(ebx&0xffffu));
  // 0x660992: add ax, cx
  { uint32_t a=(eax&0xffffu), b=(ecx&0xffffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^r)&(b^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x660995: imul ebx, ebx, 0x16a
  { int64_t p=(int64_t)(int32_t)ebx*(int32_t)0x16au; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebx=(uint32_t)(r); }
  // 0x66099b: sub dx, cx
  { uint32_t a=(edx&0xffffu), b=(ecx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(edx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x66099e: mov word ptr [ebp - 0x14], ax
  W16((uint32_t)(ebp+0xffffffecu),(eax&0xffffu));
  // 0x6609a2: mov word ptr [ebp - 0x10], dx
  W16((uint32_t)(ebp+0xfffffff0u),(edx&0xffffu));
  // 0x6609a6: sar ebx, 8
  { uint32_t n=0x8u, a=ebx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x6609a9: mov ax, word ptr [ebp - 0x18]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0xffffffe8u)))&0xffffu);
  // 0x6609ad: sub bx, cx
  { uint32_t a=(ebx&0xffffu), b=(ecx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(ebx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x6609b0: add ax, bx
  { uint32_t a=(eax&0xffffu), b=(ebx&0xffffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^r)&(b^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x6609b3: sub word ptr [ebp - 0x18], bx
  { uint32_t a=R16((uint32_t)(ebp+0xffffffe8u)), b=(ebx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; W16((uint32_t)(ebp+0xffffffe8u),r); }
  // 0x6609b7: mov word ptr [ebp - 0xc], ax
  W16((uint32_t)(ebp+0xfffffff4u),(eax&0xffffu));
  // 0x6609bb: mov ax, word ptr [esi + 0x10]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x10u)))&0xffffu);
  // 0x6609bf: imul ax, word ptr [edi + 0x10]
  { int64_t p=(int64_t)(int16_t)(eax&0xffffu)*(int16_t)R16((uint32_t)(edi+0x10u)); uint32_t r=(uint32_t)p&0xffffu; cf=of=(p!=(int64_t)(int16_t)r); eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x6609c4: mov bx, word ptr [esi + 0x70]
  ebx=(ebx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x70u)))&0xffffu);
  // 0x6609c8: mov cx, word ptr [esi + 0x30]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x30u)))&0xffffu);
  // 0x6609cc: imul bx, word ptr [edi + 0x70]
  { int64_t p=(int64_t)(int16_t)(ebx&0xffffu)*(int16_t)R16((uint32_t)(edi+0x70u)); uint32_t r=(uint32_t)p&0xffffu; cf=of=(p!=(int64_t)(int16_t)r); ebx=(ebx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x6609d1: mov dx, word ptr [esi + 0x50]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x50u)))&0xffffu);
  // 0x6609d5: imul cx, word ptr [edi + 0x30]
  { int64_t p=(int64_t)(int16_t)(ecx&0xffffu)*(int16_t)R16((uint32_t)(edi+0x30u)); uint32_t r=(uint32_t)p&0xffffu; cf=of=(p!=(int64_t)(int16_t)r); ecx=(ecx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x6609da: imul dx, word ptr [edi + 0x50]
  { int64_t p=(int64_t)(int16_t)(edx&0xffffu)*(int16_t)R16((uint32_t)(edi+0x50u)); uint32_t r=(uint32_t)p&0xffffu; cf=of=(p!=(int64_t)(int16_t)r); edx=(edx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x6609df: mov word ptr [ebp - 8], ax
  W16((uint32_t)(ebp+0xfffffff8u),(eax&0xffffu));
  // 0x6609e3: add ax, bx
  { uint32_t a=(eax&0xffffu), b=(ebx&0xffffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^r)&(b^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x6609e6: sub word ptr [ebp - 8], bx
  { uint32_t a=R16((uint32_t)(ebp+0xfffffff8u)), b=(ebx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; W16((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x6609ea: mov bx, dx
  ebx=(ebx&0xffff0000u)|((uint32_t)((edx&0xffffu))&0xffffu);
  // 0x6609ed: add dx, cx
  { uint32_t a=(edx&0xffffu), b=(ecx&0xffffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^r)&(b^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(edx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x6609f0: sub bx, cx
  { uint32_t a=(ebx&0xffffu), b=(ecx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(ebx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x6609f3: mov cx, ax
  ecx=(ecx&0xffff0000u)|((uint32_t)((eax&0xffffu))&0xffffu);
  // 0x6609f6: add ax, dx
  { uint32_t a=(eax&0xffffu), b=(edx&0xffffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^r)&(b^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x6609f9: sub cx, dx
  { uint32_t a=(ecx&0xffffu), b=(edx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(ecx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x6609fc: movsx ecx, cx
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)(ecx&0xffffu));
  // 0x6609ff: mov dx, bx
  edx=(edx&0xffff0000u)|((uint32_t)((ebx&0xffffu))&0xffffu);
  // 0x660a02: add bx, word ptr [ebp - 8]
  { uint32_t a=(ebx&0xffffu), b=R16((uint32_t)(ebp+0xfffffff8u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^r)&(b^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(ebx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x660a06: imul ecx, ecx, 0x16a
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x16au; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x660a0c: movsx edx, dx
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)(edx&0xffffu));
  // 0x660a0f: movsx ebx, bx
  ebx=(uint32_t)((uint32_t)(int32_t)(int16_t)(ebx&0xffffu));
  // 0x660a12: imul edx, edx, 0xfffffd63
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)0xfffffd63u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x660a18: imul ebx, ebx, 0x1d9
  { int64_t p=(int64_t)(int32_t)ebx*(int32_t)0x1d9u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebx=(uint32_t)(r); }
  // 0x660a1e: mov di, word ptr [ebp - 8]
  edi=(edi&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0xfffffff8u)))&0xffffu);
  // 0x660a22: movsx edi, di
  edi=(uint32_t)((uint32_t)(int32_t)(int16_t)(edi&0xffffu));
  // 0x660a25: sar ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x660a28: sar ebx, 8
  { uint32_t n=0x8u, a=ebx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x660a2b: imul edi, edi, 0x115
  { int64_t p=(int64_t)(int32_t)edi*(int32_t)0x115u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edi=(uint32_t)(r); }
  // 0x660a31: sar edx, 8
  { uint32_t n=0x8u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x660a34: sar edi, 8
  { uint32_t n=0x8u, a=edi, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x660a37: sub di, bx
  { uint32_t a=(edi&0xffffu), b=(ebx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(edi&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x660a3a: add dx, bx
  { uint32_t a=(edx&0xffffu), b=(ebx&0xffffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^r)&(b^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(edx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x660a3d: sub dx, ax
  { uint32_t a=(edx&0xffffu), b=(eax&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(edx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x660a40: sub cx, dx
  { uint32_t a=(ecx&0xffffu), b=(edx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(ecx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x660a43: add di, cx
  { uint32_t a=(edi&0xffffu), b=(ecx&0xffffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^r)&(b^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(edi&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x660a46: mov word ptr [ebp - 4], di
  W16((uint32_t)(ebp+0xfffffffcu),(edi&0xffffu));
  // 0x660a4a: mov edi, dword ptr [ebp - 0x24]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xffffffdcu)));
  // 0x660a4d: mov si, ax
  esi=(esi&0xffff0000u)|((uint32_t)((eax&0xffffu))&0xffffu);
  // 0x660a50: mov bx, word ptr [ebp - 0x14]
  ebx=(ebx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0xffffffecu)))&0xffffu);
  // 0x660a54: add ax, word ptr [ebp - 0x14]
  { uint32_t a=(eax&0xffffu), b=R16((uint32_t)(ebp+0xffffffecu)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^r)&(b^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x660a58: sub bx, si
  { uint32_t a=(ebx&0xffffu), b=(esi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(ebx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x660a5b: mov word ptr [edi], ax
  W16((uint32_t)(edi),(eax&0xffffu));
  // 0x660a5e: mov word ptr [edi + 0x70], bx
  W16((uint32_t)(edi+0x70u),(ebx&0xffffu));
  // 0x660a62: mov ax, dx
  eax=(eax&0xffff0000u)|((uint32_t)((edx&0xffffu))&0xffffu);
  // 0x660a65: mov bx, word ptr [ebp - 0xc]
  ebx=(ebx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0xfffffff4u)))&0xffffu);
  // 0x660a69: add dx, bx
  { uint32_t a=(edx&0xffffu), b=(ebx&0xffffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^r)&(b^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(edx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x660a6c: sub bx, ax
  { uint32_t a=(ebx&0xffffu), b=(eax&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(ebx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x660a6f: mov word ptr [edi + 0x10], dx
  W16((uint32_t)(edi+0x10u),(edx&0xffffu));
  // 0x660a73: mov word ptr [edi + 0x60], bx
  W16((uint32_t)(edi+0x60u),(ebx&0xffffu));
  // 0x660a77: mov dx, cx
  edx=(edx&0xffff0000u)|((uint32_t)((ecx&0xffffu))&0xffffu);
  // 0x660a7a: mov bx, word ptr [ebp - 0x18]
  ebx=(ebx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0xffffffe8u)))&0xffffu);
  // 0x660a7e: add cx, bx
  { uint32_t a=(ecx&0xffffu), b=(ebx&0xffffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^r)&(b^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(ecx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x660a81: sub bx, dx
  { uint32_t a=(ebx&0xffffu), b=(edx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(ebx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x660a84: mov word ptr [edi + 0x20], cx
  W16((uint32_t)(edi+0x20u),(ecx&0xffffu));
  // 0x660a88: mov word ptr [edi + 0x50], bx
  W16((uint32_t)(edi+0x50u),(ebx&0xffffu));
  // 0x660a8c: mov cx, word ptr [ebp - 4]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0xfffffffcu)))&0xffffu);
  // 0x660a90: mov ax, word ptr [ebp - 0x10]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0xfffffff0u)))&0xffffu);
  // 0x660a94: add word ptr [ebp - 4], ax
  { uint32_t a=R16((uint32_t)(ebp+0xfffffffcu)), b=(eax&0xffffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^r)&(b^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; W16((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x660a98: sub ax, cx
  { uint32_t a=(eax&0xffffu), b=(ecx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x660a9b: mov bx, word ptr [ebp - 4]
  ebx=(ebx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0xfffffffcu)))&0xffffu);
  // 0x660a9f: mov word ptr [edi + 0x40], bx
  W16((uint32_t)(edi+0x40u),(ebx&0xffffu));
  // 0x660aa3: mov word ptr [edi + 0x30], ax
  W16((uint32_t)(edi+0x30u),(eax&0xffffu));
  // 0x660aa7: add dword ptr [ebp - 0x2c], 2
  { uint32_t a=R32((uint32_t)(ebp+0xffffffd4u)), b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xffffffd4u),r); }
  // 0x660aab: add dword ptr [ebp - 0x28], 2
  { uint32_t a=R32((uint32_t)(ebp+0xffffffd8u)), b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xffffffd8u),r); }
  // 0x660aaf: add dword ptr [ebp - 0x24], 2
  { uint32_t a=R32((uint32_t)(ebp+0xffffffdcu)), b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xffffffdcu),r); }
  // 0x660ab3: mov ax, word ptr [ebp - 0x1c]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0xffffffe4u)))&0xffffu);
  // 0x660ab7: dec ax
  { uint32_t a=(eax&0xffffu); uint32_t r=(a-1u)&0xffffu; of=(a==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x660ab9: mov word ptr [ebp - 0x1c], ax
  W16((uint32_t)(ebp+0xffffffe4u),(eax&0xffffu));
  // 0x660abd: jne 0x660950
  if (!zf) goto L_00660950;
  // 0x660ac3: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x660ac6: mov dword ptr [ebp - 0x20], 0
  W32((uint32_t)(ebp+0xffffffe0u),0x0u);
  // 0x660acd: mov word ptr [ebp - 0x1c], 8
  W16((uint32_t)(ebp+0xffffffe4u),0x8u);
  // 0x660ad3: mov dword ptr [ebp - 0x24], esi
  W32((uint32_t)(ebp+0xffffffdcu),esi);
L_00660ad6:;
  // 0x660ad6: mov edi, dword ptr [ebp + 0x14]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x660ad9: mov esi, dword ptr [ebp - 0x24]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffdcu)));
  // 0x660adc: add edi, dword ptr [ebp - 0x20]
  { uint32_t a=edi, b=R32((uint32_t)(ebp+0xffffffe0u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x660adf: mov edi, dword ptr [edi]
  edi=(uint32_t)(R32((uint32_t)(edi)));
  // 0x660ae1: add edi, dword ptr [ebp + 0x18]
  { uint32_t a=edi, b=R32((uint32_t)(ebp+0x18u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x660ae4: add dword ptr [ebp - 0x20], 4
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe0u)), b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xffffffe0u),r); }
  // 0x660ae8: mov ax, word ptr [esi]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi)))&0xffffu);
  // 0x660aeb: mov bx, word ptr [esi + 8]
  ebx=(ebx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x8u)))&0xffffu);
  // 0x660aef: mov cx, word ptr [esi + 4]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x4u)))&0xffffu);
  // 0x660af3: mov dx, word ptr [esi + 0xc]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0xcu)))&0xffffu);
  // 0x660af7: mov word ptr [ebp - 0x18], ax
  W16((uint32_t)(ebp+0xffffffe8u),(eax&0xffffu));
  // 0x660afb: add ax, bx
  { uint32_t a=(eax&0xffffu), b=(ebx&0xffffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^r)&(b^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x660afe: sub word ptr [ebp - 0x18], bx
  { uint32_t a=R16((uint32_t)(ebp+0xffffffe8u)), b=(ebx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; W16((uint32_t)(ebp+0xffffffe8u),r); }
  // 0x660b02: mov bx, cx
  ebx=(ebx&0xffff0000u)|((uint32_t)((ecx&0xffffu))&0xffffu);
  // 0x660b05: add cx, dx
  { uint32_t a=(ecx&0xffffu), b=(edx&0xffffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^r)&(b^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(ecx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x660b08: sub bx, dx
  { uint32_t a=(ebx&0xffffu), b=(edx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(ebx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x660b0b: mov dx, ax
  edx=(edx&0xffff0000u)|((uint32_t)((eax&0xffffu))&0xffffu);
  // 0x660b0e: movsx ebx, bx
  ebx=(uint32_t)((uint32_t)(int32_t)(int16_t)(ebx&0xffffu));
  // 0x660b11: add ax, cx
  { uint32_t a=(eax&0xffffu), b=(ecx&0xffffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^r)&(b^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x660b14: imul ebx, ebx, 0x16a
  { int64_t p=(int64_t)(int32_t)ebx*(int32_t)0x16au; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebx=(uint32_t)(r); }
  // 0x660b1a: sub dx, cx
  { uint32_t a=(edx&0xffffu), b=(ecx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(edx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x660b1d: mov word ptr [ebp - 0x14], ax
  W16((uint32_t)(ebp+0xffffffecu),(eax&0xffffu));
  // 0x660b21: mov word ptr [ebp - 0x10], dx
  W16((uint32_t)(ebp+0xfffffff0u),(edx&0xffffu));
  // 0x660b25: sar ebx, 8
  { uint32_t n=0x8u, a=ebx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x660b28: mov ax, word ptr [ebp - 0x18]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0xffffffe8u)))&0xffffu);
  // 0x660b2c: sub bx, cx
  { uint32_t a=(ebx&0xffffu), b=(ecx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(ebx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x660b2f: add ax, bx
  { uint32_t a=(eax&0xffffu), b=(ebx&0xffffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^r)&(b^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x660b32: sub word ptr [ebp - 0x18], bx
  { uint32_t a=R16((uint32_t)(ebp+0xffffffe8u)), b=(ebx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; W16((uint32_t)(ebp+0xffffffe8u),r); }
  // 0x660b36: mov word ptr [ebp - 0xc], ax
  W16((uint32_t)(ebp+0xfffffff4u),(eax&0xffffu));
  // 0x660b3a: mov ax, word ptr [esi + 2]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x2u)))&0xffffu);
  // 0x660b3e: mov bx, word ptr [esi + 0xe]
  ebx=(ebx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0xeu)))&0xffffu);
  // 0x660b42: mov cx, word ptr [esi + 6]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x6u)))&0xffffu);
  // 0x660b46: mov dx, word ptr [esi + 0xa]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0xau)))&0xffffu);
  // 0x660b4a: mov word ptr [ebp - 8], ax
  W16((uint32_t)(ebp+0xfffffff8u),(eax&0xffffu));
  // 0x660b4e: add ax, bx
  { uint32_t a=(eax&0xffffu), b=(ebx&0xffffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^r)&(b^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x660b51: sub word ptr [ebp - 8], bx
  { uint32_t a=R16((uint32_t)(ebp+0xfffffff8u)), b=(ebx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; W16((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x660b55: mov bx, dx
  ebx=(ebx&0xffff0000u)|((uint32_t)((edx&0xffffu))&0xffffu);
  // 0x660b58: add dx, cx
  { uint32_t a=(edx&0xffffu), b=(ecx&0xffffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^r)&(b^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(edx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x660b5b: sub bx, cx
  { uint32_t a=(ebx&0xffffu), b=(ecx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(ebx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x660b5e: mov cx, ax
  ecx=(ecx&0xffff0000u)|((uint32_t)((eax&0xffffu))&0xffffu);
  // 0x660b61: add ax, dx
  { uint32_t a=(eax&0xffffu), b=(edx&0xffffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^r)&(b^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x660b64: sub cx, dx
  { uint32_t a=(ecx&0xffffu), b=(edx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(ecx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x660b67: movsx ecx, cx
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)(ecx&0xffffu));
  // 0x660b6a: mov dx, bx
  edx=(edx&0xffff0000u)|((uint32_t)((ebx&0xffffu))&0xffffu);
  // 0x660b6d: add bx, word ptr [ebp - 8]
  { uint32_t a=(ebx&0xffffu), b=R16((uint32_t)(ebp+0xfffffff8u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^r)&(b^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(ebx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x660b71: imul ecx, ecx, 0x16a
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x16au; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x660b77: movsx edx, dx
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)(edx&0xffffu));
  // 0x660b7a: movsx ebx, bx
  ebx=(uint32_t)((uint32_t)(int32_t)(int16_t)(ebx&0xffffu));
  // 0x660b7d: imul edx, edx, 0xfffffd63
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)0xfffffd63u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x660b83: imul ebx, ebx, 0x1d9
  { int64_t p=(int64_t)(int32_t)ebx*(int32_t)0x1d9u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebx=(uint32_t)(r); }
  // 0x660b89: mov si, word ptr [ebp - 8]
  esi=(esi&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0xfffffff8u)))&0xffffu);
  // 0x660b8d: movsx esi, si
  esi=(uint32_t)((uint32_t)(int32_t)(int16_t)(esi&0xffffu));
  // 0x660b90: sar ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x660b93: sar ebx, 8
  { uint32_t n=0x8u, a=ebx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x660b96: imul esi, esi, 0x115
  { int64_t p=(int64_t)(int32_t)esi*(int32_t)0x115u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); esi=(uint32_t)(r); }
  // 0x660b9c: sar edx, 8
  { uint32_t n=0x8u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x660b9f: sar esi, 8
  { uint32_t n=0x8u, a=esi, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x660ba2: sub si, bx
  { uint32_t a=(esi&0xffffu), b=(ebx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(esi&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x660ba5: add dx, bx
  { uint32_t a=(edx&0xffffu), b=(ebx&0xffffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^r)&(b^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(edx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x660ba8: sub dx, ax
  { uint32_t a=(edx&0xffffu), b=(eax&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(edx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x660bab: sub cx, dx
  { uint32_t a=(ecx&0xffffu), b=(edx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(ecx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x660bae: add si, cx
  { uint32_t a=(esi&0xffffu), b=(ecx&0xffffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^r)&(b^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(esi&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x660bb1: mov word ptr [ebp - 4], si
  W16((uint32_t)(ebp+0xfffffffcu),(esi&0xffffu));
  // 0x660bb5: mov si, ax
  esi=(esi&0xffff0000u)|((uint32_t)((eax&0xffffu))&0xffffu);
  // 0x660bb8: mov bx, word ptr [ebp - 0x14]
  ebx=(ebx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0xffffffecu)))&0xffffu);
  // 0x660bbc: add ax, word ptr [ebp - 0x14]
  { uint32_t a=(eax&0xffffu), b=R16((uint32_t)(ebp+0xffffffecu)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^r)&(b^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x660bc0: sub bx, si
  { uint32_t a=(ebx&0xffffu), b=(esi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(ebx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x660bc3: mov esi, dword ptr [ebp + 0x1c]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x660bc6: sar ax, 5
  { uint32_t n=0x5u, a=(eax&0xffffu), r; { r=(uint32_t)((int32_t)(int16_t)a>>n)&0xffffu; cf=(uint32_t)((int32_t)(int16_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); } }
  // 0x660bca: sar bx, 5
  { uint32_t n=0x5u, a=(ebx&0xffffu), r; { r=(uint32_t)((int32_t)(int16_t)a>>n)&0xffffu; cf=(uint32_t)((int32_t)(int16_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); ebx=(ebx&0xffff0000u)|((uint32_t)(r)&0xffffu); } }
  // 0x660bce: and eax, 0x3ff
  { uint32_t r=eax&0x3ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x660bd3: and ebx, 0x3ff
  { uint32_t r=ebx&0x3ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x660bd9: mov al, byte ptr [esi + eax]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+eax)))&0xffu);
  // 0x660bdc: mov bl, byte ptr [esi + ebx]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+ebx)))&0xffu);
  // 0x660bdf: mov byte ptr [edi], al
  W8((uint32_t)(edi),(eax&0xffu));
  // 0x660be1: mov byte ptr [edi + 7], bl
  W8((uint32_t)(edi+0x7u),(ebx&0xffu));
  // 0x660be4: mov ax, dx
  eax=(eax&0xffff0000u)|((uint32_t)((edx&0xffffu))&0xffffu);
  // 0x660be7: mov bx, word ptr [ebp - 0xc]
  ebx=(ebx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0xfffffff4u)))&0xffffu);
  // 0x660beb: add dx, bx
  { uint32_t a=(edx&0xffffu), b=(ebx&0xffffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^r)&(b^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(edx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x660bee: sub bx, ax
  { uint32_t a=(ebx&0xffffu), b=(eax&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(ebx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x660bf1: sar dx, 5
  { uint32_t n=0x5u, a=(edx&0xffffu), r; { r=(uint32_t)((int32_t)(int16_t)a>>n)&0xffffu; cf=(uint32_t)((int32_t)(int16_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); edx=(edx&0xffff0000u)|((uint32_t)(r)&0xffffu); } }
  // 0x660bf5: sar bx, 5
  { uint32_t n=0x5u, a=(ebx&0xffffu), r; { r=(uint32_t)((int32_t)(int16_t)a>>n)&0xffffu; cf=(uint32_t)((int32_t)(int16_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); ebx=(ebx&0xffff0000u)|((uint32_t)(r)&0xffffu); } }
  // 0x660bf9: and edx, 0x3ff
  { uint32_t r=edx&0x3ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x660bff: and ebx, 0x3ff
  { uint32_t r=ebx&0x3ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x660c05: mov dl, byte ptr [esi + edx]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+edx)))&0xffu);
  // 0x660c08: mov bl, byte ptr [esi + ebx]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+ebx)))&0xffu);
  // 0x660c0b: mov byte ptr [edi + 1], dl
  W8((uint32_t)(edi+0x1u),(edx&0xffu));
  // 0x660c0e: mov byte ptr [edi + 6], bl
  W8((uint32_t)(edi+0x6u),(ebx&0xffu));
  // 0x660c11: mov dx, cx
  edx=(edx&0xffff0000u)|((uint32_t)((ecx&0xffffu))&0xffffu);
  // 0x660c14: mov bx, word ptr [ebp - 0x18]
  ebx=(ebx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0xffffffe8u)))&0xffffu);
  // 0x660c18: add cx, bx
  { uint32_t a=(ecx&0xffffu), b=(ebx&0xffffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^r)&(b^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(ecx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x660c1b: sub bx, dx
  { uint32_t a=(ebx&0xffffu), b=(edx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(ebx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x660c1e: sar cx, 5
  { uint32_t n=0x5u, a=(ecx&0xffffu), r; { r=(uint32_t)((int32_t)(int16_t)a>>n)&0xffffu; cf=(uint32_t)((int32_t)(int16_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); ecx=(ecx&0xffff0000u)|((uint32_t)(r)&0xffffu); } }
  // 0x660c22: sar bx, 5
  { uint32_t n=0x5u, a=(ebx&0xffffu), r; { r=(uint32_t)((int32_t)(int16_t)a>>n)&0xffffu; cf=(uint32_t)((int32_t)(int16_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); ebx=(ebx&0xffff0000u)|((uint32_t)(r)&0xffffu); } }
  // 0x660c26: and ecx, 0x3ff
  { uint32_t r=ecx&0x3ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x660c2c: and ebx, 0x3ff
  { uint32_t r=ebx&0x3ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x660c32: mov cl, byte ptr [esi + ecx]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+ecx)))&0xffu);
  // 0x660c35: mov bl, byte ptr [esi + ebx]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+ebx)))&0xffu);
  // 0x660c38: mov byte ptr [edi + 2], cl
  W8((uint32_t)(edi+0x2u),(ecx&0xffu));
  // 0x660c3b: mov byte ptr [edi + 5], bl
  W8((uint32_t)(edi+0x5u),(ebx&0xffu));
  // 0x660c3e: mov cx, word ptr [ebp - 4]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0xfffffffcu)))&0xffffu);
  // 0x660c42: mov ax, word ptr [ebp - 0x10]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0xfffffff0u)))&0xffffu);
  // 0x660c46: add word ptr [ebp - 4], ax
  { uint32_t a=R16((uint32_t)(ebp+0xfffffffcu)), b=(eax&0xffffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^r)&(b^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; W16((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x660c4a: sub ax, cx
  { uint32_t a=(eax&0xffffu), b=(ecx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x660c4d: sar word ptr [ebp - 4], 5
  { uint32_t n=0x5u, a=R16((uint32_t)(ebp+0xfffffffcu)), r; { r=(uint32_t)((int32_t)(int16_t)a>>n)&0xffffu; cf=(uint32_t)((int32_t)(int16_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebp+0xfffffffcu),r); } }
  // 0x660c52: sar ax, 5
  { uint32_t n=0x5u, a=(eax&0xffffu), r; { r=(uint32_t)((int32_t)(int16_t)a>>n)&0xffffu; cf=(uint32_t)((int32_t)(int16_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); } }
  // 0x660c56: mov cx, word ptr [ebp - 4]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0xfffffffcu)))&0xffffu);
  // 0x660c5a: and ecx, 0x3ff
  { uint32_t r=ecx&0x3ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x660c60: and eax, 0x3ff
  { uint32_t r=eax&0x3ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x660c65: mov bl, byte ptr [esi + ecx]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+ecx)))&0xffu);
  // 0x660c68: mov al, byte ptr [esi + eax]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+eax)))&0xffu);
  // 0x660c6b: mov byte ptr [edi + 4], bl
  W8((uint32_t)(edi+0x4u),(ebx&0xffu));
  // 0x660c6e: mov byte ptr [edi + 3], al
  W8((uint32_t)(edi+0x3u),(eax&0xffu));
  // 0x660c71: add dword ptr [ebp - 0x24], 0x10
  { uint32_t a=R32((uint32_t)(ebp+0xffffffdcu)), b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xffffffdcu),r); }
  // 0x660c75: mov ax, word ptr [ebp - 0x1c]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0xffffffe4u)))&0xffffu);
  // 0x660c79: dec ax
  { uint32_t a=(eax&0xffffu); uint32_t r=(a-1u)&0xffffu; of=(a==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x660c7b: mov word ptr [ebp - 0x1c], ax
  W16((uint32_t)(ebp+0xffffffe4u),(eax&0xffffu));
  // 0x660c7f: jne 0x660ad6
  if (!zf) goto L_00660ad6;
  // 0x660c85: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x660c86: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x660c87: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x660c88: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x660c89: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00660c8a(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x660c8a: sub esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x660c8d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x660c8e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x660c8f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x660c90: mov ebx, dword ptr [esp + 0x28]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x660c94: mov esi, dword ptr [esp + 0x2c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x660c98: mov edi, dword ptr [esp + 0x30]
  edi=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x660c9c: movq mm0, qword ptr [ebx + 0x60]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660c9cu, "movq");
  // 0x660ca0: pmullw mm0, qword ptr [edi + 0x60]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660ca0u, "pmullw");
  // 0x660ca4: movq mm1, qword ptr [ebx + 0x20]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660ca4u, "movq");
  // 0x660ca8: pmullw mm1, qword ptr [edi + 0x20]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660ca8u, "pmullw");
  // 0x660cac: movq mm3, qword ptr [ebx]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660cacu, "movq");
  // 0x660caf: pmullw mm3, qword ptr [edi]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660cafu, "pmullw");
  // 0x660cb2: movq mm5, qword ptr [ebx + 0x40]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660cb2u, "movq");
  // 0x660cb6: movq mm2, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660cb6u, "movq");
  // 0x660cb9: pmullw mm5, qword ptr [edi + 0x40]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660cb9u, "pmullw");
  // 0x660cbd: psubw mm1, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660cbdu, "psubw");
  // 0x660cc0: movq mm7, qword ptr [0x6a2460]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660cc0u, "movq");
  // 0x660cc7: movq mm6, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660cc7u, "movq");
  // 0x660cca: punpcklwd mm1, dword ptr [0x6a2480]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660ccau, "punpcklwd");
  // 0x660cd1: paddw mm2, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660cd1u, "paddw");
  // 0x660cd4: pmaddwd mm1, mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660cd4u, "pmaddwd");
  // 0x660cd7: movq mm0, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660cd7u, "movq");
  // 0x660cda: punpckhwd mm6, qword ptr [0x6a2480]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660cdau, "punpckhwd");
  // 0x660ce1: movq mm4, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660ce1u, "movq");
  // 0x660ce4: pmaddwd mm6, mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660ce4u, "pmaddwd");
  // 0x660ce7: paddw mm3, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660ce7u, "paddw");
  // 0x660cea: psrad mm1, 8
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660ceau, "psrad");
  // 0x660cee: psubw mm4, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660ceeu, "psubw");
  // 0x660cf1: psrad mm6, 8
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660cf1u, "psrad");
  // 0x660cf5: packssdw mm1, mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660cf5u, "packssdw");
  // 0x660cf8: movq mm6, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660cf8u, "movq");
  // 0x660cfb: psubw mm1, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660cfbu, "psubw");
  // 0x660cfe: paddw mm3, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660cfeu, "paddw");
  // 0x660d01: movq mm5, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660d01u, "movq");
  // 0x660d04: paddw mm1, mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660d04u, "paddw");
  // 0x660d07: movq qword ptr [esi + 0x20], mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660d07u, "movq");
  // 0x660d0b: psubw mm4, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660d0bu, "psubw");
  // 0x660d0e: movq qword ptr [esi + 0x60], mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660d0eu, "movq");
  // 0x660d12: psubw mm6, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660d12u, "psubw");
  // 0x660d15: movq qword ptr [esi], mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660d15u, "movq");
  // 0x660d18: movq mm7, qword ptr [ebx + 0x50]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660d18u, "movq");
  // 0x660d1c: pmullw mm7, qword ptr [edi + 0x50]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660d1cu, "pmullw");
  // 0x660d20: movq mm0, qword ptr [ebx + 0x30]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660d20u, "movq");
  // 0x660d24: pmullw mm0, qword ptr [edi + 0x30]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660d24u, "pmullw");
  // 0x660d28: movq mm3, mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660d28u, "movq");
  // 0x660d2b: movq mm5, qword ptr [ebx + 0x10]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660d2bu, "movq");
  // 0x660d2f: pmullw mm5, qword ptr [edi + 0x10]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660d2fu, "pmullw");
  // 0x660d33: psubw mm7, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660d33u, "psubw");
  // 0x660d36: movq mm4, qword ptr [ebx + 0x70]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660d36u, "movq");
  // 0x660d3a: pmullw mm4, qword ptr [edi + 0x70]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660d3au, "pmullw");
  // 0x660d3e: paddw mm3, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660d3eu, "paddw");
  // 0x660d41: movq mm1, qword ptr [0x6a2468]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660d41u, "movq");
  // 0x660d48: movq qword ptr [esp + 0x1c], mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660d48u, "movq");
  // 0x660d4d: movq mm2, mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660d4du, "movq");
  // 0x660d50: punpcklwd mm7, dword ptr [0x6a2480]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660d50u, "punpcklwd");
  // 0x660d57: movq mm0, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660d57u, "movq");
  // 0x660d5a: pmaddwd mm7, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660d5au, "pmaddwd");
  // 0x660d5d: paddw mm5, mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660d5du, "paddw");
  // 0x660d60: punpckhwd mm2, qword ptr [0x6a2480]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660d60u, "punpckhwd");
  // 0x660d67: psubw mm0, mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660d67u, "psubw");
  // 0x660d6a: pmaddwd mm2, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660d6au, "pmaddwd");
  // 0x660d6d: movq mm4, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660d6du, "movq");
  // 0x660d70: punpcklwd mm0, dword ptr [0x6a2480]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660d70u, "punpcklwd");
  // 0x660d77: psrad mm7, 8
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660d77u, "psrad");
  // 0x660d7b: psrad mm2, 8
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660d7bu, "psrad");
  // 0x660d7f: movq mm1, mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660d7fu, "movq");
  // 0x660d82: punpckhwd mm4, qword ptr [0x6a2480]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660d82u, "punpckhwd");
  // 0x660d89: packssdw mm7, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660d89u, "packssdw");
  // 0x660d8c: movq mm2, qword ptr [0x6a2470]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660d8cu, "movq");
  // 0x660d93: pmaddwd mm0, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660d93u, "pmaddwd");
  // 0x660d96: pmaddwd mm4, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660d96u, "pmaddwd");
  // 0x660d99: psrad mm0, 8
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660d99u, "psrad");
  // 0x660d9d: movq mm2, qword ptr [0x6a2478]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660d9du, "movq");
  // 0x660da4: psrad mm4, 8
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660da4u, "psrad");
  // 0x660da8: packssdw mm0, mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660da8u, "packssdw");
  // 0x660dab: movq mm4, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660dabu, "movq");
  // 0x660dae: movq mm1, qword ptr [esp + 0x1c]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660daeu, "movq");
  // 0x660db3: movq qword ptr [esp + 0x14], mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660db3u, "movq");
  // 0x660db8: paddw mm1, mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660db8u, "paddw");
  // 0x660dbb: movq mm0, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660dbbu, "movq");
  // 0x660dbe: punpcklwd mm1, dword ptr [0x6a2480]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660dbeu, "punpcklwd");
  // 0x660dc5: movq mm4, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660dc5u, "movq");
  // 0x660dc8: pmaddwd mm1, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660dc8u, "pmaddwd");
  // 0x660dcb: paddw mm5, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660dcbu, "paddw");
  // 0x660dce: punpckhwd mm0, qword ptr [0x6a2480]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660dceu, "punpckhwd");
  // 0x660dd5: psubw mm4, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660dd5u, "psubw");
  // 0x660dd8: movq mm3, qword ptr [0x6a2460]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660dd8u, "movq");
  // 0x660ddf: pmaddwd mm0, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660ddfu, "pmaddwd");
  // 0x660de2: psrad mm1, 8
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660de2u, "psrad");
  // 0x660de6: movq mm2, mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660de6u, "movq");
  // 0x660de9: punpcklwd mm4, dword ptr [0x6a2480]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660de9u, "punpcklwd");
  // 0x660df0: psrad mm0, 8
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660df0u, "psrad");
  // 0x660df4: pmaddwd mm4, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660df4u, "pmaddwd");
  // 0x660df7: packssdw mm1, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660df7u, "packssdw");
  // 0x660dfa: punpckhwd mm2, qword ptr [0x6a2480]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660dfau, "punpckhwd");
  // 0x660e01: movq mm0, qword ptr [esp + 0x14]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660e01u, "movq");
  // 0x660e06: pmaddwd mm2, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660e06u, "pmaddwd");
  // 0x660e09: psubw mm0, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660e09u, "psubw");
  // 0x660e0c: paddw mm1, mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660e0cu, "paddw");
  // 0x660e0f: movq mm7, qword ptr [esi + 0x20]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660e0fu, "movq");
  // 0x660e13: psrad mm4, 8
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660e13u, "psrad");
  // 0x660e17: psrad mm2, 8
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660e17u, "psrad");
  // 0x660e1b: movq mm3, mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660e1bu, "movq");
  // 0x660e1e: packssdw mm4, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660e1eu, "packssdw");
  // 0x660e21: psubw mm1, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660e21u, "psubw");
  // 0x660e24: movq mm2, qword ptr [esi + 0x60]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660e24u, "movq");
  // 0x660e28: psubw mm4, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660e28u, "psubw");
  // 0x660e2b: paddw mm0, mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660e2bu, "paddw");
  // 0x660e2e: psubw mm6, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660e2eu, "psubw");
  // 0x660e31: paddw mm3, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660e31u, "paddw");
  // 0x660e34: movq mm0, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660e34u, "movq");
  // 0x660e37: movq mm1, mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660e37u, "movq");
  // 0x660e3a: movq qword ptr [esi + 0x40], mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660e3au, "movq");
  // 0x660e3e: paddw mm7, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660e3eu, "paddw");
  // 0x660e41: movq qword ptr [esi + 0x30], mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660e41u, "movq");
  // 0x660e45: psubw mm1, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660e45u, "psubw");
  // 0x660e48: movq mm6, qword ptr [esi]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660e48u, "movq");
  // 0x660e4b: movq mm3, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660e4bu, "movq");
  // 0x660e4e: movq qword ptr [esi], mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660e4eu, "movq");
  // 0x660e51: paddw mm2, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660e51u, "paddw");
  // 0x660e54: movq qword ptr [esi + 0x70], mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660e54u, "movq");
  // 0x660e58: psubw mm3, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660e58u, "psubw");
  // 0x660e5b: movq qword ptr [esi + 0x10], mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660e5bu, "movq");
  // 0x660e5f: movq mm0, mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660e5fu, "movq");
  // 0x660e62: movq qword ptr [esi + 0x60], mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660e62u, "movq");
  // 0x660e66: paddw mm6, mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660e66u, "paddw");
  // 0x660e69: movq mm1, qword ptr [ebx + 0x28]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660e69u, "movq");
  // 0x660e6d: psubw mm0, mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660e6du, "psubw");
  // 0x660e70: pmullw mm1, qword ptr [edi + 0x28]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660e70u, "pmullw");
  // 0x660e74: movq qword ptr [esi + 0x20], mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660e74u, "movq");
  // 0x660e78: movq qword ptr [esi + 0x50], mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660e78u, "movq");
  // 0x660e7c: movq mm7, qword ptr [ebx + 0x68]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660e7cu, "movq");
  // 0x660e80: movq mm2, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660e80u, "movq");
  // 0x660e83: pmullw mm7, qword ptr [edi + 0x68]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660e83u, "pmullw");
  // 0x660e87: movq mm3, qword ptr [ebx + 8]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660e87u, "movq");
  // 0x660e8b: pmullw mm3, qword ptr [edi + 8]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660e8bu, "pmullw");
  // 0x660e8f: movq mm5, qword ptr [ebx + 0x48]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660e8fu, "movq");
  // 0x660e93: psubw mm1, mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660e93u, "psubw");
  // 0x660e96: pmullw mm5, qword ptr [edi + 0x48]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660e96u, "pmullw");
  // 0x660e9a: paddw mm2, mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660e9au, "paddw");
  // 0x660e9d: movq mm7, qword ptr [0x6a2460]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660e9du, "movq");
  // 0x660ea4: movq mm4, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660ea4u, "movq");
  // 0x660ea7: punpcklwd mm1, dword ptr [0x6a2480]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660ea7u, "punpcklwd");
  // 0x660eae: movq mm6, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660eaeu, "movq");
  // 0x660eb1: pmaddwd mm1, mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660eb1u, "pmaddwd");
  // 0x660eb4: punpckhwd mm4, qword ptr [0x6a2480]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660eb4u, "punpckhwd");
  // 0x660ebb: movq mm0, qword ptr [ebx + 0x58]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660ebbu, "movq");
  // 0x660ebf: pmaddwd mm4, mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660ebfu, "pmaddwd");
  // 0x660ec2: pmullw mm0, qword ptr [edi + 0x58]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660ec2u, "pmullw");
  // 0x660ec6: psrad mm1, 8
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660ec6u, "psrad");
  // 0x660eca: psrad mm4, 8
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660ecau, "psrad");
  // 0x660ece: packssdw mm1, mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660eceu, "packssdw");
  // 0x660ed1: movq mm4, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660ed1u, "movq");
  // 0x660ed4: paddw mm3, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660ed4u, "paddw");
  // 0x660ed7: psubw mm4, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660ed7u, "psubw");
  // 0x660eda: movq mm7, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660edau, "movq");
  // 0x660edd: psubw mm1, mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660eddu, "psubw");
  // 0x660ee0: movq mm6, qword ptr [ebx + 0x38]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660ee0u, "movq");
  // 0x660ee4: paddw mm3, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660ee4u, "paddw");
  // 0x660ee7: movq mm5, mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660ee7u, "movq");
  // 0x660eea: paddw mm4, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660eeau, "paddw");
  // 0x660eed: movq qword ptr [esi + 0x28], mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660eedu, "movq");
  // 0x660ef1: psubw mm5, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660ef1u, "psubw");
  // 0x660ef4: pmullw mm6, qword ptr [edi + 0x38]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660ef4u, "pmullw");
  // 0x660ef8: psubw mm7, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660ef8u, "psubw");
  // 0x660efb: movq qword ptr [esi + 0x68], mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660efbu, "movq");
  // 0x660eff: movq mm3, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660effu, "movq");
  // 0x660f02: movq qword ptr [esi + 0x48], mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660f02u, "movq");
  // 0x660f06: paddw mm0, mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660f06u, "paddw");
  // 0x660f09: movq mm4, qword ptr [ebx + 0x78]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660f09u, "movq");
  // 0x660f0d: psubw mm3, mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660f0du, "psubw");
  // 0x660f10: pmullw mm4, qword ptr [edi + 0x78]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660f10u, "pmullw");
  // 0x660f14: movq mm1, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660f14u, "movq");
  // 0x660f17: movq mm5, qword ptr [ebx + 0x18]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660f17u, "movq");
  // 0x660f1b: movq mm2, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660f1bu, "movq");
  // 0x660f1e: pmullw mm5, qword ptr [edi + 0x18]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660f1eu, "pmullw");
  // 0x660f22: movq qword ptr [esp + 0x1c], mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660f22u, "movq");
  // 0x660f27: movq mm6, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660f27u, "movq");
  // 0x660f2a: movq mm7, qword ptr [0x6a2468]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660f2au, "movq");
  // 0x660f31: paddw mm5, mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660f31u, "paddw");
  // 0x660f34: punpcklwd mm1, dword ptr [0x6a2480]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660f34u, "punpcklwd");
  // 0x660f3b: psubw mm6, mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660f3bu, "psubw");
  // 0x660f3e: pmaddwd mm1, mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660f3eu, "pmaddwd");
  // 0x660f41: movq mm4, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660f41u, "movq");
  // 0x660f44: punpckhwd mm2, qword ptr [0x6a2480]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660f44u, "punpckhwd");
  // 0x660f4b: paddw mm5, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660f4bu, "paddw");
  // 0x660f4e: pmaddwd mm2, mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660f4eu, "pmaddwd");
  // 0x660f51: psubw mm4, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660f51u, "psubw");
  // 0x660f54: movq qword ptr [esp + 0xc], mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660f54u, "movq");
  // 0x660f59: psrad mm1, 8
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660f59u, "psrad");
  // 0x660f5d: movq mm3, qword ptr [0x6a2460]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660f5du, "movq");
  // 0x660f64: psrad mm2, 8
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660f64u, "psrad");
  // 0x660f68: packssdw mm1, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660f68u, "packssdw");
  // 0x660f6b: movq mm2, mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660f6bu, "movq");
  // 0x660f6e: punpcklwd mm4, dword ptr [0x6a2480]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660f6eu, "punpcklwd");
  // 0x660f75: pmaddwd mm4, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660f75u, "pmaddwd");
  // 0x660f78: punpckhwd mm2, qword ptr [0x6a2480]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660f78u, "punpckhwd");
  // 0x660f7f: pmaddwd mm2, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660f7fu, "pmaddwd");
  // 0x660f82: psrad mm4, 8
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660f82u, "psrad");
  // 0x660f86: movq mm3, qword ptr [esp + 0xc]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660f86u, "movq");
  // 0x660f8b: movq mm0, qword ptr [0x6a2478]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660f8bu, "movq");
  // 0x660f92: paddw mm3, mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660f92u, "paddw");
  // 0x660f95: psrad mm2, 8
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660f95u, "psrad");
  // 0x660f99: movq mm7, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660f99u, "movq");
  // 0x660f9c: packssdw mm4, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660f9cu, "packssdw");
  // 0x660f9f: movq mm2, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660f9fu, "movq");
  // 0x660fa2: punpcklwd mm3, dword ptr [0x6a2480]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660fa2u, "punpcklwd");
  // 0x660fa9: pmaddwd mm3, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660fa9u, "pmaddwd");
  // 0x660fac: punpckhwd mm7, qword ptr [0x6a2480]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660facu, "punpckhwd");
  // 0x660fb3: pmaddwd mm7, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660fb3u, "pmaddwd");
  // 0x660fb6: movq mm0, mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660fb6u, "movq");
  // 0x660fb9: psrad mm3, 8
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660fb9u, "psrad");
  // 0x660fbd: punpcklwd mm6, dword ptr [0x6a2480]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660fbdu, "punpcklwd");
  // 0x660fc4: psrad mm7, 8
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660fc4u, "psrad");
  // 0x660fc8: packssdw mm3, mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660fc8u, "packssdw");
  // 0x660fcb: movq mm7, qword ptr [0x6a2470]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660fcbu, "movq");
  // 0x660fd2: punpckhwd mm0, qword ptr [0x6a2480]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660fd2u, "punpckhwd");
  // 0x660fd9: pmaddwd mm6, mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660fd9u, "pmaddwd");
  // 0x660fdc: pmaddwd mm0, mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660fdcu, "pmaddwd");
  // 0x660fdf: psrad mm6, 8
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660fdfu, "psrad");
  // 0x660fe3: psrad mm0, 8
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660fe3u, "psrad");
  // 0x660fe7: packssdw mm6, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660fe7u, "packssdw");
  // 0x660fea: movq mm0, qword ptr [esi + 0x28]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660feau, "movq");
  // 0x660fee: psubw mm6, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660feeu, "psubw");
  // 0x660ff1: paddw mm3, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660ff1u, "paddw");
  // 0x660ff4: psubw mm3, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660ff4u, "psubw");
  // 0x660ff7: movq mm1, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660ff7u, "movq");
  // 0x660ffa: psubw mm4, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660ffau, "psubw");
  // 0x660ffd: paddw mm0, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x660ffdu, "paddw");
  // 0x661000: movq mm2, qword ptr [esi + 0x68]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661000u, "movq");
  // 0x661004: paddw mm6, mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661004u, "paddw");
  // 0x661007: movq mm7, qword ptr [esp + 0x1c]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661007u, "movq");
  // 0x66100c: psubw mm1, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66100cu, "psubw");
  // 0x66100f: movq qword ptr [esi + 8], mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66100fu, "movq");
  // 0x661013: movq mm5, mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661013u, "movq");
  // 0x661016: movq mm0, qword ptr [esi + 0x48]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661016u, "movq");
  // 0x66101a: psubw mm7, mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66101au, "psubw");
  // 0x66101d: paddw mm5, mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66101du, "paddw");
  // 0x661020: movq mm6, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661020u, "movq");
  // 0x661023: movq qword ptr [esi + 0x38], mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661023u, "movq");
  // 0x661027: movq mm3, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661027u, "movq");
  // 0x66102a: psubw mm3, mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66102au, "psubw");
  // 0x66102d: paddw mm2, mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66102du, "paddw");
  // 0x661030: movq qword ptr [esi + 0x18], mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661030u, "movq");
  // 0x661034: movq mm6, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661034u, "movq");
  // 0x661037: paddw mm0, mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661037u, "paddw");
  // 0x66103a: psubw mm6, mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66103au, "psubw");
  // 0x66103d: movq qword ptr [esi + 0x28], mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66103du, "movq");
  // 0x661041: movq mm0, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661041u, "movq");
  // 0x661044: punpcklwd mm5, mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661044u, "punpcklwd");
  // 0x661047: punpckhwd mm0, mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661047u, "punpckhwd");
  // 0x66104a: movq mm6, qword ptr [esi]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66104au, "movq");
  // 0x66104d: movq mm2, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66104du, "movq");
  // 0x661050: punpcklwd mm3, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661050u, "punpcklwd");
  // 0x661053: movq mm7, qword ptr [esi + 0x10]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661053u, "movq");
  // 0x661057: punpckhwd mm2, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661057u, "punpckhwd");
  // 0x66105a: movq mm4, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66105au, "movq");
  // 0x66105d: punpckldq mm5, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66105du, "punpckldq");
  // 0x661060: movq qword ptr [esi + 0x48], mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661060u, "movq");
  // 0x661064: punpckhdq mm4, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661064u, "punpckhdq");
  // 0x661067: movq mm3, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661067u, "movq");
  // 0x66106a: punpckldq mm0, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66106au, "punpckldq");
  // 0x66106d: movq qword ptr [esi + 0x58], mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66106du, "movq");
  // 0x661071: punpckhdq mm3, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661071u, "punpckhdq");
  // 0x661074: movq qword ptr [esi + 0x68], mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661074u, "movq");
  // 0x661078: movq mm5, mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661078u, "movq");
  // 0x66107b: movq qword ptr [esi + 0x78], mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66107bu, "movq");
  // 0x66107f: punpcklwd mm6, mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66107fu, "punpcklwd");
  // 0x661082: punpckhwd mm5, mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661082u, "punpckhwd");
  // 0x661085: movq mm7, qword ptr [esi + 0x20]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661085u, "movq");
  // 0x661089: movq mm4, qword ptr [esi + 0x30]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661089u, "movq");
  // 0x66108d: movq mm3, mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66108du, "movq");
  // 0x661090: movq mm2, mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661090u, "movq");
  // 0x661093: punpcklwd mm7, mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661093u, "punpcklwd");
  // 0x661096: punpckhwd mm3, mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661096u, "punpckhwd");
  // 0x661099: movq mm4, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661099u, "movq");
  // 0x66109c: movq mm1, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66109cu, "movq");
  // 0x66109f: punpckldq mm6, mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66109fu, "punpckldq");
  // 0x6610a2: movq qword ptr [esi], mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6610a2u, "movq");
  // 0x6610a5: punpckhdq mm2, mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6610a5u, "punpckhdq");
  // 0x6610a8: movq qword ptr [esi + 0x10], mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6610a8u, "movq");
  // 0x6610ac: punpckldq mm5, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6610acu, "punpckldq");
  // 0x6610af: movq qword ptr [esi + 0x20], mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6610afu, "movq");
  // 0x6610b3: punpckhdq mm1, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6610b3u, "punpckhdq");
  // 0x6610b6: movq qword ptr [esi + 0x30], mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6610b6u, "movq");
  // 0x6610ba: movq mm0, qword ptr [esi + 8]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6610bau, "movq");
  // 0x6610be: movq mm1, qword ptr [esi + 0x18]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6610beu, "movq");
  // 0x6610c2: movq mm2, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6610c2u, "movq");
  // 0x6610c5: movq mm3, qword ptr [esi + 0x28]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6610c5u, "movq");
  // 0x6610c9: punpcklwd mm0, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6610c9u, "punpcklwd");
  // 0x6610cc: punpckhwd mm2, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6610ccu, "punpckhwd");
  // 0x6610cf: movq mm1, qword ptr [esi + 0x38]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6610cfu, "movq");
  // 0x6610d3: movq mm4, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6610d3u, "movq");
  // 0x6610d6: punpcklwd mm3, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6610d6u, "punpcklwd");
  // 0x6610d9: punpckhwd mm4, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6610d9u, "punpckhwd");
  // 0x6610dc: movq mm1, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6610dcu, "movq");
  // 0x6610df: movq mm5, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6610dfu, "movq");
  // 0x6610e2: punpckldq mm0, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6610e2u, "punpckldq");
  // 0x6610e5: punpckhdq mm1, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6610e5u, "punpckhdq");
  // 0x6610e8: movq mm3, qword ptr [esi + 0x40]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6610e8u, "movq");
  // 0x6610ec: movq qword ptr [esi + 0x40], mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6610ecu, "movq");
  // 0x6610f0: punpckldq mm2, mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6610f0u, "punpckldq");
  // 0x6610f3: punpckhdq mm5, mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6610f3u, "punpckhdq");
  // 0x6610f6: movq mm4, qword ptr [esi + 0x50]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6610f6u, "movq");
  // 0x6610fa: movq qword ptr [esi + 0x50], mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6610fau, "movq");
  // 0x6610fe: movq mm1, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6610feu, "movq");
  // 0x661101: movq mm0, qword ptr [esi + 0x60]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661101u, "movq");
  // 0x661105: punpcklwd mm3, mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661105u, "punpcklwd");
  // 0x661108: punpckhwd mm1, mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661108u, "punpckhwd");
  // 0x66110b: movq mm4, qword ptr [esi + 0x70]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66110bu, "movq");
  // 0x66110f: movq qword ptr [esi + 0x60], mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66110fu, "movq");
  // 0x661113: movq mm2, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661113u, "movq");
  // 0x661116: movq qword ptr [esi + 0x70], mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661116u, "movq");
  // 0x66111a: punpcklwd mm0, mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66111au, "punpcklwd");
  // 0x66111d: punpckhwd mm2, mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66111du, "punpckhwd");
  // 0x661120: movq mm4, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661120u, "movq");
  // 0x661123: movq mm5, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661123u, "movq");
  // 0x661126: punpckldq mm3, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661126u, "punpckldq");
  // 0x661129: movq qword ptr [esi + 8], mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661129u, "movq");
  // 0x66112d: punpckhdq mm4, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66112du, "punpckhdq");
  // 0x661130: movq qword ptr [esi + 0x18], mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661130u, "movq");
  // 0x661134: punpckldq mm1, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661134u, "punpckldq");
  // 0x661137: movq qword ptr [esi + 0x28], mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661137u, "movq");
  // 0x66113b: punpckhdq mm5, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66113bu, "punpckhdq");
  // 0x66113e: movq qword ptr [esi + 0x38], mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66113eu, "movq");
  // 0x661142: mov esi, dword ptr [esp + 0x2c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x661146: movq mm0, qword ptr [esi + 0x60]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661146u, "movq");
  // 0x66114a: movq mm1, qword ptr [esi + 0x20]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66114au, "movq");
  // 0x66114e: movq mm3, qword ptr [esi]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66114eu, "movq");
  // 0x661151: movq mm2, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661151u, "movq");
  // 0x661154: movq mm5, qword ptr [esi + 0x40]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661154u, "movq");
  // 0x661158: psubw mm1, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661158u, "psubw");
  // 0x66115b: movq mm6, qword ptr [0x6a2460]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66115bu, "movq");
  // 0x661162: movq mm4, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661162u, "movq");
  // 0x661165: punpcklwd mm1, dword ptr [0x6a2480]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661165u, "punpcklwd");
  // 0x66116c: paddw mm2, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66116cu, "paddw");
  // 0x66116f: pmaddwd mm1, mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66116fu, "pmaddwd");
  // 0x661172: movq mm0, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661172u, "movq");
  // 0x661175: punpckhwd mm4, qword ptr [0x6a2480]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661175u, "punpckhwd");
  // 0x66117c: pmaddwd mm4, mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66117cu, "pmaddwd");
  // 0x66117f: psrad mm1, 8
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66117fu, "psrad");
  // 0x661183: psrad mm4, 8
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661183u, "psrad");
  // 0x661187: packssdw mm1, mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661187u, "packssdw");
  // 0x66118a: movq mm4, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66118au, "movq");
  // 0x66118d: paddw mm3, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66118du, "paddw");
  // 0x661190: psubw mm4, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661190u, "psubw");
  // 0x661193: movq mm6, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661193u, "movq");
  // 0x661196: psubw mm1, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661196u, "psubw");
  // 0x661199: paddw mm3, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661199u, "paddw");
  // 0x66119c: movq mm5, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66119cu, "movq");
  // 0x66119f: paddw mm1, mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66119fu, "paddw");
  // 0x6611a2: movq qword ptr [esi + 0x20], mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6611a2u, "movq");
  // 0x6611a6: psubw mm4, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6611a6u, "psubw");
  // 0x6611a9: movq qword ptr [esi + 0x60], mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6611a9u, "movq");
  // 0x6611ad: psubw mm6, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6611adu, "psubw");
  // 0x6611b0: movq qword ptr [esi], mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6611b0u, "movq");
  // 0x6611b3: movq mm7, qword ptr [esi + 0x50]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6611b3u, "movq");
  // 0x6611b7: movq mm0, qword ptr [esi + 0x30]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6611b7u, "movq");
  // 0x6611bb: movq mm3, mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6611bbu, "movq");
  // 0x6611be: movq mm5, qword ptr [esi + 0x10]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6611beu, "movq");
  // 0x6611c2: psubw mm7, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6611c2u, "psubw");
  // 0x6611c5: movq mm4, qword ptr [esi + 0x70]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6611c5u, "movq");
  // 0x6611c9: paddw mm3, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6611c9u, "paddw");
  // 0x6611cc: movq mm2, qword ptr [0x6a2468]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6611ccu, "movq");
  // 0x6611d3: movq mm1, mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6611d3u, "movq");
  // 0x6611d6: movq qword ptr [esp + 0x14], mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6611d6u, "movq");
  // 0x6611db: movq mm0, mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6611dbu, "movq");
  // 0x6611de: punpcklwd mm7, dword ptr [0x6a2480]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6611deu, "punpcklwd");
  // 0x6611e5: pmaddwd mm7, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6611e5u, "pmaddwd");
  // 0x6611e8: punpckhwd mm0, qword ptr [0x6a2480]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6611e8u, "punpckhwd");
  // 0x6611ef: pmaddwd mm0, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6611efu, "pmaddwd");
  // 0x6611f2: psrad mm7, 8
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6611f2u, "psrad");
  // 0x6611f6: movq mm6, qword ptr [0x6a2470]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6611f6u, "movq");
  // 0x6611fd: psrad mm0, 8
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6611fdu, "psrad");
  // 0x661201: packssdw mm7, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661201u, "packssdw");
  // 0x661204: movq mm0, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661204u, "movq");
  // 0x661207: paddw mm5, mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661207u, "paddw");
  // 0x66120a: psubw mm0, mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66120au, "psubw");
  // 0x66120d: movq mm2, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66120du, "movq");
  // 0x661210: movq mm4, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661210u, "movq");
  // 0x661213: punpcklwd mm0, dword ptr [0x6a2480]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661213u, "punpcklwd");
  // 0x66121a: pmaddwd mm0, mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66121au, "pmaddwd");
  // 0x66121d: punpckhwd mm4, qword ptr [0x6a2480]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66121du, "punpckhwd");
  // 0x661224: pmaddwd mm4, mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661224u, "pmaddwd");
  // 0x661227: paddw mm1, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661227u, "paddw");
  // 0x66122a: movq mm2, qword ptr [0x6a2478]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66122au, "movq");
  // 0x661231: psrad mm0, 8
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661231u, "psrad");
  // 0x661235: psrad mm4, 8
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661235u, "psrad");
  // 0x661239: movq mm6, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661239u, "movq");
  // 0x66123c: packssdw mm0, mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66123cu, "packssdw");
  // 0x66123f: movq mm4, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66123fu, "movq");
  // 0x661242: punpcklwd mm1, dword ptr [0x6a2480]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661242u, "punpcklwd");
  // 0x661249: paddw mm5, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661249u, "paddw");
  // 0x66124c: pmaddwd mm1, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66124cu, "pmaddwd");
  // 0x66124f: psubw mm4, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66124fu, "psubw");
  // 0x661252: punpckhwd mm6, qword ptr [0x6a2480]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661252u, "punpckhwd");
  // 0x661259: pmaddwd mm6, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661259u, "pmaddwd");
  // 0x66125c: psrad mm1, 8
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66125cu, "psrad");
  // 0x661260: psrad mm6, 8
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661260u, "psrad");
  // 0x661264: packssdw mm1, mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661264u, "packssdw");
  // 0x661267: psubw mm0, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661267u, "psubw");
  // 0x66126a: paddw mm1, mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66126au, "paddw");
  // 0x66126d: movq mm7, qword ptr [0x6a2460]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66126du, "movq");
  // 0x661274: movq mm3, mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661274u, "movq");
  // 0x661277: punpcklwd mm4, dword ptr [0x6a2480]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661277u, "punpcklwd");
  // 0x66127e: psubw mm1, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66127eu, "psubw");
  // 0x661281: pmaddwd mm4, mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661281u, "pmaddwd");
  // 0x661284: punpckhwd mm3, qword ptr [0x6a2480]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661284u, "punpckhwd");
  // 0x66128b: movq mm6, qword ptr [esp + 0x14]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66128bu, "movq");
  // 0x661290: pmaddwd mm3, mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661290u, "pmaddwd");
  // 0x661293: movq mm2, qword ptr [esi + 0x60]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661293u, "movq");
  // 0x661297: psrad mm4, 8
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661297u, "psrad");
  // 0x66129b: movq mm7, qword ptr [esi + 0x20]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66129bu, "movq");
  // 0x66129f: psrad mm3, 8
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66129fu, "psrad");
  // 0x6612a3: packssdw mm4, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6612a3u, "packssdw");
  // 0x6612a6: movq mm3, mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6612a6u, "movq");
  // 0x6612a9: psubw mm4, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6612a9u, "psubw");
  // 0x6612ac: paddw mm0, mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6612acu, "paddw");
  // 0x6612af: psubw mm6, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6612afu, "psubw");
  // 0x6612b2: paddw mm3, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6612b2u, "paddw");
  // 0x6612b5: movq mm0, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6612b5u, "movq");
  // 0x6612b8: movq mm1, mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6612b8u, "movq");
  // 0x6612bb: movq qword ptr [esi + 0x40], mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6612bbu, "movq");
  // 0x6612bf: paddw mm7, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6612bfu, "paddw");
  // 0x6612c2: movq qword ptr [esi + 0x30], mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6612c2u, "movq");
  // 0x6612c6: psubw mm1, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6612c6u, "psubw");
  // 0x6612c9: movq mm6, qword ptr [esi]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6612c9u, "movq");
  // 0x6612cc: movq mm3, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6612ccu, "movq");
  // 0x6612cf: movq qword ptr [esi], mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6612cfu, "movq");
  // 0x6612d2: paddw mm2, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6612d2u, "paddw");
  // 0x6612d5: movq qword ptr [esi + 0x70], mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6612d5u, "movq");
  // 0x6612d9: psubw mm3, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6612d9u, "psubw");
  // 0x6612dc: movq qword ptr [esi + 0x10], mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6612dcu, "movq");
  // 0x6612e0: movq mm0, mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6612e0u, "movq");
  // 0x6612e3: movq qword ptr [esi + 0x60], mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6612e3u, "movq");
  // 0x6612e7: paddw mm6, mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6612e7u, "paddw");
  // 0x6612ea: movq mm1, qword ptr [esi + 0x28]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6612eau, "movq");
  // 0x6612ee: psubw mm0, mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6612eeu, "psubw");
  // 0x6612f1: movq qword ptr [esi + 0x20], mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6612f1u, "movq");
  // 0x6612f5: movq qword ptr [esi + 0x50], mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6612f5u, "movq");
  // 0x6612f9: movq mm7, qword ptr [esi + 0x68]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6612f9u, "movq");
  // 0x6612fd: movq mm2, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6612fdu, "movq");
  // 0x661300: movq mm3, qword ptr [esi + 8]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661300u, "movq");
  // 0x661304: psubw mm1, mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661304u, "psubw");
  // 0x661307: movq mm5, qword ptr [esi + 0x48]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661307u, "movq");
  // 0x66130b: paddw mm2, mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66130bu, "paddw");
  // 0x66130e: movq mm4, qword ptr [0x6a2460]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66130eu, "movq");
  // 0x661315: movq mm6, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661315u, "movq");
  // 0x661318: punpcklwd mm1, dword ptr [0x6a2480]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661318u, "punpcklwd");
  // 0x66131f: pmaddwd mm1, mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66131fu, "pmaddwd");
  // 0x661322: punpckhwd mm6, qword ptr [0x6a2480]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661322u, "punpckhwd");
  // 0x661329: pmaddwd mm6, mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661329u, "pmaddwd");
  // 0x66132c: movq mm4, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66132cu, "movq");
  // 0x66132f: paddw mm3, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66132fu, "paddw");
  // 0x661332: psrad mm1, 8
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661332u, "psrad");
  // 0x661336: psubw mm4, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661336u, "psubw");
  // 0x661339: movq mm7, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661339u, "movq");
  // 0x66133c: psrad mm6, 8
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66133cu, "psrad");
  // 0x661340: packssdw mm1, mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661340u, "packssdw");
  // 0x661343: movq mm6, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661343u, "movq");
  // 0x661346: psubw mm1, mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661346u, "psubw");
  // 0x661349: paddw mm3, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661349u, "paddw");
  // 0x66134c: movq mm5, mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66134cu, "movq");
  // 0x66134f: paddw mm4, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66134fu, "paddw");
  // 0x661352: movq qword ptr [esi + 0x28], mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661352u, "movq");
  // 0x661356: psubw mm5, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661356u, "psubw");
  // 0x661359: movq qword ptr [esi + 0x68], mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661359u, "movq");
  // 0x66135d: psubw mm7, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66135du, "psubw");
  // 0x661360: movq qword ptr [esi + 0x48], mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661360u, "movq");
  // 0x661364: movq mm0, qword ptr [esi + 0x58]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661364u, "movq");
  // 0x661368: movq mm6, qword ptr [esi + 0x38]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661368u, "movq");
  // 0x66136c: movq mm4, qword ptr [esi + 0x78]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66136cu, "movq");
  // 0x661370: movq mm3, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661370u, "movq");
  // 0x661373: movq mm5, qword ptr [esi + 0x18]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661373u, "movq");
  // 0x661377: paddw mm0, mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661377u, "paddw");
  // 0x66137a: movq qword ptr [esp + 0x1c], mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66137au, "movq");
  // 0x66137f: psubw mm3, mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66137fu, "psubw");
  // 0x661382: movq mm6, qword ptr [0x6a2468]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661382u, "movq");
  // 0x661389: movq mm1, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661389u, "movq");
  // 0x66138c: movq mm7, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66138cu, "movq");
  // 0x66138f: punpcklwd mm1, dword ptr [0x6a2480]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66138fu, "punpcklwd");
  // 0x661396: pmaddwd mm1, mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661396u, "pmaddwd");
  // 0x661399: punpckhwd mm7, qword ptr [0x6a2480]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661399u, "punpckhwd");
  // 0x6613a0: pmaddwd mm7, mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6613a0u, "pmaddwd");
  // 0x6613a3: movq mm6, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6613a3u, "movq");
  // 0x6613a6: paddw mm5, mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6613a6u, "paddw");
  // 0x6613a9: psrad mm1, 8
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6613a9u, "psrad");
  // 0x6613ad: psubw mm6, mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6613adu, "psubw");
  // 0x6613b0: movq mm4, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6613b0u, "movq");
  // 0x6613b3: psrad mm7, 8
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6613b3u, "psrad");
  // 0x6613b7: paddw mm5, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6613b7u, "paddw");
  // 0x6613ba: packssdw mm1, mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6613bau, "packssdw");
  // 0x6613bd: psubw mm4, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6613bdu, "psubw");
  // 0x6613c0: movq mm7, qword ptr [0x6a2460]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6613c0u, "movq");
  // 0x6613c7: movq mm2, mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6613c7u, "movq");
  // 0x6613ca: punpcklwd mm4, dword ptr [0x6a2480]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6613cau, "punpcklwd");
  // 0x6613d1: paddw mm3, mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6613d1u, "paddw");
  // 0x6613d4: pmaddwd mm4, mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6613d4u, "pmaddwd");
  // 0x6613d7: punpckhwd mm2, qword ptr [0x6a2480]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6613d7u, "punpckhwd");
  // 0x6613de: pmaddwd mm2, mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6613deu, "pmaddwd");
  // 0x6613e1: movq mm7, qword ptr [0x6a2478]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6613e1u, "movq");
  // 0x6613e8: psrad mm4, 8
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6613e8u, "psrad");
  // 0x6613ec: psrad mm2, 8
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6613ecu, "psrad");
  // 0x6613f0: packssdw mm4, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6613f0u, "packssdw");
  // 0x6613f3: movq mm2, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6613f3u, "movq");
  // 0x6613f6: punpcklwd mm3, dword ptr [0x6a2480]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6613f6u, "punpcklwd");
  // 0x6613fd: pmaddwd mm3, mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6613fdu, "pmaddwd");
  // 0x661400: punpckhwd mm2, qword ptr [0x6a2480]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661400u, "punpckhwd");
  // 0x661407: pmaddwd mm2, mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661407u, "pmaddwd");
  // 0x66140a: movq mm7, qword ptr [0x6a2470]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66140au, "movq");
  // 0x661411: psrad mm3, 8
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661411u, "psrad");
  // 0x661415: psrad mm2, 8
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661415u, "psrad");
  // 0x661419: packssdw mm3, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661419u, "packssdw");
  // 0x66141c: movq mm2, mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66141cu, "movq");
  // 0x66141f: punpcklwd mm6, dword ptr [0x6a2480]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66141fu, "punpcklwd");
  // 0x661426: pmaddwd mm6, mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661426u, "pmaddwd");
  // 0x661429: punpckhwd mm2, qword ptr [0x6a2480]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661429u, "punpckhwd");
  // 0x661430: pmaddwd mm2, mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661430u, "pmaddwd");
  // 0x661433: movq mm0, qword ptr [esi + 0x28]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661433u, "movq");
  // 0x661437: psrad mm6, 8
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661437u, "psrad");
  // 0x66143b: movq mm7, qword ptr [esp + 0x1c]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66143bu, "movq");
  // 0x661440: psrad mm2, 8
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661440u, "psrad");
  // 0x661444: packssdw mm6, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661444u, "packssdw");
  // 0x661447: movq mm2, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661447u, "movq");
  // 0x66144a: psubw mm6, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66144au, "psubw");
  // 0x66144d: paddw mm3, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66144du, "paddw");
  // 0x661450: psubw mm3, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661450u, "psubw");
  // 0x661453: movq mm1, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661453u, "movq");
  // 0x661456: psubw mm4, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661456u, "psubw");
  // 0x661459: paddw mm0, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661459u, "paddw");
  // 0x66145c: movq mm2, qword ptr [esi + 0x68]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66145cu, "movq");
  // 0x661460: paddw mm6, mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661460u, "paddw");
  // 0x661463: movq qword ptr [esi + 8], mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661463u, "movq");
  // 0x661467: psubw mm1, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661467u, "psubw");
  // 0x66146a: movq mm5, mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66146au, "movq");
  // 0x66146d: psubw mm7, mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66146du, "psubw");
  // 0x661470: paddw mm5, mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661470u, "paddw");
  // 0x661473: movq mm6, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661473u, "movq");
  // 0x661476: movq mm0, qword ptr [esi + 0x48]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661476u, "movq");
  // 0x66147a: movq mm3, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66147au, "movq");
  // 0x66147d: movq qword ptr [esi + 0x38], mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66147du, "movq");
  // 0x661481: psubw mm3, mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661481u, "psubw");
  // 0x661484: paddw mm2, mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661484u, "paddw");
  // 0x661487: movq mm6, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661487u, "movq");
  // 0x66148a: movq qword ptr [esi + 0x18], mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66148au, "movq");
  // 0x66148e: paddw mm0, mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66148eu, "paddw");
  // 0x661491: psubw mm6, mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661491u, "psubw");
  // 0x661494: movq qword ptr [esi + 0x28], mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661494u, "movq");
  // 0x661498: mov edi, dword ptr [esp + 0x3c]
  edi=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x66149c: mov edx, dword ptr [esp + 0x34]
  edx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x6614a0: mov ebx, dword ptr [edx + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(edx+0x10u)));
  // 0x6614a3: add ebx, dword ptr [esp + 0x38]
  { uint32_t a=ebx, b=R32((uint32_t)(esp+0x38u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x6614a7: movq mm0, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6614a7u, "movq");
  // 0x6614aa: punpcklwd mm5, mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6614aau, "punpcklwd");
  // 0x6614ad: punpckhwd mm0, mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6614adu, "punpckhwd");
  // 0x6614b0: movq mm2, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6614b0u, "movq");
  // 0x6614b3: movq mm6, qword ptr [esi]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6614b3u, "movq");
  // 0x6614b6: punpcklwd mm3, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6614b6u, "punpcklwd");
  // 0x6614b9: movq mm7, qword ptr [esi + 0x10]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6614b9u, "movq");
  // 0x6614bd: punpckhwd mm2, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6614bdu, "punpckhwd");
  // 0x6614c0: movq mm4, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6614c0u, "movq");
  // 0x6614c3: punpckldq mm5, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6614c3u, "punpckldq");
  // 0x6614c6: psrlw mm5, 5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6614c6u, "psrlw");
  // 0x6614ca: movd eax, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6614cau, "movd");
  // 0x6614cd: and eax, 0x3ff
  { uint32_t r=eax&0x3ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6614d2: mov al, byte ptr [edi + eax]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+eax)))&0xffu);
  // 0x6614d5: mov byte ptr [ebx + 4], al
  W8((uint32_t)(ebx+0x4u),(eax&0xffu));
  // 0x6614d8: psrlq mm5, 0x10
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6614d8u, "psrlq");
  // 0x6614dc: movd eax, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6614dcu, "movd");
  // 0x6614df: and eax, 0x3ff
  { uint32_t r=eax&0x3ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6614e4: mov al, byte ptr [edi + eax]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+eax)))&0xffu);
  // 0x6614e7: mov byte ptr [ebx + 5], al
  W8((uint32_t)(ebx+0x5u),(eax&0xffu));
  // 0x6614ea: psrlq mm5, 0x10
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6614eau, "psrlq");
  // 0x6614ee: movd eax, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6614eeu, "movd");
  // 0x6614f1: and eax, 0x3ff
  { uint32_t r=eax&0x3ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6614f6: mov al, byte ptr [edi + eax]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+eax)))&0xffu);
  // 0x6614f9: mov byte ptr [ebx + 6], al
  W8((uint32_t)(ebx+0x6u),(eax&0xffu));
  // 0x6614fc: psrlq mm5, 0x10
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6614fcu, "psrlq");
  // 0x661500: movd eax, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661500u, "movd");
  // 0x661503: and eax, 0x3ff
  { uint32_t r=eax&0x3ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x661508: mov al, byte ptr [edi + eax]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+eax)))&0xffu);
  // 0x66150b: mov byte ptr [ebx + 7], al
  W8((uint32_t)(ebx+0x7u),(eax&0xffu));
  // 0x66150e: mov ebx, dword ptr [edx + 0x14]
  ebx=(uint32_t)(R32((uint32_t)(edx+0x14u)));
  // 0x661511: add ebx, dword ptr [esp + 0x38]
  { uint32_t a=ebx, b=R32((uint32_t)(esp+0x38u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x661515: punpckhdq mm4, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661515u, "punpckhdq");
  // 0x661518: movq mm3, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661518u, "movq");
  // 0x66151b: punpckldq mm0, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66151bu, "punpckldq");
  // 0x66151e: psrlw mm4, 5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66151eu, "psrlw");
  // 0x661522: movd eax, mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661522u, "movd");
  // 0x661525: and eax, 0x3ff
  { uint32_t r=eax&0x3ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66152a: mov al, byte ptr [edi + eax]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+eax)))&0xffu);
  // 0x66152d: mov byte ptr [ebx + 4], al
  W8((uint32_t)(ebx+0x4u),(eax&0xffu));
  // 0x661530: psrlq mm4, 0x10
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661530u, "psrlq");
  // 0x661534: movd eax, mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661534u, "movd");
  // 0x661537: and eax, 0x3ff
  { uint32_t r=eax&0x3ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66153c: mov al, byte ptr [edi + eax]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+eax)))&0xffu);
  // 0x66153f: mov byte ptr [ebx + 5], al
  W8((uint32_t)(ebx+0x5u),(eax&0xffu));
  // 0x661542: psrlq mm4, 0x10
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661542u, "psrlq");
  // 0x661546: movd eax, mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661546u, "movd");
  // 0x661549: and eax, 0x3ff
  { uint32_t r=eax&0x3ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66154e: mov al, byte ptr [edi + eax]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+eax)))&0xffu);
  // 0x661551: mov byte ptr [ebx + 6], al
  W8((uint32_t)(ebx+0x6u),(eax&0xffu));
  // 0x661554: psrlq mm4, 0x10
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661554u, "psrlq");
  // 0x661558: movd eax, mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661558u, "movd");
  // 0x66155b: and eax, 0x3ff
  { uint32_t r=eax&0x3ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x661560: mov al, byte ptr [edi + eax]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+eax)))&0xffu);
  // 0x661563: mov byte ptr [ebx + 7], al
  W8((uint32_t)(ebx+0x7u),(eax&0xffu));
  // 0x661566: mov ecx, dword ptr [edx + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x18u)));
  // 0x661569: add ecx, dword ptr [esp + 0x38]
  { uint32_t a=ecx, b=R32((uint32_t)(esp+0x38u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x66156d: punpckhdq mm3, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66156du, "punpckhdq");
  // 0x661570: psrlw mm0, 5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661570u, "psrlw");
  // 0x661574: movd eax, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661574u, "movd");
  // 0x661577: and eax, 0x3ff
  { uint32_t r=eax&0x3ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66157c: mov al, byte ptr [edi + eax]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+eax)))&0xffu);
  // 0x66157f: mov byte ptr [ecx + 4], al
  W8((uint32_t)(ecx+0x4u),(eax&0xffu));
  // 0x661582: psrlq mm0, 0x10
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661582u, "psrlq");
  // 0x661586: movd eax, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661586u, "movd");
  // 0x661589: and eax, 0x3ff
  { uint32_t r=eax&0x3ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66158e: mov al, byte ptr [edi + eax]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+eax)))&0xffu);
  // 0x661591: mov byte ptr [ecx + 5], al
  W8((uint32_t)(ecx+0x5u),(eax&0xffu));
  // 0x661594: psrlq mm0, 0x10
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661594u, "psrlq");
  // 0x661598: movd eax, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661598u, "movd");
  // 0x66159b: and eax, 0x3ff
  { uint32_t r=eax&0x3ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6615a0: mov al, byte ptr [edi + eax]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+eax)))&0xffu);
  // 0x6615a3: mov byte ptr [ecx + 6], al
  W8((uint32_t)(ecx+0x6u),(eax&0xffu));
  // 0x6615a6: psrlq mm0, 0x10
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6615a6u, "psrlq");
  // 0x6615aa: movd eax, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6615aau, "movd");
  // 0x6615ad: and eax, 0x3ff
  { uint32_t r=eax&0x3ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6615b2: mov al, byte ptr [edi + eax]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+eax)))&0xffu);
  // 0x6615b5: mov byte ptr [ecx + 7], al
  W8((uint32_t)(ecx+0x7u),(eax&0xffu));
  // 0x6615b8: mov ebx, dword ptr [edx + 0x1c]
  ebx=(uint32_t)(R32((uint32_t)(edx+0x1cu)));
  // 0x6615bb: add ebx, dword ptr [esp + 0x38]
  { uint32_t a=ebx, b=R32((uint32_t)(esp+0x38u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x6615bf: movq mm5, mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6615bfu, "movq");
  // 0x6615c2: psrlw mm3, 5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6615c2u, "psrlw");
  // 0x6615c6: movd eax, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6615c6u, "movd");
  // 0x6615c9: and eax, 0x3ff
  { uint32_t r=eax&0x3ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6615ce: mov al, byte ptr [edi + eax]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+eax)))&0xffu);
  // 0x6615d1: mov byte ptr [ebx + 4], al
  W8((uint32_t)(ebx+0x4u),(eax&0xffu));
  // 0x6615d4: psrlq mm3, 0x10
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6615d4u, "psrlq");
  // 0x6615d8: movd eax, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6615d8u, "movd");
  // 0x6615db: and eax, 0x3ff
  { uint32_t r=eax&0x3ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6615e0: mov al, byte ptr [edi + eax]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+eax)))&0xffu);
  // 0x6615e3: mov byte ptr [ebx + 5], al
  W8((uint32_t)(ebx+0x5u),(eax&0xffu));
  // 0x6615e6: psrlq mm3, 0x10
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6615e6u, "psrlq");
  // 0x6615ea: movd eax, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6615eau, "movd");
  // 0x6615ed: and eax, 0x3ff
  { uint32_t r=eax&0x3ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6615f2: mov al, byte ptr [edi + eax]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+eax)))&0xffu);
  // 0x6615f5: mov byte ptr [ebx + 6], al
  W8((uint32_t)(ebx+0x6u),(eax&0xffu));
  // 0x6615f8: psrlq mm3, 0x10
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6615f8u, "psrlq");
  // 0x6615fc: movd eax, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6615fcu, "movd");
  // 0x6615ff: and eax, 0x3ff
  { uint32_t r=eax&0x3ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x661604: mov al, byte ptr [edi + eax]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+eax)))&0xffu);
  // 0x661607: mov byte ptr [ebx + 7], al
  W8((uint32_t)(ebx+0x7u),(eax&0xffu));
  // 0x66160a: punpcklwd mm6, mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66160au, "punpcklwd");
  // 0x66160d: mov edx, dword ptr [esp + 0x34]
  edx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x661611: mov ebx, dword ptr [edx]
  ebx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x661613: add ebx, dword ptr [esp + 0x38]
  { uint32_t a=ebx, b=R32((uint32_t)(esp+0x38u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x661617: movq mm4, qword ptr [esi + 0x30]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661617u, "movq");
  // 0x66161b: punpckhwd mm5, mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66161bu, "punpckhwd");
  // 0x66161e: movq mm7, qword ptr [esi + 0x20]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66161eu, "movq");
  // 0x661622: movq mm2, mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661622u, "movq");
  // 0x661625: movq mm3, mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661625u, "movq");
  // 0x661628: punpcklwd mm7, mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661628u, "punpcklwd");
  // 0x66162b: punpckhwd mm3, mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66162bu, "punpckhwd");
  // 0x66162e: movq mm4, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66162eu, "movq");
  // 0x661631: movq mm1, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661631u, "movq");
  // 0x661634: punpckldq mm6, mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661634u, "punpckldq");
  // 0x661637: psrlw mm6, 5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661637u, "psrlw");
  // 0x66163b: movd eax, mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66163bu, "movd");
  // 0x66163e: and eax, 0x3ff
  { uint32_t r=eax&0x3ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x661643: mov al, byte ptr [edi + eax]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+eax)))&0xffu);
  // 0x661646: mov byte ptr [ebx], al
  W8((uint32_t)(ebx),(eax&0xffu));
  // 0x661648: psrlq mm6, 0x10
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661648u, "psrlq");
  // 0x66164c: movd eax, mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66164cu, "movd");
  // 0x66164f: and eax, 0x3ff
  { uint32_t r=eax&0x3ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x661654: mov al, byte ptr [edi + eax]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+eax)))&0xffu);
  // 0x661657: mov byte ptr [ebx + 1], al
  W8((uint32_t)(ebx+0x1u),(eax&0xffu));
  // 0x66165a: psrlq mm6, 0x10
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66165au, "psrlq");
  // 0x66165e: movd eax, mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66165eu, "movd");
  // 0x661661: and eax, 0x3ff
  { uint32_t r=eax&0x3ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x661666: mov al, byte ptr [edi + eax]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+eax)))&0xffu);
  // 0x661669: mov byte ptr [ebx + 2], al
  W8((uint32_t)(ebx+0x2u),(eax&0xffu));
  // 0x66166c: psrlq mm6, 0x10
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66166cu, "psrlq");
  // 0x661670: movd eax, mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661670u, "movd");
  // 0x661673: and eax, 0x3ff
  { uint32_t r=eax&0x3ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x661678: mov al, byte ptr [edi + eax]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+eax)))&0xffu);
  // 0x66167b: mov byte ptr [ebx + 3], al
  W8((uint32_t)(ebx+0x3u),(eax&0xffu));
  // 0x66167e: mov ebx, dword ptr [edx + 4]
  ebx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x661681: add ebx, dword ptr [esp + 0x38]
  { uint32_t a=ebx, b=R32((uint32_t)(esp+0x38u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x661685: punpckhdq mm2, mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661685u, "punpckhdq");
  // 0x661688: psrlw mm2, 5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661688u, "psrlw");
  // 0x66168c: movd eax, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66168cu, "movd");
  // 0x66168f: and eax, 0x3ff
  { uint32_t r=eax&0x3ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x661694: mov al, byte ptr [edi + eax]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+eax)))&0xffu);
  // 0x661697: mov byte ptr [ebx], al
  W8((uint32_t)(ebx),(eax&0xffu));
  // 0x661699: psrlq mm2, 0x10
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661699u, "psrlq");
  // 0x66169d: movd eax, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66169du, "movd");
  // 0x6616a0: and eax, 0x3ff
  { uint32_t r=eax&0x3ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6616a5: mov al, byte ptr [edi + eax]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+eax)))&0xffu);
  // 0x6616a8: mov byte ptr [ebx + 1], al
  W8((uint32_t)(ebx+0x1u),(eax&0xffu));
  // 0x6616ab: psrlq mm2, 0x10
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6616abu, "psrlq");
  // 0x6616af: movd eax, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6616afu, "movd");
  // 0x6616b2: and eax, 0x3ff
  { uint32_t r=eax&0x3ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6616b7: mov al, byte ptr [edi + eax]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+eax)))&0xffu);
  // 0x6616ba: mov byte ptr [ebx + 2], al
  W8((uint32_t)(ebx+0x2u),(eax&0xffu));
  // 0x6616bd: psrlq mm2, 0x10
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6616bdu, "psrlq");
  // 0x6616c1: movd eax, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6616c1u, "movd");
  // 0x6616c4: and eax, 0x3ff
  { uint32_t r=eax&0x3ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6616c9: mov al, byte ptr [edi + eax]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+eax)))&0xffu);
  // 0x6616cc: mov byte ptr [ebx + 3], al
  W8((uint32_t)(ebx+0x3u),(eax&0xffu));
  // 0x6616cf: mov ecx, dword ptr [edx + 8]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x6616d2: add ecx, dword ptr [esp + 0x38]
  { uint32_t a=ecx, b=R32((uint32_t)(esp+0x38u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x6616d6: punpckldq mm5, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6616d6u, "punpckldq");
  // 0x6616d9: psrlw mm5, 5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6616d9u, "psrlw");
  // 0x6616dd: movd eax, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6616ddu, "movd");
  // 0x6616e0: and eax, 0x3ff
  { uint32_t r=eax&0x3ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6616e5: mov al, byte ptr [edi + eax]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+eax)))&0xffu);
  // 0x6616e8: mov byte ptr [ecx], al
  W8((uint32_t)(ecx),(eax&0xffu));
  // 0x6616ea: psrlq mm5, 0x10
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6616eau, "psrlq");
  // 0x6616ee: movd eax, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6616eeu, "movd");
  // 0x6616f1: and eax, 0x3ff
  { uint32_t r=eax&0x3ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6616f6: mov al, byte ptr [edi + eax]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+eax)))&0xffu);
  // 0x6616f9: mov byte ptr [ecx + 1], al
  W8((uint32_t)(ecx+0x1u),(eax&0xffu));
  // 0x6616fc: psrlq mm5, 0x10
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6616fcu, "psrlq");
  // 0x661700: movd eax, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661700u, "movd");
  // 0x661703: and eax, 0x3ff
  { uint32_t r=eax&0x3ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x661708: mov al, byte ptr [edi + eax]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+eax)))&0xffu);
  // 0x66170b: mov byte ptr [ecx + 2], al
  W8((uint32_t)(ecx+0x2u),(eax&0xffu));
  // 0x66170e: psrlq mm5, 0x10
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66170eu, "psrlq");
  // 0x661712: movd eax, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661712u, "movd");
  // 0x661715: and eax, 0x3ff
  { uint32_t r=eax&0x3ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66171a: mov al, byte ptr [edi + eax]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+eax)))&0xffu);
  // 0x66171d: mov byte ptr [ecx + 3], al
  W8((uint32_t)(ecx+0x3u),(eax&0xffu));
  // 0x661720: mov ebx, dword ptr [edx + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x661723: add ebx, dword ptr [esp + 0x38]
  { uint32_t a=ebx, b=R32((uint32_t)(esp+0x38u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x661727: punpckhdq mm1, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661727u, "punpckhdq");
  // 0x66172a: psrlw mm1, 5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66172au, "psrlw");
  // 0x66172e: movd eax, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66172eu, "movd");
  // 0x661731: and eax, 0x3ff
  { uint32_t r=eax&0x3ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x661736: mov al, byte ptr [edi + eax]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+eax)))&0xffu);
  // 0x661739: mov byte ptr [ebx], al
  W8((uint32_t)(ebx),(eax&0xffu));
  // 0x66173b: psrlq mm1, 0x10
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66173bu, "psrlq");
  // 0x66173f: movd eax, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66173fu, "movd");
  // 0x661742: and eax, 0x3ff
  { uint32_t r=eax&0x3ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x661747: mov al, byte ptr [edi + eax]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+eax)))&0xffu);
  // 0x66174a: mov byte ptr [ebx + 1], al
  W8((uint32_t)(ebx+0x1u),(eax&0xffu));
  // 0x66174d: psrlq mm1, 0x10
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66174du, "psrlq");
  // 0x661751: movd eax, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661751u, "movd");
  // 0x661754: and eax, 0x3ff
  { uint32_t r=eax&0x3ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x661759: mov al, byte ptr [edi + eax]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+eax)))&0xffu);
  // 0x66175c: mov byte ptr [ebx + 2], al
  W8((uint32_t)(ebx+0x2u),(eax&0xffu));
  // 0x66175f: psrlq mm1, 0x10
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66175fu, "psrlq");
  // 0x661763: movd eax, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661763u, "movd");
  // 0x661766: and eax, 0x3ff
  { uint32_t r=eax&0x3ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66176b: mov al, byte ptr [edi + eax]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+eax)))&0xffu);
  // 0x66176e: mov byte ptr [ebx + 3], al
  W8((uint32_t)(ebx+0x3u),(eax&0xffu));
  // 0x661771: mov edx, dword ptr [esp + 0x34]
  edx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x661775: mov ebx, dword ptr [edx + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(edx+0x10u)));
  // 0x661778: add ebx, dword ptr [esp + 0x38]
  { uint32_t a=ebx, b=R32((uint32_t)(esp+0x38u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x66177c: movq mm0, qword ptr [esi + 8]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66177cu, "movq");
  // 0x661780: movq mm1, qword ptr [esi + 0x18]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661780u, "movq");
  // 0x661784: movq mm2, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661784u, "movq");
  // 0x661787: movq mm3, qword ptr [esi + 0x28]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661787u, "movq");
  // 0x66178b: punpcklwd mm0, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66178bu, "punpcklwd");
  // 0x66178e: punpckhwd mm2, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66178eu, "punpckhwd");
  // 0x661791: movq mm4, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661791u, "movq");
  // 0x661794: movq mm1, qword ptr [esi + 0x38]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661794u, "movq");
  // 0x661798: movq mm5, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661798u, "movq");
  // 0x66179b: punpcklwd mm3, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66179bu, "punpcklwd");
  // 0x66179e: punpckhwd mm4, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66179eu, "punpckhwd");
  // 0x6617a1: movq mm1, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6617a1u, "movq");
  // 0x6617a4: punpckldq mm0, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6617a4u, "punpckldq");
  // 0x6617a7: punpckhdq mm1, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6617a7u, "punpckhdq");
  // 0x6617aa: movq mm3, qword ptr [esi + 0x40]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6617aau, "movq");
  // 0x6617ae: psrlw mm0, 5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6617aeu, "psrlw");
  // 0x6617b2: movd eax, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6617b2u, "movd");
  // 0x6617b5: and eax, 0x3ff
  { uint32_t r=eax&0x3ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6617ba: mov al, byte ptr [edi + eax]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+eax)))&0xffu);
  // 0x6617bd: mov byte ptr [ebx], al
  W8((uint32_t)(ebx),(eax&0xffu));
  // 0x6617bf: psrlq mm0, 0x10
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6617bfu, "psrlq");
  // 0x6617c3: movd eax, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6617c3u, "movd");
  // 0x6617c6: and eax, 0x3ff
  { uint32_t r=eax&0x3ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6617cb: mov al, byte ptr [edi + eax]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+eax)))&0xffu);
  // 0x6617ce: mov byte ptr [ebx + 1], al
  W8((uint32_t)(ebx+0x1u),(eax&0xffu));
  // 0x6617d1: psrlq mm0, 0x10
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6617d1u, "psrlq");
  // 0x6617d5: movd eax, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6617d5u, "movd");
  // 0x6617d8: and eax, 0x3ff
  { uint32_t r=eax&0x3ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6617dd: mov al, byte ptr [edi + eax]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+eax)))&0xffu);
  // 0x6617e0: mov byte ptr [ebx + 2], al
  W8((uint32_t)(ebx+0x2u),(eax&0xffu));
  // 0x6617e3: psrlq mm0, 0x10
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6617e3u, "psrlq");
  // 0x6617e7: movd eax, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6617e7u, "movd");
  // 0x6617ea: and eax, 0x3ff
  { uint32_t r=eax&0x3ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6617ef: mov al, byte ptr [edi + eax]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+eax)))&0xffu);
  // 0x6617f2: mov byte ptr [ebx + 3], al
  W8((uint32_t)(ebx+0x3u),(eax&0xffu));
  // 0x6617f5: mov ebx, dword ptr [edx + 0x14]
  ebx=(uint32_t)(R32((uint32_t)(edx+0x14u)));
  // 0x6617f8: add ebx, dword ptr [esp + 0x38]
  { uint32_t a=ebx, b=R32((uint32_t)(esp+0x38u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x6617fc: punpckldq mm2, mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6617fcu, "punpckldq");
  // 0x6617ff: punpckhdq mm5, mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6617ffu, "punpckhdq");
  // 0x661802: movq mm4, qword ptr [esi + 0x50]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661802u, "movq");
  // 0x661806: psrlw mm1, 5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661806u, "psrlw");
  // 0x66180a: movd eax, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66180au, "movd");
  // 0x66180d: and eax, 0x3ff
  { uint32_t r=eax&0x3ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x661812: mov al, byte ptr [edi + eax]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+eax)))&0xffu);
  // 0x661815: mov byte ptr [ebx], al
  W8((uint32_t)(ebx),(eax&0xffu));
  // 0x661817: psrlq mm1, 0x10
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661817u, "psrlq");
  // 0x66181b: movd eax, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66181bu, "movd");
  // 0x66181e: and eax, 0x3ff
  { uint32_t r=eax&0x3ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x661823: mov al, byte ptr [edi + eax]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+eax)))&0xffu);
  // 0x661826: mov byte ptr [ebx + 1], al
  W8((uint32_t)(ebx+0x1u),(eax&0xffu));
  // 0x661829: psrlq mm1, 0x10
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661829u, "psrlq");
  // 0x66182d: movd eax, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66182du, "movd");
  // 0x661830: and eax, 0x3ff
  { uint32_t r=eax&0x3ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x661835: mov al, byte ptr [edi + eax]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+eax)))&0xffu);
  // 0x661838: mov byte ptr [ebx + 2], al
  W8((uint32_t)(ebx+0x2u),(eax&0xffu));
  // 0x66183b: psrlq mm1, 0x10
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66183bu, "psrlq");
  // 0x66183f: movd eax, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66183fu, "movd");
  // 0x661842: and eax, 0x3ff
  { uint32_t r=eax&0x3ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x661847: mov al, byte ptr [edi + eax]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+eax)))&0xffu);
  // 0x66184a: mov byte ptr [ebx + 3], al
  W8((uint32_t)(ebx+0x3u),(eax&0xffu));
  // 0x66184d: mov ecx, dword ptr [edx + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x18u)));
  // 0x661850: add ecx, dword ptr [esp + 0x38]
  { uint32_t a=ecx, b=R32((uint32_t)(esp+0x38u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x661854: movq mm0, qword ptr [esi + 0x60]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661854u, "movq");
  // 0x661858: movq mm1, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661858u, "movq");
  // 0x66185b: punpcklwd mm3, mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66185bu, "punpcklwd");
  // 0x66185e: punpckhwd mm1, mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66185eu, "punpckhwd");
  // 0x661861: movq mm4, qword ptr [esi + 0x70]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661861u, "movq");
  // 0x661865: psrlw mm2, 5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661865u, "psrlw");
  // 0x661869: movd eax, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661869u, "movd");
  // 0x66186c: and eax, 0x3ff
  { uint32_t r=eax&0x3ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x661871: mov al, byte ptr [edi + eax]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+eax)))&0xffu);
  // 0x661874: mov byte ptr [ecx], al
  W8((uint32_t)(ecx),(eax&0xffu));
  // 0x661876: psrlq mm2, 0x10
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661876u, "psrlq");
  // 0x66187a: movd eax, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66187au, "movd");
  // 0x66187d: and eax, 0x3ff
  { uint32_t r=eax&0x3ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x661882: mov al, byte ptr [edi + eax]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+eax)))&0xffu);
  // 0x661885: mov byte ptr [ecx + 1], al
  W8((uint32_t)(ecx+0x1u),(eax&0xffu));
  // 0x661888: psrlq mm2, 0x10
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661888u, "psrlq");
  // 0x66188c: movd eax, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66188cu, "movd");
  // 0x66188f: and eax, 0x3ff
  { uint32_t r=eax&0x3ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x661894: mov al, byte ptr [edi + eax]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+eax)))&0xffu);
  // 0x661897: mov byte ptr [ecx + 2], al
  W8((uint32_t)(ecx+0x2u),(eax&0xffu));
  // 0x66189a: psrlq mm2, 0x10
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66189au, "psrlq");
  // 0x66189e: movd eax, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66189eu, "movd");
  // 0x6618a1: and eax, 0x3ff
  { uint32_t r=eax&0x3ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6618a6: mov al, byte ptr [edi + eax]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+eax)))&0xffu);
  // 0x6618a9: mov byte ptr [ecx + 3], al
  W8((uint32_t)(ecx+0x3u),(eax&0xffu));
  // 0x6618ac: mov ebx, dword ptr [edx + 0x1c]
  ebx=(uint32_t)(R32((uint32_t)(edx+0x1cu)));
  // 0x6618af: add ebx, dword ptr [esp + 0x38]
  { uint32_t a=ebx, b=R32((uint32_t)(esp+0x38u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x6618b3: movq mm2, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6618b3u, "movq");
  // 0x6618b6: psrlw mm5, 5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6618b6u, "psrlw");
  // 0x6618ba: movd eax, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6618bau, "movd");
  // 0x6618bd: and eax, 0x3ff
  { uint32_t r=eax&0x3ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6618c2: mov al, byte ptr [edi + eax]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+eax)))&0xffu);
  // 0x6618c5: mov byte ptr [ebx], al
  W8((uint32_t)(ebx),(eax&0xffu));
  // 0x6618c7: psrlq mm5, 0x10
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6618c7u, "psrlq");
  // 0x6618cb: movd eax, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6618cbu, "movd");
  // 0x6618ce: and eax, 0x3ff
  { uint32_t r=eax&0x3ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6618d3: mov al, byte ptr [edi + eax]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+eax)))&0xffu);
  // 0x6618d6: mov byte ptr [ebx + 1], al
  W8((uint32_t)(ebx+0x1u),(eax&0xffu));
  // 0x6618d9: psrlq mm5, 0x10
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6618d9u, "psrlq");
  // 0x6618dd: movd eax, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6618ddu, "movd");
  // 0x6618e0: and eax, 0x3ff
  { uint32_t r=eax&0x3ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6618e5: mov al, byte ptr [edi + eax]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+eax)))&0xffu);
  // 0x6618e8: mov byte ptr [ebx + 2], al
  W8((uint32_t)(ebx+0x2u),(eax&0xffu));
  // 0x6618eb: psrlq mm5, 0x10
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6618ebu, "psrlq");
  // 0x6618ef: movd eax, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6618efu, "movd");
  // 0x6618f2: and eax, 0x3ff
  { uint32_t r=eax&0x3ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6618f7: mov al, byte ptr [edi + eax]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+eax)))&0xffu);
  // 0x6618fa: mov byte ptr [ebx + 3], al
  W8((uint32_t)(ebx+0x3u),(eax&0xffu));
  // 0x6618fd: punpcklwd mm0, mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6618fdu, "punpcklwd");
  // 0x661900: punpckhwd mm2, mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661900u, "punpckhwd");
  // 0x661903: movq mm4, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661903u, "movq");
  // 0x661906: movq mm5, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661906u, "movq");
  // 0x661909: punpckldq mm3, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661909u, "punpckldq");
  // 0x66190c: mov edx, dword ptr [esp + 0x34]
  edx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x661910: mov ebx, dword ptr [edx]
  ebx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x661912: add ebx, dword ptr [esp + 0x38]
  { uint32_t a=ebx, b=R32((uint32_t)(esp+0x38u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x661916: psrlw mm3, 5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661916u, "psrlw");
  // 0x66191a: movd eax, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66191au, "movd");
  // 0x66191d: and eax, 0x3ff
  { uint32_t r=eax&0x3ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x661922: mov al, byte ptr [edi + eax]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+eax)))&0xffu);
  // 0x661925: mov byte ptr [ebx + 4], al
  W8((uint32_t)(ebx+0x4u),(eax&0xffu));
  // 0x661928: psrlq mm3, 0x10
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661928u, "psrlq");
  // 0x66192c: movd eax, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66192cu, "movd");
  // 0x66192f: and eax, 0x3ff
  { uint32_t r=eax&0x3ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x661934: mov al, byte ptr [edi + eax]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+eax)))&0xffu);
  // 0x661937: mov byte ptr [ebx + 5], al
  W8((uint32_t)(ebx+0x5u),(eax&0xffu));
  // 0x66193a: psrlq mm3, 0x10
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66193au, "psrlq");
  // 0x66193e: movd eax, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66193eu, "movd");
  // 0x661941: and eax, 0x3ff
  { uint32_t r=eax&0x3ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x661946: mov al, byte ptr [edi + eax]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+eax)))&0xffu);
  // 0x661949: mov byte ptr [ebx + 6], al
  W8((uint32_t)(ebx+0x6u),(eax&0xffu));
  // 0x66194c: psrlq mm3, 0x10
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66194cu, "psrlq");
  // 0x661950: movd eax, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661950u, "movd");
  // 0x661953: and eax, 0x3ff
  { uint32_t r=eax&0x3ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x661958: mov al, byte ptr [edi + eax]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+eax)))&0xffu);
  // 0x66195b: mov byte ptr [ebx + 7], al
  W8((uint32_t)(ebx+0x7u),(eax&0xffu));
  // 0x66195e: mov ebx, dword ptr [edx + 4]
  ebx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x661961: add ebx, dword ptr [esp + 0x38]
  { uint32_t a=ebx, b=R32((uint32_t)(esp+0x38u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x661965: punpckhdq mm4, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661965u, "punpckhdq");
  // 0x661968: psrlw mm4, 5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661968u, "psrlw");
  // 0x66196c: movd eax, mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66196cu, "movd");
  // 0x66196f: and eax, 0x3ff
  { uint32_t r=eax&0x3ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x661974: mov al, byte ptr [edi + eax]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+eax)))&0xffu);
  // 0x661977: mov byte ptr [ebx + 4], al
  W8((uint32_t)(ebx+0x4u),(eax&0xffu));
  // 0x66197a: psrlq mm4, 0x10
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66197au, "psrlq");
  // 0x66197e: movd eax, mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66197eu, "movd");
  // 0x661981: and eax, 0x3ff
  { uint32_t r=eax&0x3ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x661986: mov al, byte ptr [edi + eax]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+eax)))&0xffu);
  // 0x661989: mov byte ptr [ebx + 5], al
  W8((uint32_t)(ebx+0x5u),(eax&0xffu));
  // 0x66198c: psrlq mm4, 0x10
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66198cu, "psrlq");
  // 0x661990: movd eax, mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661990u, "movd");
  // 0x661993: and eax, 0x3ff
  { uint32_t r=eax&0x3ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x661998: mov al, byte ptr [edi + eax]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+eax)))&0xffu);
  // 0x66199b: mov byte ptr [ebx + 6], al
  W8((uint32_t)(ebx+0x6u),(eax&0xffu));
  // 0x66199e: psrlq mm4, 0x10
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66199eu, "psrlq");
  // 0x6619a2: movd eax, mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6619a2u, "movd");
  // 0x6619a5: and eax, 0x3ff
  { uint32_t r=eax&0x3ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6619aa: mov al, byte ptr [edi + eax]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+eax)))&0xffu);
  // 0x6619ad: mov byte ptr [ebx + 7], al
  W8((uint32_t)(ebx+0x7u),(eax&0xffu));
  // 0x6619b0: mov ecx, dword ptr [edx + 8]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x6619b3: add ecx, dword ptr [esp + 0x38]
  { uint32_t a=ecx, b=R32((uint32_t)(esp+0x38u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x6619b7: punpckldq mm1, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6619b7u, "punpckldq");
  // 0x6619ba: psrlw mm1, 5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6619bau, "psrlw");
  // 0x6619be: movd eax, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6619beu, "movd");
  // 0x6619c1: and eax, 0x3ff
  { uint32_t r=eax&0x3ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6619c6: mov al, byte ptr [edi + eax]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+eax)))&0xffu);
  // 0x6619c9: mov byte ptr [ecx + 4], al
  W8((uint32_t)(ecx+0x4u),(eax&0xffu));
  // 0x6619cc: psrlq mm1, 0x10
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6619ccu, "psrlq");
  // 0x6619d0: movd eax, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6619d0u, "movd");
  // 0x6619d3: and eax, 0x3ff
  { uint32_t r=eax&0x3ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6619d8: mov al, byte ptr [edi + eax]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+eax)))&0xffu);
  // 0x6619db: mov byte ptr [ecx + 5], al
  W8((uint32_t)(ecx+0x5u),(eax&0xffu));
  // 0x6619de: psrlq mm1, 0x10
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6619deu, "psrlq");
  // 0x6619e2: movd eax, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6619e2u, "movd");
  // 0x6619e5: and eax, 0x3ff
  { uint32_t r=eax&0x3ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6619ea: mov al, byte ptr [edi + eax]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+eax)))&0xffu);
  // 0x6619ed: mov byte ptr [ecx + 6], al
  W8((uint32_t)(ecx+0x6u),(eax&0xffu));
  // 0x6619f0: psrlq mm1, 0x10
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6619f0u, "psrlq");
  // 0x6619f4: movd eax, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6619f4u, "movd");
  // 0x6619f7: and eax, 0x3ff
  { uint32_t r=eax&0x3ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6619fc: mov al, byte ptr [edi + eax]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+eax)))&0xffu);
  // 0x6619ff: mov byte ptr [ecx + 7], al
  W8((uint32_t)(ecx+0x7u),(eax&0xffu));
  // 0x661a02: mov ebx, dword ptr [edx + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x661a05: add ebx, dword ptr [esp + 0x38]
  { uint32_t a=ebx, b=R32((uint32_t)(esp+0x38u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x661a09: punpckhdq mm5, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661a09u, "punpckhdq");
  // 0x661a0c: psrlw mm5, 5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661a0cu, "psrlw");
  // 0x661a10: movd eax, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661a10u, "movd");
  // 0x661a13: and eax, 0x3ff
  { uint32_t r=eax&0x3ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x661a18: mov al, byte ptr [edi + eax]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+eax)))&0xffu);
  // 0x661a1b: mov byte ptr [ebx + 4], al
  W8((uint32_t)(ebx+0x4u),(eax&0xffu));
  // 0x661a1e: psrlq mm5, 0x10
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661a1eu, "psrlq");
  // 0x661a22: movd eax, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661a22u, "movd");
  // 0x661a25: and eax, 0x3ff
  { uint32_t r=eax&0x3ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x661a2a: mov al, byte ptr [edi + eax]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+eax)))&0xffu);
  // 0x661a2d: mov byte ptr [ebx + 5], al
  W8((uint32_t)(ebx+0x5u),(eax&0xffu));
  // 0x661a30: psrlq mm5, 0x10
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661a30u, "psrlq");
  // 0x661a34: movd eax, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661a34u, "movd");
  // 0x661a37: and eax, 0x3ff
  { uint32_t r=eax&0x3ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x661a3c: mov al, byte ptr [edi + eax]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+eax)))&0xffu);
  // 0x661a3f: mov byte ptr [ebx + 6], al
  W8((uint32_t)(ebx+0x6u),(eax&0xffu));
  // 0x661a42: psrlq mm5, 0x10
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661a42u, "psrlq");
  // 0x661a46: movd eax, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661a46u, "movd");
  // 0x661a49: and eax, 0x3ff
  { uint32_t r=eax&0x3ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x661a4e: mov al, byte ptr [edi + eax]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+eax)))&0xffu);
  // 0x661a51: mov byte ptr [ebx + 7], al
  W8((uint32_t)(ebx+0x7u),(eax&0xffu));
  // 0x661a54: emms 
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x661a54u, "emms");
  // 0x661a56: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x661a57: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x661a58: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x661a59: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x661a5c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}
