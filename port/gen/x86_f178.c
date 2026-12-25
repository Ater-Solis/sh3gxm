#include "x86rt.h"
#include "x86_funcs.h"

void F_00658b8c(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x658b8c: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x658b8d: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x658b8f: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x658b92: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x658b93: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x658b94: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x658b97: mov eax, dword ptr [esi + 0x168]
  eax=(uint32_t)(R32((uint32_t)(esi+0x168u)));
  // 0x658b9d: mov ebx, dword ptr [esi + 0x194]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x194u)));
  // 0x658ba3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x658ba4: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x658ba6: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x658ba8: sete byte ptr [ebp + 0xb]
  W8((uint32_t)(ebp+0xbu),((fa==fb)?1u:0u));
  // 0x658bac: xor dl, dl
  { uint32_t r=(edx&0xffu)^(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); edx=(edx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x658bae: cmp byte ptr [ebp + 0xb], dl
  { uint32_t a=R8((uint32_t)(ebp+0xbu)), b=(edx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x658bb1: mov dword ptr [ebp - 8], ebx
  W32((uint32_t)(ebp+0xfffffff8u),ebx);
  // 0x658bb4: je 0x658bbe
  if ((fa==fb)) goto L_00658bbe;
  // 0x658bb6: cmp dword ptr [esi + 0x16c], edi
  { uint32_t a=R32((uint32_t)(esi+0x16cu)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x658bbc: jmp 0x658bd6
  goto L_00658bd6;
L_00658bbe:;
  // 0x658bbe: mov ecx, dword ptr [esi + 0x16c]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x16cu)));
  // 0x658bc4: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x658bc6: jg 0x658bcd
  if (((int32_t)fa>(int32_t)fb)) goto L_00658bcd;
  // 0x658bc8: cmp ecx, 0x40
  { uint32_t a=ecx, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x658bcb: jl 0x658bcf
  if (((int32_t)fa<(int32_t)fb)) goto L_00658bcf;
L_00658bcd:;
  // 0x658bcd: mov dl, 1
  edx=(edx&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
L_00658bcf:;
  // 0x658bcf: cmp dword ptr [esi + 0x120], 1
  { uint32_t a=R32((uint32_t)(esi+0x120u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
L_00658bd6:;
  // 0x658bd6: je 0x658bda
  if (zf) goto L_00658bda;
  // 0x658bd8: mov dl, 1
  edx=(edx&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
L_00658bda:;
  // 0x658bda: mov eax, dword ptr [esi + 0x170]
  eax=(uint32_t)(R32((uint32_t)(esi+0x170u)));
  // 0x658be0: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x658be2: je 0x658bef
  if ((fa==fb)) goto L_00658bef;
  // 0x658be4: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x658be5: cmp dword ptr [esi + 0x174], eax
  { uint32_t a=R32((uint32_t)(esi+0x174u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x658beb: je 0x658bef
  if ((fa==fb)) goto L_00658bef;
  // 0x658bed: mov dl, 1
  edx=(edx&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
L_00658bef:;
  // 0x658bef: cmp dword ptr [esi + 0x174], 0xd
  { uint32_t a=R32((uint32_t)(esi+0x174u)), b=0xdu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x658bf6: jle 0x658bfa
  if (((int32_t)fa<=(int32_t)fb)) goto L_00658bfa;
  // 0x658bf8: mov dl, 1
  edx=(edx&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
L_00658bfa:;
  // 0x658bfa: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x658bfc: je 0x658c39
  if ((fr==0)) goto L_00658c39;
  // 0x658bfe: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x658c00: mov dword ptr [eax + 0x14], 0xe
  W32((uint32_t)(eax+0x14u),0xeu);
  // 0x658c07: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x658c09: mov ecx, dword ptr [esi + 0x168]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x168u)));
  // 0x658c0f: mov dword ptr [eax + 0x18], ecx
  W32((uint32_t)(eax+0x18u),ecx);
  // 0x658c12: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x658c14: mov ecx, dword ptr [esi + 0x16c]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x16cu)));
  // 0x658c1a: mov dword ptr [eax + 0x1c], ecx
  W32((uint32_t)(eax+0x1cu),ecx);
  // 0x658c1d: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x658c1f: mov ecx, dword ptr [esi + 0x170]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x170u)));
  // 0x658c25: mov dword ptr [eax + 0x20], ecx
  W32((uint32_t)(eax+0x20u),ecx);
  // 0x658c28: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x658c2a: mov ecx, dword ptr [esi + 0x174]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x174u)));
  // 0x658c30: mov dword ptr [eax + 0x24], ecx
  W32((uint32_t)(eax+0x24u),ecx);
  // 0x658c33: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x658c35: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x658c36: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x658c38u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x658c38: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00658c39:;
  // 0x658c39: cmp dword ptr [esi + 0x120], edi
  { uint32_t a=R32((uint32_t)(esi+0x120u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x658c3f: mov dword ptr [ebp - 4], edi
  W32((uint32_t)(ebp+0xfffffffcu),edi);
  // 0x658c42: jle 0x658cf7
  if (((int32_t)fa<=(int32_t)fb)) goto L_00658cf7;
  // 0x658c48: lea eax, [esi + 0x124]
  eax=(uint32_t)((uint32_t)(esi+0x124u));
  // 0x658c4e: mov dword ptr [ebp - 0xc], eax
  W32((uint32_t)(ebp+0xfffffff4u),eax);
L_00658c51:;
  // 0x658c51: mov eax, dword ptr [ebp - 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x658c54: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x658c56: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x658c59: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x658c5b: shl ebx, 8
  { uint32_t n=0x8u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x658c5e: add ebx, dword ptr [esi + 0x8c]
  { uint32_t a=ebx, b=R32((uint32_t)(esi+0x8cu)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x658c64: cmp byte ptr [ebp + 0xb], 0
  { uint32_t a=R8((uint32_t)(ebp+0xbu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x658c68: mov dword ptr [ebp - 0x10], eax
  W32((uint32_t)(ebp+0xfffffff0u),eax);
  // 0x658c6b: jne 0x658c91
  if ((fa!=fb)) goto L_00658c91;
  // 0x658c6d: cmp dword ptr [ebx], edi
  { uint32_t a=R32((uint32_t)(ebx)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x658c6f: jge 0x658c91
  if (((int32_t)fa>=(int32_t)fb)) goto L_00658c91;
  // 0x658c71: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x658c73: mov dword ptr [ecx + 0x14], 0x6f
  W32((uint32_t)(ecx+0x14u),0x6fu);
  // 0x658c7a: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x658c7c: mov dword ptr [ecx + 0x18], eax
  W32((uint32_t)(ecx+0x18u),eax);
  // 0x658c7f: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x658c81: mov dword ptr [eax + 0x1c], edi
  W32((uint32_t)(eax+0x1cu),edi);
  // 0x658c84: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x658c86: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x658c88: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x658c89: call dword ptr [eax + 4]
  { uint32_t t=R32((uint32_t)(eax+0x4u)); esp-=4; W32(esp,0x658c8cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x658c8c: mov eax, dword ptr [ebp - 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x658c8f: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x658c90: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00658c91:;
  // 0x658c91: mov edi, dword ptr [esi + 0x168]
  edi=(uint32_t)(R32((uint32_t)(esi+0x168u)));
  // 0x658c97: jmp 0x658cd4
  goto L_00658cd4;
L_00658c99:;
  // 0x658c99: mov ecx, dword ptr [ebx + edi*4]
  ecx=(uint32_t)(R32((uint32_t)(ebx+edi*4u)));
  // 0x658c9c: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x658c9e: jge 0x658ca2
  if ((!((fr>>31)&1u))) goto L_00658ca2;
  // 0x658ca0: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_00658ca2:;
  // 0x658ca2: cmp dword ptr [esi + 0x170], ecx
  { uint32_t a=R32((uint32_t)(esi+0x170u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x658ca8: je 0x658cca
  if ((fa==fb)) goto L_00658cca;
  // 0x658caa: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x658cac: mov dword ptr [ecx + 0x14], 0x6f
  W32((uint32_t)(ecx+0x14u),0x6fu);
  // 0x658cb3: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x658cb5: mov dword ptr [ecx + 0x18], eax
  W32((uint32_t)(ecx+0x18u),eax);
  // 0x658cb8: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x658cba: mov dword ptr [eax + 0x1c], edi
  W32((uint32_t)(eax+0x1cu),edi);
  // 0x658cbd: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x658cbf: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x658cc1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x658cc2: call dword ptr [eax + 4]
  { uint32_t t=R32((uint32_t)(eax+0x4u)); esp-=4; W32(esp,0x658cc5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x658cc5: mov eax, dword ptr [ebp - 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x658cc8: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x658cc9: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00658cca:;
  // 0x658cca: mov ecx, dword ptr [esi + 0x174]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x174u)));
  // 0x658cd0: mov dword ptr [ebx + edi*4], ecx
  W32((uint32_t)(ebx+edi*4u),ecx);
  // 0x658cd3: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_00658cd4:;
  // 0x658cd4: cmp edi, dword ptr [esi + 0x16c]
  { uint32_t a=edi, b=R32((uint32_t)(esi+0x16cu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x658cda: jle 0x658c99
  if (((int32_t)fa<=(int32_t)fb)) goto L_00658c99;
  // 0x658cdc: inc dword ptr [ebp - 4]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffffcu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x658cdf: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x658ce2: add dword ptr [ebp - 0xc], 4
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff4u)), b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffff4u),r); }
  // 0x658ce6: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x658ce8: cmp eax, dword ptr [esi + 0x120]
  { uint32_t a=eax, b=R32((uint32_t)(esi+0x120u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x658cee: jl 0x658c51
  if (((int32_t)fa<(int32_t)fb)) goto L_00658c51;
  // 0x658cf4: mov ebx, dword ptr [ebp - 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
L_00658cf7:;
  // 0x658cf7: cmp dword ptr [esi + 0x170], edi
  { uint32_t a=R32((uint32_t)(esi+0x170u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x658cfd: jne 0x658d17
  if ((fa!=fb)) goto L_00658d17;
  // 0x658cff: cmp byte ptr [ebp + 0xb], 0
  { uint32_t a=R8((uint32_t)(ebp+0xbu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x658d03: je 0x658d0e
  if ((fa==fb)) goto L_00658d0e;
  // 0x658d05: mov dword ptr [ebx + 4], 0x658316
  W32((uint32_t)(ebx+0x4u),0x658316u);
  // 0x658d0c: jmp 0x658d2d
  goto L_00658d2d;
L_00658d0e:;
  // 0x658d0e: mov dword ptr [ebx + 4], 0x658513
  W32((uint32_t)(ebx+0x4u),0x658513u);
  // 0x658d15: jmp 0x658d2d
  goto L_00658d2d;
L_00658d17:;
  // 0x658d17: cmp byte ptr [ebp + 0xb], 0
  { uint32_t a=R8((uint32_t)(ebp+0xbu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x658d1b: je 0x658d26
  if ((fa==fb)) goto L_00658d26;
  // 0x658d1d: mov dword ptr [ebx + 4], 0x65873c
  W32((uint32_t)(ebx+0x4u),0x65873cu);
  // 0x658d24: jmp 0x658d2d
  goto L_00658d2d;
L_00658d26:;
  // 0x658d26: mov dword ptr [ebx + 4], 0x65881e
  W32((uint32_t)(ebx+0x4u),0x65881eu);
L_00658d2d:;
  // 0x658d2d: cmp dword ptr [esi + 0x120], edi
  { uint32_t a=R32((uint32_t)(esi+0x120u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x658d33: mov dword ptr [ebp - 4], edi
  W32((uint32_t)(ebp+0xfffffffcu),edi);
  // 0x658d36: jle 0x658e14
  if (((int32_t)fa<=(int32_t)fb)) goto L_00658e14;
  // 0x658d3c: lea eax, [ebx + 0x24]
  eax=(uint32_t)((uint32_t)(ebx+0x24u));
  // 0x658d3f: mov dword ptr [ebp - 0x10], eax
  W32((uint32_t)(ebp+0xfffffff0u),eax);
  // 0x658d42: lea eax, [esi + 0x124]
  eax=(uint32_t)((uint32_t)(esi+0x124u));
  // 0x658d48: mov dword ptr [ebp - 0xc], eax
  W32((uint32_t)(ebp+0xfffffff4u),eax);
L_00658d4b:;
  // 0x658d4b: cmp byte ptr [ebp + 0xb], 0
  { uint32_t a=R8((uint32_t)(ebp+0xbu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x658d4f: mov eax, dword ptr [ebp - 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x658d52: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x658d54: je 0x658da3
  if ((fa==fb)) goto L_00658da3;
  // 0x658d56: cmp dword ptr [esi + 0x170], edi
  { uint32_t a=R32((uint32_t)(esi+0x170u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x658d5c: jne 0x658df5
  if ((fa!=fb)) goto L_00658df5;
  // 0x658d62: mov edi, dword ptr [eax + 0x14]
  edi=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x658d65: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x658d67: jl 0x658d78
  if ((((fr>>31)&1u))) goto L_00658d78;
  // 0x658d69: cmp edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x658d6c: jge 0x658d78
  if (((int32_t)fa>=(int32_t)fb)) goto L_00658d78;
  // 0x658d6e: cmp dword ptr [esi + edi*4 + 0xa0], 0
  { uint32_t a=R32((uint32_t)(esi+edi*4u+0xa0u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x658d76: jne 0x658d8c
  if ((fa!=fb)) goto L_00658d8c;
L_00658d78:;
  // 0x658d78: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x658d7a: mov dword ptr [eax + 0x14], 0x31
  W32((uint32_t)(eax+0x14u),0x31u);
  // 0x658d81: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x658d83: mov dword ptr [eax + 0x18], edi
  W32((uint32_t)(eax+0x18u),edi);
  // 0x658d86: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x658d88: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x658d89: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x658d8bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x658d8b: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00658d8c:;
  // 0x658d8c: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x658d8f: lea eax, [eax + edi*4 + 0x38]
  eax=(uint32_t)((uint32_t)(eax+edi*4u+0x38u));
  // 0x658d93: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x658d94: push dword ptr [esi + edi*4 + 0xa0]
  { uint32_t v=R32((uint32_t)(esi+edi*4u+0xa0u)); esp-=4; W32(esp,v); }
  // 0x658d9b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x658d9c: call 0x6579a9
  esp-=4; W32(esp,0x658da1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006579a9(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x658da1: jmp 0x658ded
  goto L_00658ded;
L_00658da3:;
  // 0x658da3: mov edi, dword ptr [eax + 0x18]
  edi=(uint32_t)(R32((uint32_t)(eax+0x18u)));
  // 0x658da6: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x658da8: jl 0x658db9
  if ((((fr>>31)&1u))) goto L_00658db9;
  // 0x658daa: cmp edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x658dad: jge 0x658db9
  if (((int32_t)fa>=(int32_t)fb)) goto L_00658db9;
  // 0x658daf: cmp dword ptr [esi + edi*4 + 0xb0], 0
  { uint32_t a=R32((uint32_t)(esi+edi*4u+0xb0u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x658db7: jne 0x658dcd
  if ((fa!=fb)) goto L_00658dcd;
L_00658db9:;
  // 0x658db9: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x658dbb: mov dword ptr [eax + 0x14], 0x31
  W32((uint32_t)(eax+0x14u),0x31u);
  // 0x658dc2: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x658dc4: mov dword ptr [eax + 0x18], edi
  W32((uint32_t)(eax+0x18u),edi);
  // 0x658dc7: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x658dc9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x658dca: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x658dccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x658dcc: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00658dcd:;
  // 0x658dcd: mov ebx, dword ptr [ebp - 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x658dd0: lea eax, [ebx + edi*4 + 0x38]
  eax=(uint32_t)((uint32_t)(ebx+edi*4u+0x38u));
  // 0x658dd4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x658dd5: push dword ptr [esi + edi*4 + 0xb0]
  { uint32_t v=R32((uint32_t)(esi+edi*4u+0xb0u)); esp-=4; W32(esp,v); }
  // 0x658ddc: mov dword ptr [ebp - 0x14], eax
  W32((uint32_t)(ebp+0xffffffecu),eax);
  // 0x658ddf: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x658de0: call 0x6579a9
  esp-=4; W32(esp,0x658de5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006579a9(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x658de5: mov eax, dword ptr [ebp - 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x658de8: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x658dea: mov dword ptr [ebx + 0x48], eax
  W32((uint32_t)(ebx+0x48u),eax);
L_00658ded:;
  // 0x658ded: mov ebx, dword ptr [ebp - 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x658df0: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x658df3: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_00658df5:;
  // 0x658df5: mov eax, dword ptr [ebp - 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x658df8: inc dword ptr [ebp - 4]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffffcu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x658dfb: add dword ptr [ebp - 0xc], 4
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff4u)), b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffff4u),r); }
  // 0x658dff: add dword ptr [ebp - 0x10], 4
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff0u)), b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffff0u),r); }
  // 0x658e03: mov dword ptr [eax], edi
  W32((uint32_t)(eax),edi);
  // 0x658e05: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x658e08: cmp eax, dword ptr [esi + 0x120]
  { uint32_t a=eax, b=R32((uint32_t)(esi+0x120u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x658e0e: jl 0x658d4b
  if (((int32_t)fa<(int32_t)fb)) goto L_00658d4b;
L_00658e14:;
  // 0x658e14: and byte ptr [ebx + 0x18], 0
  { uint32_t r=R8((uint32_t)(ebx+0x18u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebx+0x18u),r); }
  // 0x658e18: mov dword ptr [ebx + 0x14], edi
  W32((uint32_t)(ebx+0x14u),edi);
  // 0x658e1b: mov dword ptr [ebx + 0x10], edi
  W32((uint32_t)(ebx+0x10u),edi);
  // 0x658e1e: mov dword ptr [ebx + 0x20], edi
  W32((uint32_t)(ebx+0x20u),edi);
  // 0x658e21: mov eax, dword ptr [esi + 0xfc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfcu)));
  // 0x658e27: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x658e28: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x658e29: mov dword ptr [ebx + 0x34], eax
  W32((uint32_t)(ebx+0x34u),eax);
  // 0x658e2c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x658e2d: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x658e2e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00658e2f(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x658e2f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x658e30: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x658e31: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x658e35: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x658e38: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x658e39: push 0x50
  { uint32_t v=0x50u; esp-=4; W32(esp,v); }
  // 0x658e3b: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x658e3d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x658e3e: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x658e40u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x658e40: mov dword ptr [esi + 0x194], eax
  W32((uint32_t)(esi+0x194u),eax);
  // 0x658e46: mov dword ptr [eax], 0x658b8c
  W32((uint32_t)(eax),0x658b8cu);
  // 0x658e4c: lea edi, [eax + 0x38]
  edi=(uint32_t)((uint32_t)(eax+0x38u));
  // 0x658e4f: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x658e51: stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; W32(edi,eax); edi+=st; }
  // 0x658e52: stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; W32(edi,eax); edi+=st; }
  // 0x658e53: stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; W32(edi,eax); edi+=st; }
  // 0x658e54: stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; W32(edi,eax); edi+=st; }
  // 0x658e55: mov ecx, dword ptr [esi + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x20u)));
  // 0x658e58: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x658e5b: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x658e5e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x658e5f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x658e61: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x658e62: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x658e64u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x658e64: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x658e66: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x658e69: cmp dword ptr [esi + 0x20], edx
  { uint32_t a=R32((uint32_t)(esi+0x20u)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x658e6c: mov dword ptr [esi + 0x8c], eax
  W32((uint32_t)(esi+0x8cu),eax);
  // 0x658e72: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x658e74: jle 0x658e8c
  if (((int32_t)fa<=(int32_t)fb)) goto L_00658e8c;
L_00658e76:;
  // 0x658e76: push 0x40
  { uint32_t v=0x40u; esp-=4; W32(esp,v); }
  // 0x658e78: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x658e7b: mov edi, ebx
  edi=(uint32_t)(ebx);
  // 0x658e7d: add ebx, 0x100
  { uint32_t a=ebx, b=0x100u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x658e83: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x658e84: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x658e85: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x658e87: cmp edx, dword ptr [esi + 0x20]
  { uint32_t a=edx, b=R32((uint32_t)(esi+0x20u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x658e8a: jl 0x658e76
  if (((int32_t)fa<(int32_t)fb)) goto L_00658e76;
L_00658e8c:;
  // 0x658e8c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x658e8d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x658e8e: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x658e8f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00658e90(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x658e90: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x658e91: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x658e93: sub esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x658e96: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x658e98: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x658e99: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x658e9c: cmp dword ptr [esi + 0x20], ecx
  { uint32_t a=R32((uint32_t)(esi+0x20u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x658e9f: mov eax, dword ptr [esi + 0x198]
  eax=(uint32_t)(R32((uint32_t)(esi+0x198u)));
  // 0x658ea5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x658ea6: mov edi, dword ptr [esi + 0xc4]
  edi=(uint32_t)(R32((uint32_t)(esi+0xc4u)));
  // 0x658eac: mov dword ptr [ebp - 4], ecx
  W32((uint32_t)(ebp+0xfffffffcu),ecx);
  // 0x658eaf: mov dword ptr [ebp + 8], ecx
  W32((uint32_t)(ebp+0x8u),ecx);
  // 0x658eb2: mov dword ptr [ebp - 0xc], ecx
  W32((uint32_t)(ebp+0xfffffff4u),ecx);
  // 0x658eb5: jle 0x659043
  if (((int32_t)fa<=(int32_t)fb)) goto L_00659043;
  // 0x658ebb: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x658ebc: lea ebx, [eax + 0x2c]
  ebx=(uint32_t)((uint32_t)(eax+0x2cu));
  // 0x658ebf: add edi, 0x24
  { uint32_t a=edi, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x658ec2: mov dword ptr [ebp - 0x10], ebx
  W32((uint32_t)(ebp+0xfffffff0u),ebx);
  // 0x658ec5: jmp 0x658ec9
  goto L_00658ec9;
L_00658ec7:;
  // 0x658ec7: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_00658ec9:;
  // 0x658ec9: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x658ecb: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x658ecc: je 0x658f44
  if (zf) goto L_00658f44;
  // 0x658ece: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x658ecf: je 0x658f3b
  if (zf) goto L_00658f3b;
  // 0x658ed1: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x658ed3: pop edx
  { uint32_t v=R32(esp); esp+=4; edx=(uint32_t)(v); }
  // 0x658ed4: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x658ed6: je 0x658f32
  if ((fa==fb)) goto L_00658f32;
  // 0x658ed8: sub eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x658edb: je 0x658eef
  if ((fa==fb)) goto L_00658eef;
  // 0x658edd: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x658edf: mov dword ptr [eax + 0x14], 6
  W32((uint32_t)(eax+0x14u),0x6u);
  // 0x658ee6: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x658ee8: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x658eea: mov dword ptr [eax + 0x18], ecx
  W32((uint32_t)(eax+0x18u),ecx);
  // 0x658eed: jmp 0x658f05
  goto L_00658f05;
L_00658eef:;
  // 0x658eef: mov eax, dword ptr [esi + 0x44]
  eax=(uint32_t)(R32((uint32_t)(esi+0x44u)));
  // 0x658ef2: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x658ef4: je 0x658f29
  if ((fa==fb)) goto L_00658f29;
  // 0x658ef6: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x658ef7: je 0x658f19
  if (zf) goto L_00658f19;
  // 0x658ef9: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x658efa: je 0x658f0d
  if (zf) goto L_00658f0d;
  // 0x658efc: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x658efe: mov dword ptr [eax + 0x14], 0x2f
  W32((uint32_t)(eax+0x14u),0x2fu);
L_00658f05:;
  // 0x658f05: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x658f07: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x658f08: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x658f0au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x658f0a: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x658f0b: jmp 0x658f4e
  goto L_00658f4e;
L_00658f0d:;
  // 0x658f0d: mov dword ptr [ebp + 8], 0x65ee40
  W32((uint32_t)(ebp+0x8u),0x65ee40u);
  // 0x658f14: mov dword ptr [ebp - 4], edx
  W32((uint32_t)(ebp+0xfffffffcu),edx);
  // 0x658f17: jmp 0x658f4e
  goto L_00658f4e;
L_00658f19:;
  // 0x658f19: mov dword ptr [ebp + 8], 0x65edf4
  W32((uint32_t)(ebp+0x8u),0x65edf4u);
  // 0x658f20: mov dword ptr [ebp - 4], 1
  W32((uint32_t)(ebp+0xfffffffcu),0x1u);
  // 0x658f27: jmp 0x658f4e
  goto L_00658f4e;
L_00658f29:;
  // 0x658f29: mov dword ptr [ebp + 8], 0x65eda8
  W32((uint32_t)(ebp+0x8u),0x65eda8u);
  // 0x658f30: jmp 0x658f4b
  goto L_00658f4b;
L_00658f32:;
  // 0x658f32: mov dword ptr [ebp + 8], 0x65e898
  W32((uint32_t)(ebp+0x8u),0x65e898u);
  // 0x658f39: jmp 0x658f4b
  goto L_00658f4b;
L_00658f3b:;
  // 0x658f3b: mov dword ptr [ebp + 8], 0x65ebad
  W32((uint32_t)(ebp+0x8u),0x65ebadu);
  // 0x658f42: jmp 0x658f4b
  goto L_00658f4b;
L_00658f44:;
  // 0x658f44: mov dword ptr [ebp + 8], 0x65ed6b
  W32((uint32_t)(ebp+0x8u),0x65ed6bu);
L_00658f4b:;
  // 0x658f4b: mov dword ptr [ebp - 4], ecx
  W32((uint32_t)(ebp+0xfffffffcu),ecx);
L_00658f4e:;
  // 0x658f4e: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x658f51: mov dword ptr [ebx - 0x28], eax
  W32((uint32_t)(ebx+0xffffffd8u),eax);
  // 0x658f54: cmp byte ptr [edi + 0xc], 0
  { uint32_t a=R8((uint32_t)(edi+0xcu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x658f58: je 0x659027
  if ((fa==fb)) goto L_00659027;
  // 0x658f5e: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x658f61: cmp dword ptr [ebx], eax
  { uint32_t a=R32((uint32_t)(ebx)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x658f63: je 0x659027
  if ((fa==fb)) goto L_00659027;
  // 0x658f69: mov edx, dword ptr [edi + 0x28]
  edx=(uint32_t)(R32((uint32_t)(edi+0x28u)));
  // 0x658f6c: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x658f6e: mov dword ptr [ebp - 0x14], edx
  W32((uint32_t)(ebp+0xffffffecu),edx);
  // 0x658f71: je 0x659027
  if ((fr==0)) goto L_00659027;
  // 0x658f77: mov dword ptr [ebx], eax
  W32((uint32_t)(ebx),eax);
  // 0x658f79: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x658f7c: je 0x659011
  if ((fa==fb)) goto L_00659011;
  // 0x658f82: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x658f83: je 0x658fdc
  if (zf) goto L_00658fdc;
  // 0x658f85: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x658f86: je 0x658f9c
  if (zf) goto L_00658f9c;
  // 0x658f88: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x658f8a: mov dword ptr [eax + 0x14], 0x2f
  W32((uint32_t)(eax+0x14u),0x2fu);
  // 0x658f91: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x658f93: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x658f94: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x658f96u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x658f96: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x658f97: jmp 0x659027
  goto L_00659027;
L_00658f9c:;
  // 0x658f9c: mov edx, dword ptr [edi + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(edi+0x2cu)));
  // 0x658f9f: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x658fa1: mov dword ptr [ebp - 8], 0x6a1d90
  W32((uint32_t)(ebp+0xfffffff8u),0x6a1d90u);
L_00658fa8:;
  // 0x658fa8: mov ecx, 0x6a1d90
  ecx=(uint32_t)(0x6a1d90u);
L_00658fad:;
  // 0x658fad: mov ebx, dword ptr [ebp - 0x14]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x658fb0: movzx ebx, word ptr [ebx + eax*2]
  ebx=(uint32_t)(R16((uint32_t)(ebx+eax*2u)));
  // 0x658fb4: mov dword ptr [ebp - 0x18], ebx
  W32((uint32_t)(ebp+0xffffffe8u),ebx);
  // 0x658fb7: mov ebx, dword ptr [ebp - 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x658fba: fild dword ptr [ebp - 0x18]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x658fbd: fmul qword ptr [ecx]
  { double v=rt_f64(R64((uint32_t)(ecx))); y1=y1*v; }
  // 0x658fbf: add ecx, 8
  { uint32_t a=ecx, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x658fc2: fmul qword ptr [ebx]
  { double v=rt_f64(R64((uint32_t)(ebx))); y1=y1*v; }
  // 0x658fc4: mov ebx, 0x6a1dd0
  ebx=(uint32_t)(0x6a1dd0u);
  // 0x658fc9: fstp dword ptr [edx + eax*4]
  W32((uint32_t)(edx+eax*4u), rt_u32f((float)y1)); (void)0;
  // 0x658fcc: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x658fcd: cmp ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x658fcf: jl 0x658fad
  if (((int32_t)fa<(int32_t)fb)) goto L_00658fad;
  // 0x658fd1: add dword ptr [ebp - 8], 8
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)), b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x658fd5: cmp dword ptr [ebp - 8], ebx
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x658fd8: jl 0x658fa8
  if (((int32_t)fa<(int32_t)fb)) goto L_00658fa8;
  // 0x658fda: jmp 0x659027
  goto L_00659027;
L_00658fdc:;
  // 0x658fdc: mov ecx, dword ptr [edi + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x2cu)));
  // 0x658fdf: mov eax, 0x6a1d10
  eax=(uint32_t)(0x6a1d10u);
  // 0x658fe4: mov dword ptr [ebp - 8], ecx
  W32((uint32_t)(ebp+0xfffffff8u),ecx);
  // 0x658fe7: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x658fe9: sub dword ptr [ebp - 8], eax
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffff8u),r); }
L_00658fec:;
  // 0x658fec: movsx ebx, word ptr [eax]
  ebx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax)));
  // 0x658fef: movsx ecx, word ptr [edx + eax]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edx+eax)));
  // 0x658ff3: imul ecx, ebx
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)ebx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x658ff6: mov ebx, dword ptr [ebp - 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x658ff9: add ecx, 0x800
  { uint32_t a=ecx, b=0x800u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x658fff: sar ecx, 0xc
  { uint32_t n=0xcu, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x659002: mov word ptr [ebx + eax], cx
  W16((uint32_t)(ebx+eax),(ecx&0xffffu));
  // 0x659006: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x659007: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x659008: cmp eax, 0x6a1d90
  { uint32_t a=eax, b=0x6a1d90u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65900d: jl 0x658fec
  if (((int32_t)fa<(int32_t)fb)) goto L_00658fec;
  // 0x65900f: jmp 0x659027
  goto L_00659027;
L_00659011:;
  // 0x659011: mov eax, dword ptr [edi + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(edi+0x2cu)));
  // 0x659014: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x659016: push 0x40
  { uint32_t v=0x40u; esp-=4; W32(esp,v); }
  // 0x659018: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x65901a: pop edx
  { uint32_t v=R32(esp); esp+=4; edx=(uint32_t)(v); }
L_0065901b:;
  // 0x65901b: mov bx, word ptr [ecx + eax]
  ebx=(ebx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx+eax)))&0xffffu);
  // 0x65901f: mov word ptr [eax], bx
  W16((uint32_t)(eax),(ebx&0xffffu));
  // 0x659022: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x659023: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x659024: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x659025: jne 0x65901b
  if (!zf) goto L_0065901b;
L_00659027:;
  // 0x659027: inc dword ptr [ebp - 0xc]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffff4u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff4u),r); }
  // 0x65902a: mov ebx, dword ptr [ebp - 0x10]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x65902d: mov eax, dword ptr [ebp - 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x659030: add ebx, 4
  { uint32_t a=ebx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x659033: add edi, 0x54
  { uint32_t a=edi, b=0x54u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x659036: cmp eax, dword ptr [esi + 0x20]
  { uint32_t a=eax, b=R32((uint32_t)(esi+0x20u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x659039: mov dword ptr [ebp - 0x10], ebx
  W32((uint32_t)(ebp+0xfffffff0u),ebx);
  // 0x65903c: jl 0x658ec7
  if (((int32_t)fa<(int32_t)fb)) goto L_00658ec7;
  // 0x659042: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_00659043:;
  // 0x659043: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x659044: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x659045: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x659046: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00659047(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x659047: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x659048: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x65904a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x65904b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x65904c: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x65904f: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x659052: push 0x54
  { uint32_t v=0x54u; esp-=4; W32(esp,v); }
  // 0x659054: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x659056: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x659057: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x659059u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x659059: and dword ptr [ebp - 4], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x65905d: mov dword ptr [esi + 0x198], eax
  W32((uint32_t)(esi+0x198u),eax);
  // 0x659063: mov dword ptr [eax], 0x658e90
  W32((uint32_t)(eax),0x658e90u);
  // 0x659069: mov ecx, dword ptr [esi + 0xc4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xc4u)));
  // 0x65906f: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x659072: cmp dword ptr [esi + 0x20], 0
  { uint32_t a=R32((uint32_t)(esi+0x20u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x659076: jle 0x6590b8
  if (((int32_t)fa<=(int32_t)fb)) goto L_006590b8;
  // 0x659078: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x659079: add ecx, 0x50
  { uint32_t a=ecx, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x65907c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x65907d: mov dword ptr [ebp + 8], ecx
  W32((uint32_t)(ebp+0x8u),ecx);
  // 0x659080: lea ebx, [eax + 0x2c]
  ebx=(uint32_t)((uint32_t)(eax+0x2cu));
L_00659083:;
  // 0x659083: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x659086: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x65908b: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x65908d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x65908e: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x659090u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x659090: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x659092: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x659095: add dword ptr [ebp + 8], 0x54
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=0x54u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x8u),r); }
  // 0x659099: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x65909c: mov dword ptr [eax], edi
  W32((uint32_t)(eax),edi);
  // 0x65909e: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6590a0: push 0x40
  { uint32_t v=0x40u; esp-=4; W32(esp,v); }
  // 0x6590a2: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6590a3: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x6590a5: or dword ptr [ebx], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebx))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebx),r); }
  // 0x6590a8: inc dword ptr [ebp - 4]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffffcu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x6590ab: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x6590ae: add ebx, 4
  { uint32_t a=ebx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x6590b1: cmp eax, dword ptr [esi + 0x20]
  { uint32_t a=eax, b=R32((uint32_t)(esi+0x20u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6590b4: jl 0x659083
  if (((int32_t)fa<(int32_t)fb)) goto L_00659083;
  // 0x6590b6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6590b7: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_006590b8:;
  // 0x6590b8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6590b9: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x6590ba: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006590bb(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6590bb: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6590bc: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x6590be: mov eax, dword ptr [ebp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x20u)));
  // 0x6590c1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6590c2: mov ebx, dword ptr [ebp + 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x6590c5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6590c6: mov esi, dword ptr [ebx + 0x188]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x188u)));
  // 0x6590cc: mov ecx, dword ptr [esi + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x6590cf: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6590d0: mov edi, dword ptr [ebp + 0x1c]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x6590d3: sub eax, dword ptr [edi]
  { uint32_t a=eax, b=R32((uint32_t)(edi)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6590d5: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6590d7: jbe 0x6590db
  if ((fa<=fb)) goto L_006590db;
  // 0x6590d9: mov eax, ecx
  eax=(uint32_t)(ecx);
L_006590db:;
  // 0x6590db: and dword ptr [ebp + 8], 0
  { uint32_t r=R32((uint32_t)(ebp+0x8u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x8u),r); }
  // 0x6590df: mov ecx, dword ptr [ebx + 0x19c]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x19cu)));
  // 0x6590e5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6590e6: lea eax, [ebp + 8]
  eax=(uint32_t)((uint32_t)(ebp+0x8u));
  // 0x6590e9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6590ea: push dword ptr [esi + 0xc]
  { uint32_t v=R32((uint32_t)(esi+0xcu)); esp-=4; W32(esp,v); }
  // 0x6590ed: push dword ptr [ebp + 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0x14u)); esp-=4; W32(esp,v); }
  // 0x6590f0: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x6590f3: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x6590f6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6590f7: call dword ptr [ecx + 4]
  { uint32_t t=R32((uint32_t)(ecx+0x4u)); esp-=4; W32(esp,0x6590fau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6590fa: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x6590fd: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x6590ff: mov edx, dword ptr [ebp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x659102: mov eax, dword ptr [ebx + 0x1a4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x1a4u)));
  // 0x659108: lea ecx, [edx + ecx*4]
  ecx=(uint32_t)((uint32_t)(edx+ecx*4u));
  // 0x65910b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x65910c: push dword ptr [esi + 0xc]
  { uint32_t v=R32((uint32_t)(esi+0xcu)); esp-=4; W32(esp,v); }
  // 0x65910f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x659110: call dword ptr [eax + 4]
  { uint32_t t=R32((uint32_t)(eax+0x4u)); esp-=4; W32(esp,0x659113u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x659113: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x659116: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x659119: add dword ptr [edi], eax
  { uint32_t a=R32((uint32_t)(edi)), b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(edi),r); }
  // 0x65911b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x65911c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x65911d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x65911e: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x65911f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00659120(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x659120: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x659121: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x659123: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x659124: mov ebx, dword ptr [ebp + 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x659127: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x659128: mov esi, dword ptr [ebx + 0x188]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x188u)));
  // 0x65912e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x65912f: lea edi, [esi + 0x18]
  edi=(uint32_t)((uint32_t)(esi+0x18u));
  // 0x659132: cmp dword ptr [edi], 0
  { uint32_t a=R32((uint32_t)(edi)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x659135: jne 0x65914f
  if ((fa!=fb)) goto L_0065914f;
  // 0x659137: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x65913a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x65913c: push dword ptr [esi + 0x10]
  { uint32_t v=R32((uint32_t)(esi+0x10u)); esp-=4; W32(esp,v); }
  // 0x65913f: push dword ptr [esi + 0x14]
  { uint32_t v=R32((uint32_t)(esi+0x14u)); esp-=4; W32(esp,v); }
  // 0x659142: push dword ptr [esi + 8]
  { uint32_t v=R32((uint32_t)(esi+0x8u)); esp-=4; W32(esp,v); }
  // 0x659145: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x659146: call dword ptr [eax + 0x1c]
  { uint32_t t=R32((uint32_t)(eax+0x1cu)); esp-=4; W32(esp,0x659149u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x659149: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x65914c: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
L_0065914f:;
  // 0x65914f: push dword ptr [esi + 0x10]
  { uint32_t v=R32((uint32_t)(esi+0x10u)); esp-=4; W32(esp,v); }
  // 0x659152: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x659154: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x659155: push dword ptr [esi + 0xc]
  { uint32_t v=R32((uint32_t)(esi+0xcu)); esp-=4; W32(esp,v); }
  // 0x659158: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
  // 0x65915b: push dword ptr [ebp + 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0x14u)); esp-=4; W32(esp,v); }
  // 0x65915e: mov eax, dword ptr [ebx + 0x19c]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x19cu)));
  // 0x659164: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x659167: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x65916a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x65916b: call dword ptr [eax + 4]
  { uint32_t t=R32((uint32_t)(eax+0x4u)); esp-=4; W32(esp,0x65916eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x65916e: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x659170: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x659173: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x659176: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x659178: jbe 0x65919e
  if ((fa<=fb)) goto L_0065919e;
  // 0x65917a: mov edx, dword ptr [ebx + 0x1a4]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x1a4u)));
  // 0x659180: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x659182: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x659183: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
  // 0x659186: mov eax, dword ptr [esi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x659189: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x65918b: lea eax, [eax + ecx*4]
  eax=(uint32_t)((uint32_t)(eax+ecx*4u));
  // 0x65918e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x65918f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x659190: call dword ptr [edx + 4]
  { uint32_t t=R32((uint32_t)(edx+0x4u)); esp-=4; W32(esp,0x659193u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x659193: mov eax, dword ptr [ebp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x659196: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x659199: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x65919c: add dword ptr [eax], ecx
  { uint32_t a=R32((uint32_t)(eax)), b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(eax),r); }
L_0065919e:;
  // 0x65919e: mov eax, dword ptr [esi + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x6591a1: cmp dword ptr [edi], eax
  { uint32_t a=R32((uint32_t)(edi)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6591a3: jb 0x6591ab
  if ((fa<fb)) goto L_006591ab;
  // 0x6591a5: add dword ptr [esi + 0x14], eax
  { uint32_t a=R32((uint32_t)(esi+0x14u)), b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(esi+0x14u),r); }
  // 0x6591a8: and dword ptr [edi], 0
  { uint32_t r=R32((uint32_t)(edi))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(edi),r); }
L_006591ab:;
  // 0x6591ab: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6591ac: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6591ad: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6591ae: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x6591af: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006591b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6591b0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6591b1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x6591b3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6591b4: mov ebx, dword ptr [ebp + 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x6591b7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6591b8: mov esi, dword ptr [ebx + 0x188]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x188u)));
  // 0x6591be: cmp dword ptr [esi + 0x18], 0
  { uint32_t a=R32((uint32_t)(esi+0x18u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6591c2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6591c3: jne 0x6591dd
  if ((fa!=fb)) goto L_006591dd;
  // 0x6591c5: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x6591c8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x6591ca: push dword ptr [esi + 0x10]
  { uint32_t v=R32((uint32_t)(esi+0x10u)); esp-=4; W32(esp,v); }
  // 0x6591cd: push dword ptr [esi + 0x14]
  { uint32_t v=R32((uint32_t)(esi+0x14u)); esp-=4; W32(esp,v); }
  // 0x6591d0: push dword ptr [esi + 8]
  { uint32_t v=R32((uint32_t)(esi+0x8u)); esp-=4; W32(esp,v); }
  // 0x6591d3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6591d4: call dword ptr [eax + 0x1c]
  { uint32_t t=R32((uint32_t)(eax+0x1cu)); esp-=4; W32(esp,0x6591d7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6591d7: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6591da: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
L_006591dd:;
  // 0x6591dd: mov eax, dword ptr [ebp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x6591e0: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x6591e2: mov edi, dword ptr [esi + 0x10]
  edi=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x6591e5: mov eax, dword ptr [ebp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x20u)));
  // 0x6591e8: sub edi, dword ptr [esi + 0x18]
  { uint32_t a=edi, b=R32((uint32_t)(esi+0x18u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x6591eb: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6591ed: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6591ef: jbe 0x6591f3
  if ((fa<=fb)) goto L_006591f3;
  // 0x6591f1: mov edi, eax
  edi=(uint32_t)(eax);
L_006591f3:;
  // 0x6591f3: mov eax, dword ptr [ebx + 0x60]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x60u)));
  // 0x6591f6: sub eax, dword ptr [esi + 0x14]
  { uint32_t a=eax, b=R32((uint32_t)(esi+0x14u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6591f9: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6591fb: jbe 0x6591ff
  if ((fa<=fb)) goto L_006591ff;
  // 0x6591fd: mov edi, eax
  edi=(uint32_t)(eax);
L_006591ff:;
  // 0x6591ff: mov edx, dword ptr [ebp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x659202: mov eax, dword ptr [ebx + 0x1a4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x1a4u)));
  // 0x659208: lea ecx, [edx + ecx*4]
  ecx=(uint32_t)((uint32_t)(edx+ecx*4u));
  // 0x65920b: mov edx, dword ptr [esi + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x65920e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x65920f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x659210: mov ecx, dword ptr [esi + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x659213: lea ecx, [edx + ecx*4]
  ecx=(uint32_t)((uint32_t)(edx+ecx*4u));
  // 0x659216: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x659217: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x659218: call dword ptr [eax + 4]
  { uint32_t t=R32((uint32_t)(eax+0x4u)); esp-=4; W32(esp,0x65921bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x65921b: mov eax, dword ptr [ebp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x65921e: add dword ptr [eax], edi
  { uint32_t a=R32((uint32_t)(eax)), b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(eax),r); }
  // 0x659220: add dword ptr [esi + 0x18], edi
  { uint32_t a=R32((uint32_t)(esi+0x18u)), b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(esi+0x18u),r); }
  // 0x659223: mov ecx, dword ptr [esi + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x659226: mov eax, dword ptr [esi + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x659229: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x65922c: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65922e: jb 0x659237
  if ((fa<fb)) goto L_00659237;
  // 0x659230: add dword ptr [esi + 0x14], eax
  { uint32_t a=R32((uint32_t)(esi+0x14u)), b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(esi+0x14u),r); }
  // 0x659233: and dword ptr [esi + 0x18], 0
  { uint32_t r=R32((uint32_t)(esi+0x18u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi+0x18u),r); }
L_00659237:;
  // 0x659237: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x659238: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x659239: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x65923a: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x65923b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0065923c(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x65923c: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x659240: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x659244: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x659245: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x659247: sub ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x659249: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x65924a: mov esi, dword ptr [eax + 0x188]
  esi=(uint32_t)(R32((uint32_t)(eax+0x188u)));
  // 0x659250: je 0x6592a4
  if ((fa==fb)) goto L_006592a4;
  // 0x659252: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x659253: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x659254: je 0x659287
  if (zf) goto L_00659287;
  // 0x659256: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x659257: je 0x65926a
  if (zf) goto L_0065926a;
  // 0x659259: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x65925b: mov dword ptr [ecx + 0x14], 4
  W32((uint32_t)(ecx+0x14u),0x4u);
  // 0x659262: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x659264: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x659265: call dword ptr [ecx]
  { uint32_t t=R32((uint32_t)(ecx)); esp-=4; W32(esp,0x659267u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x659267: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x659268: jmp 0x6592d9
  goto L_006592d9;
L_0065926a:;
  // 0x65926a: cmp dword ptr [esi + 8], ebx
  { uint32_t a=R32((uint32_t)(esi+0x8u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65926d: jne 0x65927e
  if ((fa!=fb)) goto L_0065927e;
  // 0x65926f: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x659271: mov dword ptr [ecx + 0x14], 4
  W32((uint32_t)(ecx+0x14u),0x4u);
  // 0x659278: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x65927a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x65927b: call dword ptr [ecx]
  { uint32_t t=R32((uint32_t)(ecx)); esp-=4; W32(esp,0x65927du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x65927d: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0065927e:;
  // 0x65927e: mov dword ptr [esi + 4], 0x659120
  W32((uint32_t)(esi+0x4u),0x659120u);
  // 0x659285: jmp 0x6592d9
  goto L_006592d9;
L_00659287:;
  // 0x659287: cmp dword ptr [esi + 8], ebx
  { uint32_t a=R32((uint32_t)(esi+0x8u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65928a: jne 0x65929b
  if ((fa!=fb)) goto L_0065929b;
  // 0x65928c: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x65928e: mov dword ptr [ecx + 0x14], 4
  W32((uint32_t)(ecx+0x14u),0x4u);
  // 0x659295: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x659297: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x659298: call dword ptr [ecx]
  { uint32_t t=R32((uint32_t)(ecx)); esp-=4; W32(esp,0x65929au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x65929a: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0065929b:;
  // 0x65929b: mov dword ptr [esi + 4], 0x6591b0
  W32((uint32_t)(esi+0x4u),0x6591b0u);
  // 0x6592a2: jmp 0x6592d9
  goto L_006592d9;
L_006592a4:;
  // 0x6592a4: cmp byte ptr [eax + 0x4a], bl
  { uint32_t a=R8((uint32_t)(eax+0x4au)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6592a7: je 0x6592cd
  if ((fa==fb)) goto L_006592cd;
  // 0x6592a9: cmp dword ptr [esi + 0xc], ebx
  { uint32_t a=R32((uint32_t)(esi+0xcu)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6592ac: mov dword ptr [esi + 4], 0x6590bb
  W32((uint32_t)(esi+0x4u),0x6590bbu);
  // 0x6592b3: jne 0x6592d9
  if ((fa!=fb)) goto L_006592d9;
  // 0x6592b5: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x6592b8: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x6592ba: push dword ptr [esi + 0x10]
  { uint32_t v=R32((uint32_t)(esi+0x10u)); esp-=4; W32(esp,v); }
  // 0x6592bd: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6592be: push dword ptr [esi + 8]
  { uint32_t v=R32((uint32_t)(esi+0x8u)); esp-=4; W32(esp,v); }
  // 0x6592c1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6592c2: call dword ptr [ecx + 0x1c]
  { uint32_t t=R32((uint32_t)(ecx+0x1cu)); esp-=4; W32(esp,0x6592c5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6592c5: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6592c8: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
  // 0x6592cb: jmp 0x6592d9
  goto L_006592d9;
L_006592cd:;
  // 0x6592cd: mov eax, dword ptr [eax + 0x19c]
  eax=(uint32_t)(R32((uint32_t)(eax+0x19cu)));
  // 0x6592d3: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x6592d6: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
L_006592d9:;
  // 0x6592d9: mov dword ptr [esi + 0x18], ebx
  W32((uint32_t)(esi+0x18u),ebx);
  // 0x6592dc: mov dword ptr [esi + 0x14], ebx
  W32((uint32_t)(esi+0x14u),ebx);
  // 0x6592df: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6592e0: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6592e1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006592e2(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6592e2: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6592e3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6592e4: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x6592e8: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x6592eb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6592ec: push 0x1c
  { uint32_t v=0x1cu; esp-=4; W32(esp,v); }
  // 0x6592ee: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x6592f0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6592f1: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x6592f3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6592f3: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x6592f5: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x6592f7: mov dword ptr [esi + 0x188], edi
  W32((uint32_t)(esi+0x188u),edi);
  // 0x6592fd: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x659300: mov dword ptr [edi], 0x65923c
  W32((uint32_t)(edi),0x65923cu);
  // 0x659306: mov dword ptr [edi + 8], ebx
  W32((uint32_t)(edi+0x8u),ebx);
  // 0x659309: mov dword ptr [edi + 0xc], ebx
  W32((uint32_t)(edi+0xcu),ebx);
  // 0x65930c: cmp byte ptr [esi + 0x4a], bl
  { uint32_t a=R8((uint32_t)(esi+0x4au)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65930f: je 0x659361
  if ((fa==fb)) goto L_00659361;
  // 0x659311: cmp byte ptr [esp + 0x14], bl
  { uint32_t a=R8((uint32_t)(esp+0x14u)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x659315: mov eax, dword ptr [esi + 0x110]
  eax=(uint32_t)(R32((uint32_t)(esi+0x110u)));
  // 0x65931b: mov dword ptr [edi + 0x10], eax
  W32((uint32_t)(edi+0x10u),eax);
  // 0x65931e: je 0x659349
  if ((fa==fb)) goto L_00659349;
  // 0x659320: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x659321: mov ebp, dword ptr [esi + 4]
  ebp=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x659324: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x659325: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x659326: push dword ptr [esi + 0x60]
  { uint32_t v=R32((uint32_t)(esi+0x60u)); esp-=4; W32(esp,v); }
  // 0x659329: call 0x6498fb
  esp-=4; W32(esp,0x65932eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006498fb(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x65932e: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x65932f: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x659330: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x659331: mov eax, dword ptr [esi + 0x64]
  eax=(uint32_t)(R32((uint32_t)(esi+0x64u)));
  // 0x659334: imul eax, dword ptr [esi + 0x5c]
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)R32((uint32_t)(esi+0x5cu)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x659338: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x659339: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x65933a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x65933c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x65933d: call dword ptr [ebp + 0x10]
  { uint32_t t=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,0x659340u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x659340: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x659343: mov dword ptr [edi + 8], eax
  W32((uint32_t)(edi+0x8u),eax);
  // 0x659346: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x659347: jmp 0x659361
  goto L_00659361;
L_00659349:;
  // 0x659349: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x65934c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x65934d: mov eax, dword ptr [esi + 0x64]
  eax=(uint32_t)(R32((uint32_t)(esi+0x64u)));
  // 0x659350: imul eax, dword ptr [esi + 0x5c]
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)R32((uint32_t)(esi+0x5cu)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x659354: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x659355: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x659357: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x659358: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x65935bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x65935b: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x65935e: mov dword ptr [edi + 0xc], eax
  W32((uint32_t)(edi+0xcu),eax);
L_00659361:;
  // 0x659361: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x659362: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x659363: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x659364: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00659365(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x659365: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x659369: mov ecx, dword ptr [eax + 0x19c]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x19cu)));
  // 0x65936f: mov edx, dword ptr [eax + 0x110]
  edx=(uint32_t)(R32((uint32_t)(eax+0x110u)));
  // 0x659375: mov dword ptr [ecx + 0x5c], edx
  W32((uint32_t)(ecx+0x5cu),edx);
  // 0x659378: mov eax, dword ptr [eax + 0x60]
  eax=(uint32_t)(R32((uint32_t)(eax+0x60u)));
  // 0x65937b: mov dword ptr [ecx + 0x60], eax
  W32((uint32_t)(ecx+0x60u),eax);
  // 0x65937e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0065937f(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x65937f: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x659380: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x659382: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x659383: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x659384: mov ebx, dword ptr [ebp + 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x659387: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x659388: mov esi, dword ptr [ebx + 0x19c]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x19cu)));
  // 0x65938e: mov eax, dword ptr [esi + 0x5c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x5cu)));
  // 0x659391: cmp eax, dword ptr [ebx + 0x110]
  { uint32_t a=eax, b=R32((uint32_t)(ebx+0x110u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x659397: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x659398: jl 0x6593e7
  if (((int32_t)fa<(int32_t)fb)) goto L_006593e7;
  // 0x65939a: and dword ptr [ebp + 8], 0
  { uint32_t r=R32((uint32_t)(ebp+0x8u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x8u),r); }
  // 0x65939e: cmp dword ptr [ebx + 0x20], 0
  { uint32_t a=R32((uint32_t)(ebx+0x20u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6593a2: mov eax, dword ptr [ebx + 0xc4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0xc4u)));
  // 0x6593a8: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x6593ab: jle 0x6593e3
  if (((int32_t)fa<=(int32_t)fb)) goto L_006593e3;
  // 0x6593ad: lea edi, [esi + 0xc]
  edi=(uint32_t)((uint32_t)(esi+0xcu));
L_006593b0:;
  // 0x6593b0: mov eax, dword ptr [edi + 0x58]
  eax=(uint32_t)(R32((uint32_t)(edi+0x58u)));
  // 0x6593b3: mov ecx, dword ptr [ebp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x6593b6: imul eax, dword ptr [ecx]
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)R32((uint32_t)(ecx)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x6593b9: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x6593bc: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x6593bf: mov ecx, dword ptr [ecx + edx*4]
  ecx=(uint32_t)(R32((uint32_t)(ecx+edx*4u)));
  // 0x6593c2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6593c3: lea eax, [ecx + eax*4]
  eax=(uint32_t)((uint32_t)(ecx+eax*4u));
  // 0x6593c6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6593c7: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x6593ca: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6593cb: call dword ptr [edi + 0x28]
  { uint32_t t=R32((uint32_t)(edi+0x28u)); esp-=4; W32(esp,0x6593ceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6593ce: add dword ptr [ebp - 4], 0x54
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=0x54u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x6593d2: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6593d5: inc dword ptr [ebp + 8]
  { uint32_t r=(R32((uint32_t)(ebp+0x8u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x8u),r); }
  // 0x6593d8: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x6593db: add edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x6593de: cmp eax, dword ptr [ebx + 0x20]
  { uint32_t a=eax, b=R32((uint32_t)(ebx+0x20u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6593e1: jl 0x6593b0
  if (((int32_t)fa<(int32_t)fb)) goto L_006593b0;
L_006593e3:;
  // 0x6593e3: and dword ptr [esi + 0x5c], 0
  { uint32_t r=R32((uint32_t)(esi+0x5cu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi+0x5cu),r); }
L_006593e7:;
  // 0x6593e7: mov edi, dword ptr [ebx + 0x110]
  edi=(uint32_t)(R32((uint32_t)(ebx+0x110u)));
  // 0x6593ed: sub edi, dword ptr [esi + 0x5c]
  { uint32_t a=edi, b=R32((uint32_t)(esi+0x5cu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x6593f0: mov eax, dword ptr [esi + 0x60]
  eax=(uint32_t)(R32((uint32_t)(esi+0x60u)));
  // 0x6593f3: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6593f5: jbe 0x6593f9
  if ((fa<=fb)) goto L_006593f9;
  // 0x6593f7: mov edi, eax
  edi=(uint32_t)(eax);
L_006593f9:;
  // 0x6593f9: mov eax, dword ptr [ebp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x6593fc: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x6593fe: sub dword ptr [ebp + 0x20], eax
  { uint32_t a=R32((uint32_t)(ebp+0x20u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x20u),r); }
  // 0x659401: cmp edi, dword ptr [ebp + 0x20]
  { uint32_t a=edi, b=R32((uint32_t)(ebp+0x20u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x659404: jbe 0x659409
  if ((fa<=fb)) goto L_00659409;
  // 0x659406: mov edi, dword ptr [ebp + 0x20]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x20u)));
L_00659409:;
  // 0x659409: mov edx, dword ptr [ebp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x65940c: mov ecx, dword ptr [ebx + 0x1a0]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x1a0u)));
  // 0x659412: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x659413: lea eax, [edx + eax*4]
  eax=(uint32_t)((uint32_t)(edx+eax*4u));
  // 0x659416: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x659417: push dword ptr [esi + 0x5c]
  { uint32_t v=R32((uint32_t)(esi+0x5cu)); esp-=4; W32(esp,v); }
  // 0x65941a: lea eax, [esi + 0xc]
  eax=(uint32_t)((uint32_t)(esi+0xcu));
  // 0x65941d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x65941e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x65941f: call dword ptr [ecx + 4]
  { uint32_t t=R32((uint32_t)(ecx+0x4u)); esp-=4; W32(esp,0x659422u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x659422: mov eax, dword ptr [ebp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x659425: add dword ptr [eax], edi
  { uint32_t a=R32((uint32_t)(eax)), b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(eax),r); }
  // 0x659427: sub dword ptr [esi + 0x60], edi
  { uint32_t a=R32((uint32_t)(esi+0x60u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(esi+0x60u),r); }
  // 0x65942a: add dword ptr [esi + 0x5c], edi
  { uint32_t a=R32((uint32_t)(esi+0x5cu)), b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(esi+0x5cu),r); }
  // 0x65942d: mov esi, dword ptr [esi + 0x5c]
  esi=(uint32_t)(R32((uint32_t)(esi+0x5cu)));
  // 0x659430: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x659433: cmp esi, dword ptr [ebx + 0x110]
  { uint32_t a=esi, b=R32((uint32_t)(ebx+0x110u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x659439: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x65943a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x65943b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x65943c: jl 0x659443
  if (((int32_t)fa<(int32_t)fb)) goto L_00659443;
  // 0x65943e: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x659441: inc dword ptr [eax]
  { uint32_t r=(R32((uint32_t)(eax))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax),r); }
L_00659443:;
  // 0x659443: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x659444: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00659445(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x659445: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x659449: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x65944d: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x65944f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00659450(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x659450: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x659454: and dword ptr [eax], 0
  { uint32_t r=R32((uint32_t)(eax))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax),r); }
  // 0x659457: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00659458(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x659458: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x659459: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x65945b: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x65945e: mov ecx, dword ptr [ebp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x659461: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x659462: mov ebx, dword ptr [ecx]
  ebx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x659464: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x659467: mov ecx, dword ptr [ecx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x65946a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x65946b: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x65946e: mov eax, dword ptr [esi + 0x19c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x19cu)));
  // 0x659474: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x659476: movzx ecx, byte ptr [eax + 0x8c]
  ecx=(uint32_t)(R8((uint32_t)(eax+0x8cu)));
  // 0x65947d: movzx eax, byte ptr [eax + 0x96]
  eax=(uint32_t)(R8((uint32_t)(eax+0x96u)));
  // 0x659484: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x659485: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x659487: cmp dword ptr [esi + 0x110], edi
  { uint32_t a=R32((uint32_t)(esi+0x110u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65948d: mov dword ptr [ebp - 0xc], ebx
  W32((uint32_t)(ebp+0xfffffff4u),ebx);
  // 0x659490: mov dword ptr [ebp + 0x14], ecx
  W32((uint32_t)(ebp+0x14u),ecx);
  // 0x659493: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x659496: mov dword ptr [ebp - 8], edi
  W32((uint32_t)(ebp+0xfffffff8u),edi);
  // 0x659499: jle 0x659530
  if (((int32_t)fa<=(int32_t)fb)) goto L_00659530;
  // 0x65949f: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x6594a2: mov dword ptr [ebp + 0xc], eax
  W32((uint32_t)(ebp+0xcu),eax);
L_006594a5:;
  // 0x6594a5: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x6594a8: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x6594aa: mov eax, dword ptr [ebx + edi*4]
  eax=(uint32_t)(R32((uint32_t)(ebx+edi*4u)));
  // 0x6594ad: mov ecx, dword ptr [esi + 0x5c]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x5cu)));
  // 0x6594b0: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x6594b2: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6594b4: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
  // 0x6594b7: mov dword ptr [ebp - 0x14], ecx
  W32((uint32_t)(ebp+0xffffffecu),ecx);
  // 0x6594ba: jae 0x6594fe
  if ((fa>=fb)) goto L_006594fe;
L_006594bc:;
  // 0x6594bc: mov al, byte ptr [edx]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx)))&0xffu);
  // 0x6594be: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6594bf: cmp dword ptr [ebp + 0x14], 0
  { uint32_t a=R32((uint32_t)(ebp+0x14u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6594c3: mov dword ptr [ebp - 0x10], edx
  W32((uint32_t)(ebp+0xfffffff0u),edx);
  // 0x6594c6: jle 0x6594f9
  if (((int32_t)fa<=(int32_t)fb)) goto L_006594f9;
  // 0x6594c8: mov ecx, dword ptr [ebp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x6594cb: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x6594ce: mov bl, al
  ebx=(ebx&0xffffff00u)|((uint32_t)((eax&0xffu))&0xffu);
  // 0x6594d0: mov bh, bl
  ebx=(ebx&0xffff00ffu)|(((uint32_t)((ebx&0xffu))&0xffu)<<8);
  // 0x6594d2: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x6594d4: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x6594d7: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x6594d9: shl eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x6594dc: mov ax, bx
  eax=(eax&0xffff0000u)|((uint32_t)((ebx&0xffffu))&0xffffu);
  // 0x6594df: mov ebx, dword ptr [ebp - 0xc]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x6594e2: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x6594e4: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x6594e6: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6594e9: rep stosb byte ptr es:[edi], al
  { int32_t st=c->df?-1:1; if (!c->df && 1==1) { memset(mb+edi, eax&0xff, ecx); edi+=ecx; ecx=0; } else for (; ecx; ecx--) { W8(edi,(eax&0xffu)); edi+=st; } }
  // 0x6594eb: mov edi, dword ptr [ebp - 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x6594ee: mov ecx, dword ptr [ebp - 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x6594f1: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x6594f3: add dword ptr [ebp + 8], eax
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x8u),r); }
  // 0x6594f6: mov edx, dword ptr [ebp - 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
L_006594f9:;
  // 0x6594f9: cmp dword ptr [ebp + 8], ecx
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6594fc: jb 0x6594bc
  if ((fa<fb)) goto L_006594bc;
L_006594fe:;
  // 0x6594fe: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x659501: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x659504: jle 0x65951a
  if (((int32_t)fa<=(int32_t)fb)) goto L_0065951a;
  // 0x659506: push dword ptr [esi + 0x5c]
  { uint32_t v=R32((uint32_t)(esi+0x5cu)); esp-=4; W32(esp,v); }
  // 0x659509: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65950a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x65950b: lea eax, [edi + 1]
  eax=(uint32_t)((uint32_t)(edi+0x1u));
  // 0x65950e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x65950f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x659510: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x659511: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x659512: call 0x649913
  esp-=4; W32(esp,0x659517u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00649913(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x659517: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0065951a:;
  // 0x65951a: add edi, dword ptr [ebp - 4]
  { uint32_t a=edi, b=R32((uint32_t)(ebp+0xfffffffcu)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x65951d: add dword ptr [ebp + 0xc], 4
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xcu),r); }
  // 0x659521: cmp edi, dword ptr [esi + 0x110]
  { uint32_t a=edi, b=R32((uint32_t)(esi+0x110u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x659527: mov dword ptr [ebp - 8], edi
  W32((uint32_t)(ebp+0xfffffff8u),edi);
  // 0x65952a: jl 0x6594a5
  if (((int32_t)fa<(int32_t)fb)) goto L_006594a5;
L_00659530:;
  // 0x659530: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x659531: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x659532: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x659533: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x659534: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00659535(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x659535: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x659536: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x659538: mov eax, dword ptr [ebp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x65953b: and dword ptr [ebp + 0x14], 0
  { uint32_t r=R32((uint32_t)(ebp+0x14u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x14u),r); }
  // 0x65953f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x659540: mov ebx, dword ptr [ebp + 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x659543: cmp dword ptr [ebx + 0x110], 0
  { uint32_t a=R32((uint32_t)(ebx+0x110u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65954a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x65954b: mov esi, dword ptr [eax]
  esi=(uint32_t)(R32((uint32_t)(eax)));
  // 0x65954d: jle 0x659588
  if (((int32_t)fa<=(int32_t)fb)) goto L_00659588;
  // 0x65954f: mov edx, dword ptr [ebp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x659552: sub edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x659554: mov dword ptr [ebp + 8], edx
  W32((uint32_t)(ebp+0x8u),edx);
  // 0x659557: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
L_00659558:;
  // 0x659558: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x65955a: mov ecx, dword ptr [ebx + 0x5c]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x5cu)));
  // 0x65955d: mov edi, dword ptr [edx + esi]
  edi=(uint32_t)(R32((uint32_t)(edx+esi)));
  // 0x659560: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x659562: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x659564: jae 0x659576
  if ((fa>=fb)) goto L_00659576;
L_00659566:;
  // 0x659566: mov dl, byte ptr [edi]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi)))&0xffu);
  // 0x659568: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x659569: mov byte ptr [eax], dl
  W8((uint32_t)(eax),(edx&0xffu));
  // 0x65956b: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65956c: mov byte ptr [eax], dl
  W8((uint32_t)(eax),(edx&0xffu));
  // 0x65956e: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65956f: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x659571: jb 0x659566
  if ((fa<fb)) goto L_00659566;
  // 0x659573: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
L_00659576:;
  // 0x659576: inc dword ptr [ebp + 0x14]
  { uint32_t r=(R32((uint32_t)(ebp+0x14u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x14u),r); }
  // 0x659579: mov eax, dword ptr [ebp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x65957c: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x65957f: cmp eax, dword ptr [ebx + 0x110]
  { uint32_t a=eax, b=R32((uint32_t)(ebx+0x110u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x659585: jl 0x659558
  if (((int32_t)fa<(int32_t)fb)) goto L_00659558;
  // 0x659587: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_00659588:;
  // 0x659588: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x659589: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x65958a: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x65958b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0065958c(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x65958c: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x65958d: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x65958f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x659590: mov eax, dword ptr [ebp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x659593: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x659594: mov ebx, dword ptr [eax]
  ebx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x659596: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x659597: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x659598: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x65959b: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x65959d: cmp dword ptr [edi + 0x110], esi
  { uint32_t a=R32((uint32_t)(edi+0x110u)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6595a3: mov dword ptr [ebp - 4], ebx
  W32((uint32_t)(ebp+0xfffffffcu),ebx);
  // 0x6595a6: jle 0x6595f1
  if (((int32_t)fa<=(int32_t)fb)) goto L_006595f1;
  // 0x6595a8: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x6595ab: mov dword ptr [ebp + 0x14], eax
  W32((uint32_t)(ebp+0x14u),eax);
L_006595ae:;
  // 0x6595ae: mov eax, dword ptr [ebp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x6595b1: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x6595b3: mov ecx, dword ptr [ebx + esi*4]
  ecx=(uint32_t)(R32((uint32_t)(ebx+esi*4u)));
  // 0x6595b6: mov eax, dword ptr [edi + 0x5c]
  eax=(uint32_t)(R32((uint32_t)(edi+0x5cu)));
  // 0x6595b9: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6595bb: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6595bd: jae 0x6595cf
  if ((fa>=fb)) goto L_006595cf;
L_006595bf:;
  // 0x6595bf: mov bl, byte ptr [edx]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx)))&0xffu);
  // 0x6595c1: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6595c2: mov byte ptr [ecx], bl
  W8((uint32_t)(ecx),(ebx&0xffu));
  // 0x6595c4: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6595c5: mov byte ptr [ecx], bl
  W8((uint32_t)(ecx),(ebx&0xffu));
  // 0x6595c7: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6595c8: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6595ca: jb 0x6595bf
  if ((fa<fb)) goto L_006595bf;
  // 0x6595cc: mov ebx, dword ptr [ebp - 4]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
L_006595cf:;
  // 0x6595cf: push dword ptr [edi + 0x5c]
  { uint32_t v=R32((uint32_t)(edi+0x5cu)); esp-=4; W32(esp,v); }
  // 0x6595d2: lea eax, [esi + 1]
  eax=(uint32_t)((uint32_t)(esi+0x1u));
  // 0x6595d5: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x6595d7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6595d8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6595d9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6595da: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6595db: call 0x649913
  esp-=4; W32(esp,0x6595e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00649913(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6595e0: add dword ptr [ebp + 0x14], 4
  { uint32_t a=R32((uint32_t)(ebp+0x14u)), b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x14u),r); }
  // 0x6595e4: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6595e7: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x6595e8: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x6595e9: cmp esi, dword ptr [edi + 0x110]
  { uint32_t a=esi, b=R32((uint32_t)(edi+0x110u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6595ef: jl 0x6595ae
  if (((int32_t)fa<(int32_t)fb)) goto L_006595ae;
L_006595f1:;
  // 0x6595f1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6595f2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6595f3: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6595f4: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x6595f5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006595f6(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6595f6: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6595f7: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x6595f9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x6595fa: mov eax, dword ptr [ebp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x6595fd: and dword ptr [ebp + 0x14], 0
  { uint32_t r=R32((uint32_t)(ebp+0x14u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x14u),r); }
  // 0x659601: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x659602: mov esi, dword ptr [eax]
  esi=(uint32_t)(R32((uint32_t)(eax)));
  // 0x659604: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x659607: cmp dword ptr [eax + 0x110], 0
  { uint32_t a=R32((uint32_t)(eax+0x110u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65960e: jle 0x659697
  if (((int32_t)fa<=(int32_t)fb)) goto L_00659697;
  // 0x659614: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x659615: mov ebx, dword ptr [ebp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x659618: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x659619: sub ebx, esi
  { uint32_t a=ebx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
L_0065961b:;
  // 0x65961b: mov eax, dword ptr [ebx + esi]
  eax=(uint32_t)(R32((uint32_t)(ebx+esi)));
  // 0x65961e: movzx edx, byte ptr [eax]
  edx=(uint32_t)(R8((uint32_t)(eax)));
  // 0x659621: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x659623: mov byte ptr [ecx], dl
  W8((uint32_t)(ecx),(edx&0xffu));
  // 0x659625: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x659626: movzx edi, byte ptr [eax]
  edi=(uint32_t)(R8((uint32_t)(eax)));
  // 0x659629: lea edx, [edx + edx*2]
  edx=(uint32_t)((uint32_t)(edx+edx*2u));
  // 0x65962c: lea edx, [edx + edi + 2]
  edx=(uint32_t)((uint32_t)(edx+edi+0x2u));
  // 0x659630: sar edx, 2
  { uint32_t n=0x2u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x659633: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x659634: mov byte ptr [ecx], dl
  W8((uint32_t)(ecx),(edx&0xffu));
  // 0x659636: mov edx, dword ptr [ebp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x659639: mov edx, dword ptr [edx + 0x28]
  edx=(uint32_t)(R32((uint32_t)(edx+0x28u)));
  // 0x65963c: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x65963d: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x65963e: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x65963f: je 0x65966b
  if (zf) goto L_0065966b;
  // 0x659641: mov dword ptr [ebp - 4], edx
  W32((uint32_t)(ebp+0xfffffffcu),edx);
L_00659644:;
  // 0x659644: movzx edi, byte ptr [eax]
  edi=(uint32_t)(R8((uint32_t)(eax)));
  // 0x659647: movzx edx, byte ptr [eax - 1]
  edx=(uint32_t)(R8((uint32_t)(eax+0xffffffffu)));
  // 0x65964b: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65964c: lea edi, [edi + edi*2]
  edi=(uint32_t)((uint32_t)(edi+edi*2u));
  // 0x65964f: lea edx, [edx + edi + 1]
  edx=(uint32_t)((uint32_t)(edx+edi+0x1u));
  // 0x659653: sar edx, 2
  { uint32_t n=0x2u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x659656: mov byte ptr [ecx], dl
  W8((uint32_t)(ecx),(edx&0xffu));
  // 0x659658: movzx edx, byte ptr [eax]
  edx=(uint32_t)(R8((uint32_t)(eax)));
  // 0x65965b: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x65965c: lea edx, [edx + edi + 2]
  edx=(uint32_t)((uint32_t)(edx+edi+0x2u));
  // 0x659660: sar edx, 2
  { uint32_t n=0x2u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x659663: mov byte ptr [ecx], dl
  W8((uint32_t)(ecx),(edx&0xffu));
  // 0x659665: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x659666: dec dword ptr [ebp - 4]
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x659669: jne 0x659644
  if (!zf) goto L_00659644;
L_0065966b:;
  // 0x65966b: movzx edx, byte ptr [eax]
  edx=(uint32_t)(R8((uint32_t)(eax)));
  // 0x65966e: movzx eax, byte ptr [eax - 1]
  eax=(uint32_t)(R8((uint32_t)(eax+0xffffffffu)));
  // 0x659672: lea edi, [edx + edx*2]
  edi=(uint32_t)((uint32_t)(edx+edx*2u));
  // 0x659675: lea eax, [eax + edi + 1]
  eax=(uint32_t)((uint32_t)(eax+edi+0x1u));
  // 0x659679: sar eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x65967c: inc dword ptr [ebp + 0x14]
  { uint32_t r=(R32((uint32_t)(ebp+0x14u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x14u),r); }
  // 0x65967f: mov byte ptr [ecx], al
  W8((uint32_t)(ecx),(eax&0xffu));
  // 0x659681: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x659684: mov byte ptr [ecx + 1], dl
  W8((uint32_t)(ecx+0x1u),(edx&0xffu));
  // 0x659687: mov ecx, dword ptr [ebp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x65968a: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x65968d: cmp ecx, dword ptr [eax + 0x110]
  { uint32_t a=ecx, b=R32((uint32_t)(eax+0x110u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x659693: jl 0x65961b
  if (((int32_t)fa<(int32_t)fb)) goto L_0065961b;
  // 0x659695: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x659696: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_00659697:;
  // 0x659697: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x659698: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x659699: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0065969a(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x65969a: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x65969b: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x65969d: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6596a0: mov eax, dword ptr [ebp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x6596a3: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x6596a5: and dword ptr [ebp - 4], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x6596a9: mov dword ptr [ebp - 0x14], eax
  W32((uint32_t)(ebp+0xffffffecu),eax);
  // 0x6596ac: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x6596af: cmp dword ptr [eax + 0x110], 0
  { uint32_t a=R32((uint32_t)(eax+0x110u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6596b6: jle 0x65979f
  if (((int32_t)fa<=(int32_t)fb)) goto L_0065979f;
  // 0x6596bc: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x6596bf: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6596c0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6596c1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6596c2: mov dword ptr [ebp - 0xc], eax
  W32((uint32_t)(ebp+0xfffffff4u),eax);
L_006596c5:;
  // 0x6596c5: and dword ptr [ebp + 0x14], 0
  { uint32_t r=R32((uint32_t)(ebp+0x14u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x14u),r); }
L_006596c9:;
  // 0x6596c9: cmp dword ptr [ebp + 0x14], 0
  { uint32_t a=R32((uint32_t)(ebp+0x14u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6596cd: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x6596cf: jne 0x6596d6
  if ((fa!=fb)) goto L_006596d6;
  // 0x6596d1: mov edi, dword ptr [eax - 4]
  edi=(uint32_t)(R32((uint32_t)(eax+0xfffffffcu)));
  // 0x6596d4: jmp 0x6596d9
  goto L_006596d9;
L_006596d6:;
  // 0x6596d6: mov edi, dword ptr [eax + 4]
  edi=(uint32_t)(R32((uint32_t)(eax+0x4u)));
L_006596d9:;
  // 0x6596d9: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x6596dc: mov eax, dword ptr [ebp - 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x6596df: mov esi, dword ptr [eax + ecx*4]
  esi=(uint32_t)(R32((uint32_t)(eax+ecx*4u)));
  // 0x6596e2: movzx ecx, byte ptr [edx]
  ecx=(uint32_t)(R8((uint32_t)(edx)));
  // 0x6596e5: movzx eax, byte ptr [edi]
  eax=(uint32_t)(R8((uint32_t)(edi)));
  // 0x6596e8: inc dword ptr [ebp - 4]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffffcu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x6596eb: lea ecx, [ecx + ecx*2]
  ecx=(uint32_t)((uint32_t)(ecx+ecx*2u));
  // 0x6596ee: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x6596f0: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x6596f1: movzx ebx, byte ptr [edi]
  ebx=(uint32_t)(R8((uint32_t)(edi)));
  // 0x6596f4: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6596f5: movzx eax, byte ptr [edx]
  eax=(uint32_t)(R8((uint32_t)(edx)));
  // 0x6596f8: lea eax, [eax + eax*2]
  eax=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x6596fb: add eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6596fd: lea ebx, [ecx*4 + 8]
  ebx=(uint32_t)((uint32_t)(ecx*4u+0x8u));
  // 0x659704: sar ebx, 4
  { uint32_t n=0x4u, a=ebx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x659707: mov byte ptr [esi], bl
  W8((uint32_t)(esi),(ebx&0xffu));
  // 0x659709: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x65970a: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x65970b: lea ebx, [eax + ecx*2]
  ebx=(uint32_t)((uint32_t)(eax+ecx*2u));
  // 0x65970e: lea ebx, [ecx + ebx + 7]
  ebx=(uint32_t)((uint32_t)(ecx+ebx+0x7u));
  // 0x659712: sar ebx, 4
  { uint32_t n=0x4u, a=ebx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x659715: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x659716: mov byte ptr [esi], bl
  W8((uint32_t)(esi),(ebx&0xffu));
  // 0x659718: mov ebx, dword ptr [ebp + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x65971b: mov ebx, dword ptr [ebx + 0x28]
  ebx=(uint32_t)(R32((uint32_t)(ebx+0x28u)));
  // 0x65971e: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x65971f: dec ebx
  { uint32_t a=ebx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x659720: dec ebx
  { uint32_t a=ebx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x659721: mov dword ptr [ebp - 8], eax
  W32((uint32_t)(ebp+0xfffffff8u),eax);
  // 0x659724: je 0x65975b
  if (zf) goto L_0065975b;
  // 0x659726: mov dword ptr [ebp - 0x10], ebx
  W32((uint32_t)(ebp+0xfffffff0u),ebx);
L_00659729:;
  // 0x659729: movzx eax, byte ptr [edx]
  eax=(uint32_t)(R8((uint32_t)(edx)));
  // 0x65972c: movzx ebx, byte ptr [edi]
  ebx=(uint32_t)(R8((uint32_t)(edi)));
  // 0x65972f: lea eax, [eax + eax*2]
  eax=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x659732: add eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x659734: mov ebx, dword ptr [ebp - 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x659737: lea ebx, [ebx + ebx*2]
  ebx=(uint32_t)((uint32_t)(ebx+ebx*2u));
  // 0x65973a: lea ecx, [ebx + ecx + 8]
  ecx=(uint32_t)((uint32_t)(ebx+ecx+0x8u));
  // 0x65973e: sar ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x659741: mov byte ptr [esi], cl
  W8((uint32_t)(esi),(ecx&0xffu));
  // 0x659743: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x659744: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x659745: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x659746: lea ecx, [ebx + eax + 7]
  ecx=(uint32_t)((uint32_t)(ebx+eax+0x7u));
  // 0x65974a: sar ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x65974d: mov byte ptr [esi], cl
  W8((uint32_t)(esi),(ecx&0xffu));
  // 0x65974f: mov ecx, dword ptr [ebp - 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x659752: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x659753: dec dword ptr [ebp - 0x10]
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff0u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff0u),r); }
  // 0x659756: mov dword ptr [ebp - 8], eax
  W32((uint32_t)(ebp+0xfffffff8u),eax);
  // 0x659759: jne 0x659729
  if (!zf) goto L_00659729;
L_0065975b:;
  // 0x65975b: lea ecx, [ecx + eax*2]
  ecx=(uint32_t)((uint32_t)(ecx+eax*2u));
  // 0x65975e: lea ecx, [eax + ecx + 8]
  ecx=(uint32_t)((uint32_t)(eax+ecx+0x8u));
  // 0x659762: lea eax, [eax*4 + 7]
  eax=(uint32_t)((uint32_t)(eax*4u+0x7u));
  // 0x659769: sar eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x65976c: sar ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x65976f: inc dword ptr [ebp + 0x14]
  { uint32_t r=(R32((uint32_t)(ebp+0x14u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x14u),r); }
  // 0x659772: cmp dword ptr [ebp + 0x14], 2
  { uint32_t a=R32((uint32_t)(ebp+0x14u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x659776: mov byte ptr [esi], cl
  W8((uint32_t)(esi),(ecx&0xffu));
  // 0x659778: mov byte ptr [esi + 1], al
  W8((uint32_t)(esi+0x1u),(eax&0xffu));
  // 0x65977b: mov eax, dword ptr [ebp - 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x65977e: jl 0x6596c9
  if (((int32_t)fa<(int32_t)fb)) goto L_006596c9;
  // 0x659784: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x659787: mov edx, dword ptr [ebp - 4]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x65978a: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65978d: cmp edx, dword ptr [ecx + 0x110]
  { uint32_t a=edx, b=R32((uint32_t)(ecx+0x110u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x659793: mov dword ptr [ebp - 0xc], eax
  W32((uint32_t)(ebp+0xfffffff4u),eax);
  // 0x659796: jl 0x6596c5
  if (((int32_t)fa<(int32_t)fb)) goto L_006596c5;
  // 0x65979c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x65979d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x65979e: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_0065979f:;
  // 0x65979f: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x6597a0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006597a1(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6597a1: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6597a2: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x6597a4: sub esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6597a7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6597a8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6597a9: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x6597ac: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x6597af: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6597b0: push 0xa0
  { uint32_t v=0xa0u; esp-=4; W32(esp,v); }
  // 0x6597b5: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x6597b7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6597b8: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x6597bau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6597ba: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x6597bc: mov dword ptr [esi + 0x19c], ebx
  W32((uint32_t)(esi+0x19cu),ebx);
  // 0x6597c2: and byte ptr [ebx + 8], 0
  { uint32_t r=R8((uint32_t)(ebx+0x8u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebx+0x8u),r); }
  // 0x6597c6: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6597c9: mov dword ptr [ebx], 0x659365
  W32((uint32_t)(ebx),0x659365u);
  // 0x6597cf: mov dword ptr [ebx + 4], 0x65937f
  W32((uint32_t)(ebx+0x4u),0x65937fu);
  // 0x6597d6: cmp byte ptr [esi + 0x108], 0
  { uint32_t a=R8((uint32_t)(esi+0x108u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6597dd: mov dword ptr [ebp - 0x10], ebx
  W32((uint32_t)(ebp+0xfffffff0u),ebx);
  // 0x6597e0: je 0x6597f1
  if ((fa==fb)) goto L_006597f1;
  // 0x6597e2: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x6597e4: mov dword ptr [eax + 0x14], 0x17
  W32((uint32_t)(eax+0x14u),0x17u);
  // 0x6597eb: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x6597ed: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6597ee: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x6597f0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6597f0: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_006597f1:;
  // 0x6597f1: cmp byte ptr [esi + 0x48], 0
  { uint32_t a=R8((uint32_t)(esi+0x48u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6597f5: je 0x659806
  if ((fa==fb)) goto L_00659806;
  // 0x6597f7: cmp dword ptr [esi + 0x114], 1
  { uint32_t a=R32((uint32_t)(esi+0x114u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6597fe: jle 0x659806
  if (((int32_t)fa<=(int32_t)fb)) goto L_00659806;
  // 0x659800: mov byte ptr [ebp + 0xb], 1
  W8((uint32_t)(ebp+0xbu),0x1u);
  // 0x659804: jmp 0x65980a
  goto L_0065980a;
L_00659806:;
  // 0x659806: and byte ptr [ebp + 0xb], 0
  { uint32_t r=R8((uint32_t)(ebp+0xbu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0xbu),r); }
L_0065980a:;
  // 0x65980a: and dword ptr [ebp - 8], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffff8u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x65980e: cmp dword ptr [esi + 0x20], 0
  { uint32_t a=R32((uint32_t)(esi+0x20u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x659812: mov edi, dword ptr [esi + 0xc4]
  edi=(uint32_t)(R32((uint32_t)(esi+0xc4u)));
  // 0x659818: jle 0x65995d
  if (((int32_t)fa<=(int32_t)fb)) goto L_0065995d;
  // 0x65981e: lea ecx, [ebx + 0x34]
  ecx=(uint32_t)((uint32_t)(ebx+0x34u));
  // 0x659821: add edi, 0x24
  { uint32_t a=edi, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x659824: mov dword ptr [ebp - 0x14], ecx
  W32((uint32_t)(ebp+0xffffffecu),ecx);
L_00659827:;
  // 0x659827: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x659829: mov eax, dword ptr [edi - 0x1c]
  eax=(uint32_t)(R32((uint32_t)(edi+0xffffffe4u)));
  // 0x65982c: mov ebx, dword ptr [esi + 0x114]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x114u)));
  // 0x659832: imul eax, edx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)edx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x659835: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x659836: idiv ebx
  { int32_t d=(int32_t)ebx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x659836u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x659838: mov dword ptr [ebp - 0xc], eax
  W32((uint32_t)(ebp+0xfffffff4u),eax);
  // 0x65983b: mov eax, dword ptr [edi - 0x18]
  eax=(uint32_t)(R32((uint32_t)(edi+0xffffffe8u)));
  // 0x65983e: imul eax, dword ptr [edi]
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)R32((uint32_t)(edi)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x659841: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x659842: idiv ebx
  { int32_t d=(int32_t)ebx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x659842u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x659844: mov ebx, dword ptr [esi + 0x110]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x110u)));
  // 0x65984a: mov edx, dword ptr [esi + 0x10c]
  edx=(uint32_t)(R32((uint32_t)(esi+0x10cu)));
  // 0x659850: mov dword ptr [ebp - 4], ebx
  W32((uint32_t)(ebp+0xfffffffcu),ebx);
  // 0x659853: mov dword ptr [ecx + 0x30], eax
  W32((uint32_t)(ecx+0x30u),eax);
  // 0x659856: cmp byte ptr [edi + 0xc], 0
  { uint32_t a=R8((uint32_t)(edi+0xcu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65985a: mov dword ptr [ebp - 0x18], eax
  W32((uint32_t)(ebp+0xffffffe8u),eax);
  // 0x65985d: jne 0x65986a
  if ((fa!=fb)) goto L_0065986a;
  // 0x65985f: mov dword ptr [ecx], 0x659450
  W32((uint32_t)(ecx),0x659450u);
  // 0x659865: jmp 0x659945
  goto L_00659945;
L_0065986a:;
  // 0x65986a: mov ebx, dword ptr [ebp - 0xc]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x65986d: cmp ebx, edx
  { uint32_t a=ebx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65986f: jne 0x659881
  if ((fa!=fb)) goto L_00659881;
  // 0x659871: cmp eax, dword ptr [ebp - 4]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xfffffffcu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x659874: jne 0x659881
  if ((fa!=fb)) goto L_00659881;
  // 0x659876: mov dword ptr [ecx], 0x659445
  W32((uint32_t)(ecx),0x659445u);
  // 0x65987c: jmp 0x659945
  goto L_00659945;
L_00659881:;
  // 0x659881: add ebx, ebx
  { uint32_t a=ebx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x659883: cmp ebx, edx
  { uint32_t a=ebx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x659885: jne 0x6598d6
  if ((fa!=fb)) goto L_006598d6;
  // 0x659887: cmp eax, dword ptr [ebp - 4]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xfffffffcu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65988a: jne 0x6598a8
  if ((fa!=fb)) goto L_006598a8;
  // 0x65988c: cmp byte ptr [ebp + 0xb], 0
  { uint32_t a=R8((uint32_t)(ebp+0xbu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x659890: je 0x6598a0
  if ((fa==fb)) goto L_006598a0;
  // 0x659892: cmp dword ptr [edi + 4], 2
  { uint32_t a=R32((uint32_t)(edi+0x4u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x659896: jbe 0x6598a0
  if ((fa<=fb)) goto L_006598a0;
  // 0x659898: mov dword ptr [ecx], 0x6595f6
  W32((uint32_t)(ecx),0x6595f6u);
  // 0x65989e: jmp 0x65991c
  goto L_0065991c;
L_006598a0:;
  // 0x6598a0: mov dword ptr [ecx], 0x659535
  W32((uint32_t)(ecx),0x659535u);
  // 0x6598a6: jmp 0x65991c
  goto L_0065991c;
L_006598a8:;
  // 0x6598a8: cmp ebx, edx
  { uint32_t a=ebx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6598aa: jne 0x6598d6
  if ((fa!=fb)) goto L_006598d6;
  // 0x6598ac: add eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6598ae: cmp eax, dword ptr [ebp - 4]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xfffffffcu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6598b1: jne 0x6598d6
  if ((fa!=fb)) goto L_006598d6;
  // 0x6598b3: cmp byte ptr [ebp + 0xb], 0
  { uint32_t a=R8((uint32_t)(ebp+0xbu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6598b7: je 0x6598ce
  if ((fa==fb)) goto L_006598ce;
  // 0x6598b9: cmp dword ptr [edi + 4], 2
  { uint32_t a=R32((uint32_t)(edi+0x4u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6598bd: jbe 0x6598ce
  if ((fa<=fb)) goto L_006598ce;
  // 0x6598bf: mov eax, dword ptr [ebp - 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x6598c2: mov dword ptr [ecx], 0x65969a
  W32((uint32_t)(ecx),0x65969au);
  // 0x6598c8: mov byte ptr [eax + 8], 1
  W8((uint32_t)(eax+0x8u),0x1u);
  // 0x6598cc: jmp 0x65991c
  goto L_0065991c;
L_006598ce:;
  // 0x6598ce: mov dword ptr [ecx], 0x65958c
  W32((uint32_t)(ecx),0x65958cu);
  // 0x6598d4: jmp 0x65991c
  goto L_0065991c;
L_006598d6:;
  // 0x6598d6: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x6598d8: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x6598d9: idiv dword ptr [ebp - 0xc]
  { int32_t d=(int32_t)R32((uint32_t)(ebp+0xfffffff4u)); if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x6598d9u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x6598dc: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6598de: mov dword ptr [ebp - 0xc], eax
  W32((uint32_t)(ebp+0xfffffff4u),eax);
  // 0x6598e1: jne 0x65990d
  if ((fr!=0)) goto L_0065990d;
  // 0x6598e3: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x6598e6: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x6598e7: idiv dword ptr [ebp - 0x18]
  { int32_t d=(int32_t)R32((uint32_t)(ebp+0xffffffe8u)); if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x6598e7u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x6598ea: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6598ec: jne 0x65990d
  if ((fr!=0)) goto L_0065990d;
  // 0x6598ee: mov edx, dword ptr [ebp - 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x6598f1: mov bl, byte ptr [ebp - 0xc]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0xfffffff4u)))&0xffu);
  // 0x6598f4: mov dword ptr [ecx], 0x659458
  W32((uint32_t)(ecx),0x659458u);
  // 0x6598fa: mov ecx, dword ptr [ebp - 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x6598fd: mov byte ptr [ecx + edx + 0x8c], bl
  W8((uint32_t)(ecx+edx+0x8cu),(ebx&0xffu));
  // 0x659904: mov byte ptr [ecx + edx + 0x96], al
  W8((uint32_t)(ecx+edx+0x96u),(eax&0xffu));
  // 0x65990b: jmp 0x65991c
  goto L_0065991c;
L_0065990d:;
  // 0x65990d: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x65990f: mov dword ptr [eax + 0x14], 0x25
  W32((uint32_t)(eax+0x14u),0x25u);
  // 0x659916: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x659918: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x659919: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x65991bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x65991b: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0065991c:;
  // 0x65991c: push dword ptr [esi + 0x110]
  { uint32_t v=R32((uint32_t)(esi+0x110u)); esp-=4; W32(esp,v); }
  // 0x659922: mov ebx, dword ptr [esi + 4]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x659925: push dword ptr [esi + 0x10c]
  { uint32_t v=R32((uint32_t)(esi+0x10cu)); esp-=4; W32(esp,v); }
  // 0x65992b: push dword ptr [esi + 0x5c]
  { uint32_t v=R32((uint32_t)(esi+0x5cu)); esp-=4; W32(esp,v); }
  // 0x65992e: call 0x6498fb
  esp-=4; W32(esp,0x659933u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006498fb(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x659933: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x659934: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x659935: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x659936: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x659938: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x659939: call dword ptr [ebx + 8]
  { uint32_t t=R32((uint32_t)(ebx+0x8u)); esp-=4; W32(esp,0x65993cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x65993c: mov ecx, dword ptr [ebp - 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x65993f: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x659942: mov dword ptr [ecx - 0x28], eax
  W32((uint32_t)(ecx+0xffffffd8u),eax);
L_00659945:;
  // 0x659945: inc dword ptr [ebp - 8]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffff8u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x659948: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x65994b: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x65994e: add edi, 0x54
  { uint32_t a=edi, b=0x54u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x659951: cmp eax, dword ptr [esi + 0x20]
  { uint32_t a=eax, b=R32((uint32_t)(esi+0x20u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x659954: mov dword ptr [ebp - 0x14], ecx
  W32((uint32_t)(ebp+0xffffffecu),ecx);
  // 0x659957: jl 0x659827
  if (((int32_t)fa<(int32_t)fb)) goto L_00659827;
L_0065995d:;
  // 0x65995d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x65995e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x65995f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x659960: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x659961: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00659962(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x659962: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x659963: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x659965: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x659966: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x659967: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x659968: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x659969: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x65996a: mov ebx, 0x400
  ebx=(uint32_t)(0x400u);
  // 0x65996f: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x659971: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x659974: mov esi, dword ptr [edi + 0x1a0]
  esi=(uint32_t)(R32((uint32_t)(edi+0x1a0u)));
  // 0x65997a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x65997b: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x65997d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x65997e: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x659980u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x659980: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x659981: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x659984: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x659987: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x659989: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x65998a: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x65998cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x65998c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x65998d: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
  // 0x659990: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x659993: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x659995: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x659996: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x659998u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x659998: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x659999: mov dword ptr [esi + 0x10], eax
  W32((uint32_t)(esi+0x10u),eax);
  // 0x65999c: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x65999f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x6599a1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6599a2: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x6599a4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6599a4: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6599a7: mov dword ptr [esi + 0x14], eax
  W32((uint32_t)(esi+0x14u),eax);
  // 0x6599aa: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6599ac: mov edx, 0x5b6900
  edx=(uint32_t)(0x5b6900u);
  // 0x6599b1: mov dword ptr [ebp - 8], 0xff1daf00
  W32((uint32_t)(ebp+0xfffffff8u),0xff1daf00u);
  // 0x6599b8: mov dword ptr [ebp - 4], 0xff4d0b80
  W32((uint32_t)(ebp+0xfffffffcu),0xff4d0b80u);
  // 0x6599bf: mov ecx, 0x2c8d00
  ecx=(uint32_t)(0x2c8d00u);
L_006599c4:;
  // 0x6599c4: mov ebx, dword ptr [esi + 8]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x6599c7: mov edi, dword ptr [ebp - 4]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x6599ca: add dword ptr [ebp - 4], 0x166e9
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=0x166e9u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x6599d1: sar edi, 0x10
  { uint32_t n=0x10u, a=edi, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x6599d4: mov dword ptr [eax + ebx], edi
  W32((uint32_t)(eax+ebx),edi);
  // 0x6599d7: mov edi, dword ptr [ebp - 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x6599da: mov ebx, dword ptr [esi + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x6599dd: add dword ptr [ebp - 8], 0x1c5a2
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)), b=0x1c5a2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x6599e4: sar edi, 0x10
  { uint32_t n=0x10u, a=edi, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x6599e7: mov dword ptr [eax + ebx], edi
  W32((uint32_t)(eax+ebx),edi);
  // 0x6599ea: mov edi, dword ptr [esi + 0x10]
  edi=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x6599ed: mov dword ptr [eax + edi], edx
  W32((uint32_t)(eax+edi),edx);
  // 0x6599f0: mov edi, dword ptr [esi + 0x14]
  edi=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x6599f3: mov dword ptr [eax + edi], ecx
  W32((uint32_t)(eax+edi),ecx);
  // 0x6599f6: sub ecx, 0x581a
  { uint32_t a=ecx, b=0x581au; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x6599fc: sub edx, 0xb6d2
  { uint32_t a=edx, b=0xb6d2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x659a02: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x659a05: cmp ecx, 0xffd4cb1a
  { uint32_t a=ecx, b=0xffd4cb1au; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x659a0b: jge 0x6599c4
  if (((int32_t)fa>=(int32_t)fb)) goto L_006599c4;
  // 0x659a0d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x659a0e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x659a0f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x659a10: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x659a11: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00659a12(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x659a12: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x659a13: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x659a15: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x659a16: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x659a17: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x659a1a: mov ecx, dword ptr [eax + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x20u)));
  // 0x659a1d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x659a1e: mov ebx, dword ptr [eax + 0x5c]
  ebx=(uint32_t)(R32((uint32_t)(eax+0x5cu)));
  // 0x659a21: mov eax, dword ptr [ebp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x659a24: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x659a25: mov dword ptr [ebp + 8], ecx
  W32((uint32_t)(ebp+0x8u),ecx);
  // 0x659a28: mov dword ptr [ebp - 8], ebx
  W32((uint32_t)(ebp+0xfffffff8u),ebx);
  // 0x659a2b: js 0x659a7a
  if (sf) goto L_00659a7a;
  // 0x659a2d: mov edx, dword ptr [ebp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x659a30: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x659a31: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x659a32: mov edi, dword ptr [ebp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x659a35: shl edi, 2
  { uint32_t n=0x2u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x659a38: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x659a39: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
L_00659a3c:;
  // 0x659a3c: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x659a3e: cmp dword ptr [ebp + 8], esi
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x659a41: jle 0x659a6d
  if (((int32_t)fa<=(int32_t)fb)) goto L_00659a6d;
L_00659a43:;
  // 0x659a43: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x659a46: mov eax, dword ptr [eax + esi*4]
  eax=(uint32_t)(R32((uint32_t)(eax+esi*4u)));
  // 0x659a49: mov ecx, dword ptr [edi + eax]
  ecx=(uint32_t)(R32((uint32_t)(edi+eax)));
  // 0x659a4c: mov eax, dword ptr [edx]
  eax=(uint32_t)(R32((uint32_t)(edx)));
  // 0x659a4e: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x659a50: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x659a52: jbe 0x659a67
  if ((fr==0)) goto L_00659a67;
  // 0x659a54: mov dword ptr [ebp + 0x18], ebx
  W32((uint32_t)(ebp+0x18u),ebx);
L_00659a57:;
  // 0x659a57: mov bl, byte ptr [ecx]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx)))&0xffu);
  // 0x659a59: mov byte ptr [eax], bl
  W8((uint32_t)(eax),(ebx&0xffu));
  // 0x659a5b: add eax, dword ptr [ebp + 8]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0x8u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x659a5e: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x659a5f: dec dword ptr [ebp + 0x18]
  { uint32_t a=R32((uint32_t)(ebp+0x18u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x18u),r); }
  // 0x659a62: jne 0x659a57
  if (!zf) goto L_00659a57;
  // 0x659a64: mov ebx, dword ptr [ebp - 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
L_00659a67:;
  // 0x659a67: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x659a68: cmp esi, dword ptr [ebp + 8]
  { uint32_t a=esi, b=R32((uint32_t)(ebp+0x8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x659a6b: jl 0x659a43
  if (((int32_t)fa<(int32_t)fb)) goto L_00659a43;
L_00659a6d:;
  // 0x659a6d: add edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x659a70: add edx, 4
  { uint32_t a=edx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x659a73: dec dword ptr [ebp - 4]
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x659a76: jne 0x659a3c
  if (!zf) goto L_00659a3c;
  // 0x659a78: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x659a79: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_00659a7a:;
  // 0x659a7a: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x659a7b: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x659a7c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00659a7d(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x659a7d: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x659a7e: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x659a80: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x659a83: push dword ptr [eax + 0x5c]
  { uint32_t v=R32((uint32_t)(eax+0x5cu)); esp-=4; W32(esp,v); }
  // 0x659a86: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x659a89: push dword ptr [ebp + 0x18]
  { uint32_t v=R32((uint32_t)(ebp+0x18u)); esp-=4; W32(esp,v); }
  // 0x659a8c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x659a8e: push dword ptr [ebp + 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0x14u)); esp-=4; W32(esp,v); }
  // 0x659a91: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x659a94: push dword ptr [eax]
  { uint32_t v=R32((uint32_t)(eax)); esp-=4; W32(esp,v); }
  // 0x659a96: call 0x649913
  esp-=4; W32(esp,0x659a9bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00649913(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x659a9b: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x659a9e: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x659a9f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00659aa0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x659aa0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x659aa1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x659aa3: sub esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x659aa6: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x659aa9: mov eax, dword ptr [ecx + 0x1a0]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x1a0u)));
  // 0x659aaf: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x659ab0: mov edi, dword ptr [ecx + 0x5c]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x5cu)));
  // 0x659ab3: mov ecx, dword ptr [ecx + 0x11c]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x11cu)));
  // 0x659ab9: mov dword ptr [ebp + 8], ecx
  W32((uint32_t)(ebp+0x8u),ecx);
  // 0x659abc: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x659abf: mov dword ptr [ebp - 0x18], ecx
  W32((uint32_t)(ebp+0xffffffe8u),ecx);
  // 0x659ac2: mov ecx, dword ptr [eax + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x659ac5: mov dword ptr [ebp - 0x24], ecx
  W32((uint32_t)(ebp+0xffffffdcu),ecx);
  // 0x659ac8: mov ecx, dword ptr [eax + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x10u)));
  // 0x659acb: mov eax, dword ptr [eax + 0x14]
  eax=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x659ace: mov dword ptr [ebp - 0x1c], eax
  W32((uint32_t)(ebp+0xffffffe4u),eax);
  // 0x659ad1: mov eax, dword ptr [ebp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x659ad4: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x659ad5: mov dword ptr [ebp - 0x28], edi
  W32((uint32_t)(ebp+0xffffffd8u),edi);
  // 0x659ad8: mov dword ptr [ebp - 0x20], ecx
  W32((uint32_t)(ebp+0xffffffe0u),ecx);
  // 0x659adb: js 0x659bcf
  if (sf) goto L_00659bcf;
  // 0x659ae1: mov edx, dword ptr [ebp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x659ae4: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x659ae5: shl edx, 2
  { uint32_t n=0x2u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x659ae8: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x659ae9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x659aea: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x659aed: mov dword ptr [ebp - 8], eax
  W32((uint32_t)(ebp+0xfffffff8u),eax);
L_00659af0:;
  // 0x659af0: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x659af2: mov eax, dword ptr [edx + eax]
  eax=(uint32_t)(R32((uint32_t)(edx+eax)));
  // 0x659af5: mov dword ptr [ebp + 0x18], eax
  W32((uint32_t)(ebp+0x18u),eax);
  // 0x659af8: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x659afb: mov ecx, dword ptr [edx + eax]
  ecx=(uint32_t)(R32((uint32_t)(edx+eax)));
  // 0x659afe: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x659b01: mov eax, dword ptr [edx + eax]
  eax=(uint32_t)(R32((uint32_t)(edx+eax)));
  // 0x659b04: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x659b07: mov eax, dword ptr [esi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x659b0a: mov eax, dword ptr [edx + eax]
  eax=(uint32_t)(R32((uint32_t)(edx+eax)));
  // 0x659b0d: mov dword ptr [ebp - 0xc], eax
  W32((uint32_t)(ebp+0xfffffff4u),eax);
  // 0x659b10: mov eax, dword ptr [ebp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x659b13: add dword ptr [ebp + 0x14], 4
  { uint32_t a=R32((uint32_t)(ebp+0x14u)), b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x14u),r); }
  // 0x659b17: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x659b19: add edx, 4
  { uint32_t a=edx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x659b1c: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x659b1e: mov dword ptr [ebp - 0x2c], edx
  W32((uint32_t)(ebp+0xffffffd4u),edx);
  // 0x659b21: jbe 0x659bc4
  if ((fr==0)) goto L_00659bc4;
  // 0x659b27: mov esi, dword ptr [ebp - 4]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x659b2a: mov ebx, dword ptr [ebp + 0x18]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x659b2d: mov edx, dword ptr [ebp - 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x659b30: sub ebx, ecx
  { uint32_t a=ebx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x659b32: sub esi, ecx
  { uint32_t a=esi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x659b34: sub edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x659b36: mov dword ptr [ebp - 0x10], ebx
  W32((uint32_t)(ebp+0xfffffff0u),ebx);
  // 0x659b39: mov dword ptr [ebp - 0x14], esi
  W32((uint32_t)(ebp+0xffffffecu),esi);
  // 0x659b3c: mov dword ptr [ebp - 0xc], edx
  W32((uint32_t)(ebp+0xfffffff4u),edx);
  // 0x659b3f: mov dword ptr [ebp - 4], edi
  W32((uint32_t)(ebp+0xfffffffcu),edi);
  // 0x659b42: jmp 0x659b4a
  goto L_00659b4a;
L_00659b44:;
  // 0x659b44: mov ebx, dword ptr [ebp - 0x10]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x659b47: mov esi, dword ptr [ebp - 0x14]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
L_00659b4a:;
  // 0x659b4a: movzx edx, byte ptr [ebx + ecx]
  edx=(uint32_t)(R8((uint32_t)(ebx+ecx)));
  // 0x659b4e: mov ebx, dword ptr [ebp - 0x18]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x659b51: movzx edi, byte ptr [ecx]
  edi=(uint32_t)(R8((uint32_t)(ecx)));
  // 0x659b54: mov dword ptr [ebp + 0x18], edx
  W32((uint32_t)(ebp+0x18u),edx);
  // 0x659b57: movzx edx, byte ptr [esi + ecx]
  edx=(uint32_t)(R8((uint32_t)(esi+ecx)));
  // 0x659b5b: mov esi, edx
  esi=(uint32_t)(edx);
  // 0x659b5d: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x659b60: shl esi, 2
  { uint32_t n=0x2u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x659b63: sub edx, dword ptr [esi + ebx]
  { uint32_t a=edx, b=R32((uint32_t)(esi+ebx)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x659b66: mov ebx, dword ptr [ebp - 0x20]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe0u)));
  // 0x659b69: sub edx, dword ptr [ebp + 0x18]
  { uint32_t a=edx, b=R32((uint32_t)(ebp+0x18u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x659b6c: shl edi, 2
  { uint32_t n=0x2u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x659b6f: mov dl, byte ptr [edx + 0xff]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx+0xffu)))&0xffu);
  // 0x659b75: mov byte ptr [eax], dl
  W8((uint32_t)(eax),(edx&0xffu));
  // 0x659b77: mov edx, dword ptr [ebp - 0x1c]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x659b7a: mov edx, dword ptr [edi + edx]
  edx=(uint32_t)(R32((uint32_t)(edi+edx)));
  // 0x659b7d: add edx, dword ptr [esi + ebx]
  { uint32_t a=edx, b=R32((uint32_t)(esi+ebx)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x659b80: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x659b83: sar edx, 0x10
  { uint32_t n=0x10u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x659b86: sub esi, edx
  { uint32_t a=esi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x659b88: sub esi, dword ptr [ebp + 0x18]
  { uint32_t a=esi, b=R32((uint32_t)(ebp+0x18u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x659b8b: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x659b8e: mov dl, byte ptr [esi + 0xff]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0xffu)))&0xffu);
  // 0x659b94: mov esi, dword ptr [ebp - 0x24]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffdcu)));
  // 0x659b97: mov byte ptr [eax - 3], dl
  W8((uint32_t)(eax+0xfffffffdu),(edx&0xffu));
  // 0x659b9a: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x659b9d: sub edx, dword ptr [edi + esi]
  { uint32_t a=edx, b=R32((uint32_t)(edi+esi)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x659ba0: sub edx, dword ptr [ebp + 0x18]
  { uint32_t a=edx, b=R32((uint32_t)(ebp+0x18u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x659ba3: mov dl, byte ptr [edx + 0xff]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx+0xffu)))&0xffu);
  // 0x659ba9: mov byte ptr [eax - 2], dl
  W8((uint32_t)(eax+0xfffffffeu),(edx&0xffu));
  // 0x659bac: mov edx, dword ptr [ebp - 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x659baf: mov dl, byte ptr [edx + ecx]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx+ecx)))&0xffu);
  // 0x659bb2: mov byte ptr [eax - 1], dl
  W8((uint32_t)(eax+0xffffffffu),(edx&0xffu));
  // 0x659bb5: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x659bb6: dec dword ptr [ebp - 4]
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x659bb9: jne 0x659b44
  if (!zf) goto L_00659b44;
  // 0x659bbb: mov edi, dword ptr [ebp - 0x28]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xffffffd8u)));
  // 0x659bbe: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x659bc1: mov edx, dword ptr [ebp - 0x2c]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffd4u)));
L_00659bc4:;
  // 0x659bc4: dec dword ptr [ebp - 8]
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x659bc7: jne 0x659af0
  if (!zf) goto L_00659af0;
  // 0x659bcd: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x659bce: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_00659bcf:;
  // 0x659bcf: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x659bd0: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x659bd1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00659bd2(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x659bd2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00659bd3(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x659bd3: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x659bd4: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x659bd6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x659bd7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x659bd8: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x659bdb: mov ecx, dword ptr [ebp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x659bde: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x659be1: mov ebx, dword ptr [ebp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x659be4: shr edi, 2
  { uint32_t n=0x2u, a=edi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x659be7: mov edx, dword ptr [ebp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
L_00659bea:;
  // 0x659bea: movd mm0, dword ptr [eax]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659beau, "movd");
  // 0x659bed: pxor mm7, mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659bedu, "pxor");
  // 0x659bf0: movd mm2, dword ptr [ebx]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659bf0u, "movd");
  // 0x659bf3: punpcklbw mm0, mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659bf3u, "punpcklbw");
  // 0x659bf6: movd mm3, dword ptr [ecx]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659bf6u, "movd");
  // 0x659bf9: punpcklbw mm2, mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659bf9u, "punpcklbw");
  // 0x659bfc: psubsw mm2, qword ptr [0x727b80]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659bfcu, "psubsw");
  // 0x659c03: punpcklbw mm3, mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659c03u, "punpcklbw");
  // 0x659c06: psubsw mm3, qword ptr [0x727b80]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659c06u, "psubsw");
  // 0x659c0d: movq mm4, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659c0du, "movq");
  // 0x659c10: punpcklwd mm2, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659c10u, "punpcklwd");
  // 0x659c13: movq mm1, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659c13u, "movq");
  // 0x659c16: pmaddwd mm2, qword ptr [0x727b88]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659c16u, "pmaddwd");
  // 0x659c1d: psllw mm1, 8
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659c1du, "psllw");
  // 0x659c21: movq mm6, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659c21u, "movq");
  // 0x659c24: punpcklwd mm1, mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659c24u, "punpcklwd");
  // 0x659c27: punpckhwd mm6, mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659c27u, "punpckhwd");
  // 0x659c2a: movq mm5, mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659c2au, "movq");
  // 0x659c2d: punpckhwd mm5, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659c2du, "punpckhwd");
  // 0x659c30: paddd mm2, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659c30u, "paddd");
  // 0x659c33: pmaddwd mm5, qword ptr [0x727b88]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659c33u, "pmaddwd");
  // 0x659c3a: movq mm1, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659c3au, "movq");
  // 0x659c3d: punpcklwd mm3, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659c3du, "punpcklwd");
  // 0x659c40: movq mm7, mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659c40u, "movq");
  // 0x659c43: pmaddwd mm3, qword ptr [0x727b90]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659c43u, "pmaddwd");
  // 0x659c4a: psrad mm2, 8
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659c4au, "psrad");
  // 0x659c4e: paddd mm5, mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659c4eu, "paddd");
  // 0x659c51: punpcklwd mm4, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659c51u, "punpcklwd");
  // 0x659c54: pmaddwd mm4, qword ptr [0x727b98]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659c54u, "pmaddwd");
  // 0x659c5b: psrad mm5, 8
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659c5bu, "psrad");
  // 0x659c5f: psrad mm3, 8
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659c5fu, "psrad");
  // 0x659c63: punpckhwd mm7, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659c63u, "punpckhwd");
  // 0x659c66: psrad mm4, 8
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659c66u, "psrad");
  // 0x659c6a: movq mm6, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659c6au, "movq");
  // 0x659c6d: pmaddwd mm7, qword ptr [0x727b98]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659c6du, "pmaddwd");
  // 0x659c74: punpckhwd mm1, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659c74u, "punpckhwd");
  // 0x659c77: pmaddwd mm1, qword ptr [0x727b90]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659c77u, "pmaddwd");
  // 0x659c7e: punpckldq mm3, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659c7eu, "punpckldq");
  // 0x659c81: punpckhdq mm6, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659c81u, "punpckhdq");
  // 0x659c84: movq mm0, mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659c84u, "movq");
  // 0x659c87: psrad mm7, 8
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659c87u, "psrad");
  // 0x659c8b: punpckldq mm4, dword ptr [0x70e9740]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659c8bu, "punpckldq");
  // 0x659c92: punpckhdq mm0, qword ptr [0x70e9740]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659c92u, "punpckhdq");
  // 0x659c99: psrad mm1, 8
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659c99u, "psrad");
  // 0x659c9d: packssdw mm3, mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659c9du, "packssdw");
  // 0x659ca0: movq mm2, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659ca0u, "movq");
  // 0x659ca3: packssdw mm6, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659ca3u, "packssdw");
  // 0x659ca6: packuswb mm3, mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659ca6u, "packuswb");
  // 0x659ca9: punpckldq mm2, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659ca9u, "punpckldq");
  // 0x659cac: movq mm4, mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659cacu, "movq");
  // 0x659caf: punpckhdq mm1, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659cafu, "punpckhdq");
  // 0x659cb2: punpckldq mm7, dword ptr [0x70e9740]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659cb2u, "punpckldq");
  // 0x659cb9: punpckhdq mm4, qword ptr [0x70e9740]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659cb9u, "punpckhdq");
  // 0x659cc0: movq mm0, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659cc0u, "movq");
  // 0x659cc3: packssdw mm2, mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659cc3u, "packssdw");
  // 0x659cc6: pand mm3, qword ptr [0x727ba0]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659cc6u, "pand");
  // 0x659ccd: packssdw mm1, mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659ccdu, "packssdw");
  // 0x659cd0: psrlq mm3, 8
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659cd0u, "psrlq");
  // 0x659cd4: add edx, 0xc
  { uint32_t a=edx, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x659cd7: por mm0, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659cd7u, "por");
  // 0x659cda: packuswb mm2, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659cdau, "packuswb");
  // 0x659cdd: psrlq mm3, 0x20
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659cddu, "psrlq");
  // 0x659ce1: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x659ce4: movd dword ptr [edx - 0xc], mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659ce4u, "movd");
  // 0x659ce8: punpcklwd mm3, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659ce8u, "punpcklwd");
  // 0x659ceb: psrlq mm2, 0x18
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659cebu, "psrlq");
  // 0x659cef: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x659cf2: movd dword ptr [edx - 8], mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659cf2u, "movd");
  // 0x659cf6: psrlq mm3, 0x30
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659cf6u, "psrlq");
  // 0x659cfa: por mm2, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659cfau, "por");
  // 0x659cfd: add ebx, 4
  { uint32_t a=ebx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x659d00: movd dword ptr [edx - 4], mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659d00u, "movd");
  // 0x659d04: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x659d05: jne 0x659bea
  if (!zf) goto L_00659bea;
  // 0x659d0b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x659d0c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x659d0d: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x659d0e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00659d0f(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x659d0f: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x659d10: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x659d12: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x659d13: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x659d14: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x659d15: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x659d16: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x659d17: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x659d1a: mov ecx, dword ptr [ebp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x659d1d: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x659d20: mov ebx, dword ptr [ebp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x659d23: shr edi, 2
  { uint32_t n=0x2u, a=edi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x659d26: mov edx, dword ptr [ebp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x659d29: mov esi, dword ptr [ebp + 0x18]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
L_00659d2c:;
  // 0x659d2c: movd mm0, dword ptr [eax]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659d2cu, "movd");
  // 0x659d2f: pxor mm7, mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659d2fu, "pxor");
  // 0x659d32: movd mm2, dword ptr [ebx]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659d32u, "movd");
  // 0x659d35: punpcklbw mm0, mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659d35u, "punpcklbw");
  // 0x659d38: movd mm3, dword ptr [ecx]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659d38u, "movd");
  // 0x659d3b: punpcklbw mm2, mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659d3bu, "punpcklbw");
  // 0x659d3e: psubsw mm2, qword ptr [0x727b80]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659d3eu, "psubsw");
  // 0x659d45: punpcklbw mm3, mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659d45u, "punpcklbw");
  // 0x659d48: psubsw mm3, qword ptr [0x727b80]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659d48u, "psubsw");
  // 0x659d4f: movq mm4, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659d4fu, "movq");
  // 0x659d52: punpcklwd mm2, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659d52u, "punpcklwd");
  // 0x659d55: movq mm1, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659d55u, "movq");
  // 0x659d58: pmaddwd mm2, qword ptr [0x727b88]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659d58u, "pmaddwd");
  // 0x659d5f: psllw mm1, 8
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659d5fu, "psllw");
  // 0x659d63: movq mm6, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659d63u, "movq");
  // 0x659d66: punpcklwd mm1, mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659d66u, "punpcklwd");
  // 0x659d69: punpckhwd mm6, mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659d69u, "punpckhwd");
  // 0x659d6c: movq mm5, mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659d6cu, "movq");
  // 0x659d6f: punpckhwd mm5, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659d6fu, "punpckhwd");
  // 0x659d72: paddd mm2, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659d72u, "paddd");
  // 0x659d75: pmaddwd mm5, qword ptr [0x727b88]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659d75u, "pmaddwd");
  // 0x659d7c: movq mm1, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659d7cu, "movq");
  // 0x659d7f: punpcklwd mm3, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659d7fu, "punpcklwd");
  // 0x659d82: movq mm7, mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659d82u, "movq");
  // 0x659d85: pmaddwd mm3, qword ptr [0x727b90]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659d85u, "pmaddwd");
  // 0x659d8c: psrad mm2, 8
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659d8cu, "psrad");
  // 0x659d90: paddd mm5, mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659d90u, "paddd");
  // 0x659d93: punpcklwd mm4, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659d93u, "punpcklwd");
  // 0x659d96: pmaddwd mm4, qword ptr [0x727b98]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659d96u, "pmaddwd");
  // 0x659d9d: psrad mm5, 8
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659d9du, "psrad");
  // 0x659da1: psrad mm3, 8
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659da1u, "psrad");
  // 0x659da5: punpckhwd mm7, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659da5u, "punpckhwd");
  // 0x659da8: movq mm6, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659da8u, "movq");
  // 0x659dab: pmaddwd mm7, qword ptr [0x727b98]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659dabu, "pmaddwd");
  // 0x659db2: punpckhwd mm1, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659db2u, "punpckhwd");
  // 0x659db5: pmaddwd mm1, qword ptr [0x727b90]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659db5u, "pmaddwd");
  // 0x659dbc: punpckldq mm3, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659dbcu, "punpckldq");
  // 0x659dbf: punpckhdq mm6, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659dbfu, "punpckhdq");
  // 0x659dc2: movd mm2, dword ptr [esi]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659dc2u, "movd");
  // 0x659dc5: psrad mm4, 8
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659dc5u, "psrad");
  // 0x659dc9: punpcklbw mm2, dword ptr [0x70e9740]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659dc9u, "punpcklbw");
  // 0x659dd0: psrad mm1, 8
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659dd0u, "psrad");
  // 0x659dd4: movq mm0, mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659dd4u, "movq");
  // 0x659dd7: movq qword ptr [ebp - 8], mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659dd7u, "movq");
  // 0x659ddb: psrad mm7, 8
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659ddbu, "psrad");
  // 0x659ddf: punpcklwd mm2, dword ptr [0x70e9740]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659ddfu, "punpcklwd");
  // 0x659de6: punpckldq mm4, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659de6u, "punpckldq");
  // 0x659de9: punpckhdq mm0, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659de9u, "punpckhdq");
  // 0x659dec: movq mm2, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659decu, "movq");
  // 0x659def: packssdw mm3, mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659defu, "packssdw");
  // 0x659df2: packssdw mm6, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659df2u, "packssdw");
  // 0x659df5: movq mm4, mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659df5u, "movq");
  // 0x659df8: packuswb mm3, mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659df8u, "packuswb");
  // 0x659dfb: movq mm6, qword ptr [ebp - 8]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659dfbu, "movq");
  // 0x659dff: punpckldq mm2, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659dffu, "punpckldq");
  // 0x659e02: movq qword ptr [edx], mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659e02u, "movq");
  // 0x659e05: punpckhdq mm1, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659e05u, "punpckhdq");
  // 0x659e08: punpckhwd mm6, qword ptr [0x70e9740]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659e08u, "punpckhwd");
  // 0x659e0f: punpckldq mm7, mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659e0fu, "punpckldq");
  // 0x659e12: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x659e15: punpckhdq mm4, mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659e15u, "punpckhdq");
  // 0x659e18: add ebx, 4
  { uint32_t a=ebx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x659e1b: packssdw mm2, mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659e1bu, "packssdw");
  // 0x659e1e: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x659e21: packssdw mm1, mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659e21u, "packssdw");
  // 0x659e24: add edx, 0x10
  { uint32_t a=edx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x659e27: packuswb mm2, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659e27u, "packuswb");
  // 0x659e2a: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x659e2d: movq qword ptr [edx - 8], mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659e2du, "movq");
  // 0x659e31: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x659e32: jne 0x659d2c
  if (!zf) goto L_00659d2c;
  // 0x659e38: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x659e39: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x659e3a: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x659e3b: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x659e3c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00659e3d(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x659e3d: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x659e3e: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x659e40: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x659e41: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x659e42: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x659e43: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x659e44: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x659e45: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x659e48: mov ecx, dword ptr [ebp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x659e4b: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x659e4e: mov ebx, dword ptr [ebp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x659e51: shr edi, 2
  { uint32_t n=0x2u, a=edi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x659e54: mov edx, dword ptr [ebp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x659e57: mov esi, dword ptr [ebp + 0x18]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
L_00659e5a:;
  // 0x659e5a: movd mm0, dword ptr [eax]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659e5au, "movd");
  // 0x659e5d: pxor mm7, mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659e5du, "pxor");
  // 0x659e60: movd mm2, dword ptr [ebx]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659e60u, "movd");
  // 0x659e63: punpcklbw mm0, mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659e63u, "punpcklbw");
  // 0x659e66: movd mm3, dword ptr [ecx]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659e66u, "movd");
  // 0x659e69: punpcklbw mm2, mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659e69u, "punpcklbw");
  // 0x659e6c: psubsw mm2, qword ptr [0x727b80]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659e6cu, "psubsw");
  // 0x659e73: punpcklbw mm3, mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659e73u, "punpcklbw");
  // 0x659e76: psubsw mm3, qword ptr [0x727b80]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659e76u, "psubsw");
  // 0x659e7d: movq mm4, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659e7du, "movq");
  // 0x659e80: punpcklwd mm2, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659e80u, "punpcklwd");
  // 0x659e83: movq mm1, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659e83u, "movq");
  // 0x659e86: pmaddwd mm2, qword ptr [0x727b88]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659e86u, "pmaddwd");
  // 0x659e8d: psllw mm1, 8
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659e8du, "psllw");
  // 0x659e91: movq mm6, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659e91u, "movq");
  // 0x659e94: punpcklwd mm1, mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659e94u, "punpcklwd");
  // 0x659e97: punpckhwd mm6, mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659e97u, "punpckhwd");
  // 0x659e9a: movq mm5, mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659e9au, "movq");
  // 0x659e9d: punpckhwd mm5, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659e9du, "punpckhwd");
  // 0x659ea0: paddd mm2, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659ea0u, "paddd");
  // 0x659ea3: pmaddwd mm5, qword ptr [0x727b88]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659ea3u, "pmaddwd");
  // 0x659eaa: movq mm1, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659eaau, "movq");
  // 0x659ead: punpcklwd mm3, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659eadu, "punpcklwd");
  // 0x659eb0: movq mm7, mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659eb0u, "movq");
  // 0x659eb3: pmaddwd mm3, qword ptr [0x727b90]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659eb3u, "pmaddwd");
  // 0x659eba: psrad mm2, 8
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659ebau, "psrad");
  // 0x659ebe: paddd mm5, mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659ebeu, "paddd");
  // 0x659ec1: punpcklwd mm4, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659ec1u, "punpcklwd");
  // 0x659ec4: pmaddwd mm4, qword ptr [0x727b98]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659ec4u, "pmaddwd");
  // 0x659ecb: punpckhwd mm1, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659ecbu, "punpckhwd");
  // 0x659ece: psrad mm3, 8
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659eceu, "psrad");
  // 0x659ed2: punpckhwd mm7, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659ed2u, "punpckhwd");
  // 0x659ed5: movq mm6, mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659ed5u, "movq");
  // 0x659ed8: pmaddwd mm7, qword ptr [0x727b98]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659ed8u, "pmaddwd");
  // 0x659edf: psrad mm4, 8
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659edfu, "psrad");
  // 0x659ee3: pmaddwd mm1, qword ptr [0x727b90]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659ee3u, "pmaddwd");
  // 0x659eea: punpckldq mm3, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659eeau, "punpckldq");
  // 0x659eed: punpckhdq mm6, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659eedu, "punpckhdq");
  // 0x659ef0: movd mm2, dword ptr [esi]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659ef0u, "movd");
  // 0x659ef3: psrad mm7, 8
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659ef3u, "psrad");
  // 0x659ef7: punpcklbw mm2, dword ptr [0x70e9740]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659ef7u, "punpcklbw");
  // 0x659efe: psrad mm1, 8
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659efeu, "psrad");
  // 0x659f02: movq mm0, mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659f02u, "movq");
  // 0x659f05: movq qword ptr [ebp - 8], mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659f05u, "movq");
  // 0x659f09: psrad mm5, 8
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659f09u, "psrad");
  // 0x659f0d: punpcklwd mm2, dword ptr [0x70e9740]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659f0du, "punpcklwd");
  // 0x659f14: punpckldq mm4, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659f14u, "punpckldq");
  // 0x659f17: punpckhdq mm0, mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659f17u, "punpckhdq");
  // 0x659f1a: movq mm2, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659f1au, "movq");
  // 0x659f1d: packssdw mm3, mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659f1du, "packssdw");
  // 0x659f20: packssdw mm6, mm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659f20u, "packssdw");
  // 0x659f23: movq mm4, mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659f23u, "movq");
  // 0x659f26: packuswb mm3, mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659f26u, "packuswb");
  // 0x659f29: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x659f2c: movq mm6, qword ptr [ebp - 8]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659f2cu, "movq");
  // 0x659f30: punpckldq mm2, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659f30u, "punpckldq");
  // 0x659f33: pxor mm3, qword ptr [0x727ba8]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659f33u, "pxor");
  // 0x659f3a: punpckhdq mm1, mm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659f3au, "punpckhdq");
  // 0x659f3d: punpckhwd mm6, qword ptr [0x70e9740]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659f3du, "punpckhwd");
  // 0x659f44: movq qword ptr [edx], mm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659f44u, "movq");
  // 0x659f47: punpckldq mm7, mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659f47u, "punpckldq");
  // 0x659f4a: punpckhdq mm4, mm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659f4au, "punpckhdq");
  // 0x659f4d: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x659f50: packssdw mm2, mm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659f50u, "packssdw");
  // 0x659f53: add ebx, 4
  { uint32_t a=ebx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x659f56: packssdw mm1, mm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659f56u, "packssdw");
  // 0x659f59: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x659f5c: packuswb mm2, mm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659f5cu, "packuswb");
  // 0x659f5f: add edx, 0x10
  { uint32_t a=edx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x659f62: pxor mm2, qword ptr [0x727ba8]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659f62u, "pxor");
  // 0x659f69: movq qword ptr [edx - 8], mm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x659f69u, "movq");
  // 0x659f6d: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x659f6e: jne 0x659e5a
  if (!zf) goto L_00659e5a;
  // 0x659f74: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x659f75: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x659f76: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x659f77: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x659f78: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00659f79(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x659f79: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x659f7a: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x659f7c: sub esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x659f7f: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x659f82: mov eax, dword ptr [ecx + 0x1a0]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x1a0u)));
  // 0x659f88: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x659f89: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x659f8a: mov esi, dword ptr [ecx + 0x11c]
  esi=(uint32_t)(R32((uint32_t)(ecx+0x11cu)));
  // 0x659f90: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x659f91: mov edi, dword ptr [ecx + 0x5c]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x5cu)));
  // 0x659f94: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x659f97: mov dword ptr [ebp - 0x1c], ecx
  W32((uint32_t)(ebp+0xffffffe4u),ecx);
  // 0x659f9a: mov ecx, dword ptr [eax + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x659f9d: mov ebx, edi
  ebx=(uint32_t)(edi);
  // 0x659f9f: mov dword ptr [ebp - 0x28], ecx
  W32((uint32_t)(ebp+0xffffffd8u),ecx);
  // 0x659fa2: mov ecx, dword ptr [eax + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x10u)));
  // 0x659fa5: mov eax, dword ptr [eax + 0x14]
  eax=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x659fa8: and ebx, 0xfffffff8
  { uint32_t r=ebx&0xfffffff8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x659fab: cmp byte ptr [0x727828], 0
  { uint32_t a=R8((uint32_t)(0x727828u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x659fb2: mov dword ptr [ebp - 0x10], edi
  W32((uint32_t)(ebp+0xfffffff0u),edi);
  // 0x659fb5: mov dword ptr [ebp - 0x34], ebx
  W32((uint32_t)(ebp+0xffffffccu),ebx);
  // 0x659fb8: mov dword ptr [ebp - 0x24], ecx
  W32((uint32_t)(ebp+0xffffffdcu),ecx);
  // 0x659fbb: mov dword ptr [ebp - 0x20], eax
  W32((uint32_t)(ebp+0xffffffe0u),eax);
  // 0x659fbe: je 0x65a0bb
  if ((fa==fb)) goto L_0065a0bb;
  // 0x659fc4: mov ecx, dword ptr [ebp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x659fc7: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x659fc8: js 0x65a0b4
  if (sf) goto L_0065a0b4;
  // 0x659fce: lea eax, [ebx + ebx*2]
  eax=(uint32_t)((uint32_t)(ebx+ebx*2u));
  // 0x659fd1: mov dword ptr [ebp - 0x30], eax
  W32((uint32_t)(ebp+0xffffffd0u),eax);
  // 0x659fd4: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x659fd7: shl eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x659fda: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x659fdb: mov dword ptr [ebp - 0x18], ecx
  W32((uint32_t)(ebp+0xffffffe8u),ecx);
  // 0x659fde: jmp 0x659fe3
  goto L_00659fe3;
L_00659fe0:;
  // 0x659fe0: mov eax, dword ptr [ebp - 0x2c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffd4u)));
L_00659fe3:;
  // 0x659fe3: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x659fe6: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x659fe8: mov edi, dword ptr [ecx + 4]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x659feb: mov edx, dword ptr [eax + edx]
  edx=(uint32_t)(R32((uint32_t)(eax+edx)));
  // 0x659fee: mov edi, dword ptr [eax + edi]
  edi=(uint32_t)(R32((uint32_t)(eax+edi)));
  // 0x659ff1: mov ecx, dword ptr [ecx + 8]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x659ff4: mov ecx, dword ptr [eax + ecx]
  ecx=(uint32_t)(R32((uint32_t)(eax+ecx)));
  // 0x659ff7: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x659ffa: mov dword ptr [ebp - 0x2c], eax
  W32((uint32_t)(ebp+0xffffffd4u),eax);
  // 0x659ffd: mov eax, dword ptr [ebp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x65a000: add dword ptr [ebp + 0x14], 4
  { uint32_t a=R32((uint32_t)(ebp+0x14u)), b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x14u),r); }
  // 0x65a004: mov dword ptr [ebp + 8], edi
  W32((uint32_t)(ebp+0x8u),edi);
  // 0x65a007: mov edi, dword ptr [eax]
  edi=(uint32_t)(R32((uint32_t)(eax)));
  // 0x65a009: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x65a00a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x65a00b: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x65a00e: mov dword ptr [ebp - 4], edx
  W32((uint32_t)(ebp+0xfffffffcu),edx);
  // 0x65a011: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x65a012: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x65a013: mov dword ptr [ebp - 8], ecx
  W32((uint32_t)(ebp+0xfffffff8u),ecx);
  // 0x65a016: call 0x659bd3
  esp-=4; W32(esp,0x65a01bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00659bd3(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x65a01b: add edi, dword ptr [ebp - 0x30]
  { uint32_t a=edi, b=R32((uint32_t)(ebp+0xffffffd0u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x65a01e: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x65a021: cmp ebx, dword ptr [ebp - 0x10]
  { uint32_t a=ebx, b=R32((uint32_t)(ebp+0xfffffff0u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65a024: jae 0x65a0ab
  if ((fa>=fb)) goto L_0065a0ab;
  // 0x65a02a: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x65a02d: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x65a030: sub ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x65a032: mov dword ptr [ebp - 4], ecx
  W32((uint32_t)(ebp+0xfffffffcu),ecx);
  // 0x65a035: mov ecx, dword ptr [ebp - 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x65a038: sub ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x65a03a: lea eax, [edx + ebx]
  eax=(uint32_t)((uint32_t)(edx+ebx));
  // 0x65a03d: mov edx, dword ptr [ebp - 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x65a040: sub edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x65a042: mov dword ptr [ebp - 8], ecx
  W32((uint32_t)(ebp+0xfffffff8u),ecx);
  // 0x65a045: mov dword ptr [ebp - 0x14], edx
  W32((uint32_t)(ebp+0xffffffecu),edx);
  // 0x65a048: jmp 0x65a04d
  goto L_0065a04d;
L_0065a04a:;
  // 0x65a04a: mov ecx, dword ptr [ebp - 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
L_0065a04d:;
  // 0x65a04d: movzx ecx, byte ptr [ecx + eax]
  ecx=(uint32_t)(R8((uint32_t)(ecx+eax)));
  // 0x65a051: mov edx, dword ptr [ebp - 4]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x65a054: movzx edx, byte ptr [edx + eax]
  edx=(uint32_t)(R8((uint32_t)(edx+eax)));
  // 0x65a058: mov ebx, dword ptr [ebp - 0x1c]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x65a05b: shl ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x65a05e: mov ebx, dword ptr [ecx + ebx]
  ebx=(uint32_t)(R32((uint32_t)(ecx+ebx)));
  // 0x65a061: mov dword ptr [ebp + 8], edx
  W32((uint32_t)(ebp+0x8u),edx);
  // 0x65a064: add ebx, dword ptr [ebp + 8]
  { uint32_t a=ebx, b=R32((uint32_t)(ebp+0x8u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x65a067: movzx edx, byte ptr [eax]
  edx=(uint32_t)(R8((uint32_t)(eax)));
  // 0x65a06a: mov bl, byte ptr [ebx + esi]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx+esi)))&0xffu);
  // 0x65a06d: mov byte ptr [edi], bl
  W8((uint32_t)(edi),(ebx&0xffu));
  // 0x65a06f: mov ebx, dword ptr [ebp - 0x20]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe0u)));
  // 0x65a072: shl edx, 2
  { uint32_t n=0x2u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x65a075: mov dword ptr [ebp - 0xc], edx
  W32((uint32_t)(ebp+0xfffffff4u),edx);
  // 0x65a078: mov edx, dword ptr [edx + ebx]
  edx=(uint32_t)(R32((uint32_t)(edx+ebx)));
  // 0x65a07b: mov ebx, dword ptr [ebp - 0x24]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffdcu)));
  // 0x65a07e: add edx, dword ptr [ecx + ebx]
  { uint32_t a=edx, b=R32((uint32_t)(ecx+ebx)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x65a081: add edi, 3
  { uint32_t a=edi, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x65a084: sar edx, 0x10
  { uint32_t n=0x10u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x65a087: add edx, dword ptr [ebp + 8]
  { uint32_t a=edx, b=R32((uint32_t)(ebp+0x8u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x65a08a: mov cl, byte ptr [edx + esi]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx+esi)))&0xffu);
  // 0x65a08d: mov edx, dword ptr [ebp - 0x28]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffd8u)));
  // 0x65a090: mov byte ptr [edi - 2], cl
  W8((uint32_t)(edi+0xfffffffeu),(ecx&0xffu));
  // 0x65a093: mov ecx, dword ptr [ebp - 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x65a096: mov ecx, dword ptr [ecx + edx]
  ecx=(uint32_t)(R32((uint32_t)(ecx+edx)));
  // 0x65a099: add ecx, dword ptr [ebp + 8]
  { uint32_t a=ecx, b=R32((uint32_t)(ebp+0x8u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x65a09c: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65a09d: dec dword ptr [ebp - 0x14]
  { uint32_t a=R32((uint32_t)(ebp+0xffffffecu)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffecu),r); }
  // 0x65a0a0: mov cl, byte ptr [ecx + esi]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+esi)))&0xffu);
  // 0x65a0a3: mov byte ptr [edi - 1], cl
  W8((uint32_t)(edi+0xffffffffu),(ecx&0xffu));
  // 0x65a0a6: jne 0x65a04a
  if (!zf) goto L_0065a04a;
  // 0x65a0a8: mov ebx, dword ptr [ebp - 0x34]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffccu)));
L_0065a0ab:;
  // 0x65a0ab: dec dword ptr [ebp - 0x18]
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe8u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffe8u),r); }
  // 0x65a0ae: jne 0x659fe0
  if (!zf) goto L_00659fe0;
L_0065a0b4:;
  // 0x65a0b4: emms 
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x65a0b4u, "emms");
  // 0x65a0b6: jmp 0x65a192
  goto L_0065a192;
L_0065a0bb:;
  // 0x65a0bb: mov eax, dword ptr [ebp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x65a0be: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65a0bf: js 0x65a192
  if (sf) goto L_0065a192;
  // 0x65a0c5: mov edx, dword ptr [ebp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x65a0c8: mov ebx, dword ptr [ebp + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x65a0cb: shl edx, 2
  { uint32_t n=0x2u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x65a0ce: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65a0cf: mov dword ptr [ebp - 0x14], eax
  W32((uint32_t)(ebp+0xffffffecu),eax);
L_0065a0d2:;
  // 0x65a0d2: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x65a0d4: mov eax, dword ptr [edx + eax]
  eax=(uint32_t)(R32((uint32_t)(edx+eax)));
  // 0x65a0d7: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x65a0da: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x65a0dd: mov eax, dword ptr [edx + eax]
  eax=(uint32_t)(R32((uint32_t)(edx+eax)));
  // 0x65a0e0: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
  // 0x65a0e3: mov eax, dword ptr [ebx + 8]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x65a0e6: mov eax, dword ptr [edx + eax]
  eax=(uint32_t)(R32((uint32_t)(edx+eax)));
  // 0x65a0e9: mov dword ptr [ebp - 8], eax
  W32((uint32_t)(ebp+0xfffffff8u),eax);
  // 0x65a0ec: mov eax, dword ptr [ebp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x65a0ef: add dword ptr [ebp + 0x14], 4
  { uint32_t a=R32((uint32_t)(ebp+0x14u)), b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x14u),r); }
  // 0x65a0f3: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x65a0f5: add edx, 4
  { uint32_t a=edx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x65a0f8: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x65a0fa: mov dword ptr [ebp - 0x30], edx
  W32((uint32_t)(ebp+0xffffffd0u),edx);
  // 0x65a0fd: jbe 0x65a189
  if ((fr==0)) goto L_0065a189;
  // 0x65a103: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x65a106: mov edx, dword ptr [ebp - 4]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x65a109: sub edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x65a10b: mov dword ptr [ebp - 4], edx
  W32((uint32_t)(ebp+0xfffffffcu),edx);
  // 0x65a10e: mov edx, dword ptr [ebp - 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x65a111: sub edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x65a113: mov dword ptr [ebp - 8], edx
  W32((uint32_t)(ebp+0xfffffff8u),edx);
  // 0x65a116: mov dword ptr [ebp - 0x18], edi
  W32((uint32_t)(ebp+0xffffffe8u),edi);
  // 0x65a119: jmp 0x65a11e
  goto L_0065a11e;
L_0065a11b:;
  // 0x65a11b: mov edx, dword ptr [ebp - 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
L_0065a11e:;
  // 0x65a11e: movzx edx, byte ptr [ecx + edx]
  edx=(uint32_t)(R8((uint32_t)(ecx+edx)));
  // 0x65a122: mov edi, dword ptr [ebp - 4]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x65a125: movzx ebx, byte ptr [ecx + edi]
  ebx=(uint32_t)(R8((uint32_t)(ecx+edi)));
  // 0x65a129: movzx edi, byte ptr [ecx]
  edi=(uint32_t)(R8((uint32_t)(ecx)));
  // 0x65a12c: mov dword ptr [ebp - 0x34], edi
  W32((uint32_t)(ebp+0xffffffccu),edi);
  // 0x65a12f: mov edi, edx
  edi=(uint32_t)(edx);
  // 0x65a131: mov edx, dword ptr [ebp - 0x1c]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x65a134: shl edi, 2
  { uint32_t n=0x2u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x65a137: mov edx, dword ptr [edi + edx]
  edx=(uint32_t)(R32((uint32_t)(edi+edx)));
  // 0x65a13a: add edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x65a13c: mov dl, byte ptr [edx + esi]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx+esi)))&0xffu);
  // 0x65a13f: mov byte ptr [eax], dl
  W8((uint32_t)(eax),(edx&0xffu));
  // 0x65a141: mov edx, dword ptr [ebp - 0x34]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffccu)));
  // 0x65a144: shl edx, 2
  { uint32_t n=0x2u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x65a147: mov dword ptr [ebp - 0xc], edx
  W32((uint32_t)(ebp+0xfffffff4u),edx);
  // 0x65a14a: mov dword ptr [ebp + 8], ebx
  W32((uint32_t)(ebp+0x8u),ebx);
  // 0x65a14d: mov ebx, dword ptr [ebp - 0x20]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe0u)));
  // 0x65a150: mov edx, dword ptr [edx + ebx]
  edx=(uint32_t)(R32((uint32_t)(edx+ebx)));
  // 0x65a153: mov ebx, dword ptr [ebp - 0x24]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffdcu)));
  // 0x65a156: add edx, dword ptr [edi + ebx]
  { uint32_t a=edx, b=R32((uint32_t)(edi+ebx)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x65a159: mov edi, dword ptr [ebp - 0x28]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xffffffd8u)));
  // 0x65a15c: sar edx, 0x10
  { uint32_t n=0x10u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x65a15f: add edx, dword ptr [ebp + 8]
  { uint32_t a=edx, b=R32((uint32_t)(ebp+0x8u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x65a162: add eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65a165: mov dl, byte ptr [edx + esi]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx+esi)))&0xffu);
  // 0x65a168: mov byte ptr [eax - 2], dl
  W8((uint32_t)(eax+0xfffffffeu),(edx&0xffu));
  // 0x65a16b: mov edx, dword ptr [ebp - 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x65a16e: mov edx, dword ptr [edx + edi]
  edx=(uint32_t)(R32((uint32_t)(edx+edi)));
  // 0x65a171: add edx, dword ptr [ebp + 8]
  { uint32_t a=edx, b=R32((uint32_t)(ebp+0x8u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x65a174: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x65a175: dec dword ptr [ebp - 0x18]
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe8u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffe8u),r); }
  // 0x65a178: mov dl, byte ptr [edx + esi]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx+esi)))&0xffu);
  // 0x65a17b: mov byte ptr [eax - 1], dl
  W8((uint32_t)(eax+0xffffffffu),(edx&0xffu));
  // 0x65a17e: jne 0x65a11b
  if (!zf) goto L_0065a11b;
  // 0x65a180: mov edx, dword ptr [ebp - 0x30]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffd0u)));
  // 0x65a183: mov ebx, dword ptr [ebp + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x65a186: mov edi, dword ptr [ebp - 0x10]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
L_0065a189:;
  // 0x65a189: dec dword ptr [ebp - 0x14]
  { uint32_t a=R32((uint32_t)(ebp+0xffffffecu)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffecu),r); }
  // 0x65a18c: jne 0x65a0d2
  if (!zf) goto L_0065a0d2;
L_0065a192:;
  // 0x65a192: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x65a193: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x65a194: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x65a195: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x65a196: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0065a197(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x65a197: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x65a198: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x65a199: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x65a19d: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x65a1a0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x65a1a1: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x65a1a3: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x65a1a5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x65a1a6: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x65a1a8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x65a1a8: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x65a1aa: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x65a1ad: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x65a1af: mov dword ptr [esi + 0x1a0], edi
  W32((uint32_t)(esi+0x1a0u),edi);
  // 0x65a1b5: mov dword ptr [edi], 0x659bd2
  W32((uint32_t)(edi),0x659bd2u);
  // 0x65a1bb: mov eax, dword ptr [esi + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esi+0x24u)));
  // 0x65a1be: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x65a1bf: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65a1c1: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x65a1c3: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x65a1c4: je 0x65a1e3
  if ((fa==fb)) goto L_0065a1e3;
  // 0x65a1c6: jle 0x65a1dc
  if (((int32_t)fa<=(int32_t)fb)) goto L_0065a1dc;
  // 0x65a1c8: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65a1ca: jle 0x65a1d7
  if (((int32_t)fa<=(int32_t)fb)) goto L_0065a1d7;
  // 0x65a1cc: cmp eax, 5
  { uint32_t a=eax, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65a1cf: jg 0x65a1dc
  if (((int32_t)fa>(int32_t)fb)) goto L_0065a1dc;
  // 0x65a1d1: cmp dword ptr [esi + 0x20], 4
  { uint32_t a=R32((uint32_t)(esi+0x20u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65a1d5: jmp 0x65a1e6
  goto L_0065a1e6;
L_0065a1d7:;
  // 0x65a1d7: cmp dword ptr [esi + 0x20], ebx
  { uint32_t a=R32((uint32_t)(esi+0x20u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65a1da: jmp 0x65a1e6
  goto L_0065a1e6;
L_0065a1dc:;
  // 0x65a1dc: cmp dword ptr [esi + 0x20], ecx
  { uint32_t a=R32((uint32_t)(esi+0x20u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65a1df: jge 0x65a1f7
  if (((int32_t)fa>=(int32_t)fb)) goto L_0065a1f7;
  // 0x65a1e1: jmp 0x65a1e8
  goto L_0065a1e8;
L_0065a1e3:;
  // 0x65a1e3: cmp dword ptr [esi + 0x20], ecx
  { uint32_t a=R32((uint32_t)(esi+0x20u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
L_0065a1e6:;
  // 0x65a1e6: je 0x65a1f7
  if (zf) goto L_0065a1f7;
L_0065a1e8:;
  // 0x65a1e8: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x65a1ea: mov dword ptr [eax + 0x14], 8
  W32((uint32_t)(eax+0x14u),0x8u);
  // 0x65a1f1: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x65a1f3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x65a1f4: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x65a1f6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x65a1f6: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0065a1f7:;
  // 0x65a1f7: mov eax, dword ptr [esi + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esi+0x28u)));
  // 0x65a1fa: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x65a1fc: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x65a1fd: je 0x65a269
  if (zf) goto L_0065a269;
  // 0x65a1ff: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x65a200: je 0x65a241
  if (zf) goto L_0065a241;
  // 0x65a202: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x65a203: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x65a204: je 0x65a224
  if (zf) goto L_0065a224;
  // 0x65a206: cmp eax, dword ptr [esi + 0x24]
  { uint32_t a=eax, b=R32((uint32_t)(esi+0x24u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65a209: jne 0x65a213
  if ((fa!=fb)) goto L_0065a213;
  // 0x65a20b: mov eax, dword ptr [esi + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esi+0x20u)));
  // 0x65a20e: mov dword ptr [esi + 0x64], eax
  W32((uint32_t)(esi+0x64u),eax);
  // 0x65a211: jmp 0x65a260
  goto L_0065a260;
L_0065a213:;
  // 0x65a213: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x65a215: mov dword ptr [eax + 0x14], 0x19
  W32((uint32_t)(eax+0x14u),0x19u);
  // 0x65a21c: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x65a21e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x65a21f: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x65a221u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x65a221: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x65a222: jmp 0x65a29f
  goto L_0065a29f;
L_0065a224:;
  // 0x65a224: mov eax, dword ptr [esi + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esi+0x24u)));
  // 0x65a227: cmp eax, 5
  { uint32_t a=eax, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65a22a: mov dword ptr [esi + 0x64], 4
  W32((uint32_t)(esi+0x64u),0x4u);
  // 0x65a231: jne 0x65a23c
  if ((fa!=fb)) goto L_0065a23c;
  // 0x65a233: mov dword ptr [edi + 4], 0x659aa0
  W32((uint32_t)(edi+0x4u),0x659aa0u);
  // 0x65a23a: jmp 0x65a252
  goto L_0065a252;
L_0065a23c:;
  // 0x65a23c: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65a23f: jmp 0x65a25e
  goto L_0065a25e;
L_0065a241:;
  // 0x65a241: mov eax, dword ptr [esi + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esi+0x24u)));
  // 0x65a244: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65a246: mov dword ptr [esi + 0x64], ebx
  W32((uint32_t)(esi+0x64u),ebx);
  // 0x65a249: jne 0x65a25b
  if ((fa!=fb)) goto L_0065a25b;
  // 0x65a24b: mov dword ptr [edi + 4], 0x659f79
  W32((uint32_t)(edi+0x4u),0x659f79u);
L_0065a252:;
  // 0x65a252: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x65a254: call 0x659962
  esp-=4; W32(esp,0x65a259u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00659962(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x65a259: jmp 0x65a29f
  goto L_0065a29f;
L_0065a25b:;
  // 0x65a25b: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
L_0065a25e:;
  // 0x65a25e: jne 0x65a213
  if (!zf) goto L_0065a213;
L_0065a260:;
  // 0x65a260: mov dword ptr [edi + 4], 0x659a12
  W32((uint32_t)(edi+0x4u),0x659a12u);
  // 0x65a267: jmp 0x65a29f
  goto L_0065a29f;
L_0065a269:;
  // 0x65a269: mov eax, dword ptr [esi + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esi+0x24u)));
  // 0x65a26c: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x65a26e: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x65a26f: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65a271: mov dword ptr [esi + 0x64], ecx
  W32((uint32_t)(esi+0x64u),ecx);
  // 0x65a274: je 0x65a27a
  if ((fa==fb)) goto L_0065a27a;
  // 0x65a276: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65a278: jne 0x65a213
  if ((fa!=fb)) goto L_0065a213;
L_0065a27a:;
  // 0x65a27a: mov dword ptr [edi + 4], 0x659a7d
  W32((uint32_t)(edi+0x4u),0x659a7du);
  // 0x65a281: cmp dword ptr [esi + 0x20], ecx
  { uint32_t a=R32((uint32_t)(esi+0x20u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65a284: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x65a286: jle 0x65a29f
  if (((int32_t)fa<=(int32_t)fb)) goto L_0065a29f;
  // 0x65a288: push 0x54
  { uint32_t v=0x54u; esp-=4; W32(esp,v); }
  // 0x65a28a: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0065a28b:;
  // 0x65a28b: mov edx, dword ptr [esi + 0xc4]
  edx=(uint32_t)(R32((uint32_t)(esi+0xc4u)));
  // 0x65a291: and byte ptr [edx + ecx + 0x30], 0
  { uint32_t r=R8((uint32_t)(edx+ecx+0x30u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(edx+ecx+0x30u),r); }
  // 0x65a296: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65a297: add ecx, 0x54
  { uint32_t a=ecx, b=0x54u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x65a29a: cmp eax, dword ptr [esi + 0x20]
  { uint32_t a=eax, b=R32((uint32_t)(esi+0x20u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65a29d: jl 0x65a28b
  if (((int32_t)fa<(int32_t)fb)) goto L_0065a28b;
L_0065a29f:;
  // 0x65a29f: cmp byte ptr [esi + 0x4a], 0
  { uint32_t a=R8((uint32_t)(esi+0x4au)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65a2a3: je 0x65a2ae
  if ((fa==fb)) goto L_0065a2ae;
  // 0x65a2a5: mov dword ptr [esi + 0x68], 1
  W32((uint32_t)(esi+0x68u),0x1u);
  // 0x65a2ac: jmp 0x65a2b4
  goto L_0065a2b4;
L_0065a2ae:;
  // 0x65a2ae: mov eax, dword ptr [esi + 0x64]
  eax=(uint32_t)(R32((uint32_t)(esi+0x64u)));
  // 0x65a2b1: mov dword ptr [esi + 0x68], eax
  W32((uint32_t)(esi+0x68u),eax);
L_0065a2b4:;
  // 0x65a2b4: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x65a2b5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x65a2b6: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x65a2b7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0065a368(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x65a368: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x65a36c: mov eax, dword ptr [ecx + 0x19c]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x19cu)));
  // 0x65a372: and byte ptr [eax + 0x24], 0
  { uint32_t r=R8((uint32_t)(eax+0x24u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(eax+0x24u),r); }
  // 0x65a376: mov ecx, dword ptr [ecx + 0x60]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x60u)));
  // 0x65a379: mov dword ptr [eax + 0x2c], ecx
  W32((uint32_t)(eax+0x2cu),ecx);
  // 0x65a37c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0065a37d(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x65a37d: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x65a37e: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x65a380: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x65a381: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x65a382: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x65a385: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x65a386: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x65a387: mov esi, dword ptr [ecx + 0x19c]
  esi=(uint32_t)(R32((uint32_t)(ecx+0x19cu)));
  // 0x65a38d: cmp byte ptr [esi + 0x24], 0
  { uint32_t a=R8((uint32_t)(esi+0x24u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65a391: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x65a392: je 0x65a3bd
  if ((fa==fb)) goto L_0065a3bd;
  // 0x65a394: push dword ptr [esi + 0x28]
  { uint32_t v=R32((uint32_t)(esi+0x28u)); esp-=4; W32(esp,v); }
  // 0x65a397: mov ebx, dword ptr [ebp + 0x1c]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x65a39a: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x65a39c: mov ecx, dword ptr [ebp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x65a39f: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x65a3a1: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x65a3a2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x65a3a3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x65a3a5: lea eax, [ecx + eax*4]
  eax=(uint32_t)((uint32_t)(ecx+eax*4u));
  // 0x65a3a8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x65a3a9: lea eax, [esi + 0x20]
  eax=(uint32_t)((uint32_t)(esi+0x20u));
  // 0x65a3ac: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x65a3ae: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x65a3af: call 0x649913
  esp-=4; W32(esp,0x65a3b4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00649913(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x65a3b4: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x65a3b7: and byte ptr [esi + 0x24], 0
  { uint32_t r=R8((uint32_t)(esi+0x24u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(esi+0x24u),r); }
  // 0x65a3bb: jmp 0x65a40e
  goto L_0065a40e;
L_0065a3bd:;
  // 0x65a3bd: mov eax, dword ptr [esi + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x2cu)));
  // 0x65a3c0: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x65a3c2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x65a3c3: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65a3c5: jae 0x65a3c9
  if ((fa>=fb)) goto L_0065a3c9;
  // 0x65a3c7: mov edi, eax
  edi=(uint32_t)(eax);
L_0065a3c9:;
  // 0x65a3c9: mov ebx, dword ptr [ebp + 0x1c]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x65a3cc: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x65a3ce: sub dword ptr [ebp + 0x20], eax
  { uint32_t a=R32((uint32_t)(ebp+0x20u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x20u),r); }
  // 0x65a3d1: cmp edi, dword ptr [ebp + 0x20]
  { uint32_t a=edi, b=R32((uint32_t)(ebp+0x20u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65a3d4: jbe 0x65a3d9
  if ((fa<=fb)) goto L_0065a3d9;
  // 0x65a3d6: mov edi, dword ptr [ebp + 0x20]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x20u)));
L_0065a3d9:;
  // 0x65a3d9: cmp edi, 1
  { uint32_t a=edi, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65a3dc: mov edx, dword ptr [ebp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x65a3df: lea eax, [edx + eax*4]
  eax=(uint32_t)((uint32_t)(edx+eax*4u));
  // 0x65a3e2: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x65a3e4: mov dword ptr [ebp - 8], edx
  W32((uint32_t)(ebp+0xfffffff8u),edx);
  // 0x65a3e7: jbe 0x65a3f1
  if ((fa<=fb)) goto L_0065a3f1;
  // 0x65a3e9: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x65a3ec: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x65a3ef: jmp 0x65a3fb
  goto L_0065a3fb;
L_0065a3f1:;
  // 0x65a3f1: mov eax, dword ptr [esi + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esi+0x20u)));
  // 0x65a3f4: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x65a3f7: mov byte ptr [esi + 0x24], 1
  W8((uint32_t)(esi+0x24u),0x1u);
L_0065a3fb:;
  // 0x65a3fb: lea eax, [ebp - 8]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffff8u));
  // 0x65a3fe: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x65a3ff: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x65a402: push dword ptr [eax]
  { uint32_t v=R32((uint32_t)(eax)); esp-=4; W32(esp,v); }
  // 0x65a404: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x65a407: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x65a408: call dword ptr [esi + 0xc]
  { uint32_t t=R32((uint32_t)(esi+0xcu)); esp-=4; W32(esp,0x65a40bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x65a40b: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0065a40e:;
  // 0x65a40e: add dword ptr [ebx], edi
  { uint32_t a=R32((uint32_t)(ebx)), b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebx),r); }
  // 0x65a410: sub dword ptr [esi + 0x2c], edi
  { uint32_t a=R32((uint32_t)(esi+0x2cu)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(esi+0x2cu),r); }
  // 0x65a413: cmp byte ptr [esi + 0x24], 0
  { uint32_t a=R8((uint32_t)(esi+0x24u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65a417: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x65a418: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x65a419: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x65a41a: jne 0x65a421
  if ((fa!=fb)) goto L_0065a421;
  // 0x65a41c: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x65a41f: inc dword ptr [eax]
  { uint32_t r=(R32((uint32_t)(eax))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax),r); }
L_0065a421:;
  // 0x65a421: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x65a422: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0065a423(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x65a423: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x65a424: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x65a426: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x65a429: mov ecx, dword ptr [eax + 0x19c]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x19cu)));
  // 0x65a42f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x65a430: mov esi, dword ptr [ebp + 0x1c]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x65a433: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x65a435: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x65a436: mov edi, dword ptr [ebp + 0x18]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x65a439: lea edx, [edi + edx*4]
  edx=(uint32_t)((uint32_t)(edi+edx*4u));
  // 0x65a43c: mov edi, dword ptr [ebp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x65a43f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x65a440: push dword ptr [edi]
  { uint32_t v=R32((uint32_t)(edi)); esp-=4; W32(esp,v); }
  // 0x65a442: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x65a445: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x65a446: call dword ptr [ecx + 0xc]
  { uint32_t t=R32((uint32_t)(ecx+0xcu)); esp-=4; W32(esp,0x65a449u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x65a449: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x65a44c: inc dword ptr [esi]
  { uint32_t r=(R32((uint32_t)(esi))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi),r); }
  // 0x65a44e: inc dword ptr [edi]
  { uint32_t r=(R32((uint32_t)(edi))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(edi),r); }
  // 0x65a450: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x65a451: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x65a452: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x65a453: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0065a454(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x65a454: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x65a455: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x65a457: sub esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x65a45a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x65a45b: mov ebx, dword ptr [ebp + 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x65a45e: mov eax, dword ptr [ebx + 0x19c]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x19cu)));
  // 0x65a464: mov edx, dword ptr [eax + 0x10]
  edx=(uint32_t)(R32((uint32_t)(eax+0x10u)));
  // 0x65a467: mov ecx, dword ptr [ebx + 0x11c]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x11cu)));
  // 0x65a46d: mov ebx, dword ptr [ebx + 0x5c]
  ebx=(uint32_t)(R32((uint32_t)(ebx+0x5cu)));
  // 0x65a470: mov dword ptr [ebp - 0x18], edx
  W32((uint32_t)(ebp+0xffffffe8u),edx);
  // 0x65a473: mov edx, dword ptr [eax + 0x14]
  edx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x65a476: mov dword ptr [ebp - 0x14], edx
  W32((uint32_t)(ebp+0xffffffecu),edx);
  // 0x65a479: mov edx, dword ptr [eax + 0x18]
  edx=(uint32_t)(R32((uint32_t)(eax+0x18u)));
  // 0x65a47c: mov eax, dword ptr [eax + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(eax+0x1cu)));
  // 0x65a47f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x65a480: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x65a483: mov dword ptr [ebp - 0xc], eax
  W32((uint32_t)(ebp+0xfffffff4u),eax);
  // 0x65a486: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x65a489: shl eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x65a48c: shr ebx, 1
  { uint32_t n=0x1u, a=ebx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x65a48e: mov dword ptr [ebp - 0x10], edx
  W32((uint32_t)(ebp+0xfffffff0u),edx);
  // 0x65a491: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x65a493: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x65a494: mov edi, dword ptr [eax + edx]
  edi=(uint32_t)(R32((uint32_t)(eax+edx)));
  // 0x65a497: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x65a49a: mov esi, dword ptr [esi + 8]
  esi=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x65a49d: mov edx, dword ptr [eax + edx]
  edx=(uint32_t)(R32((uint32_t)(eax+edx)));
  // 0x65a4a0: mov esi, dword ptr [eax + esi]
  esi=(uint32_t)(R32((uint32_t)(eax+esi)));
  // 0x65a4a3: mov eax, dword ptr [ebp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x65a4a6: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x65a4a8: je 0x65a546
  if (zf) goto L_0065a546;
  // 0x65a4ae: mov dword ptr [ebp + 0x14], ebx
  W32((uint32_t)(ebp+0x14u),ebx);
L_0065a4b1:;
  // 0x65a4b1: movzx ebx, byte ptr [edx]
  ebx=(uint32_t)(R8((uint32_t)(edx)));
  // 0x65a4b4: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x65a4b5: mov dword ptr [ebp - 4], edx
  W32((uint32_t)(ebp+0xfffffffcu),edx);
  // 0x65a4b8: movzx edx, byte ptr [esi]
  edx=(uint32_t)(R8((uint32_t)(esi)));
  // 0x65a4bb: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x65a4bc: shl edx, 2
  { uint32_t n=0x2u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x65a4bf: mov dword ptr [ebp - 8], esi
  W32((uint32_t)(ebp+0xfffffff8u),esi);
  // 0x65a4c2: mov esi, dword ptr [ebp - 0x18]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x65a4c5: mov esi, dword ptr [edx + esi]
  esi=(uint32_t)(R32((uint32_t)(edx+esi)));
  // 0x65a4c8: mov dword ptr [ebp + 0xc], esi
  W32((uint32_t)(ebp+0xcu),esi);
  // 0x65a4cb: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x65a4cd: mov ebx, dword ptr [ebp - 0xc]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x65a4d0: shl esi, 2
  { uint32_t n=0x2u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x65a4d3: mov dword ptr [ebp + 0x10], esi
  W32((uint32_t)(ebp+0x10u),esi);
  // 0x65a4d6: mov esi, dword ptr [esi + ebx]
  esi=(uint32_t)(R32((uint32_t)(esi+ebx)));
  // 0x65a4d9: mov ebx, dword ptr [ebp - 0x10]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x65a4dc: add esi, dword ptr [edx + ebx]
  { uint32_t a=esi, b=R32((uint32_t)(edx+ebx)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x65a4df: mov edx, dword ptr [ebp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x65a4e2: mov ebx, dword ptr [ebp - 0x14]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x65a4e5: mov edx, dword ptr [edx + ebx]
  edx=(uint32_t)(R32((uint32_t)(edx+ebx)));
  // 0x65a4e8: mov ebx, dword ptr [ebp + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x65a4eb: mov dword ptr [ebp + 0x10], edx
  W32((uint32_t)(ebp+0x10u),edx);
  // 0x65a4ee: movzx edx, byte ptr [edi]
  edx=(uint32_t)(R8((uint32_t)(edi)));
  // 0x65a4f1: add ebx, edx
  { uint32_t a=ebx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x65a4f3: mov bl, byte ptr [ebx + ecx]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx+ecx)))&0xffu);
  // 0x65a4f6: mov byte ptr [eax], bl
  W8((uint32_t)(eax),(ebx&0xffu));
  // 0x65a4f8: sar esi, 0x10
  { uint32_t n=0x10u, a=esi, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x65a4fb: lea ebx, [edx + esi]
  ebx=(uint32_t)((uint32_t)(edx+esi));
  // 0x65a4fe: mov bl, byte ptr [ebx + ecx]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx+ecx)))&0xffu);
  // 0x65a501: mov byte ptr [eax + 1], bl
  W8((uint32_t)(eax+0x1u),(ebx&0xffu));
  // 0x65a504: mov ebx, dword ptr [ebp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x65a507: add edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x65a509: mov dl, byte ptr [edx + ecx]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx+ecx)))&0xffu);
  // 0x65a50c: mov ebx, dword ptr [ebp + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x65a50f: mov byte ptr [eax + 2], dl
  W8((uint32_t)(eax+0x2u),(edx&0xffu));
  // 0x65a512: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x65a513: movzx edx, byte ptr [edi]
  edx=(uint32_t)(R8((uint32_t)(edi)));
  // 0x65a516: add ebx, edx
  { uint32_t a=ebx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x65a518: mov bl, byte ptr [ebx + ecx]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx+ecx)))&0xffu);
  // 0x65a51b: add eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65a51e: add esi, edx
  { uint32_t a=esi, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x65a520: mov byte ptr [eax], bl
  W8((uint32_t)(eax),(ebx&0xffu));
  // 0x65a522: mov bl, byte ptr [esi + ecx]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+ecx)))&0xffu);
  // 0x65a525: mov esi, dword ptr [ebp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x65a528: add edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x65a52a: mov esi, dword ptr [ebp - 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x65a52d: mov byte ptr [eax + 1], bl
  W8((uint32_t)(eax+0x1u),(ebx&0xffu));
  // 0x65a530: mov dl, byte ptr [edx + ecx]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx+ecx)))&0xffu);
  // 0x65a533: mov byte ptr [eax + 2], dl
  W8((uint32_t)(eax+0x2u),(edx&0xffu));
  // 0x65a536: mov edx, dword ptr [ebp - 4]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x65a539: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x65a53a: add eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65a53d: dec dword ptr [ebp + 0x14]
  { uint32_t a=R32((uint32_t)(ebp+0x14u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x14u),r); }
  // 0x65a540: jne 0x65a4b1
  if (!zf) goto L_0065a4b1;
L_0065a546:;
  // 0x65a546: mov ebx, dword ptr [ebp + 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x65a549: test byte ptr [ebx + 0x5c], 1
  { uint32_t r=R8((uint32_t)(ebx+0x5cu))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x65a54d: je 0x65a5a5
  if ((fr==0)) goto L_0065a5a5;
  // 0x65a54f: movzx edx, byte ptr [edx]
  edx=(uint32_t)(R8((uint32_t)(edx)));
  // 0x65a552: movzx esi, byte ptr [esi]
  esi=(uint32_t)(R8((uint32_t)(esi)));
  // 0x65a555: movzx edi, byte ptr [edi]
  edi=(uint32_t)(R8((uint32_t)(edi)));
  // 0x65a558: shl edx, 2
  { uint32_t n=0x2u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x65a55b: mov dword ptr [ebp + 0x10], edx
  W32((uint32_t)(ebp+0x10u),edx);
  // 0x65a55e: mov ebx, esi
  ebx=(uint32_t)(esi);
  // 0x65a560: mov esi, dword ptr [ebp - 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x65a563: mov esi, dword ptr [edx + esi]
  esi=(uint32_t)(R32((uint32_t)(edx+esi)));
  // 0x65a566: mov edx, dword ptr [ebp - 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x65a569: shl ebx, 2
  { uint32_t n=0x2u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x65a56c: add esi, dword ptr [ebx + edx]
  { uint32_t a=esi, b=R32((uint32_t)(ebx+edx)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x65a56f: mov edx, dword ptr [ebp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x65a572: mov dword ptr [ebp + 8], ebx
  W32((uint32_t)(ebp+0x8u),ebx);
  // 0x65a575: mov ebx, dword ptr [ebp - 0x14]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x65a578: mov edx, dword ptr [edx + ebx]
  edx=(uint32_t)(R32((uint32_t)(edx+ebx)));
  // 0x65a57b: mov ebx, dword ptr [ebp - 0x18]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x65a57e: mov dword ptr [ebp + 0x10], edx
  W32((uint32_t)(ebp+0x10u),edx);
  // 0x65a581: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x65a584: mov edx, dword ptr [edx + ebx]
  edx=(uint32_t)(R32((uint32_t)(edx+ebx)));
  // 0x65a587: add edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x65a589: mov dl, byte ptr [edx + ecx]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx+ecx)))&0xffu);
  // 0x65a58c: mov byte ptr [eax], dl
  W8((uint32_t)(eax),(edx&0xffu));
  // 0x65a58e: sar esi, 0x10
  { uint32_t n=0x10u, a=esi, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x65a591: lea edx, [edi + esi]
  edx=(uint32_t)((uint32_t)(edi+esi));
  // 0x65a594: mov dl, byte ptr [edx + ecx]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx+ecx)))&0xffu);
  // 0x65a597: mov byte ptr [eax + 1], dl
  W8((uint32_t)(eax+0x1u),(edx&0xffu));
  // 0x65a59a: mov edx, dword ptr [ebp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x65a59d: add edi, edx
  { uint32_t a=edi, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x65a59f: mov cl, byte ptr [edi + ecx]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+ecx)))&0xffu);
  // 0x65a5a2: mov byte ptr [eax + 2], cl
  W8((uint32_t)(eax+0x2u),(ecx&0xffu));
L_0065a5a5:;
  // 0x65a5a5: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x65a5a6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x65a5a7: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x65a5a8: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x65a5a9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0065a5aa(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x65a5aa: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x65a5ab: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x65a5ad: sub esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x65a5b0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x65a5b1: mov ebx, dword ptr [ebp + 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x65a5b4: mov ecx, dword ptr [ebx + 0x19c]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x19cu)));
  // 0x65a5ba: mov edx, dword ptr [ecx + 0x10]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x10u)));
  // 0x65a5bd: mov eax, dword ptr [ebx + 0x11c]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x11cu)));
  // 0x65a5c3: mov ebx, dword ptr [ebx + 0x5c]
  ebx=(uint32_t)(R32((uint32_t)(ebx+0x5cu)));
  // 0x65a5c6: mov dword ptr [ebp - 0x14], edx
  W32((uint32_t)(ebp+0xffffffecu),edx);
  // 0x65a5c9: mov edx, dword ptr [ecx + 0x14]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x14u)));
  // 0x65a5cc: mov dword ptr [ebp - 0x20], edx
  W32((uint32_t)(ebp+0xffffffe0u),edx);
  // 0x65a5cf: mov edx, dword ptr [ecx + 0x18]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x18u)));
  // 0x65a5d2: mov ecx, dword ptr [ecx + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x1cu)));
  // 0x65a5d5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x65a5d6: mov esi, dword ptr [ebp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x65a5d9: mov dword ptr [ebp - 0x1c], edx
  W32((uint32_t)(ebp+0xffffffe4u),edx);
  // 0x65a5dc: mov dword ptr [ebp - 0x18], ecx
  W32((uint32_t)(ebp+0xffffffe8u),ecx);
  // 0x65a5df: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x65a5e2: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x65a5e4: lea edx, [edx + esi*8]
  edx=(uint32_t)((uint32_t)(edx+esi*8u));
  // 0x65a5e7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x65a5e8: mov edi, dword ptr [edx]
  edi=(uint32_t)(R32((uint32_t)(edx)));
  // 0x65a5ea: mov edx, dword ptr [edx + 4]
  edx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x65a5ed: shl esi, 2
  { uint32_t n=0x2u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x65a5f0: shr ebx, 1
  { uint32_t n=0x1u, a=ebx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x65a5f2: mov dword ptr [ebp + 0x10], edx
  W32((uint32_t)(ebp+0x10u),edx);
  // 0x65a5f5: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x65a5f8: mov ecx, dword ptr [ecx + 8]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x65a5fb: mov edx, dword ptr [esi + edx]
  edx=(uint32_t)(R32((uint32_t)(esi+edx)));
  // 0x65a5fe: mov dword ptr [ebp + 0xc], edi
  W32((uint32_t)(ebp+0xcu),edi);
  // 0x65a601: mov edi, dword ptr [esi + ecx]
  edi=(uint32_t)(R32((uint32_t)(esi+ecx)));
  // 0x65a604: mov esi, dword ptr [ebp + 0x14]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x65a607: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x65a609: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x65a60c: je 0x65a708
  if (zf) goto L_0065a708;
  // 0x65a612: mov dword ptr [ebp - 8], ebx
  W32((uint32_t)(ebp+0xfffffff8u),ebx);
L_0065a615:;
  // 0x65a615: movzx ebx, byte ptr [edx]
  ebx=(uint32_t)(R8((uint32_t)(edx)));
  // 0x65a618: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x65a619: mov dword ptr [ebp - 0xc], edx
  W32((uint32_t)(ebp+0xfffffff4u),edx);
  // 0x65a61c: movzx edx, byte ptr [edi]
  edx=(uint32_t)(R8((uint32_t)(edi)));
  // 0x65a61f: shl edx, 2
  { uint32_t n=0x2u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x65a622: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x65a623: mov dword ptr [ebp - 0x10], edi
  W32((uint32_t)(ebp+0xfffffff0u),edi);
  // 0x65a626: mov edi, dword ptr [ebp - 0x14]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x65a629: mov edi, dword ptr [edx + edi]
  edi=(uint32_t)(R32((uint32_t)(edx+edi)));
  // 0x65a62c: mov dword ptr [ebp + 0x14], edi
  W32((uint32_t)(ebp+0x14u),edi);
  // 0x65a62f: mov edi, ebx
  edi=(uint32_t)(ebx);
  // 0x65a631: mov ebx, dword ptr [ebp - 0x18]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x65a634: shl edi, 2
  { uint32_t n=0x2u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x65a637: mov dword ptr [ebp - 4], edi
  W32((uint32_t)(ebp+0xfffffffcu),edi);
  // 0x65a63a: mov edi, dword ptr [edi + ebx]
  edi=(uint32_t)(R32((uint32_t)(edi+ebx)));
  // 0x65a63d: mov ebx, dword ptr [ebp - 0x1c]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x65a640: add edi, dword ptr [edx + ebx]
  { uint32_t a=edi, b=R32((uint32_t)(edx+ebx)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x65a643: mov edx, dword ptr [ebp - 4]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x65a646: mov ebx, dword ptr [ebp - 0x20]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe0u)));
  // 0x65a649: mov edx, dword ptr [edx + ebx]
  edx=(uint32_t)(R32((uint32_t)(edx+ebx)));
  // 0x65a64c: mov ebx, dword ptr [ebp + 0x14]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x65a64f: mov dword ptr [ebp - 4], edx
  W32((uint32_t)(ebp+0xfffffffcu),edx);
  // 0x65a652: mov edx, dword ptr [ebp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x65a655: movzx edx, byte ptr [edx]
  edx=(uint32_t)(R8((uint32_t)(edx)));
  // 0x65a658: add ebx, edx
  { uint32_t a=ebx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x65a65a: mov bl, byte ptr [ebx + eax]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx+eax)))&0xffu);
  // 0x65a65d: mov byte ptr [ecx], bl
  W8((uint32_t)(ecx),(ebx&0xffu));
  // 0x65a65f: sar edi, 0x10
  { uint32_t n=0x10u, a=edi, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x65a662: inc dword ptr [ebp + 0xc]
  { uint32_t r=(R32((uint32_t)(ebp+0xcu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xcu),r); }
  // 0x65a665: lea ebx, [edx + edi]
  ebx=(uint32_t)((uint32_t)(edx+edi));
  // 0x65a668: mov bl, byte ptr [ebx + eax]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx+eax)))&0xffu);
  // 0x65a66b: mov byte ptr [ecx + 1], bl
  W8((uint32_t)(ecx+0x1u),(ebx&0xffu));
  // 0x65a66e: mov ebx, dword ptr [ebp - 4]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x65a671: add edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x65a673: mov dl, byte ptr [edx + eax]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx+eax)))&0xffu);
  // 0x65a676: mov byte ptr [ecx + 2], dl
  W8((uint32_t)(ecx+0x2u),(edx&0xffu));
  // 0x65a679: mov edx, dword ptr [ebp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x65a67c: movzx edx, byte ptr [edx]
  edx=(uint32_t)(R8((uint32_t)(edx)));
  // 0x65a67f: mov ebx, dword ptr [ebp + 0x14]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x65a682: add ebx, edx
  { uint32_t a=ebx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x65a684: mov bl, byte ptr [ebx + eax]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx+eax)))&0xffu);
  // 0x65a687: add ecx, 3
  { uint32_t a=ecx, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x65a68a: mov byte ptr [ecx], bl
  W8((uint32_t)(ecx),(ebx&0xffu));
  // 0x65a68c: lea ebx, [edx + edi]
  ebx=(uint32_t)((uint32_t)(edx+edi));
  // 0x65a68f: mov bl, byte ptr [ebx + eax]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx+eax)))&0xffu);
  // 0x65a692: mov byte ptr [ecx + 1], bl
  W8((uint32_t)(ecx+0x1u),(ebx&0xffu));
  // 0x65a695: mov ebx, dword ptr [ebp - 4]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x65a698: add edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x65a69a: mov dl, byte ptr [edx + eax]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx+eax)))&0xffu);
  // 0x65a69d: mov ebx, dword ptr [ebp + 0x14]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x65a6a0: mov byte ptr [ecx + 2], dl
  W8((uint32_t)(ecx+0x2u),(edx&0xffu));
  // 0x65a6a3: mov edx, dword ptr [ebp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x65a6a6: movzx edx, byte ptr [edx]
  edx=(uint32_t)(R8((uint32_t)(edx)));
  // 0x65a6a9: inc dword ptr [ebp + 0xc]
  { uint32_t r=(R32((uint32_t)(ebp+0xcu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xcu),r); }
  // 0x65a6ac: add ebx, edx
  { uint32_t a=ebx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x65a6ae: mov bl, byte ptr [ebx + eax]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx+eax)))&0xffu);
  // 0x65a6b1: mov byte ptr [esi], bl
  W8((uint32_t)(esi),(ebx&0xffu));
  // 0x65a6b3: lea ebx, [edx + edi]
  ebx=(uint32_t)((uint32_t)(edx+edi));
  // 0x65a6b6: mov bl, byte ptr [ebx + eax]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx+eax)))&0xffu);
  // 0x65a6b9: mov byte ptr [esi + 1], bl
  W8((uint32_t)(esi+0x1u),(ebx&0xffu));
  // 0x65a6bc: mov ebx, dword ptr [ebp - 4]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x65a6bf: add edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x65a6c1: mov dl, byte ptr [edx + eax]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx+eax)))&0xffu);
  // 0x65a6c4: mov ebx, dword ptr [ebp + 0x14]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x65a6c7: mov byte ptr [esi + 2], dl
  W8((uint32_t)(esi+0x2u),(edx&0xffu));
  // 0x65a6ca: add ecx, 3
  { uint32_t a=ecx, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x65a6cd: inc dword ptr [ebp + 0x10]
  { uint32_t r=(R32((uint32_t)(ebp+0x10u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x10u),r); }
  // 0x65a6d0: mov edx, dword ptr [ebp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x65a6d3: movzx edx, byte ptr [edx]
  edx=(uint32_t)(R8((uint32_t)(edx)));
  // 0x65a6d6: add ebx, edx
  { uint32_t a=ebx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x65a6d8: mov bl, byte ptr [ebx + eax]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx+eax)))&0xffu);
  // 0x65a6db: add esi, 3
  { uint32_t a=esi, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x65a6de: inc dword ptr [ebp + 0x10]
  { uint32_t r=(R32((uint32_t)(ebp+0x10u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x10u),r); }
  // 0x65a6e1: add edi, edx
  { uint32_t a=edi, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x65a6e3: mov byte ptr [esi], bl
  W8((uint32_t)(esi),(ebx&0xffu));
  // 0x65a6e5: mov bl, byte ptr [edi + eax]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+eax)))&0xffu);
  // 0x65a6e8: mov edi, dword ptr [ebp - 4]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x65a6eb: add edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x65a6ed: mov byte ptr [esi + 1], bl
  W8((uint32_t)(esi+0x1u),(ebx&0xffu));
  // 0x65a6f0: mov dl, byte ptr [edx + eax]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx+eax)))&0xffu);
  // 0x65a6f3: mov byte ptr [esi + 2], dl
  W8((uint32_t)(esi+0x2u),(edx&0xffu));
  // 0x65a6f6: mov edi, dword ptr [ebp - 0x10]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x65a6f9: mov edx, dword ptr [ebp - 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x65a6fc: add esi, 3
  { uint32_t a=esi, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x65a6ff: dec dword ptr [ebp - 8]
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x65a702: jne 0x65a615
  if (!zf) goto L_0065a615;
L_0065a708:;
  // 0x65a708: mov ebx, dword ptr [ebp + 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x65a70b: test byte ptr [ebx + 0x5c], 1
  { uint32_t r=R8((uint32_t)(ebx+0x5cu))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x65a70f: je 0x65a78b
  if ((fr==0)) goto L_0065a78b;
  // 0x65a711: movzx ebx, byte ptr [edx]
  ebx=(uint32_t)(R8((uint32_t)(edx)));
  // 0x65a714: movzx edx, byte ptr [edi]
  edx=(uint32_t)(R8((uint32_t)(edi)));
  // 0x65a717: mov edi, dword ptr [ebp - 0x14]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x65a71a: shl edx, 2
  { uint32_t n=0x2u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x65a71d: mov edi, dword ptr [edx + edi]
  edi=(uint32_t)(R32((uint32_t)(edx+edi)));
  // 0x65a720: mov dword ptr [ebp + 0x14], edi
  W32((uint32_t)(ebp+0x14u),edi);
  // 0x65a723: mov edi, ebx
  edi=(uint32_t)(ebx);
  // 0x65a725: mov ebx, dword ptr [ebp - 0x18]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x65a728: shl edi, 2
  { uint32_t n=0x2u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x65a72b: mov dword ptr [ebp - 4], edi
  W32((uint32_t)(ebp+0xfffffffcu),edi);
  // 0x65a72e: mov edi, dword ptr [edi + ebx]
  edi=(uint32_t)(R32((uint32_t)(edi+ebx)));
  // 0x65a731: mov ebx, dword ptr [ebp - 0x1c]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x65a734: add edi, dword ptr [edx + ebx]
  { uint32_t a=edi, b=R32((uint32_t)(edx+ebx)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x65a737: mov edx, dword ptr [ebp - 4]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x65a73a: mov ebx, dword ptr [ebp - 0x20]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe0u)));
  // 0x65a73d: mov edx, dword ptr [edx + ebx]
  edx=(uint32_t)(R32((uint32_t)(edx+ebx)));
  // 0x65a740: mov ebx, dword ptr [ebp + 0x14]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x65a743: mov dword ptr [ebp - 4], edx
  W32((uint32_t)(ebp+0xfffffffcu),edx);
  // 0x65a746: mov edx, dword ptr [ebp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x65a749: movzx edx, byte ptr [edx]
  edx=(uint32_t)(R8((uint32_t)(edx)));
  // 0x65a74c: add ebx, edx
  { uint32_t a=ebx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x65a74e: mov bl, byte ptr [ebx + eax]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx+eax)))&0xffu);
  // 0x65a751: mov byte ptr [ecx], bl
  W8((uint32_t)(ecx),(ebx&0xffu));
  // 0x65a753: sar edi, 0x10
  { uint32_t n=0x10u, a=edi, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x65a756: lea ebx, [edx + edi]
  ebx=(uint32_t)((uint32_t)(edx+edi));
  // 0x65a759: mov bl, byte ptr [ebx + eax]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx+eax)))&0xffu);
  // 0x65a75c: mov byte ptr [ecx + 1], bl
  W8((uint32_t)(ecx+0x1u),(ebx&0xffu));
  // 0x65a75f: mov ebx, dword ptr [ebp - 4]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x65a762: add edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x65a764: mov dl, byte ptr [edx + eax]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx+eax)))&0xffu);
  // 0x65a767: mov byte ptr [ecx + 2], dl
  W8((uint32_t)(ecx+0x2u),(edx&0xffu));
  // 0x65a76a: mov ecx, dword ptr [ebp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x65a76d: movzx ecx, byte ptr [ecx]
  ecx=(uint32_t)(R8((uint32_t)(ecx)));
  // 0x65a770: mov edx, dword ptr [ebp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x65a773: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x65a775: mov dl, byte ptr [edx + eax]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx+eax)))&0xffu);
  // 0x65a778: mov byte ptr [esi], dl
  W8((uint32_t)(esi),(edx&0xffu));
  // 0x65a77a: lea edx, [ecx + edi]
  edx=(uint32_t)((uint32_t)(ecx+edi));
  // 0x65a77d: mov dl, byte ptr [edx + eax]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx+eax)))&0xffu);
  // 0x65a780: add ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x65a782: mov byte ptr [esi + 1], dl
  W8((uint32_t)(esi+0x1u),(edx&0xffu));
  // 0x65a785: mov al, byte ptr [ecx + eax]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+eax)))&0xffu);
  // 0x65a788: mov byte ptr [esi + 2], al
  W8((uint32_t)(esi+0x2u),(eax&0xffu));
L_0065a78b:;
  // 0x65a78b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x65a78c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x65a78d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x65a78e: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x65a78f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0065a790(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  goto L_0065a790;
L_0065a2b8:;
  // 0x65a2b8: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x65a2b9: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x65a2bb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x65a2bc: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x65a2bd: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x65a2be: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x65a2bf: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x65a2c0: mov ebx, 0x400
  ebx=(uint32_t)(0x400u);
  // 0x65a2c5: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x65a2c7: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x65a2ca: mov esi, dword ptr [edi + 0x19c]
  esi=(uint32_t)(R32((uint32_t)(edi+0x19cu)));
  // 0x65a2d0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x65a2d1: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x65a2d3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x65a2d4: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x65a2d6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x65a2d6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x65a2d7: mov dword ptr [esi + 0x10], eax
  W32((uint32_t)(esi+0x10u),eax);
  // 0x65a2da: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x65a2dd: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x65a2df: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x65a2e0: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x65a2e2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x65a2e2: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x65a2e3: mov dword ptr [esi + 0x14], eax
  W32((uint32_t)(esi+0x14u),eax);
  // 0x65a2e6: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x65a2e9: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x65a2eb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x65a2ec: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x65a2eeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x65a2ee: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x65a2ef: mov dword ptr [esi + 0x18], eax
  W32((uint32_t)(esi+0x18u),eax);
  // 0x65a2f2: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x65a2f5: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x65a2f7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x65a2f8: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x65a2fau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x65a2fa: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x65a2fd: mov dword ptr [esi + 0x1c], eax
  W32((uint32_t)(esi+0x1cu),eax);
  // 0x65a300: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65a302: mov edx, 0x5b6900
  edx=(uint32_t)(0x5b6900u);
  // 0x65a307: mov dword ptr [ebp - 8], 0xff1daf00
  W32((uint32_t)(ebp+0xfffffff8u),0xff1daf00u);
  // 0x65a30e: mov dword ptr [ebp - 4], 0xff4d0b80
  W32((uint32_t)(ebp+0xfffffffcu),0xff4d0b80u);
  // 0x65a315: mov ecx, 0x2c8d00
  ecx=(uint32_t)(0x2c8d00u);
L_0065a31a:;
  // 0x65a31a: mov ebx, dword ptr [esi + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x65a31d: mov edi, dword ptr [ebp - 4]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x65a320: add dword ptr [ebp - 4], 0x166e9
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=0x166e9u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x65a327: sar edi, 0x10
  { uint32_t n=0x10u, a=edi, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x65a32a: mov dword ptr [eax + ebx], edi
  W32((uint32_t)(eax+ebx),edi);
  // 0x65a32d: mov edi, dword ptr [ebp - 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x65a330: mov ebx, dword ptr [esi + 0x14]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x65a333: add dword ptr [ebp - 8], 0x1c5a2
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)), b=0x1c5a2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x65a33a: sar edi, 0x10
  { uint32_t n=0x10u, a=edi, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x65a33d: mov dword ptr [eax + ebx], edi
  W32((uint32_t)(eax+ebx),edi);
  // 0x65a340: mov edi, dword ptr [esi + 0x18]
  edi=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x65a343: mov dword ptr [eax + edi], edx
  W32((uint32_t)(eax+edi),edx);
  // 0x65a346: mov edi, dword ptr [esi + 0x1c]
  edi=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x65a349: mov dword ptr [eax + edi], ecx
  W32((uint32_t)(eax+edi),ecx);
  // 0x65a34c: sub ecx, 0x581a
  { uint32_t a=ecx, b=0x581au; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x65a352: sub edx, 0xb6d2
  { uint32_t a=edx, b=0xb6d2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x65a358: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65a35b: cmp ecx, 0xffd4cb1a
  { uint32_t a=ecx, b=0xffd4cb1au; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65a361: jge 0x65a31a
  if (((int32_t)fa>=(int32_t)fb)) goto L_0065a31a;
  // 0x65a363: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x65a364: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x65a365: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x65a366: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x65a367: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0065a790:;
  // 0x65a790: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x65a791: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x65a792: mov edi, dword ptr [esp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x65a796: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x65a799: push 0x30
  { uint32_t v=0x30u; esp-=4; W32(esp,v); }
  // 0x65a79b: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x65a79d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x65a79e: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x65a7a0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x65a7a0: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x65a7a2: mov dword ptr [edi + 0x19c], esi
  W32((uint32_t)(edi+0x19cu),esi);
  // 0x65a7a8: and byte ptr [esi + 8], 0
  { uint32_t r=R8((uint32_t)(esi+0x8u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(esi+0x8u),r); }
  // 0x65a7ac: mov dword ptr [esi], 0x65a368
  W32((uint32_t)(esi),0x65a368u);
  // 0x65a7b2: mov eax, dword ptr [edi + 0x64]
  eax=(uint32_t)(R32((uint32_t)(edi+0x64u)));
  // 0x65a7b5: imul eax, dword ptr [edi + 0x5c]
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)R32((uint32_t)(edi+0x5cu)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x65a7b9: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x65a7bc: mov dword ptr [esi + 0x28], eax
  W32((uint32_t)(esi+0x28u),eax);
  // 0x65a7bf: cmp dword ptr [edi + 0x110], 2
  { uint32_t a=R32((uint32_t)(edi+0x110u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65a7c6: jne 0x65a7ea
  if ((fa!=fb)) goto L_0065a7ea;
  // 0x65a7c8: push dword ptr [esi + 0x28]
  { uint32_t v=R32((uint32_t)(esi+0x28u)); esp-=4; W32(esp,v); }
  // 0x65a7cb: mov dword ptr [esi + 4], 0x65a37d
  W32((uint32_t)(esi+0x4u),0x65a37du);
  // 0x65a7d2: mov dword ptr [esi + 0xc], 0x65a5aa
  W32((uint32_t)(esi+0xcu),0x65a5aau);
  // 0x65a7d9: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x65a7dc: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x65a7de: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x65a7df: call dword ptr [eax + 4]
  { uint32_t t=R32((uint32_t)(eax+0x4u)); esp-=4; W32(esp,0x65a7e2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x65a7e2: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x65a7e5: mov dword ptr [esi + 0x20], eax
  W32((uint32_t)(esi+0x20u),eax);
  // 0x65a7e8: jmp 0x65a7fc
  goto L_0065a7fc;
L_0065a7ea:;
  // 0x65a7ea: and dword ptr [esi + 0x20], 0
  { uint32_t r=R32((uint32_t)(esi+0x20u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi+0x20u),r); }
  // 0x65a7ee: mov dword ptr [esi + 4], 0x65a423
  W32((uint32_t)(esi+0x4u),0x65a423u);
  // 0x65a7f5: mov dword ptr [esi + 0xc], 0x65a454
  W32((uint32_t)(esi+0xcu),0x65a454u);
L_0065a7fc:;
  // 0x65a7fc: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x65a7fe: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x65a7ff: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x65a800: jmp 0x65a2b8
  goto L_0065a2b8;
}
