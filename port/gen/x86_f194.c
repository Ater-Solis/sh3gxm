#include "x86rt.h"
#include "x86_funcs.h"

void F_0067dc50(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x67dc50: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x67dc51: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x67dc52: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67dc53: mov esi, dword ptr [esp + 0x18]
  esi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x67dc57: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x67dc58: mov edi, dword ptr [esp + 0x14]
  edi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x67dc5c: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67dc5e: mov ebx, esi
  ebx=(uint32_t)(esi);
  // 0x67dc60: je 0x67dcc8
  if ((fr==0)) goto L_0067dcc8;
  // 0x67dc62: mov eax, dword ptr [edi + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(edi+0x1cu)));
  // 0x67dc65: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67dc67: je 0x67dcc8
  if ((fr==0)) goto L_0067dcc8;
  // 0x67dc69: cmp dword ptr [eax], 6
  { uint32_t a=R32((uint32_t)(eax)), b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67dc6c: jne 0x67dcc8
  if ((fa!=fb)) goto L_0067dcc8;
  // 0x67dc6e: mov ebp, dword ptr [esp + 0x18]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x67dc72: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67dc73: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x67dc74: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x67dc76: call 0x67df80
  esp-=4; W32(esp,0x67dc7bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067df80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67dc7b: mov ecx, dword ptr [edi + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x30u)));
  // 0x67dc7e: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67dc81: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67dc83: je 0x67dc8f
  if ((fa==fb)) goto L_0067dc8f;
  // 0x67dc85: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x67dc86: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67dc87: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x67dc88: mov eax, 0xfffffffd
  eax=(uint32_t)(0xfffffffdu);
  // 0x67dc8d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x67dc8e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0067dc8f:;
  // 0x67dc8f: mov edx, dword ptr [edi + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(edi+0x1cu)));
  // 0x67dc92: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x67dc97: mov dword ptr [edi + 0x30], eax
  W32((uint32_t)(edi+0x30u),eax);
  // 0x67dc9a: mov ecx, dword ptr [edx + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x10u)));
  // 0x67dc9d: shl eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x67dc9f: cmp esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67dca1: jb 0x67dcaa
  if ((fa<fb)) goto L_0067dcaa;
  // 0x67dca3: lea ebx, [eax - 1]
  ebx=(uint32_t)((uint32_t)(eax+0xffffffffu));
  // 0x67dca6: sub esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x67dca8: add ebp, esi
  { uint32_t a=ebp, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
L_0067dcaa:;
  // 0x67dcaa: mov eax, dword ptr [edx + 0x14]
  eax=(uint32_t)(R32((uint32_t)(edx+0x14u)));
  // 0x67dcad: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x67dcae: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x67dcaf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67dcb0: call 0x680820
  esp-=4; W32(esp,0x67dcb5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00680820(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67dcb5: mov ecx, dword ptr [edi + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x1cu)));
  // 0x67dcb8: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67dcbb: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x67dcbc: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67dcbd: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x67dcbe: mov dword ptr [ecx], 7
  W32((uint32_t)(ecx),0x7u);
  // 0x67dcc4: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67dcc6: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x67dcc7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0067dcc8:;
  // 0x67dcc8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x67dcc9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67dcca: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x67dccb: mov eax, 0xfffffffe
  eax=(uint32_t)(0xfffffffeu);
  // 0x67dcd0: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x67dcd1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0067dce0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x67dce0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x67dce1: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x67dce2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67dce3: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x67dce7: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67dce9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x67dcea: je 0x67dd9f
  if ((fr==0)) goto L_0067dd9f;
  // 0x67dcf0: mov eax, dword ptr [esi + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x67dcf3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67dcf5: je 0x67dd9f
  if ((fr==0)) goto L_0067dd9f;
  // 0x67dcfb: cmp dword ptr [eax], 0xd
  { uint32_t a=R32((uint32_t)(eax)), b=0xdu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67dcfe: je 0x67dd10
  if ((fa==fb)) goto L_0067dd10;
  // 0x67dd00: mov dword ptr [eax], 0xd
  W32((uint32_t)(eax),0xdu);
  // 0x67dd06: mov eax, dword ptr [esi + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x67dd09: mov dword ptr [eax + 4], 0
  W32((uint32_t)(eax+0x4u),0x0u);
L_0067dd10:;
  // 0x67dd10: mov ebp, dword ptr [esi + 4]
  ebp=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x67dd13: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67dd15: jne 0x67dd21
  if ((fr!=0)) goto L_0067dd21;
  // 0x67dd17: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x67dd18: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67dd19: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x67dd1a: mov eax, 0xfffffffb
  eax=(uint32_t)(0xfffffffbu);
  // 0x67dd1f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x67dd20: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0067dd21:;
  // 0x67dd21: mov edi, dword ptr [esi]
  edi=(uint32_t)(R32((uint32_t)(esi)));
  // 0x67dd23: mov ebx, dword ptr [esi + 0x1c]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x67dd26: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x67dd29: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x67dd2b: jmp 0x67dd30
  goto L_0067dd30;
L_0067dd30:;
  // 0x67dd30: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67dd33: jae 0x67dd57
  if ((fa>=fb)) goto L_0067dd57;
  // 0x67dd35: mov dl, byte ptr [ecx]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx)))&0xffu);
  // 0x67dd37: cmp dl, byte ptr [eax + 0x6aa440]
  { uint32_t a=(edx&0xffu), b=R8((uint32_t)(eax+0x6aa440u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67dd3d: jne 0x67dd42
  if ((fa!=fb)) goto L_0067dd42;
  // 0x67dd3f: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67dd40: jmp 0x67dd53
  goto L_0067dd53;
L_0067dd42:;
  // 0x67dd42: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x67dd44: je 0x67dd4a
  if ((fr==0)) goto L_0067dd4a;
  // 0x67dd46: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67dd48: jmp 0x67dd53
  goto L_0067dd53;
L_0067dd4a:;
  // 0x67dd4a: mov edx, 4
  edx=(uint32_t)(0x4u);
  // 0x67dd4f: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x67dd51: mov eax, edx
  eax=(uint32_t)(edx);
L_0067dd53:;
  // 0x67dd53: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67dd54: dec ebp
  { uint32_t a=ebp; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x67dd55: jne 0x67dd30
  if (!zf) goto L_0067dd30;
L_0067dd57:;
  // 0x67dd57: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x67dd59: sub edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x67dd5b: mov edi, dword ptr [esi + 8]
  edi=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x67dd5e: add edi, edx
  { uint32_t a=edi, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x67dd60: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67dd63: mov dword ptr [esi + 8], edi
  W32((uint32_t)(esi+0x8u),edi);
  // 0x67dd66: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
  // 0x67dd68: mov dword ptr [esi + 4], ebp
  W32((uint32_t)(esi+0x4u),ebp);
  // 0x67dd6b: mov dword ptr [ebx + 4], eax
  W32((uint32_t)(ebx+0x4u),eax);
  // 0x67dd6e: je 0x67dd7a
  if ((fa==fb)) goto L_0067dd7a;
  // 0x67dd70: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x67dd71: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67dd72: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x67dd73: mov eax, 0xfffffffd
  eax=(uint32_t)(0xfffffffdu);
  // 0x67dd78: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x67dd79: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0067dd7a:;
  // 0x67dd7a: mov edi, dword ptr [esi + 8]
  edi=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x67dd7d: mov ebx, dword ptr [esi + 0x14]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x67dd80: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67dd81: call 0x67d690
  esp-=4; W32(esp,0x67dd86u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067d690(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67dd86: mov eax, dword ptr [esi + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x67dd89: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67dd8c: mov dword ptr [esi + 8], edi
  W32((uint32_t)(esi+0x8u),edi);
  // 0x67dd8f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x67dd90: mov dword ptr [esi + 0x14], ebx
  W32((uint32_t)(esi+0x14u),ebx);
  // 0x67dd93: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67dd94: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x67dd95: mov dword ptr [eax], 7
  W32((uint32_t)(eax),0x7u);
  // 0x67dd9b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67dd9d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x67dd9e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0067dd9f:;
  // 0x67dd9f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x67dda0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67dda1: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x67dda2: mov eax, 0xfffffffe
  eax=(uint32_t)(0xfffffffeu);
  // 0x67dda7: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x67dda8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0067ddf0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x67ddf0: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x67ddf4: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67ddf6: jne 0x67ddfb
  if ((fr!=0)) goto L_0067ddfb;
  // 0x67ddf8: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67ddfa: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0067ddfb:;
  // 0x67ddfb: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x67ddff: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67de00: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x67de04: cmp esi, 8
  { uint32_t a=esi, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67de07: not eax
  eax=(uint32_t)(~eax);
  // 0x67de09: jb 0x67def0
  if ((fa<fb)) goto L_0067def0;
  // 0x67de0f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x67de10: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x67de11: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x67de13: shr edi, 3
  { uint32_t n=0x3u, a=edi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
L_0067de16:;
  // 0x67de16: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67de18: mov dl, byte ptr [ecx]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx)))&0xffu);
  // 0x67de1a: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x67de1c: shr ebx, 8
  { uint32_t n=0x8u, a=ebx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x67de1f: sub esi, 8
  { uint32_t a=esi, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x67de22: xor edx, eax
  { uint32_t r=edx^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67de24: and edx, 0xff
  { uint32_t r=edx&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67de2a: mov eax, dword ptr [edx*4 + 0x6aa448]
  eax=(uint32_t)(R32((uint32_t)(edx*4u+0x6aa448u)));
  // 0x67de31: xor eax, ebx
  { uint32_t r=eax^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67de33: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67de35: mov dl, byte ptr [ecx + 1]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x1u)))&0xffu);
  // 0x67de38: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67de39: xor edx, eax
  { uint32_t r=edx^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67de3b: and edx, 0xff
  { uint32_t r=edx&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67de41: mov edx, dword ptr [edx*4 + 0x6aa448]
  edx=(uint32_t)(R32((uint32_t)(edx*4u+0x6aa448u)));
  // 0x67de48: shr eax, 8
  { uint32_t n=0x8u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x67de4b: xor edx, eax
  { uint32_t r=edx^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67de4d: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67de4f: mov al, byte ptr [ecx + 1]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x1u)))&0xffu);
  // 0x67de52: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67de53: xor eax, edx
  { uint32_t r=eax^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67de55: and eax, 0xff
  { uint32_t r=eax&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67de5a: mov eax, dword ptr [eax*4 + 0x6aa448]
  eax=(uint32_t)(R32((uint32_t)(eax*4u+0x6aa448u)));
  // 0x67de61: shr edx, 8
  { uint32_t n=0x8u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x67de64: xor eax, edx
  { uint32_t r=eax^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67de66: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67de68: mov dl, byte ptr [ecx + 1]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x1u)))&0xffu);
  // 0x67de6b: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67de6c: xor edx, eax
  { uint32_t r=edx^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67de6e: and edx, 0xff
  { uint32_t r=edx&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67de74: mov edx, dword ptr [edx*4 + 0x6aa448]
  edx=(uint32_t)(R32((uint32_t)(edx*4u+0x6aa448u)));
  // 0x67de7b: shr eax, 8
  { uint32_t n=0x8u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x67de7e: xor edx, eax
  { uint32_t r=edx^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67de80: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67de82: mov al, byte ptr [ecx + 1]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x1u)))&0xffu);
  // 0x67de85: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67de86: xor eax, edx
  { uint32_t r=eax^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67de88: and eax, 0xff
  { uint32_t r=eax&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67de8d: mov eax, dword ptr [eax*4 + 0x6aa448]
  eax=(uint32_t)(R32((uint32_t)(eax*4u+0x6aa448u)));
  // 0x67de94: shr edx, 8
  { uint32_t n=0x8u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x67de97: xor eax, edx
  { uint32_t r=eax^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67de99: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67de9b: mov dl, byte ptr [ecx + 1]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x1u)))&0xffu);
  // 0x67de9e: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67de9f: xor edx, eax
  { uint32_t r=edx^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67dea1: and edx, 0xff
  { uint32_t r=edx&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67dea7: mov edx, dword ptr [edx*4 + 0x6aa448]
  edx=(uint32_t)(R32((uint32_t)(edx*4u+0x6aa448u)));
  // 0x67deae: shr eax, 8
  { uint32_t n=0x8u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x67deb1: xor edx, eax
  { uint32_t r=edx^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67deb3: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67deb5: mov al, byte ptr [ecx + 1]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x1u)))&0xffu);
  // 0x67deb8: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67deb9: xor eax, edx
  { uint32_t r=eax^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67debb: and eax, 0xff
  { uint32_t r=eax&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67dec0: mov eax, dword ptr [eax*4 + 0x6aa448]
  eax=(uint32_t)(R32((uint32_t)(eax*4u+0x6aa448u)));
  // 0x67dec7: shr edx, 8
  { uint32_t n=0x8u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x67deca: xor eax, edx
  { uint32_t r=eax^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67decc: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67dece: mov dl, byte ptr [ecx + 1]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x1u)))&0xffu);
  // 0x67ded1: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67ded2: xor edx, eax
  { uint32_t r=edx^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67ded4: and edx, 0xff
  { uint32_t r=edx&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67deda: mov edx, dword ptr [edx*4 + 0x6aa448]
  edx=(uint32_t)(R32((uint32_t)(edx*4u+0x6aa448u)));
  // 0x67dee1: shr eax, 8
  { uint32_t n=0x8u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x67dee4: xor eax, edx
  { uint32_t r=eax^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67dee6: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67dee7: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x67dee8: jne 0x67de16
  if (!zf) goto L_0067de16;
  // 0x67deee: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x67deef: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_0067def0:;
  // 0x67def0: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67def2: je 0x67df10
  if ((fr==0)) goto L_0067df10;
L_0067def4:;
  // 0x67def4: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67def6: mov dl, byte ptr [ecx]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx)))&0xffu);
  // 0x67def8: xor edx, eax
  { uint32_t r=edx^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67defa: and edx, 0xff
  { uint32_t r=edx&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67df00: mov edx, dword ptr [edx*4 + 0x6aa448]
  edx=(uint32_t)(R32((uint32_t)(edx*4u+0x6aa448u)));
  // 0x67df07: shr eax, 8
  { uint32_t n=0x8u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x67df0a: xor eax, edx
  { uint32_t r=eax^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67df0c: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67df0d: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x67df0e: jne 0x67def4
  if (!zf) goto L_0067def4;
L_0067df10:;
  // 0x67df10: not eax
  eax=(uint32_t)(~eax);
  // 0x67df12: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67df13: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0067df50(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x67df50: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x67df54: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x67df58: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67df59: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x67df5a: call 0x663daf
  esp-=4; W32(esp,0x67df5fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00663daf(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67df5f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67df62: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0067df70(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x67df70: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x67df74: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67df75: call 0x662832
  esp-=4; W32(esp,0x67df7au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67df7a: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x67df7b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0067df80(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x67df80: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67df81: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x67df85: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x67df86: mov edi, dword ptr [esp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x67df8a: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x67df8c: and ecx, 0xffff
  { uint32_t r=ecx&0xffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67df92: shr edi, 0x10
  { uint32_t n=0x10u, a=edi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x67df95: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67df97: jne 0x67dfa1
  if ((fr!=0)) goto L_0067dfa1;
  // 0x67df99: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x67df9a: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x67df9f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67dfa0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0067dfa1:;
  // 0x67dfa1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x67dfa2: mov ebx, dword ptr [esp + 0x18]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x67dfa6: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67dfa8: jbe 0x67e09e
  if ((fr==0)) goto L_0067e09e;
  // 0x67dfae: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x67dfaf: nop 
L_0067dfb0:;
  // 0x67dfb0: cmp ebx, 0x15b0
  { uint32_t a=ebx, b=0x15b0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67dfb6: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x67dfb8: jb 0x67dfbf
  if ((fa<fb)) goto L_0067dfbf;
  // 0x67dfba: mov eax, 0x15b0
  eax=(uint32_t)(0x15b0u);
L_0067dfbf:;
  // 0x67dfbf: sub ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x67dfc1: cmp eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67dfc4: jl 0x67e069
  if (((int32_t)fa<(int32_t)fb)) goto L_0067e069;
  // 0x67dfca: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x67dfcc: shr edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x67dfcf: mov ebp, edx
  ebp=(uint32_t)(edx);
  // 0x67dfd1: neg ebp
  { uint32_t a=ebp; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x67dfd3: shl ebp, 4
  { uint32_t n=0x4u, a=ebp, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); } }
  // 0x67dfd6: add eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x67dfd8: jmp 0x67dfe0
  goto L_0067dfe0;
L_0067dfe0:;
  // 0x67dfe0: movzx ebp, byte ptr [esi]
  ebp=(uint32_t)(R8((uint32_t)(esi)));
  // 0x67dfe3: add ecx, ebp
  { uint32_t a=ecx, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x67dfe5: movzx ebp, byte ptr [esi + 1]
  ebp=(uint32_t)(R8((uint32_t)(esi+0x1u)));
  // 0x67dfe9: add edi, ecx
  { uint32_t a=edi, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x67dfeb: add ecx, ebp
  { uint32_t a=ecx, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x67dfed: movzx ebp, byte ptr [esi + 2]
  ebp=(uint32_t)(R8((uint32_t)(esi+0x2u)));
  // 0x67dff1: add edi, ecx
  { uint32_t a=edi, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x67dff3: add ecx, ebp
  { uint32_t a=ecx, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x67dff5: movzx ebp, byte ptr [esi + 3]
  ebp=(uint32_t)(R8((uint32_t)(esi+0x3u)));
  // 0x67dff9: add edi, ecx
  { uint32_t a=edi, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x67dffb: add ecx, ebp
  { uint32_t a=ecx, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x67dffd: movzx ebp, byte ptr [esi + 4]
  ebp=(uint32_t)(R8((uint32_t)(esi+0x4u)));
  // 0x67e001: add edi, ecx
  { uint32_t a=edi, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x67e003: add ecx, ebp
  { uint32_t a=ecx, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x67e005: movzx ebp, byte ptr [esi + 5]
  ebp=(uint32_t)(R8((uint32_t)(esi+0x5u)));
  // 0x67e009: add edi, ecx
  { uint32_t a=edi, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x67e00b: add ecx, ebp
  { uint32_t a=ecx, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x67e00d: movzx ebp, byte ptr [esi + 6]
  ebp=(uint32_t)(R8((uint32_t)(esi+0x6u)));
  // 0x67e011: add edi, ecx
  { uint32_t a=edi, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x67e013: add ecx, ebp
  { uint32_t a=ecx, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x67e015: movzx ebp, byte ptr [esi + 7]
  ebp=(uint32_t)(R8((uint32_t)(esi+0x7u)));
  // 0x67e019: add edi, ecx
  { uint32_t a=edi, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x67e01b: add ecx, ebp
  { uint32_t a=ecx, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x67e01d: movzx ebp, byte ptr [esi + 8]
  ebp=(uint32_t)(R8((uint32_t)(esi+0x8u)));
  // 0x67e021: add edi, ecx
  { uint32_t a=edi, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x67e023: add ecx, ebp
  { uint32_t a=ecx, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x67e025: movzx ebp, byte ptr [esi + 9]
  ebp=(uint32_t)(R8((uint32_t)(esi+0x9u)));
  // 0x67e029: add edi, ecx
  { uint32_t a=edi, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x67e02b: add ecx, ebp
  { uint32_t a=ecx, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x67e02d: movzx ebp, byte ptr [esi + 0xa]
  ebp=(uint32_t)(R8((uint32_t)(esi+0xau)));
  // 0x67e031: add edi, ecx
  { uint32_t a=edi, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x67e033: add ecx, ebp
  { uint32_t a=ecx, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x67e035: movzx ebp, byte ptr [esi + 0xb]
  ebp=(uint32_t)(R8((uint32_t)(esi+0xbu)));
  // 0x67e039: add edi, ecx
  { uint32_t a=edi, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x67e03b: add ecx, ebp
  { uint32_t a=ecx, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x67e03d: movzx ebp, byte ptr [esi + 0xc]
  ebp=(uint32_t)(R8((uint32_t)(esi+0xcu)));
  // 0x67e041: add edi, ecx
  { uint32_t a=edi, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x67e043: add ecx, ebp
  { uint32_t a=ecx, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x67e045: movzx ebp, byte ptr [esi + 0xd]
  ebp=(uint32_t)(R8((uint32_t)(esi+0xdu)));
  // 0x67e049: add edi, ecx
  { uint32_t a=edi, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x67e04b: add ecx, ebp
  { uint32_t a=ecx, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x67e04d: movzx ebp, byte ptr [esi + 0xe]
  ebp=(uint32_t)(R8((uint32_t)(esi+0xeu)));
  // 0x67e051: add edi, ecx
  { uint32_t a=edi, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x67e053: add ecx, ebp
  { uint32_t a=ecx, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x67e055: movzx ebp, byte ptr [esi + 0xf]
  ebp=(uint32_t)(R8((uint32_t)(esi+0xfu)));
  // 0x67e059: add edi, ecx
  { uint32_t a=edi, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x67e05b: add ecx, ebp
  { uint32_t a=ecx, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x67e05d: add edi, ecx
  { uint32_t a=edi, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x67e05f: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x67e062: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67e063: jne 0x67dfe0
  if (!zf) goto L_0067dfe0;
L_0067e069:;
  // 0x67e069: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67e06b: je 0x67e07b
  if ((fr==0)) goto L_0067e07b;
  // 0x67e06d: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_0067e070:;
  // 0x67e070: movzx edx, byte ptr [esi]
  edx=(uint32_t)(R8((uint32_t)(esi)));
  // 0x67e073: add ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x67e075: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x67e076: add edi, ecx
  { uint32_t a=edi, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x67e078: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67e079: jne 0x67e070
  if (!zf) goto L_0067e070;
L_0067e07b:;
  // 0x67e07b: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x67e07d: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67e07f: mov ecx, 0xfff1
  ecx=(uint32_t)(0xfff1u);
  // 0x67e084: div ecx
  { uint32_t d=ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x67e084u); } uint64_t n=((uint64_t)edx<<32)|eax; eax=(uint32_t)(n/d); edx=(uint32_t)(n%d); }
  // 0x67e086: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x67e088: mov edi, 0xfff1
  edi=(uint32_t)(0xfff1u);
  // 0x67e08d: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x67e08f: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67e091: div edi
  { uint32_t d=edi; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x67e091u); } uint64_t n=((uint64_t)edx<<32)|eax; eax=(uint32_t)(n/d); edx=(uint32_t)(n%d); }
  // 0x67e093: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67e095: mov edi, edx
  edi=(uint32_t)(edx);
  // 0x67e097: ja 0x67dfb0
  if ((fr!=0)) goto L_0067dfb0;
  // 0x67e09d: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
L_0067e09e:;
  // 0x67e09e: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x67e0a0: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x67e0a1: shl eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x67e0a4: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x67e0a5: or eax, ecx
  { uint32_t r=eax|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67e0a7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67e0a8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0067e0c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x67e0c0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67e0c1: lea eax, [edx + 0x8c]
  eax=(uint32_t)((uint32_t)(edx+0x8cu));
  // 0x67e0c7: mov ecx, 0x11e
  ecx=(uint32_t)(0x11eu);
  // 0x67e0cc: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x67e0ce: mov edi, edi
  edi=(uint32_t)(edi);
L_0067e0d0:;
  // 0x67e0d0: mov word ptr [eax], si
  W16((uint32_t)(eax),(esi&0xffffu));
  // 0x67e0d3: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x67e0d6: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67e0d7: jne 0x67e0d0
  if (!zf) goto L_0067e0d0;
  // 0x67e0d9: lea eax, [edx + 0x980]
  eax=(uint32_t)((uint32_t)(edx+0x980u));
  // 0x67e0df: mov ecx, 0x1e
  ecx=(uint32_t)(0x1eu);
L_0067e0e4:;
  // 0x67e0e4: mov word ptr [eax], si
  W16((uint32_t)(eax),(esi&0xffffu));
  // 0x67e0e7: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x67e0ea: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67e0eb: jne 0x67e0e4
  if (!zf) goto L_0067e0e4;
  // 0x67e0ed: lea eax, [edx + 0xa74]
  eax=(uint32_t)((uint32_t)(edx+0xa74u));
  // 0x67e0f3: mov ecx, 0x13
  ecx=(uint32_t)(0x13u);
L_0067e0f8:;
  // 0x67e0f8: mov word ptr [eax], si
  W16((uint32_t)(eax),(esi&0xffffu));
  // 0x67e0fb: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x67e0fe: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67e0ff: jne 0x67e0f8
  if (!zf) goto L_0067e0f8;
  // 0x67e101: mov dword ptr [edx + 0x16a4], esi
  W32((uint32_t)(edx+0x16a4u),esi);
  // 0x67e107: mov dword ptr [edx + 0x16a0], esi
  W32((uint32_t)(edx+0x16a0u),esi);
  // 0x67e10d: mov dword ptr [edx + 0x16a8], esi
  W32((uint32_t)(edx+0x16a8u),esi);
  // 0x67e113: mov dword ptr [edx + 0x1698], esi
  W32((uint32_t)(edx+0x1698u),esi);
  // 0x67e119: mov word ptr [edx + 0x48c], 1
  W16((uint32_t)(edx+0x48cu),0x1u);
  // 0x67e122: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67e123: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0067e130(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x67e130: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x67e131: mov edx, dword ptr [eax + 0x1448]
  edx=(uint32_t)(R32((uint32_t)(eax+0x1448u)));
  // 0x67e137: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x67e138: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x67e139: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67e13a: mov esi, dword ptr [esp + 0x14]
  esi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x67e13e: mov ebp, dword ptr [eax + esi*4 + 0xb54]
  ebp=(uint32_t)(R32((uint32_t)(eax+esi*4u+0xb54u)));
  // 0x67e145: lea ecx, [esi + esi]
  ecx=(uint32_t)((uint32_t)(esi+esi));
  // 0x67e148: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67e14a: mov dword ptr [esp + 0xc], ebp
  W32((uint32_t)(esp+0xcu),ebp);
  // 0x67e14e: jg 0x67e1e9
  if (((int32_t)fa>(int32_t)fb)) goto L_0067e1e9;
L_0067e154:;
  // 0x67e154: jge 0x67e188
  if ((sf==of)) goto L_0067e188;
  // 0x67e156: mov esi, dword ptr [eax + ecx*4 + 0xb58]
  esi=(uint32_t)(R32((uint32_t)(eax+ecx*4u+0xb58u)));
  // 0x67e15d: mov ebp, dword ptr [eax + ecx*4 + 0xb54]
  ebp=(uint32_t)(R32((uint32_t)(eax+ecx*4u+0xb54u)));
  // 0x67e164: mov dx, word ptr [edi + esi*4]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+esi*4u)))&0xffffu);
  // 0x67e168: mov bx, word ptr [edi + ebp*4]
  ebx=(ebx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+ebp*4u)))&0xffffu);
  // 0x67e16c: cmp dx, bx
  { uint32_t a=(edx&0xffffu), b=(ebx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67e16f: jb 0x67e183
  if ((fa<fb)) goto L_0067e183;
  // 0x67e171: jne 0x67e184
  if ((fa!=fb)) goto L_0067e184;
  // 0x67e173: mov dl, byte ptr [esi + eax + 0x1450]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+eax+0x1450u)))&0xffu);
  // 0x67e17a: cmp dl, byte ptr [eax + ebp + 0x1450]
  { uint32_t a=(edx&0xffu), b=R8((uint32_t)(eax+ebp+0x1450u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67e181: ja 0x67e184
  if ((fa>fb)) goto L_0067e184;
L_0067e183:;
  // 0x67e183: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_0067e184:;
  // 0x67e184: mov ebp, dword ptr [esp + 0xc]
  ebp=(uint32_t)(R32((uint32_t)(esp+0xcu)));
L_0067e188:;
  // 0x67e188: mov esi, dword ptr [eax + ecx*4 + 0xb54]
  esi=(uint32_t)(R32((uint32_t)(eax+ecx*4u+0xb54u)));
  // 0x67e18f: mov dx, word ptr [edi + ebp*4]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+ebp*4u)))&0xffffu);
  // 0x67e193: mov bx, word ptr [edi + esi*4]
  ebx=(ebx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+esi*4u)))&0xffffu);
  // 0x67e197: cmp dx, bx
  { uint32_t a=(edx&0xffffu), b=(ebx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67e19a: jb 0x67e1c9
  if ((fa<fb)) goto L_0067e1c9;
  // 0x67e19c: jne 0x67e1ae
  if ((fa!=fb)) goto L_0067e1ae;
  // 0x67e19e: mov dl, byte ptr [eax + ebp + 0x1450]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+ebp+0x1450u)))&0xffu);
  // 0x67e1a5: cmp dl, byte ptr [esi + eax + 0x1450]
  { uint32_t a=(edx&0xffu), b=R8((uint32_t)(esi+eax+0x1450u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67e1ac: jbe 0x67e1d9
  if ((fa<=fb)) goto L_0067e1d9;
L_0067e1ae:;
  // 0x67e1ae: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x67e1b2: mov dword ptr [eax + edx*4 + 0xb54], esi
  W32((uint32_t)(eax+edx*4u+0xb54u),esi);
  // 0x67e1b9: mov edx, dword ptr [eax + 0x1448]
  edx=(uint32_t)(R32((uint32_t)(eax+0x1448u)));
  // 0x67e1bf: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x67e1c3: shl ecx, 1
  { uint32_t n=0x1u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x67e1c5: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67e1c7: jle 0x67e154
  if (((int32_t)fa<=(int32_t)fb)) goto L_0067e154;
L_0067e1c9:;
  // 0x67e1c9: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x67e1cd: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67e1ce: mov dword ptr [eax + ecx*4 + 0xb54], ebp
  W32((uint32_t)(eax+ecx*4u+0xb54u),ebp);
  // 0x67e1d5: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x67e1d6: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x67e1d7: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x67e1d8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0067e1d9:;
  // 0x67e1d9: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x67e1dd: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67e1de: mov dword ptr [eax + edx*4 + 0xb54], ebp
  W32((uint32_t)(eax+edx*4u+0xb54u),ebp);
  // 0x67e1e5: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x67e1e6: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x67e1e7: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x67e1e8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0067e1e9:;
  // 0x67e1e9: mov dword ptr [eax + esi*4 + 0xb54], ebp
  W32((uint32_t)(eax+esi*4u+0xb54u),ebp);
  // 0x67e1f0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67e1f1: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x67e1f2: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x67e1f3: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x67e1f4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0067e200(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x67e200: sub esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67e203: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x67e206: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x67e207: mov ebx, dword ptr [eax]
  ebx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x67e209: mov eax, dword ptr [eax + 8]
  eax=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x67e20c: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x67e210: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x67e213: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x67e217: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x67e21a: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x67e21b: mov ebp, dword ptr [eax]
  ebp=(uint32_t)(R32((uint32_t)(eax)));
  // 0x67e21d: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x67e221: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67e222: mov esi, dword ptr [eax + 0x10]
  esi=(uint32_t)(R32((uint32_t)(eax+0x10u)));
  // 0x67e225: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67e227: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x67e228: lea edi, [edx + 0xb34]
  edi=(uint32_t)((uint32_t)(edx+0xb34u));
  // 0x67e22e: mov ecx, 8
  ecx=(uint32_t)(0x8u);
  // 0x67e233: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x67e235: mov eax, dword ptr [edx + 0x144c]
  eax=(uint32_t)(R32((uint32_t)(edx+0x144cu)));
  // 0x67e23b: mov ecx, dword ptr [edx + eax*4 + 0xb54]
  ecx=(uint32_t)(R32((uint32_t)(edx+eax*4u+0xb54u)));
  // 0x67e242: mov word ptr [ebx + ecx*4 + 2], 0
  W16((uint32_t)(ebx+ecx*4u+0x2u),0x0u);
  // 0x67e249: mov ecx, dword ptr [edx + 0x144c]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x144cu)));
  // 0x67e24f: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67e250: cmp ecx, 0x23d
  { uint32_t a=ecx, b=0x23du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67e256: mov dword ptr [esp + 0x18], esi
  W32((uint32_t)(esp+0x18u),esi);
  // 0x67e25a: mov dword ptr [esp + 0x10], 0
  W32((uint32_t)(esp+0x10u),0x0u);
  // 0x67e262: jge 0x67e3fc
  if (((int32_t)fa>=(int32_t)fb)) goto L_0067e3fc;
  // 0x67e268: lea eax, [edx + ecx*4 + 0xb54]
  eax=(uint32_t)((uint32_t)(edx+ecx*4u+0xb54u));
  // 0x67e26f: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x67e273: mov eax, 0x23d
  eax=(uint32_t)(0x23du);
  // 0x67e278: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x67e27a: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x67e27c: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x67e280: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
L_0067e284:;
  // 0x67e284: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x67e288: mov ecx, dword ptr [ecx]
  ecx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x67e28a: movzx eax, word ptr [ebx + ecx*4 + 2]
  eax=(uint32_t)(R16((uint32_t)(ebx+ecx*4u+0x2u)));
  // 0x67e28f: movzx eax, word ptr [ebx + eax*4 + 2]
  eax=(uint32_t)(R16((uint32_t)(ebx+eax*4u+0x2u)));
  // 0x67e294: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67e295: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67e297: jle 0x67e2a4
  if (((int32_t)fa<=(int32_t)fb)) goto L_0067e2a4;
  // 0x67e299: mov edi, dword ptr [esp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x67e29d: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x67e29e: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x67e2a0: mov dword ptr [esp + 0x10], edi
  W32((uint32_t)(esp+0x10u),edi);
L_0067e2a4:;
  // 0x67e2a4: cmp ecx, dword ptr [esp + 0x24]
  { uint32_t a=ecx, b=R32((uint32_t)(esp+0x24u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67e2a8: mov word ptr [ebx + ecx*4 + 2], ax
  W16((uint32_t)(ebx+ecx*4u+0x2u),(eax&0xffffu));
  // 0x67e2ad: jg 0x67e2fb
  if (((int32_t)fa>(int32_t)fb)) goto L_0067e2fb;
  // 0x67e2af: mov edi, dword ptr [esp + 0x28]
  edi=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x67e2b3: inc word ptr [edx + eax*2 + 0xb34]
  { uint32_t r=(R16((uint32_t)(edx+eax*2u+0xb34u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edx+eax*2u+0xb34u),r); }
  // 0x67e2bb: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x67e2bd: cmp ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67e2bf: jl 0x67e2cc
  if (((int32_t)fa<(int32_t)fb)) goto L_0067e2cc;
  // 0x67e2c1: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x67e2c3: sub esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x67e2c5: mov edi, dword ptr [esp + 0x2c]
  edi=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x67e2c9: mov esi, dword ptr [edi + esi*4]
  esi=(uint32_t)(R32((uint32_t)(edi+esi*4u)));
L_0067e2cc:;
  // 0x67e2cc: movzx edi, word ptr [ebx + ecx*4]
  edi=(uint32_t)(R16((uint32_t)(ebx+ecx*4u)));
  // 0x67e2d0: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x67e2d2: imul eax, edi
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)edi; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x67e2d5: add dword ptr [edx + 0x16a0], eax
  { uint32_t a=R32((uint32_t)(edx+0x16a0u)), b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(edx+0x16a0u),r); }
  // 0x67e2db: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67e2dd: je 0x67e2f7
  if ((fr==0)) goto L_0067e2f7;
  // 0x67e2df: movzx ecx, word ptr [ebp + ecx*4 + 2]
  ecx=(uint32_t)(R16((uint32_t)(ebp+ecx*4u+0x2u)));
  // 0x67e2e4: mov eax, dword ptr [edx + 0x16a4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x16a4u)));
  // 0x67e2ea: add ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x67e2ec: imul ecx, edi
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)edi; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x67e2ef: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x67e2f1: mov dword ptr [edx + 0x16a4], eax
  W32((uint32_t)(edx+0x16a4u),eax);
L_0067e2f7:;
  // 0x67e2f7: mov esi, dword ptr [esp + 0x18]
  esi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
L_0067e2fb:;
  // 0x67e2fb: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x67e2ff: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x67e303: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x67e306: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67e307: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x67e30b: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x67e30f: jne 0x67e284
  if (!zf) goto L_0067e284;
  // 0x67e315: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x67e319: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67e31b: je 0x67e3fc
  if ((fr==0)) goto L_0067e3fc;
  // 0x67e321: lea edi, [esi - 1]
  edi=(uint32_t)((uint32_t)(esi+0xffffffffu));
  // 0x67e324: lea esi, [edx + esi*2 + 0xb34]
  esi=(uint32_t)((uint32_t)(edx+esi*2u+0xb34u));
  // 0x67e32b: jmp 0x67e330
  goto L_0067e330;
L_0067e330:;
  // 0x67e330: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x67e332: cmp word ptr [edx + eax*2 + 0xb34], 0
  { uint32_t a=R16((uint32_t)(edx+eax*2u+0xb34u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67e33b: lea ecx, [edx + eax*2 + 0xb34]
  ecx=(uint32_t)((uint32_t)(edx+eax*2u+0xb34u));
  // 0x67e342: jne 0x67e34e
  if ((fa!=fb)) goto L_0067e34e;
L_0067e344:;
  // 0x67e344: sub ecx, 2
  { uint32_t a=ecx, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x67e347: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67e348: cmp word ptr [ecx], 0
  { uint32_t a=R16((uint32_t)(ecx)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67e34c: je 0x67e344
  if ((fa==fb)) goto L_0067e344;
L_0067e34e:;
  // 0x67e34e: dec word ptr [edx + eax*2 + 0xb34]
  { uint32_t a=R16((uint32_t)(edx+eax*2u+0xb34u)); uint32_t r=(a-1u)&0xffffu; of=(a==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edx+eax*2u+0xb34u),r); }
  // 0x67e356: add word ptr [edx + eax*2 + 0xb36], 2
  { uint32_t a=R16((uint32_t)(edx+eax*2u+0xb36u)), b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^r)&(b^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; W16((uint32_t)(edx+eax*2u+0xb36u),r); }
  // 0x67e35f: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x67e363: dec word ptr [esi]
  { uint32_t a=R16((uint32_t)(esi)); uint32_t r=(a-1u)&0xffffu; of=(a==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi),r); }
  // 0x67e366: sub eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x67e369: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67e36b: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x67e36f: jg 0x67e330
  if (((fr!=0&&!((fr>>31)&1u)))) goto L_0067e330;
  // 0x67e371: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x67e375: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67e377: je 0x67e3fc
  if ((fr==0)) goto L_0067e3fc;
  // 0x67e37d: mov dword ptr [esp + 0x20], esi
  W32((uint32_t)(esp+0x20u),esi);
L_0067e381:;
  // 0x67e381: movzx esi, word ptr [esi]
  esi=(uint32_t)(R16((uint32_t)(esi)));
  // 0x67e384: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67e386: mov dword ptr [esp + 0x18], esi
  W32((uint32_t)(esp+0x18u),esi);
  // 0x67e38a: je 0x67e3ec
  if ((fr==0)) goto L_0067e3ec;
  // 0x67e38c: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x67e390: lea ebp, [edx + eax*4 + 0xb54]
  ebp=(uint32_t)((uint32_t)(edx+eax*4u+0xb54u));
L_0067e397:;
  // 0x67e397: mov edi, dword ptr [esp + 0x1c]
  edi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x67e39b: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x67e39e: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x67e39f: sub ebp, 4
  { uint32_t a=ebp, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x67e3a2: mov dword ptr [esp + 0x1c], edi
  W32((uint32_t)(esp+0x1cu),edi);
  // 0x67e3a6: cmp eax, dword ptr [esp + 0x24]
  { uint32_t a=eax, b=R32((uint32_t)(esp+0x24u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67e3aa: mov dword ptr [esp + 0x2c], ebp
  W32((uint32_t)(esp+0x2cu),ebp);
  // 0x67e3ae: jg 0x67e3e8
  if (((int32_t)fa>(int32_t)fb)) goto L_0067e3e8;
  // 0x67e3b0: movzx edi, word ptr [ebx + eax*4 + 2]
  edi=(uint32_t)(R16((uint32_t)(ebx+eax*4u+0x2u)));
  // 0x67e3b5: cmp edi, ecx
  { uint32_t a=edi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67e3b7: lea esi, [ebx + eax*4 + 2]
  esi=(uint32_t)((uint32_t)(ebx+eax*4u+0x2u));
  // 0x67e3bb: je 0x67e3dd
  if ((fa==fb)) goto L_0067e3dd;
  // 0x67e3bd: movzx eax, word ptr [ebx + eax*4]
  eax=(uint32_t)(R16((uint32_t)(ebx+eax*4u)));
  // 0x67e3c1: mov ebp, ecx
  ebp=(uint32_t)(ecx);
  // 0x67e3c3: sub ebp, edi
  { uint32_t a=ebp, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x67e3c5: imul ebp, eax
  { int64_t p=(int64_t)(int32_t)ebp*(int32_t)eax; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebp=(uint32_t)(r); }
  // 0x67e3c8: mov eax, dword ptr [edx + 0x16a0]
  eax=(uint32_t)(R32((uint32_t)(edx+0x16a0u)));
  // 0x67e3ce: add eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x67e3d0: mov ebp, dword ptr [esp + 0x2c]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x67e3d4: mov dword ptr [edx + 0x16a0], eax
  W32((uint32_t)(edx+0x16a0u),eax);
  // 0x67e3da: mov word ptr [esi], cx
  W16((uint32_t)(esi),(ecx&0xffffu));
L_0067e3dd:;
  // 0x67e3dd: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x67e3e1: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67e3e2: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x67e3e6: mov esi, eax
  esi=(uint32_t)(eax);
L_0067e3e8:;
  // 0x67e3e8: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67e3ea: jne 0x67e397
  if ((fr!=0)) goto L_0067e397;
L_0067e3ec:;
  // 0x67e3ec: mov esi, dword ptr [esp + 0x20]
  esi=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x67e3f0: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67e3f1: sub esi, 2
  { uint32_t a=esi, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x67e3f4: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67e3f6: mov dword ptr [esp + 0x20], esi
  W32((uint32_t)(esp+0x20u),esi);
  // 0x67e3fa: jne 0x67e381
  if ((fr!=0)) goto L_0067e381;
L_0067e3fc:;
  // 0x67e3fc: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x67e3fd: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67e3fe: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x67e3ff: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x67e400: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67e403: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0067e410(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x67e410: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x67e411: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x67e412: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x67e413: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67e414: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x67e415: movzx edi, word ptr [eax + 2]
  edi=(uint32_t)(R16((uint32_t)(eax+0x2u)));
  // 0x67e419: or ebp, 0xffffffff
  { uint32_t r=ebp|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x67e41c: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x67e41e: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67e420: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x67e422: mov ecx, 7
  ecx=(uint32_t)(0x7u);
  // 0x67e427: mov edx, 4
  edx=(uint32_t)(0x4u);
  // 0x67e42c: jne 0x67e438
  if ((fr!=0)) goto L_0067e438;
  // 0x67e42e: mov ecx, 0x8a
  ecx=(uint32_t)(0x8au);
  // 0x67e433: mov edx, 3
  edx=(uint32_t)(0x3u);
L_0067e438:;
  // 0x67e438: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67e43a: mov word ptr [eax + ebx*4 + 6], 0xffff
  W16((uint32_t)(eax+ebx*4u+0x6u),0xffffu);
  // 0x67e441: jl 0x67e4e2
  if ((((fr>>31)&1u))) goto L_0067e4e2;
  // 0x67e447: add eax, 6
  { uint32_t a=eax, b=0x6u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x67e44a: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x67e44e: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x67e44f: nop 
L_0067e450:;
  // 0x67e450: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x67e452: mov edi, dword ptr [esp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x67e456: movzx edi, word ptr [edi]
  edi=(uint32_t)(R16((uint32_t)(edi)));
  // 0x67e459: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x67e45a: cmp esi, ecx
  { uint32_t a=esi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67e45c: jge 0x67e462
  if (((int32_t)fa>=(int32_t)fb)) goto L_0067e462;
  // 0x67e45e: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67e460: je 0x67e4d0
  if ((fa==fb)) goto L_0067e4d0;
L_0067e462:;
  // 0x67e462: cmp esi, edx
  { uint32_t a=esi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67e464: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x67e468: jge 0x67e474
  if (((int32_t)fa>=(int32_t)fb)) goto L_0067e474;
  // 0x67e46a: add word ptr [ecx + eax*4 + 0xa74], si
  { uint32_t a=R16((uint32_t)(ecx+eax*4u+0xa74u)), b=(esi&0xffffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^r)&(b^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; W16((uint32_t)(ecx+eax*4u+0xa74u),r); }
  // 0x67e472: jmp 0x67e4a2
  goto L_0067e4a2;
L_0067e474:;
  // 0x67e474: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67e476: je 0x67e48d
  if ((fr==0)) goto L_0067e48d;
  // 0x67e478: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67e47a: je 0x67e484
  if ((fa==fb)) goto L_0067e484;
  // 0x67e47c: inc word ptr [ecx + eax*4 + 0xa74]
  { uint32_t r=(R16((uint32_t)(ecx+eax*4u+0xa74u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ecx+eax*4u+0xa74u),r); }
L_0067e484:;
  // 0x67e484: inc word ptr [ecx + 0xab4]
  { uint32_t r=(R16((uint32_t)(ecx+0xab4u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ecx+0xab4u),r); }
  // 0x67e48b: jmp 0x67e4a2
  goto L_0067e4a2;
L_0067e48d:;
  // 0x67e48d: cmp esi, 0xa
  { uint32_t a=esi, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67e490: jg 0x67e49b
  if (((int32_t)fa>(int32_t)fb)) goto L_0067e49b;
  // 0x67e492: inc word ptr [ecx + 0xab8]
  { uint32_t r=(R16((uint32_t)(ecx+0xab8u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ecx+0xab8u),r); }
  // 0x67e499: jmp 0x67e4a2
  goto L_0067e4a2;
L_0067e49b:;
  // 0x67e49b: inc word ptr [ecx + 0xabc]
  { uint32_t r=(R16((uint32_t)(ecx+0xabcu))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ecx+0xabcu),r); }
L_0067e4a2:;
  // 0x67e4a2: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x67e4a4: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67e4a6: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x67e4a8: jne 0x67e4b6
  if ((fr!=0)) goto L_0067e4b6;
  // 0x67e4aa: mov ecx, 0x8a
  ecx=(uint32_t)(0x8au);
  // 0x67e4af: mov edx, 3
  edx=(uint32_t)(0x3u);
  // 0x67e4b4: jmp 0x67e4d0
  goto L_0067e4d0;
L_0067e4b6:;
  // 0x67e4b6: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67e4b8: jne 0x67e4c6
  if ((fa!=fb)) goto L_0067e4c6;
  // 0x67e4ba: mov ecx, 6
  ecx=(uint32_t)(0x6u);
  // 0x67e4bf: mov edx, 3
  edx=(uint32_t)(0x3u);
  // 0x67e4c4: jmp 0x67e4d0
  goto L_0067e4d0;
L_0067e4c6:;
  // 0x67e4c6: mov ecx, 7
  ecx=(uint32_t)(0x7u);
  // 0x67e4cb: mov edx, 4
  edx=(uint32_t)(0x4u);
L_0067e4d0:;
  // 0x67e4d0: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x67e4d4: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x67e4d7: dec ebx
  { uint32_t a=ebx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x67e4d8: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x67e4dc: jne 0x67e450
  if (!zf) goto L_0067e450;
L_0067e4e2:;
  // 0x67e4e2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x67e4e3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67e4e4: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x67e4e5: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x67e4e6: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x67e4e7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0067e4f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x67e4f0: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67e4f3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x67e4f4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x67e4f5: mov ebp, dword ptr [esp + 0x18]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x67e4f9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67e4fa: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x67e4fb: mov edi, ecx
  edi=(uint32_t)(ecx);
  // 0x67e4fd: movzx ecx, word ptr [edi + 2]
  ecx=(uint32_t)(R16((uint32_t)(edi+0x2u)));
  // 0x67e501: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x67e505: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x67e507: or ebx, 0xffffffff
  { uint32_t r=ebx|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x67e50a: cmp dword ptr [esp + 0x10], esi
  { uint32_t a=R32((uint32_t)(esp+0x10u)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67e50e: mov ecx, 7
  ecx=(uint32_t)(0x7u);
  // 0x67e513: mov edx, 4
  edx=(uint32_t)(0x4u);
  // 0x67e518: jne 0x67e524
  if ((fa!=fb)) goto L_0067e524;
  // 0x67e51a: mov ecx, 0x8a
  ecx=(uint32_t)(0x8au);
  // 0x67e51f: mov edx, 3
  edx=(uint32_t)(0x3u);
L_0067e524:;
  // 0x67e524: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67e526: jl 0x67e9f2
  if ((((fr>>31)&1u))) goto L_0067e9f2;
  // 0x67e52c: add edi, 6
  { uint32_t a=edi, b=0x6u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x67e52f: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x67e530: mov dword ptr [esp + 0x14], edi
  W32((uint32_t)(esp+0x14u),edi);
  // 0x67e534: mov dword ptr [esp + 0x18], ebp
  W32((uint32_t)(esp+0x18u),ebp);
  // 0x67e538: jmp 0x67e540
  goto L_0067e540;
L_0067e540:;
  // 0x67e540: mov edi, dword ptr [esp + 0x14]
  edi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x67e544: movzx edi, word ptr [edi]
  edi=(uint32_t)(R16((uint32_t)(edi)));
  // 0x67e547: mov ebp, dword ptr [esp + 0x10]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x67e54b: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x67e54c: cmp esi, ecx
  { uint32_t a=esi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67e54e: mov dword ptr [esp + 0x10], edi
  W32((uint32_t)(esp+0x10u),edi);
  // 0x67e552: mov dword ptr [esp + 0x20], esi
  W32((uint32_t)(esp+0x20u),esi);
  // 0x67e556: jge 0x67e560
  if (((int32_t)fa>=(int32_t)fb)) goto L_0067e560;
  // 0x67e558: cmp ebp, edi
  { uint32_t a=ebp, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67e55a: je 0x67e9d8
  if ((fa==fb)) goto L_0067e9d8;
L_0067e560:;
  // 0x67e560: cmp esi, edx
  { uint32_t a=esi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67e562: jge 0x67e60f
  if (((int32_t)fa>=(int32_t)fb)) goto L_0067e60f;
  // 0x67e568: jmp 0x67e570
  goto L_0067e570;
L_0067e570:;
  // 0x67e570: movzx edi, word ptr [eax + ebp*4 + 0xa76]
  edi=(uint32_t)(R16((uint32_t)(eax+ebp*4u+0xa76u)));
  // 0x67e578: mov ecx, dword ptr [eax + 0x16b4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x16b4u)));
  // 0x67e57e: mov edx, 0x10
  edx=(uint32_t)(0x10u);
  // 0x67e583: sub edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x67e585: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67e587: jle 0x67e5e5
  if (((int32_t)fa<=(int32_t)fb)) goto L_0067e5e5;
  // 0x67e589: movzx esi, word ptr [eax + ebp*4 + 0xa74]
  esi=(uint32_t)(R16((uint32_t)(eax+ebp*4u+0xa74u)));
  // 0x67e591: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x67e593: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x67e595: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x67e598: or word ptr [eax + 0x16b0], dx
  { uint32_t r=R16((uint32_t)(eax+0x16b0u))|(edx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(eax+0x16b0u),r); }
  // 0x67e59f: mov edx, dword ptr [eax + 0x14]
  edx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x67e5a2: mov bl, byte ptr [eax + 0x16b0]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x16b0u)))&0xffu);
  // 0x67e5a8: mov byte ptr [ecx + edx], bl
  W8((uint32_t)(ecx+edx),(ebx&0xffu));
  // 0x67e5ab: mov edx, dword ptr [eax + 0x14]
  edx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x67e5ae: mov bl, byte ptr [eax + 0x16b1]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x16b1u)))&0xffu);
  // 0x67e5b4: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67e5b5: mov dword ptr [eax + 0x14], edx
  W32((uint32_t)(eax+0x14u),edx);
  // 0x67e5b8: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x67e5ba: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x67e5bd: mov byte ptr [ecx + edx], bl
  W8((uint32_t)(ecx+edx),(ebx&0xffu));
  // 0x67e5c0: mov ecx, dword ptr [eax + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x67e5c3: mov edx, dword ptr [eax + 0x16b4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x16b4u)));
  // 0x67e5c9: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67e5ca: mov dword ptr [eax + 0x14], ecx
  W32((uint32_t)(eax+0x14u),ecx);
  // 0x67e5cd: mov cl, 0x10
  ecx=(ecx&0xffffff00u)|((uint32_t)(0x10u)&0xffu);
  // 0x67e5cf: sub cl, dl
  { uint32_t a=(ecx&0xffu), b=(edx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x67e5d1: shr si, cl
  { uint32_t n=((ecx&0xffu)&31u), a=(esi&0xffffu), r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); esi=(esi&0xffff0000u)|((uint32_t)(r)&0xffffu); } }
  // 0x67e5d4: lea ecx, [edx + edi - 0x10]
  ecx=(uint32_t)((uint32_t)(edx+edi+0xfffffff0u));
  // 0x67e5d8: mov word ptr [eax + 0x16b0], si
  W16((uint32_t)(eax+0x16b0u),(esi&0xffffu));
  // 0x67e5df: mov esi, dword ptr [esp + 0x20]
  esi=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x67e5e3: jmp 0x67e5f9
  goto L_0067e5f9;
L_0067e5e5:;
  // 0x67e5e5: mov dx, word ptr [eax + ebp*4 + 0xa74]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+ebp*4u+0xa74u)))&0xffffu);
  // 0x67e5ed: shl dx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=(edx&0xffffu), r; if (n) { r=(a<<n)&0xffffu; cf=(a>>(16u-n))&1u; of=((r>>15)&1u)^cf; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); edx=(edx&0xffff0000u)|((uint32_t)(r)&0xffffu); } }
  // 0x67e5f0: or word ptr [eax + 0x16b0], dx
  { uint32_t r=R16((uint32_t)(eax+0x16b0u))|(edx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(eax+0x16b0u),r); }
  // 0x67e5f7: add ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
L_0067e5f9:;
  // 0x67e5f9: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x67e5fa: mov dword ptr [eax + 0x16b4], ecx
  W32((uint32_t)(eax+0x16b4u),ecx);
  // 0x67e600: mov dword ptr [esp + 0x20], esi
  W32((uint32_t)(esp+0x20u),esi);
  // 0x67e604: jne 0x67e570
  if (!zf) goto L_0067e570;
  // 0x67e60a: jmp 0x67e9a6
  goto L_0067e9a6;
L_0067e60f:;
  // 0x67e60f: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67e611: je 0x67e7b0
  if ((fr==0)) goto L_0067e7b0;
  // 0x67e617: cmp ebp, ebx
  { uint32_t a=ebp, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67e619: je 0x67e6b3
  if ((fa==fb)) goto L_0067e6b3;
  // 0x67e61f: movzx edi, word ptr [eax + ebp*4 + 0xa76]
  edi=(uint32_t)(R16((uint32_t)(eax+ebp*4u+0xa76u)));
  // 0x67e627: mov ecx, dword ptr [eax + 0x16b4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x16b4u)));
  // 0x67e62d: mov edx, 0x10
  edx=(uint32_t)(0x10u);
  // 0x67e632: sub edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x67e634: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67e636: jle 0x67e694
  if (((int32_t)fa<=(int32_t)fb)) goto L_0067e694;
  // 0x67e638: movzx esi, word ptr [eax + ebp*4 + 0xa74]
  esi=(uint32_t)(R16((uint32_t)(eax+ebp*4u+0xa74u)));
  // 0x67e640: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x67e642: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x67e644: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x67e647: or word ptr [eax + 0x16b0], dx
  { uint32_t r=R16((uint32_t)(eax+0x16b0u))|(edx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(eax+0x16b0u),r); }
  // 0x67e64e: mov edx, dword ptr [eax + 0x14]
  edx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x67e651: mov bl, byte ptr [eax + 0x16b0]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x16b0u)))&0xffu);
  // 0x67e657: mov byte ptr [ecx + edx], bl
  W8((uint32_t)(ecx+edx),(ebx&0xffu));
  // 0x67e65a: mov edx, dword ptr [eax + 0x14]
  edx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x67e65d: mov bl, byte ptr [eax + 0x16b1]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x16b1u)))&0xffu);
  // 0x67e663: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67e664: mov dword ptr [eax + 0x14], edx
  W32((uint32_t)(eax+0x14u),edx);
  // 0x67e667: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x67e669: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x67e66c: mov byte ptr [ecx + edx], bl
  W8((uint32_t)(ecx+edx),(ebx&0xffu));
  // 0x67e66f: mov ecx, dword ptr [eax + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x67e672: mov edx, dword ptr [eax + 0x16b4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x16b4u)));
  // 0x67e678: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67e679: mov dword ptr [eax + 0x14], ecx
  W32((uint32_t)(eax+0x14u),ecx);
  // 0x67e67c: mov cl, 0x10
  ecx=(ecx&0xffffff00u)|((uint32_t)(0x10u)&0xffu);
  // 0x67e67e: sub cl, dl
  { uint32_t a=(ecx&0xffu), b=(edx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x67e680: shr si, cl
  { uint32_t n=((ecx&0xffu)&31u), a=(esi&0xffffu), r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); esi=(esi&0xffff0000u)|((uint32_t)(r)&0xffffu); } }
  // 0x67e683: lea ecx, [edx + edi - 0x10]
  ecx=(uint32_t)((uint32_t)(edx+edi+0xfffffff0u));
  // 0x67e687: mov word ptr [eax + 0x16b0], si
  W16((uint32_t)(eax+0x16b0u),(esi&0xffffu));
  // 0x67e68e: mov esi, dword ptr [esp + 0x20]
  esi=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x67e692: jmp 0x67e6a8
  goto L_0067e6a8;
L_0067e694:;
  // 0x67e694: mov dx, word ptr [eax + ebp*4 + 0xa74]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+ebp*4u+0xa74u)))&0xffffu);
  // 0x67e69c: shl dx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=(edx&0xffffu), r; if (n) { r=(a<<n)&0xffffu; cf=(a>>(16u-n))&1u; of=((r>>15)&1u)^cf; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); edx=(edx&0xffff0000u)|((uint32_t)(r)&0xffffu); } }
  // 0x67e69f: or word ptr [eax + 0x16b0], dx
  { uint32_t r=R16((uint32_t)(eax+0x16b0u))|(edx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(eax+0x16b0u),r); }
  // 0x67e6a6: add ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
L_0067e6a8:;
  // 0x67e6a8: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x67e6a9: mov dword ptr [eax + 0x16b4], ecx
  W32((uint32_t)(eax+0x16b4u),ecx);
  // 0x67e6af: mov dword ptr [esp + 0x20], esi
  W32((uint32_t)(esp+0x20u),esi);
L_0067e6b3:;
  // 0x67e6b3: movzx edi, word ptr [eax + 0xab6]
  edi=(uint32_t)(R16((uint32_t)(eax+0xab6u)));
  // 0x67e6ba: mov ecx, dword ptr [eax + 0x16b4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x16b4u)));
  // 0x67e6c0: mov edx, 0x10
  edx=(uint32_t)(0x10u);
  // 0x67e6c5: sub edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x67e6c7: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67e6c9: jle 0x67e726
  if (((int32_t)fa<=(int32_t)fb)) goto L_0067e726;
  // 0x67e6cb: movzx esi, word ptr [eax + 0xab4]
  esi=(uint32_t)(R16((uint32_t)(eax+0xab4u)));
  // 0x67e6d2: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x67e6d4: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x67e6d6: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x67e6d9: or word ptr [eax + 0x16b0], dx
  { uint32_t r=R16((uint32_t)(eax+0x16b0u))|(edx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(eax+0x16b0u),r); }
  // 0x67e6e0: mov edx, dword ptr [eax + 0x14]
  edx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x67e6e3: mov bl, byte ptr [eax + 0x16b0]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x16b0u)))&0xffu);
  // 0x67e6e9: mov byte ptr [ecx + edx], bl
  W8((uint32_t)(ecx+edx),(ebx&0xffu));
  // 0x67e6ec: mov edx, dword ptr [eax + 0x14]
  edx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x67e6ef: mov bl, byte ptr [eax + 0x16b1]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x16b1u)))&0xffu);
  // 0x67e6f5: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67e6f6: mov dword ptr [eax + 0x14], edx
  W32((uint32_t)(eax+0x14u),edx);
  // 0x67e6f9: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x67e6fb: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x67e6fe: mov byte ptr [ecx + edx], bl
  W8((uint32_t)(ecx+edx),(ebx&0xffu));
  // 0x67e701: mov ecx, dword ptr [eax + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x67e704: mov edx, dword ptr [eax + 0x16b4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x16b4u)));
  // 0x67e70a: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67e70b: mov dword ptr [eax + 0x14], ecx
  W32((uint32_t)(eax+0x14u),ecx);
  // 0x67e70e: mov cl, 0x10
  ecx=(ecx&0xffffff00u)|((uint32_t)(0x10u)&0xffu);
  // 0x67e710: sub cl, dl
  { uint32_t a=(ecx&0xffu), b=(edx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x67e712: shr si, cl
  { uint32_t n=((ecx&0xffu)&31u), a=(esi&0xffffu), r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); esi=(esi&0xffff0000u)|((uint32_t)(r)&0xffffu); } }
  // 0x67e715: lea ecx, [edx + edi - 0x10]
  ecx=(uint32_t)((uint32_t)(edx+edi+0xfffffff0u));
  // 0x67e719: mov word ptr [eax + 0x16b0], si
  W16((uint32_t)(eax+0x16b0u),(esi&0xffffu));
  // 0x67e720: mov esi, dword ptr [esp + 0x20]
  esi=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x67e724: jmp 0x67e739
  goto L_0067e739;
L_0067e726:;
  // 0x67e726: mov dx, word ptr [eax + 0xab4]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0xab4u)))&0xffffu);
  // 0x67e72d: shl dx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=(edx&0xffffu), r; if (n) { r=(a<<n)&0xffffu; cf=(a>>(16u-n))&1u; of=((r>>15)&1u)^cf; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); edx=(edx&0xffff0000u)|((uint32_t)(r)&0xffffu); } }
  // 0x67e730: or word ptr [eax + 0x16b0], dx
  { uint32_t r=R16((uint32_t)(eax+0x16b0u))|(edx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(eax+0x16b0u),r); }
  // 0x67e737: add ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
L_0067e739:;
  // 0x67e739: add esi, -3
  { uint32_t a=esi, b=0xfffffffdu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x67e73c: cmp ecx, 0xe
  { uint32_t a=ecx, b=0xeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67e73f: mov dword ptr [eax + 0x16b4], ecx
  W32((uint32_t)(eax+0x16b4u),ecx);
  // 0x67e745: jle 0x67e79f
  if (((int32_t)fa<=(int32_t)fb)) goto L_0067e79f;
  // 0x67e747: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x67e749: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x67e74b: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x67e74e: or word ptr [eax + 0x16b0], dx
  { uint32_t r=R16((uint32_t)(eax+0x16b0u))|(edx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(eax+0x16b0u),r); }
  // 0x67e755: mov edx, dword ptr [eax + 0x14]
  edx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x67e758: mov bl, byte ptr [eax + 0x16b0]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x16b0u)))&0xffu);
  // 0x67e75e: mov byte ptr [ecx + edx], bl
  W8((uint32_t)(ecx+edx),(ebx&0xffu));
  // 0x67e761: mov edx, dword ptr [eax + 0x14]
  edx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x67e764: mov bl, byte ptr [eax + 0x16b1]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x16b1u)))&0xffu);
  // 0x67e76a: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67e76b: mov dword ptr [eax + 0x14], edx
  W32((uint32_t)(eax+0x14u),edx);
  // 0x67e76e: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x67e770: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x67e773: mov byte ptr [ecx + edx], bl
  W8((uint32_t)(ecx+edx),(ebx&0xffu));
  // 0x67e776: mov ecx, dword ptr [eax + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x67e779: mov edx, dword ptr [eax + 0x16b4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x16b4u)));
  // 0x67e77f: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67e780: mov dword ptr [eax + 0x14], ecx
  W32((uint32_t)(eax+0x14u),ecx);
  // 0x67e783: mov cl, 0x10
  ecx=(ecx&0xffffff00u)|((uint32_t)(0x10u)&0xffu);
  // 0x67e785: sub cl, dl
  { uint32_t a=(ecx&0xffu), b=(edx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x67e787: shr si, cl
  { uint32_t n=((ecx&0xffu)&31u), a=(esi&0xffffu), r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); esi=(esi&0xffff0000u)|((uint32_t)(r)&0xffffu); } }
  // 0x67e78a: add edx, -0xe
  { uint32_t a=edx, b=0xfffffff2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x67e78d: mov dword ptr [eax + 0x16b4], edx
  W32((uint32_t)(eax+0x16b4u),edx);
  // 0x67e793: mov word ptr [eax + 0x16b0], si
  W16((uint32_t)(eax+0x16b0u),(esi&0xffffu));
  // 0x67e79a: jmp 0x67e9a6
  goto L_0067e9a6;
L_0067e79f:;
  // 0x67e79f: shl esi, cl
  { uint32_t n=((ecx&0xffu)&31u), a=esi, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x67e7a1: or word ptr [eax + 0x16b0], si
  { uint32_t r=R16((uint32_t)(eax+0x16b0u))|(esi&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(eax+0x16b0u),r); }
  // 0x67e7a8: add ecx, 2
  { uint32_t a=ecx, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x67e7ab: jmp 0x67e9a0
  goto L_0067e9a0;
L_0067e7b0:;
  // 0x67e7b0: cmp esi, 0xa
  { uint32_t a=esi, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67e7b3: mov ecx, dword ptr [eax + 0x16b4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x16b4u)));
  // 0x67e7b9: mov edx, 0x10
  edx=(uint32_t)(0x10u);
  // 0x67e7be: jg 0x67e8b6
  if (((int32_t)fa>(int32_t)fb)) goto L_0067e8b6;
  // 0x67e7c4: movzx edi, word ptr [eax + 0xaba]
  edi=(uint32_t)(R16((uint32_t)(eax+0xabau)));
  // 0x67e7cb: sub edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x67e7cd: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67e7cf: jle 0x67e82c
  if (((int32_t)fa<=(int32_t)fb)) goto L_0067e82c;
  // 0x67e7d1: movzx esi, word ptr [eax + 0xab8]
  esi=(uint32_t)(R16((uint32_t)(eax+0xab8u)));
  // 0x67e7d8: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x67e7da: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x67e7dc: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x67e7df: or word ptr [eax + 0x16b0], dx
  { uint32_t r=R16((uint32_t)(eax+0x16b0u))|(edx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(eax+0x16b0u),r); }
  // 0x67e7e6: mov edx, dword ptr [eax + 0x14]
  edx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x67e7e9: mov bl, byte ptr [eax + 0x16b0]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x16b0u)))&0xffu);
  // 0x67e7ef: mov byte ptr [ecx + edx], bl
  W8((uint32_t)(ecx+edx),(ebx&0xffu));
  // 0x67e7f2: mov edx, dword ptr [eax + 0x14]
  edx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x67e7f5: mov bl, byte ptr [eax + 0x16b1]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x16b1u)))&0xffu);
  // 0x67e7fb: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67e7fc: mov dword ptr [eax + 0x14], edx
  W32((uint32_t)(eax+0x14u),edx);
  // 0x67e7ff: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x67e801: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x67e804: mov byte ptr [ecx + edx], bl
  W8((uint32_t)(ecx+edx),(ebx&0xffu));
  // 0x67e807: mov ecx, dword ptr [eax + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x67e80a: mov edx, dword ptr [eax + 0x16b4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x16b4u)));
  // 0x67e810: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67e811: mov dword ptr [eax + 0x14], ecx
  W32((uint32_t)(eax+0x14u),ecx);
  // 0x67e814: mov cl, 0x10
  ecx=(ecx&0xffffff00u)|((uint32_t)(0x10u)&0xffu);
  // 0x67e816: sub cl, dl
  { uint32_t a=(ecx&0xffu), b=(edx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x67e818: shr si, cl
  { uint32_t n=((ecx&0xffu)&31u), a=(esi&0xffffu), r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); esi=(esi&0xffff0000u)|((uint32_t)(r)&0xffffu); } }
  // 0x67e81b: lea ecx, [edx + edi - 0x10]
  ecx=(uint32_t)((uint32_t)(edx+edi+0xfffffff0u));
  // 0x67e81f: mov word ptr [eax + 0x16b0], si
  W16((uint32_t)(eax+0x16b0u),(esi&0xffffu));
  // 0x67e826: mov esi, dword ptr [esp + 0x20]
  esi=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x67e82a: jmp 0x67e83f
  goto L_0067e83f;
L_0067e82c:;
  // 0x67e82c: mov dx, word ptr [eax + 0xab8]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0xab8u)))&0xffffu);
  // 0x67e833: shl dx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=(edx&0xffffu), r; if (n) { r=(a<<n)&0xffffu; cf=(a>>(16u-n))&1u; of=((r>>15)&1u)^cf; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); edx=(edx&0xffff0000u)|((uint32_t)(r)&0xffffu); } }
  // 0x67e836: or word ptr [eax + 0x16b0], dx
  { uint32_t r=R16((uint32_t)(eax+0x16b0u))|(edx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(eax+0x16b0u),r); }
  // 0x67e83d: add ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
L_0067e83f:;
  // 0x67e83f: add esi, -3
  { uint32_t a=esi, b=0xfffffffdu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x67e842: cmp ecx, 0xd
  { uint32_t a=ecx, b=0xdu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67e845: mov dword ptr [eax + 0x16b4], ecx
  W32((uint32_t)(eax+0x16b4u),ecx);
  // 0x67e84b: jle 0x67e8a5
  if (((int32_t)fa<=(int32_t)fb)) goto L_0067e8a5;
  // 0x67e84d: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x67e84f: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x67e851: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x67e854: or word ptr [eax + 0x16b0], dx
  { uint32_t r=R16((uint32_t)(eax+0x16b0u))|(edx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(eax+0x16b0u),r); }
  // 0x67e85b: mov edx, dword ptr [eax + 0x14]
  edx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x67e85e: mov bl, byte ptr [eax + 0x16b0]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x16b0u)))&0xffu);
  // 0x67e864: mov byte ptr [ecx + edx], bl
  W8((uint32_t)(ecx+edx),(ebx&0xffu));
  // 0x67e867: mov edx, dword ptr [eax + 0x14]
  edx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x67e86a: mov bl, byte ptr [eax + 0x16b1]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x16b1u)))&0xffu);
  // 0x67e870: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67e871: mov dword ptr [eax + 0x14], edx
  W32((uint32_t)(eax+0x14u),edx);
  // 0x67e874: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x67e876: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x67e879: mov byte ptr [ecx + edx], bl
  W8((uint32_t)(ecx+edx),(ebx&0xffu));
  // 0x67e87c: mov ecx, dword ptr [eax + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x67e87f: mov edx, dword ptr [eax + 0x16b4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x16b4u)));
  // 0x67e885: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67e886: mov dword ptr [eax + 0x14], ecx
  W32((uint32_t)(eax+0x14u),ecx);
  // 0x67e889: mov cl, 0x10
  ecx=(ecx&0xffffff00u)|((uint32_t)(0x10u)&0xffu);
  // 0x67e88b: sub cl, dl
  { uint32_t a=(ecx&0xffu), b=(edx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x67e88d: shr si, cl
  { uint32_t n=((ecx&0xffu)&31u), a=(esi&0xffffu), r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); esi=(esi&0xffff0000u)|((uint32_t)(r)&0xffffu); } }
  // 0x67e890: add edx, -0xd
  { uint32_t a=edx, b=0xfffffff3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x67e893: mov dword ptr [eax + 0x16b4], edx
  W32((uint32_t)(eax+0x16b4u),edx);
  // 0x67e899: mov word ptr [eax + 0x16b0], si
  W16((uint32_t)(eax+0x16b0u),(esi&0xffffu));
  // 0x67e8a0: jmp 0x67e9a6
  goto L_0067e9a6;
L_0067e8a5:;
  // 0x67e8a5: shl esi, cl
  { uint32_t n=((ecx&0xffu)&31u), a=esi, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x67e8a7: or word ptr [eax + 0x16b0], si
  { uint32_t r=R16((uint32_t)(eax+0x16b0u))|(esi&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(eax+0x16b0u),r); }
  // 0x67e8ae: add ecx, 3
  { uint32_t a=ecx, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x67e8b1: jmp 0x67e9a0
  goto L_0067e9a0;
L_0067e8b6:;
  // 0x67e8b6: movzx edi, word ptr [eax + 0xabe]
  edi=(uint32_t)(R16((uint32_t)(eax+0xabeu)));
  // 0x67e8bd: sub edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x67e8bf: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67e8c1: jle 0x67e91e
  if (((int32_t)fa<=(int32_t)fb)) goto L_0067e91e;
  // 0x67e8c3: movzx esi, word ptr [eax + 0xabc]
  esi=(uint32_t)(R16((uint32_t)(eax+0xabcu)));
  // 0x67e8ca: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x67e8cc: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x67e8ce: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x67e8d1: or word ptr [eax + 0x16b0], dx
  { uint32_t r=R16((uint32_t)(eax+0x16b0u))|(edx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(eax+0x16b0u),r); }
  // 0x67e8d8: mov edx, dword ptr [eax + 0x14]
  edx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x67e8db: mov bl, byte ptr [eax + 0x16b0]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x16b0u)))&0xffu);
  // 0x67e8e1: mov byte ptr [ecx + edx], bl
  W8((uint32_t)(ecx+edx),(ebx&0xffu));
  // 0x67e8e4: mov edx, dword ptr [eax + 0x14]
  edx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x67e8e7: mov bl, byte ptr [eax + 0x16b1]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x16b1u)))&0xffu);
  // 0x67e8ed: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67e8ee: mov dword ptr [eax + 0x14], edx
  W32((uint32_t)(eax+0x14u),edx);
  // 0x67e8f1: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x67e8f3: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x67e8f6: mov byte ptr [ecx + edx], bl
  W8((uint32_t)(ecx+edx),(ebx&0xffu));
  // 0x67e8f9: mov ecx, dword ptr [eax + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x67e8fc: mov edx, dword ptr [eax + 0x16b4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x16b4u)));
  // 0x67e902: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67e903: mov dword ptr [eax + 0x14], ecx
  W32((uint32_t)(eax+0x14u),ecx);
  // 0x67e906: mov cl, 0x10
  ecx=(ecx&0xffffff00u)|((uint32_t)(0x10u)&0xffu);
  // 0x67e908: sub cl, dl
  { uint32_t a=(ecx&0xffu), b=(edx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x67e90a: shr si, cl
  { uint32_t n=((ecx&0xffu)&31u), a=(esi&0xffffu), r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); esi=(esi&0xffff0000u)|((uint32_t)(r)&0xffffu); } }
  // 0x67e90d: lea ecx, [edx + edi - 0x10]
  ecx=(uint32_t)((uint32_t)(edx+edi+0xfffffff0u));
  // 0x67e911: mov word ptr [eax + 0x16b0], si
  W16((uint32_t)(eax+0x16b0u),(esi&0xffffu));
  // 0x67e918: mov esi, dword ptr [esp + 0x20]
  esi=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x67e91c: jmp 0x67e931
  goto L_0067e931;
L_0067e91e:;
  // 0x67e91e: mov dx, word ptr [eax + 0xabc]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0xabcu)))&0xffffu);
  // 0x67e925: shl dx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=(edx&0xffffu), r; if (n) { r=(a<<n)&0xffffu; cf=(a>>(16u-n))&1u; of=((r>>15)&1u)^cf; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); edx=(edx&0xffff0000u)|((uint32_t)(r)&0xffffu); } }
  // 0x67e928: or word ptr [eax + 0x16b0], dx
  { uint32_t r=R16((uint32_t)(eax+0x16b0u))|(edx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(eax+0x16b0u),r); }
  // 0x67e92f: add ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
L_0067e931:;
  // 0x67e931: add esi, -0xb
  { uint32_t a=esi, b=0xfffffff5u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x67e934: cmp ecx, 9
  { uint32_t a=ecx, b=0x9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67e937: mov dword ptr [eax + 0x16b4], ecx
  W32((uint32_t)(eax+0x16b4u),ecx);
  // 0x67e93d: jle 0x67e994
  if (((int32_t)fa<=(int32_t)fb)) goto L_0067e994;
  // 0x67e93f: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x67e941: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x67e943: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x67e946: or word ptr [eax + 0x16b0], dx
  { uint32_t r=R16((uint32_t)(eax+0x16b0u))|(edx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(eax+0x16b0u),r); }
  // 0x67e94d: mov edx, dword ptr [eax + 0x14]
  edx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x67e950: mov bl, byte ptr [eax + 0x16b0]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x16b0u)))&0xffu);
  // 0x67e956: mov byte ptr [ecx + edx], bl
  W8((uint32_t)(ecx+edx),(ebx&0xffu));
  // 0x67e959: mov edx, dword ptr [eax + 0x14]
  edx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x67e95c: mov bl, byte ptr [eax + 0x16b1]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x16b1u)))&0xffu);
  // 0x67e962: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67e963: mov dword ptr [eax + 0x14], edx
  W32((uint32_t)(eax+0x14u),edx);
  // 0x67e966: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x67e968: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x67e96b: mov byte ptr [ecx + edx], bl
  W8((uint32_t)(ecx+edx),(ebx&0xffu));
  // 0x67e96e: mov ecx, dword ptr [eax + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x67e971: mov edx, dword ptr [eax + 0x16b4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x16b4u)));
  // 0x67e977: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67e978: mov dword ptr [eax + 0x14], ecx
  W32((uint32_t)(eax+0x14u),ecx);
  // 0x67e97b: mov cl, 0x10
  ecx=(ecx&0xffffff00u)|((uint32_t)(0x10u)&0xffu);
  // 0x67e97d: sub cl, dl
  { uint32_t a=(ecx&0xffu), b=(edx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x67e97f: shr si, cl
  { uint32_t n=((ecx&0xffu)&31u), a=(esi&0xffffu), r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); esi=(esi&0xffff0000u)|((uint32_t)(r)&0xffffu); } }
  // 0x67e982: add edx, -9
  { uint32_t a=edx, b=0xfffffff7u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x67e985: mov dword ptr [eax + 0x16b4], edx
  W32((uint32_t)(eax+0x16b4u),edx);
  // 0x67e98b: mov word ptr [eax + 0x16b0], si
  W16((uint32_t)(eax+0x16b0u),(esi&0xffffu));
  // 0x67e992: jmp 0x67e9a6
  goto L_0067e9a6;
L_0067e994:;
  // 0x67e994: shl esi, cl
  { uint32_t n=((ecx&0xffu)&31u), a=esi, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x67e996: or word ptr [eax + 0x16b0], si
  { uint32_t r=R16((uint32_t)(eax+0x16b0u))|(esi&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(eax+0x16b0u),r); }
  // 0x67e99d: add ecx, 7
  { uint32_t a=ecx, b=0x7u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
L_0067e9a0:;
  // 0x67e9a0: mov dword ptr [eax + 0x16b4], ecx
  W32((uint32_t)(eax+0x16b4u),ecx);
L_0067e9a6:;
  // 0x67e9a6: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x67e9aa: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x67e9ac: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67e9ae: mov ebx, ebp
  ebx=(uint32_t)(ebp);
  // 0x67e9b0: jne 0x67e9be
  if ((fr!=0)) goto L_0067e9be;
  // 0x67e9b2: mov ecx, 0x8a
  ecx=(uint32_t)(0x8au);
  // 0x67e9b7: mov edx, 3
  edx=(uint32_t)(0x3u);
  // 0x67e9bc: jmp 0x67e9d8
  goto L_0067e9d8;
L_0067e9be:;
  // 0x67e9be: cmp ebp, ecx
  { uint32_t a=ebp, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67e9c0: jne 0x67e9ce
  if ((fa!=fb)) goto L_0067e9ce;
  // 0x67e9c2: mov ecx, 6
  ecx=(uint32_t)(0x6u);
  // 0x67e9c7: mov edx, 3
  edx=(uint32_t)(0x3u);
  // 0x67e9cc: jmp 0x67e9d8
  goto L_0067e9d8;
L_0067e9ce:;
  // 0x67e9ce: mov ecx, 7
  ecx=(uint32_t)(0x7u);
  // 0x67e9d3: mov edx, 4
  edx=(uint32_t)(0x4u);
L_0067e9d8:;
  // 0x67e9d8: mov ebp, dword ptr [esp + 0x14]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x67e9dc: mov edi, dword ptr [esp + 0x18]
  edi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x67e9e0: add ebp, 4
  { uint32_t a=ebp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x67e9e3: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x67e9e4: mov dword ptr [esp + 0x14], ebp
  W32((uint32_t)(esp+0x14u),ebp);
  // 0x67e9e8: mov dword ptr [esp + 0x18], edi
  W32((uint32_t)(esp+0x18u),edi);
  // 0x67e9ec: jne 0x67e540
  if (!zf) goto L_0067e540;
L_0067e9f2:;
  // 0x67e9f2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x67e9f3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67e9f4: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x67e9f5: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x67e9f6: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67e9f9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0067ea00(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x67ea00: mov ecx, dword ptr [eax + 0x16b4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x16b4u)));
  // 0x67ea06: cmp ecx, 0xb
  { uint32_t a=ecx, b=0xbu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67ea09: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x67ea0a: mov ebx, dword ptr [esp + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x67ea0e: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x67ea0f: mov ebp, dword ptr [esp + 0x14]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x67ea13: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67ea14: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x67ea15: jle 0x67ea7e
  if (((int32_t)fa<=(int32_t)fb)) goto L_0067ea7e;
  // 0x67ea17: mov esi, dword ptr [esp + 0x14]
  esi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x67ea1b: add esi, 0xfffffeff
  { uint32_t a=esi, b=0xfffffeffu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x67ea21: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x67ea23: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x67ea25: mov ecx, dword ptr [eax + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x67ea28: mov dword ptr [esp + 0x1c], ebx
  W32((uint32_t)(esp+0x1cu),ebx);
  // 0x67ea2c: or word ptr [eax + 0x16b0], dx
  { uint32_t r=R16((uint32_t)(eax+0x16b0u))|(edx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(eax+0x16b0u),r); }
  // 0x67ea33: mov bl, byte ptr [eax + 0x16b0]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x16b0u)))&0xffu);
  // 0x67ea39: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x67ea3c: mov byte ptr [ecx + edx], bl
  W8((uint32_t)(ecx+edx),(ebx&0xffu));
  // 0x67ea3f: mov edx, dword ptr [eax + 0x14]
  edx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x67ea42: mov bl, byte ptr [eax + 0x16b1]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x16b1u)))&0xffu);
  // 0x67ea48: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67ea49: mov dword ptr [eax + 0x14], edx
  W32((uint32_t)(eax+0x14u),edx);
  // 0x67ea4c: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x67ea4e: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x67ea51: mov byte ptr [ecx + edx], bl
  W8((uint32_t)(ecx+edx),(ebx&0xffu));
  // 0x67ea54: mov ecx, dword ptr [eax + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x67ea57: mov edx, dword ptr [eax + 0x16b4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x16b4u)));
  // 0x67ea5d: mov ebx, dword ptr [esp + 0x1c]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x67ea61: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67ea62: mov dword ptr [eax + 0x14], ecx
  W32((uint32_t)(eax+0x14u),ecx);
  // 0x67ea65: mov cl, 0x10
  ecx=(ecx&0xffffff00u)|((uint32_t)(0x10u)&0xffu);
  // 0x67ea67: sub cl, dl
  { uint32_t a=(ecx&0xffu), b=(edx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x67ea69: shr si, cl
  { uint32_t n=((ecx&0xffu)&31u), a=(esi&0xffffu), r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); esi=(esi&0xffff0000u)|((uint32_t)(r)&0xffffu); } }
  // 0x67ea6c: add edx, -0xb
  { uint32_t a=edx, b=0xfffffff5u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x67ea6f: mov dword ptr [eax + 0x16b4], edx
  W32((uint32_t)(eax+0x16b4u),edx);
  // 0x67ea75: mov word ptr [eax + 0x16b0], si
  W16((uint32_t)(eax+0x16b0u),(esi&0xffffu));
  // 0x67ea7c: jmp 0x67ea9a
  goto L_0067ea9a;
L_0067ea7e:;
  // 0x67ea7e: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x67ea82: add edx, 0xfffffeff
  { uint32_t a=edx, b=0xfffffeffu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x67ea88: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x67ea8a: or word ptr [eax + 0x16b0], dx
  { uint32_t r=R16((uint32_t)(eax+0x16b0u))|(edx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(eax+0x16b0u),r); }
  // 0x67ea91: add ecx, 5
  { uint32_t a=ecx, b=0x5u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x67ea94: mov dword ptr [eax + 0x16b4], ecx
  W32((uint32_t)(eax+0x16b4u),ecx);
L_0067ea9a:;
  // 0x67ea9a: mov ecx, dword ptr [eax + 0x16b4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x16b4u)));
  // 0x67eaa0: cmp ecx, 0xb
  { uint32_t a=ecx, b=0xbu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67eaa3: jle 0x67eb05
  if (((int32_t)fa<=(int32_t)fb)) goto L_0067eb05;
  // 0x67eaa5: lea esi, [ebx - 1]
  esi=(uint32_t)((uint32_t)(ebx+0xffffffffu));
  // 0x67eaa8: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x67eaaa: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x67eaac: mov ecx, dword ptr [eax + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x67eaaf: mov dword ptr [esp + 0x1c], ebx
  W32((uint32_t)(esp+0x1cu),ebx);
  // 0x67eab3: or word ptr [eax + 0x16b0], dx
  { uint32_t r=R16((uint32_t)(eax+0x16b0u))|(edx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(eax+0x16b0u),r); }
  // 0x67eaba: mov bl, byte ptr [eax + 0x16b0]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x16b0u)))&0xffu);
  // 0x67eac0: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x67eac3: mov byte ptr [ecx + edx], bl
  W8((uint32_t)(ecx+edx),(ebx&0xffu));
  // 0x67eac6: mov edx, dword ptr [eax + 0x14]
  edx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x67eac9: mov bl, byte ptr [eax + 0x16b1]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x16b1u)))&0xffu);
  // 0x67eacf: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67ead0: mov dword ptr [eax + 0x14], edx
  W32((uint32_t)(eax+0x14u),edx);
  // 0x67ead3: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x67ead5: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x67ead8: mov byte ptr [ecx + edx], bl
  W8((uint32_t)(ecx+edx),(ebx&0xffu));
  // 0x67eadb: mov ecx, dword ptr [eax + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x67eade: mov edx, dword ptr [eax + 0x16b4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x16b4u)));
  // 0x67eae4: mov ebx, dword ptr [esp + 0x1c]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x67eae8: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67eae9: mov dword ptr [eax + 0x14], ecx
  W32((uint32_t)(eax+0x14u),ecx);
  // 0x67eaec: mov cl, 0x10
  ecx=(ecx&0xffffff00u)|((uint32_t)(0x10u)&0xffu);
  // 0x67eaee: sub cl, dl
  { uint32_t a=(ecx&0xffu), b=(edx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x67eaf0: shr si, cl
  { uint32_t n=((ecx&0xffu)&31u), a=(esi&0xffffu), r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); esi=(esi&0xffff0000u)|((uint32_t)(r)&0xffffu); } }
  // 0x67eaf3: add edx, -0xb
  { uint32_t a=edx, b=0xfffffff5u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x67eaf6: mov dword ptr [eax + 0x16b4], edx
  W32((uint32_t)(eax+0x16b4u),edx);
  // 0x67eafc: mov word ptr [eax + 0x16b0], si
  W16((uint32_t)(eax+0x16b0u),(esi&0xffffu));
  // 0x67eb03: jmp 0x67eb1a
  goto L_0067eb1a;
L_0067eb05:;
  // 0x67eb05: lea edx, [ebx - 1]
  edx=(uint32_t)((uint32_t)(ebx+0xffffffffu));
  // 0x67eb08: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x67eb0a: or word ptr [eax + 0x16b0], dx
  { uint32_t r=R16((uint32_t)(eax+0x16b0u))|(edx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(eax+0x16b0u),r); }
  // 0x67eb11: add ecx, 5
  { uint32_t a=ecx, b=0x5u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x67eb14: mov dword ptr [eax + 0x16b4], ecx
  W32((uint32_t)(eax+0x16b4u),ecx);
L_0067eb1a:;
  // 0x67eb1a: mov ecx, dword ptr [eax + 0x16b4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x16b4u)));
  // 0x67eb20: cmp ecx, 0xc
  { uint32_t a=ecx, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67eb23: jle 0x67eb85
  if (((int32_t)fa<=(int32_t)fb)) goto L_0067eb85;
  // 0x67eb25: lea esi, [ebp - 4]
  esi=(uint32_t)((uint32_t)(ebp+0xfffffffcu));
  // 0x67eb28: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x67eb2a: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x67eb2c: mov ecx, dword ptr [eax + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x67eb2f: mov dword ptr [esp + 0x1c], ebx
  W32((uint32_t)(esp+0x1cu),ebx);
  // 0x67eb33: or word ptr [eax + 0x16b0], dx
  { uint32_t r=R16((uint32_t)(eax+0x16b0u))|(edx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(eax+0x16b0u),r); }
  // 0x67eb3a: mov bl, byte ptr [eax + 0x16b0]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x16b0u)))&0xffu);
  // 0x67eb40: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x67eb43: mov byte ptr [ecx + edx], bl
  W8((uint32_t)(ecx+edx),(ebx&0xffu));
  // 0x67eb46: mov edx, dword ptr [eax + 0x14]
  edx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x67eb49: mov bl, byte ptr [eax + 0x16b1]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x16b1u)))&0xffu);
  // 0x67eb4f: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67eb50: mov dword ptr [eax + 0x14], edx
  W32((uint32_t)(eax+0x14u),edx);
  // 0x67eb53: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x67eb55: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x67eb58: mov byte ptr [ecx + edx], bl
  W8((uint32_t)(ecx+edx),(ebx&0xffu));
  // 0x67eb5b: mov ecx, dword ptr [eax + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x67eb5e: mov edx, dword ptr [eax + 0x16b4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x16b4u)));
  // 0x67eb64: mov ebx, dword ptr [esp + 0x1c]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x67eb68: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67eb69: mov dword ptr [eax + 0x14], ecx
  W32((uint32_t)(eax+0x14u),ecx);
  // 0x67eb6c: mov cl, 0x10
  ecx=(ecx&0xffffff00u)|((uint32_t)(0x10u)&0xffu);
  // 0x67eb6e: sub cl, dl
  { uint32_t a=(ecx&0xffu), b=(edx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x67eb70: shr si, cl
  { uint32_t n=((ecx&0xffu)&31u), a=(esi&0xffffu), r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); esi=(esi&0xffff0000u)|((uint32_t)(r)&0xffffu); } }
  // 0x67eb73: add edx, -0xc
  { uint32_t a=edx, b=0xfffffff4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x67eb76: mov dword ptr [eax + 0x16b4], edx
  W32((uint32_t)(eax+0x16b4u),edx);
  // 0x67eb7c: mov word ptr [eax + 0x16b0], si
  W16((uint32_t)(eax+0x16b0u),(esi&0xffffu));
  // 0x67eb83: jmp 0x67eb9a
  goto L_0067eb9a;
L_0067eb85:;
  // 0x67eb85: lea edx, [ebp - 4]
  edx=(uint32_t)((uint32_t)(ebp+0xfffffffcu));
  // 0x67eb88: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x67eb8a: or word ptr [eax + 0x16b0], dx
  { uint32_t r=R16((uint32_t)(eax+0x16b0u))|(edx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(eax+0x16b0u),r); }
  // 0x67eb91: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x67eb94: mov dword ptr [eax + 0x16b4], ecx
  W32((uint32_t)(eax+0x16b4u),ecx);
L_0067eb9a:;
  // 0x67eb9a: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x67eb9c: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67eb9e: jle 0x67ec47
  if (((fr==0||((fr>>31)&1u)))) goto L_0067ec47;
  // 0x67eba4: jmp 0x67ebb0
  goto L_0067ebb0;
L_0067ebb0:;
  // 0x67ebb0: mov ecx, dword ptr [eax + 0x16b4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x16b4u)));
  // 0x67ebb6: cmp ecx, 0xd
  { uint32_t a=ecx, b=0xdu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67ebb9: movzx edx, byte ptr [edi + 0x6aa984]
  edx=(uint32_t)(R8((uint32_t)(edi+0x6aa984u)));
  // 0x67ebc0: jle 0x67ec1f
  if (((int32_t)fa<=(int32_t)fb)) goto L_0067ec1f;
  // 0x67ebc2: movzx esi, word ptr [eax + edx*4 + 0xa76]
  esi=(uint32_t)(R16((uint32_t)(eax+edx*4u+0xa76u)));
  // 0x67ebca: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x67ebcc: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x67ebce: mov ecx, dword ptr [eax + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x67ebd1: or word ptr [eax + 0x16b0], dx
  { uint32_t r=R16((uint32_t)(eax+0x16b0u))|(edx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(eax+0x16b0u),r); }
  // 0x67ebd8: mov bl, byte ptr [eax + 0x16b0]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x16b0u)))&0xffu);
  // 0x67ebde: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x67ebe1: mov byte ptr [ecx + edx], bl
  W8((uint32_t)(ecx+edx),(ebx&0xffu));
  // 0x67ebe4: mov edx, dword ptr [eax + 0x14]
  edx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x67ebe7: mov bl, byte ptr [eax + 0x16b1]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x16b1u)))&0xffu);
  // 0x67ebed: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67ebee: mov dword ptr [eax + 0x14], edx
  W32((uint32_t)(eax+0x14u),edx);
  // 0x67ebf1: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x67ebf3: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x67ebf6: mov byte ptr [ecx + edx], bl
  W8((uint32_t)(ecx+edx),(ebx&0xffu));
  // 0x67ebf9: mov ecx, dword ptr [eax + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x67ebfc: mov edx, dword ptr [eax + 0x16b4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x16b4u)));
  // 0x67ec02: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67ec03: mov dword ptr [eax + 0x14], ecx
  W32((uint32_t)(eax+0x14u),ecx);
  // 0x67ec06: mov cl, 0x10
  ecx=(ecx&0xffffff00u)|((uint32_t)(0x10u)&0xffu);
  // 0x67ec08: sub cl, dl
  { uint32_t a=(ecx&0xffu), b=(edx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x67ec0a: shr si, cl
  { uint32_t n=((ecx&0xffu)&31u), a=(esi&0xffffu), r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); esi=(esi&0xffff0000u)|((uint32_t)(r)&0xffffu); } }
  // 0x67ec0d: add edx, -0xd
  { uint32_t a=edx, b=0xfffffff3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x67ec10: mov dword ptr [eax + 0x16b4], edx
  W32((uint32_t)(eax+0x16b4u),edx);
  // 0x67ec16: mov word ptr [eax + 0x16b0], si
  W16((uint32_t)(eax+0x16b0u),(esi&0xffffu));
  // 0x67ec1d: jmp 0x67ec3a
  goto L_0067ec3a;
L_0067ec1f:;
  // 0x67ec1f: mov dx, word ptr [eax + edx*4 + 0xa76]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+edx*4u+0xa76u)))&0xffffu);
  // 0x67ec27: shl dx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=(edx&0xffffu), r; if (n) { r=(a<<n)&0xffffu; cf=(a>>(16u-n))&1u; of=((r>>15)&1u)^cf; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); edx=(edx&0xffff0000u)|((uint32_t)(r)&0xffffu); } }
  // 0x67ec2a: or word ptr [eax + 0x16b0], dx
  { uint32_t r=R16((uint32_t)(eax+0x16b0u))|(edx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(eax+0x16b0u),r); }
  // 0x67ec31: add ecx, 3
  { uint32_t a=ecx, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x67ec34: mov dword ptr [eax + 0x16b4], ecx
  W32((uint32_t)(eax+0x16b4u),ecx);
L_0067ec3a:;
  // 0x67ec3a: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x67ec3b: cmp edi, ebp
  { uint32_t a=edi, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67ec3d: jl 0x67ebb0
  if (((int32_t)fa<(int32_t)fb)) goto L_0067ebb0;
  // 0x67ec43: mov ebx, dword ptr [esp + 0x18]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
L_0067ec47:;
  // 0x67ec47: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x67ec4b: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67ec4c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x67ec4d: lea ecx, [eax + 0x8c]
  ecx=(uint32_t)((uint32_t)(eax+0x8cu));
  // 0x67ec53: call 0x67e4f0
  esp-=4; W32(esp,0x67ec58u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067e4f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67ec58: dec ebx
  { uint32_t a=ebx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x67ec59: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x67ec5a: lea ecx, [eax + 0x980]
  ecx=(uint32_t)((uint32_t)(eax+0x980u));
  // 0x67ec60: call 0x67e4f0
  esp-=4; W32(esp,0x67ec65u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067e4f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67ec65: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67ec68: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x67ec69: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67ec6a: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x67ec6b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x67ec6c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0067ed20(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x67ed20: mov edx, dword ptr [eax + 0x1698]
  edx=(uint32_t)(R32((uint32_t)(eax+0x1698u)));
  // 0x67ed26: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67ed29: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x67ed2a: mov ebx, dword ptr [esp + 0x14]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x67ed2e: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x67ed2f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67ed30: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67ed32: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67ed34: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x67ed35: je 0x67f081
  if ((fr==0)) goto L_0067f081;
  // 0x67ed3b: jmp 0x67ed40
  goto L_0067ed40;
L_0067ed40:;
  // 0x67ed40: mov edx, dword ptr [eax + 0x169c]
  edx=(uint32_t)(R32((uint32_t)(eax+0x169cu)));
  // 0x67ed46: movzx ebp, word ptr [edx + ecx*2]
  ebp=(uint32_t)(R16((uint32_t)(edx+ecx*2u)));
  // 0x67ed4a: mov edx, dword ptr [eax + 0x1690]
  edx=(uint32_t)(R32((uint32_t)(eax+0x1690u)));
  // 0x67ed50: movzx esi, byte ptr [ecx + edx]
  esi=(uint32_t)(R8((uint32_t)(ecx+edx)));
  // 0x67ed54: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67ed55: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67ed57: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x67ed5b: mov ecx, dword ptr [eax + 0x16b4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x16b4u)));
  // 0x67ed61: jne 0x67edeb
  if ((fr!=0)) goto L_0067edeb;
  // 0x67ed67: movzx edi, word ptr [ebx + esi*4 + 2]
  edi=(uint32_t)(R16((uint32_t)(ebx+esi*4u+0x2u)));
  // 0x67ed6c: mov edx, 0x10
  edx=(uint32_t)(0x10u);
  // 0x67ed71: sub edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x67ed73: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67ed75: jle 0x67edd6
  if (((int32_t)fa<=(int32_t)fb)) goto L_0067edd6;
  // 0x67ed77: movzx esi, word ptr [ebx + esi*4]
  esi=(uint32_t)(R16((uint32_t)(ebx+esi*4u)));
  // 0x67ed7b: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x67ed7d: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x67ed7f: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x67ed82: mov dword ptr [esp + 0x10], ebx
  W32((uint32_t)(esp+0x10u),ebx);
  // 0x67ed86: or word ptr [eax + 0x16b0], dx
  { uint32_t r=R16((uint32_t)(eax+0x16b0u))|(edx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(eax+0x16b0u),r); }
  // 0x67ed8d: mov edx, dword ptr [eax + 0x14]
  edx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x67ed90: mov bl, byte ptr [eax + 0x16b0]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x16b0u)))&0xffu);
  // 0x67ed96: mov byte ptr [ecx + edx], bl
  W8((uint32_t)(ecx+edx),(ebx&0xffu));
  // 0x67ed99: mov edx, dword ptr [eax + 0x14]
  edx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x67ed9c: mov bl, byte ptr [eax + 0x16b1]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x16b1u)))&0xffu);
  // 0x67eda2: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67eda3: mov dword ptr [eax + 0x14], edx
  W32((uint32_t)(eax+0x14u),edx);
  // 0x67eda6: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x67eda8: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x67edab: mov byte ptr [ecx + edx], bl
  W8((uint32_t)(ecx+edx),(ebx&0xffu));
  // 0x67edae: mov ecx, dword ptr [eax + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x67edb1: mov edx, dword ptr [eax + 0x16b4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x16b4u)));
  // 0x67edb7: mov ebx, dword ptr [esp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x67edbb: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67edbc: mov dword ptr [eax + 0x14], ecx
  W32((uint32_t)(eax+0x14u),ecx);
  // 0x67edbf: mov cl, 0x10
  ecx=(ecx&0xffffff00u)|((uint32_t)(0x10u)&0xffu);
  // 0x67edc1: sub cl, dl
  { uint32_t a=(ecx&0xffu), b=(edx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x67edc3: shr si, cl
  { uint32_t n=((ecx&0xffu)&31u), a=(esi&0xffffu), r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); esi=(esi&0xffff0000u)|((uint32_t)(r)&0xffffu); } }
  // 0x67edc6: lea ecx, [edx + edi - 0x10]
  ecx=(uint32_t)((uint32_t)(edx+edi+0xfffffff0u));
  // 0x67edca: mov word ptr [eax + 0x16b0], si
  W16((uint32_t)(eax+0x16b0u),(esi&0xffffu));
  // 0x67edd1: jmp 0x67f06b
  goto L_0067f06b;
L_0067edd6:;
  // 0x67edd6: mov dx, word ptr [ebx + esi*4]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx+esi*4u)))&0xffffu);
  // 0x67edda: shl dx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=(edx&0xffffu), r; if (n) { r=(a<<n)&0xffffu; cf=(a>>(16u-n))&1u; of=((r>>15)&1u)^cf; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); edx=(edx&0xffff0000u)|((uint32_t)(r)&0xffffu); } }
  // 0x67eddd: or word ptr [eax + 0x16b0], dx
  { uint32_t r=R16((uint32_t)(eax+0x16b0u))|(edx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(eax+0x16b0u),r); }
  // 0x67ede4: add ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x67ede6: jmp 0x67f06b
  goto L_0067f06b;
L_0067edeb:;
  // 0x67edeb: movzx edx, byte ptr [esi + 0x6ab090]
  edx=(uint32_t)(R8((uint32_t)(esi+0x6ab090u)));
  // 0x67edf2: movzx edi, word ptr [ebx + edx*4 + 0x406]
  edi=(uint32_t)(R16((uint32_t)(ebx+edx*4u+0x406u)));
  // 0x67edfa: mov ebx, 0x10
  ebx=(uint32_t)(0x10u);
  // 0x67edff: sub ebx, edi
  { uint32_t a=ebx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x67ee01: cmp ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67ee03: mov dword ptr [esp + 0x10], edi
  W32((uint32_t)(esp+0x10u),edi);
  // 0x67ee07: mov edi, dword ptr [esp + 0x20]
  edi=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x67ee0b: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x67ee0f: jle 0x67ee77
  if (((int32_t)fa<=(int32_t)fb)) goto L_0067ee77;
  // 0x67ee11: movzx edi, word ptr [edi + edx*4 + 0x404]
  edi=(uint32_t)(R16((uint32_t)(edi+edx*4u+0x404u)));
  // 0x67ee19: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x67ee1b: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x67ee1d: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x67ee20: or word ptr [eax + 0x16b0], dx
  { uint32_t r=R16((uint32_t)(eax+0x16b0u))|(edx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(eax+0x16b0u),r); }
  // 0x67ee27: mov edx, dword ptr [eax + 0x14]
  edx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x67ee2a: mov bl, byte ptr [eax + 0x16b0]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x16b0u)))&0xffu);
  // 0x67ee30: mov byte ptr [ecx + edx], bl
  W8((uint32_t)(ecx+edx),(ebx&0xffu));
  // 0x67ee33: mov edx, dword ptr [eax + 0x14]
  edx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x67ee36: mov bl, byte ptr [eax + 0x16b1]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x16b1u)))&0xffu);
  // 0x67ee3c: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67ee3d: mov dword ptr [eax + 0x14], edx
  W32((uint32_t)(eax+0x14u),edx);
  // 0x67ee40: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x67ee42: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x67ee45: mov byte ptr [ecx + edx], bl
  W8((uint32_t)(ecx+edx),(ebx&0xffu));
  // 0x67ee48: mov ecx, dword ptr [eax + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x67ee4b: mov edx, dword ptr [eax + 0x16b4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x16b4u)));
  // 0x67ee51: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67ee52: mov dword ptr [eax + 0x14], ecx
  W32((uint32_t)(eax+0x14u),ecx);
  // 0x67ee55: mov cl, 0x10
  ecx=(ecx&0xffffff00u)|((uint32_t)(0x10u)&0xffu);
  // 0x67ee57: sub cl, dl
  { uint32_t a=(ecx&0xffu), b=(edx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x67ee59: shr di, cl
  { uint32_t n=((ecx&0xffu)&31u), a=(edi&0xffffu), r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); edi=(edi&0xffff0000u)|((uint32_t)(r)&0xffffu); } }
  // 0x67ee5c: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x67ee60: lea edx, [edx + ecx - 0x10]
  edx=(uint32_t)((uint32_t)(edx+ecx+0xfffffff0u));
  // 0x67ee64: mov dword ptr [eax + 0x16b4], edx
  W32((uint32_t)(eax+0x16b4u),edx);
  // 0x67ee6a: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x67ee6e: mov word ptr [eax + 0x16b0], di
  W16((uint32_t)(eax+0x16b0u),(edi&0xffffu));
  // 0x67ee75: jmp 0x67ee95
  goto L_0067ee95;
L_0067ee77:;
  // 0x67ee77: mov di, word ptr [edi + edx*4 + 0x404]
  edi=(edi&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+edx*4u+0x404u)))&0xffffu);
  // 0x67ee7f: shl di, cl
  { uint32_t n=((ecx&0xffu)&31u), a=(edi&0xffffu), r; if (n) { r=(a<<n)&0xffffu; cf=(a>>(16u-n))&1u; of=((r>>15)&1u)^cf; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); edi=(edi&0xffff0000u)|((uint32_t)(r)&0xffffu); } }
  // 0x67ee82: or word ptr [eax + 0x16b0], di
  { uint32_t r=R16((uint32_t)(eax+0x16b0u))|(edi&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(eax+0x16b0u),r); }
  // 0x67ee89: mov edi, dword ptr [esp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x67ee8d: add ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x67ee8f: mov dword ptr [eax + 0x16b4], ecx
  W32((uint32_t)(eax+0x16b4u),ecx);
L_0067ee95:;
  // 0x67ee95: mov edi, dword ptr [edx*4 + 0x6aa848]
  edi=(uint32_t)(R32((uint32_t)(edx*4u+0x6aa848u)));
  // 0x67ee9c: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67ee9e: mov ebx, dword ptr [esp + 0x20]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x67eea2: je 0x67ef25
  if ((fr==0)) goto L_0067ef25;
  // 0x67eea8: sub esi, dword ptr [edx*4 + 0x6ab190]
  { uint32_t a=esi, b=R32((uint32_t)(edx*4u+0x6ab190u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x67eeaf: mov ecx, dword ptr [eax + 0x16b4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x16b4u)));
  // 0x67eeb5: mov edx, 0x10
  edx=(uint32_t)(0x10u);
  // 0x67eeba: sub edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x67eebc: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67eebe: jle 0x67ef14
  if (((int32_t)fa<=(int32_t)fb)) goto L_0067ef14;
  // 0x67eec0: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x67eec2: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x67eec4: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x67eec7: or word ptr [eax + 0x16b0], dx
  { uint32_t r=R16((uint32_t)(eax+0x16b0u))|(edx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(eax+0x16b0u),r); }
  // 0x67eece: mov edx, dword ptr [eax + 0x14]
  edx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x67eed1: mov bl, byte ptr [eax + 0x16b0]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x16b0u)))&0xffu);
  // 0x67eed7: mov byte ptr [ecx + edx], bl
  W8((uint32_t)(ecx+edx),(ebx&0xffu));
  // 0x67eeda: mov edx, dword ptr [eax + 0x14]
  edx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x67eedd: mov bl, byte ptr [eax + 0x16b1]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x16b1u)))&0xffu);
  // 0x67eee3: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67eee4: mov dword ptr [eax + 0x14], edx
  W32((uint32_t)(eax+0x14u),edx);
  // 0x67eee7: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x67eee9: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x67eeec: mov byte ptr [ecx + edx], bl
  W8((uint32_t)(ecx+edx),(ebx&0xffu));
  // 0x67eeef: mov ecx, dword ptr [eax + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x67eef2: mov edx, dword ptr [eax + 0x16b4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x16b4u)));
  // 0x67eef8: mov ebx, dword ptr [esp + 0x20]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x67eefc: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67eefd: mov dword ptr [eax + 0x14], ecx
  W32((uint32_t)(eax+0x14u),ecx);
  // 0x67ef00: mov cl, 0x10
  ecx=(ecx&0xffffff00u)|((uint32_t)(0x10u)&0xffu);
  // 0x67ef02: sub cl, dl
  { uint32_t a=(ecx&0xffu), b=(edx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x67ef04: shr si, cl
  { uint32_t n=((ecx&0xffu)&31u), a=(esi&0xffffu), r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); esi=(esi&0xffff0000u)|((uint32_t)(r)&0xffffu); } }
  // 0x67ef07: lea ecx, [edx + edi - 0x10]
  ecx=(uint32_t)((uint32_t)(edx+edi+0xfffffff0u));
  // 0x67ef0b: mov word ptr [eax + 0x16b0], si
  W16((uint32_t)(eax+0x16b0u),(esi&0xffffu));
  // 0x67ef12: jmp 0x67ef1f
  goto L_0067ef1f;
L_0067ef14:;
  // 0x67ef14: shl esi, cl
  { uint32_t n=((ecx&0xffu)&31u), a=esi, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x67ef16: or word ptr [eax + 0x16b0], si
  { uint32_t r=R16((uint32_t)(eax+0x16b0u))|(esi&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(eax+0x16b0u),r); }
  // 0x67ef1d: add ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
L_0067ef1f:;
  // 0x67ef1f: mov dword ptr [eax + 0x16b4], ecx
  W32((uint32_t)(eax+0x16b4u),ecx);
L_0067ef25:;
  // 0x67ef25: dec ebp
  { uint32_t a=ebp; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x67ef26: cmp ebp, 0x100
  { uint32_t a=ebp, b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67ef2c: jae 0x67ef37
  if ((fa>=fb)) goto L_0067ef37;
  // 0x67ef2e: movzx edi, byte ptr [ebp + 0x6aae90]
  edi=(uint32_t)(R8((uint32_t)(ebp+0x6aae90u)));
  // 0x67ef35: jmp 0x67ef43
  goto L_0067ef43;
L_0067ef37:;
  // 0x67ef37: mov edx, ebp
  edx=(uint32_t)(ebp);
  // 0x67ef39: shr edx, 7
  { uint32_t n=0x7u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x67ef3c: movzx edi, byte ptr [edx + 0x6aaf90]
  edi=(uint32_t)(R8((uint32_t)(edx+0x6aaf90u)));
L_0067ef43:;
  // 0x67ef43: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x67ef47: movzx edx, word ptr [ecx + edi*4 + 2]
  edx=(uint32_t)(R16((uint32_t)(ecx+edi*4u+0x2u)));
  // 0x67ef4c: mov ecx, dword ptr [eax + 0x16b4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x16b4u)));
  // 0x67ef52: mov esi, 0x10
  esi=(uint32_t)(0x10u);
  // 0x67ef57: sub esi, edx
  { uint32_t a=esi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x67ef59: cmp ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67ef5b: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x67ef5f: jle 0x67efc7
  if (((int32_t)fa<=(int32_t)fb)) goto L_0067efc7;
  // 0x67ef61: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x67ef65: movzx esi, word ptr [edx + edi*4]
  esi=(uint32_t)(R16((uint32_t)(edx+edi*4u)));
  // 0x67ef69: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x67ef6b: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x67ef6d: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x67ef70: or word ptr [eax + 0x16b0], dx
  { uint32_t r=R16((uint32_t)(eax+0x16b0u))|(edx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(eax+0x16b0u),r); }
  // 0x67ef77: mov edx, dword ptr [eax + 0x14]
  edx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x67ef7a: mov bl, byte ptr [eax + 0x16b0]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x16b0u)))&0xffu);
  // 0x67ef80: mov byte ptr [ecx + edx], bl
  W8((uint32_t)(ecx+edx),(ebx&0xffu));
  // 0x67ef83: mov edx, dword ptr [eax + 0x14]
  edx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x67ef86: mov bl, byte ptr [eax + 0x16b1]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x16b1u)))&0xffu);
  // 0x67ef8c: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67ef8d: mov dword ptr [eax + 0x14], edx
  W32((uint32_t)(eax+0x14u),edx);
  // 0x67ef90: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x67ef92: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x67ef95: mov byte ptr [ecx + edx], bl
  W8((uint32_t)(ecx+edx),(ebx&0xffu));
  // 0x67ef98: mov ecx, dword ptr [eax + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x67ef9b: mov edx, dword ptr [eax + 0x16b4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x16b4u)));
  // 0x67efa1: mov ebx, dword ptr [esp + 0x20]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x67efa5: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67efa6: mov dword ptr [eax + 0x14], ecx
  W32((uint32_t)(eax+0x14u),ecx);
  // 0x67efa9: mov cl, 0x10
  ecx=(ecx&0xffffff00u)|((uint32_t)(0x10u)&0xffu);
  // 0x67efab: sub cl, dl
  { uint32_t a=(ecx&0xffu), b=(edx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x67efad: shr si, cl
  { uint32_t n=((ecx&0xffu)&31u), a=(esi&0xffffu), r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); esi=(esi&0xffff0000u)|((uint32_t)(r)&0xffffu); } }
  // 0x67efb0: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x67efb4: lea edx, [edx + ecx - 0x10]
  edx=(uint32_t)((uint32_t)(edx+ecx+0xfffffff0u));
  // 0x67efb8: mov dword ptr [eax + 0x16b4], edx
  W32((uint32_t)(eax+0x16b4u),edx);
  // 0x67efbe: mov word ptr [eax + 0x16b0], si
  W16((uint32_t)(eax+0x16b0u),(esi&0xffffu));
  // 0x67efc5: jmp 0x67efe1
  goto L_0067efe1;
L_0067efc7:;
  // 0x67efc7: mov esi, dword ptr [esp + 0x24]
  esi=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x67efcb: mov si, word ptr [esi + edi*4]
  esi=(esi&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+edi*4u)))&0xffffu);
  // 0x67efcf: shl si, cl
  { uint32_t n=((ecx&0xffu)&31u), a=(esi&0xffffu), r; if (n) { r=(a<<n)&0xffffu; cf=(a>>(16u-n))&1u; of=((r>>15)&1u)^cf; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); esi=(esi&0xffff0000u)|((uint32_t)(r)&0xffffu); } }
  // 0x67efd2: or word ptr [eax + 0x16b0], si
  { uint32_t r=R16((uint32_t)(eax+0x16b0u))|(esi&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(eax+0x16b0u),r); }
  // 0x67efd9: add ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x67efdb: mov dword ptr [eax + 0x16b4], ecx
  W32((uint32_t)(eax+0x16b4u),ecx);
L_0067efe1:;
  // 0x67efe1: mov esi, dword ptr [edi*4 + 0x6aa8c0]
  esi=(uint32_t)(R32((uint32_t)(edi*4u+0x6aa8c0u)));
  // 0x67efe8: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67efea: je 0x67f071
  if ((fr==0)) goto L_0067f071;
  // 0x67eff0: sub ebp, dword ptr [edi*4 + 0x6ab208]
  { uint32_t a=ebp, b=R32((uint32_t)(edi*4u+0x6ab208u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x67eff7: mov ecx, dword ptr [eax + 0x16b4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x16b4u)));
  // 0x67effd: mov edx, 0x10
  edx=(uint32_t)(0x10u);
  // 0x67f002: sub edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x67f004: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67f006: jle 0x67f060
  if (((int32_t)fa<=(int32_t)fb)) goto L_0067f060;
  // 0x67f008: mov edx, ebp
  edx=(uint32_t)(ebp);
  // 0x67f00a: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x67f00c: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x67f00f: mov dword ptr [esp + 0x14], ebx
  W32((uint32_t)(esp+0x14u),ebx);
  // 0x67f013: or word ptr [eax + 0x16b0], dx
  { uint32_t r=R16((uint32_t)(eax+0x16b0u))|(edx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(eax+0x16b0u),r); }
  // 0x67f01a: mov edx, dword ptr [eax + 0x14]
  edx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x67f01d: mov bl, byte ptr [eax + 0x16b0]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x16b0u)))&0xffu);
  // 0x67f023: mov byte ptr [ecx + edx], bl
  W8((uint32_t)(ecx+edx),(ebx&0xffu));
  // 0x67f026: mov edx, dword ptr [eax + 0x14]
  edx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x67f029: mov bl, byte ptr [eax + 0x16b1]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x16b1u)))&0xffu);
  // 0x67f02f: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67f030: mov dword ptr [eax + 0x14], edx
  W32((uint32_t)(eax+0x14u),edx);
  // 0x67f033: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x67f035: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x67f038: mov byte ptr [ecx + edx], bl
  W8((uint32_t)(ecx+edx),(ebx&0xffu));
  // 0x67f03b: mov ecx, dword ptr [eax + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x67f03e: mov edx, dword ptr [eax + 0x16b4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x16b4u)));
  // 0x67f044: mov ebx, dword ptr [esp + 0x14]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x67f048: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67f049: mov dword ptr [eax + 0x14], ecx
  W32((uint32_t)(eax+0x14u),ecx);
  // 0x67f04c: mov cl, 0x10
  ecx=(ecx&0xffffff00u)|((uint32_t)(0x10u)&0xffu);
  // 0x67f04e: sub cl, dl
  { uint32_t a=(ecx&0xffu), b=(edx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x67f050: shr bp, cl
  { uint32_t n=((ecx&0xffu)&31u), a=(ebp&0xffffu), r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); ebp=(ebp&0xffff0000u)|((uint32_t)(r)&0xffffu); } }
  // 0x67f053: lea ecx, [edx + esi - 0x10]
  ecx=(uint32_t)((uint32_t)(edx+esi+0xfffffff0u));
  // 0x67f057: mov word ptr [eax + 0x16b0], bp
  W16((uint32_t)(eax+0x16b0u),(ebp&0xffffu));
  // 0x67f05e: jmp 0x67f06b
  goto L_0067f06b;
L_0067f060:;
  // 0x67f060: shl ebp, cl
  { uint32_t n=((ecx&0xffu)&31u), a=ebp, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); } }
  // 0x67f062: or word ptr [eax + 0x16b0], bp
  { uint32_t r=R16((uint32_t)(eax+0x16b0u))|(ebp&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(eax+0x16b0u),r); }
  // 0x67f069: add ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
L_0067f06b:;
  // 0x67f06b: mov dword ptr [eax + 0x16b4], ecx
  W32((uint32_t)(eax+0x16b4u),ecx);
L_0067f071:;
  // 0x67f071: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x67f075: cmp ecx, dword ptr [eax + 0x1698]
  { uint32_t a=ecx, b=R32((uint32_t)(eax+0x1698u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67f07b: jb 0x67ed40
  if ((fa<fb)) goto L_0067ed40;
L_0067f081:;
  // 0x67f081: movzx edi, word ptr [ebx + 0x402]
  edi=(uint32_t)(R16((uint32_t)(ebx+0x402u)));
  // 0x67f088: mov ecx, dword ptr [eax + 0x16b4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x16b4u)));
  // 0x67f08e: mov edx, 0x10
  edx=(uint32_t)(0x10u);
  // 0x67f093: sub edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x67f095: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67f097: jle 0x67f111
  if (((int32_t)fa<=(int32_t)fb)) goto L_0067f111;
  // 0x67f099: movzx esi, word ptr [ebx + 0x400]
  esi=(uint32_t)(R16((uint32_t)(ebx+0x400u)));
  // 0x67f0a0: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x67f0a2: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x67f0a4: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x67f0a7: mov dword ptr [esp + 0x20], ebx
  W32((uint32_t)(esp+0x20u),ebx);
  // 0x67f0ab: or word ptr [eax + 0x16b0], dx
  { uint32_t r=R16((uint32_t)(eax+0x16b0u))|(edx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(eax+0x16b0u),r); }
  // 0x67f0b2: mov edx, dword ptr [eax + 0x14]
  edx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x67f0b5: mov bl, byte ptr [eax + 0x16b0]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x16b0u)))&0xffu);
  // 0x67f0bb: mov byte ptr [ecx + edx], bl
  W8((uint32_t)(ecx+edx),(ebx&0xffu));
  // 0x67f0be: mov edx, dword ptr [eax + 0x14]
  edx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x67f0c1: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x67f0c4: mov ebx, dword ptr [esp + 0x20]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x67f0c8: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67f0c9: mov dword ptr [eax + 0x14], edx
  W32((uint32_t)(eax+0x14u),edx);
  // 0x67f0cc: mov ebp, edx
  ebp=(uint32_t)(edx);
  // 0x67f0ce: mov dl, byte ptr [eax + 0x16b1]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x16b1u)))&0xffu);
  // 0x67f0d4: mov byte ptr [ecx + ebp], dl
  W8((uint32_t)(ecx+ebp),(edx&0xffu));
  // 0x67f0d7: mov ecx, dword ptr [eax + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x67f0da: mov edx, dword ptr [eax + 0x16b4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x16b4u)));
  // 0x67f0e0: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67f0e1: mov dword ptr [eax + 0x14], ecx
  W32((uint32_t)(eax+0x14u),ecx);
  // 0x67f0e4: mov cl, 0x10
  ecx=(ecx&0xffffff00u)|((uint32_t)(0x10u)&0xffu);
  // 0x67f0e6: sub cl, dl
  { uint32_t a=(ecx&0xffu), b=(edx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x67f0e8: shr si, cl
  { uint32_t n=((ecx&0xffu)&31u), a=(esi&0xffffu), r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); esi=(esi&0xffff0000u)|((uint32_t)(r)&0xffffu); } }
  // 0x67f0eb: lea ecx, [edx + edi - 0x10]
  ecx=(uint32_t)((uint32_t)(edx+edi+0xfffffff0u));
  // 0x67f0ef: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x67f0f0: mov dword ptr [eax + 0x16b4], ecx
  W32((uint32_t)(eax+0x16b4u),ecx);
  // 0x67f0f6: mov word ptr [eax + 0x16b0], si
  W16((uint32_t)(eax+0x16b0u),(esi&0xffffu));
  // 0x67f0fd: movzx edx, word ptr [ebx + 0x402]
  edx=(uint32_t)(R16((uint32_t)(ebx+0x402u)));
  // 0x67f104: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67f105: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x67f106: mov dword ptr [eax + 0x16ac], edx
  W32((uint32_t)(eax+0x16acu),edx);
  // 0x67f10c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x67f10d: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67f110: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0067f111:;
  // 0x67f111: mov dx, word ptr [ebx + 0x400]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx+0x400u)))&0xffffu);
  // 0x67f118: shl dx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=(edx&0xffffu), r; if (n) { r=(a<<n)&0xffffu; cf=(a>>(16u-n))&1u; of=((r>>15)&1u)^cf; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); edx=(edx&0xffff0000u)|((uint32_t)(r)&0xffffu); } }
  // 0x67f11b: or word ptr [eax + 0x16b0], dx
  { uint32_t r=R16((uint32_t)(eax+0x16b0u))|(edx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(eax+0x16b0u),r); }
  // 0x67f122: add ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x67f124: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x67f125: mov dword ptr [eax + 0x16b4], ecx
  W32((uint32_t)(eax+0x16b4u),ecx);
  // 0x67f12b: movzx ecx, word ptr [ebx + 0x402]
  ecx=(uint32_t)(R16((uint32_t)(ebx+0x402u)));
  // 0x67f132: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67f133: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x67f134: mov dword ptr [eax + 0x16ac], ecx
  W32((uint32_t)(eax+0x16acu),ecx);
  // 0x67f13a: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x67f13b: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67f13e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0067f140(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x67f140: movzx edx, word ptr [ecx + 0xa0]
  edx=(uint32_t)(R16((uint32_t)(ecx+0xa0u)));
  // 0x67f147: movzx eax, word ptr [ecx + 0xa4]
  eax=(uint32_t)(R16((uint32_t)(ecx+0xa4u)));
  // 0x67f14e: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x67f150: movzx edx, word ptr [ecx + 0x9c]
  edx=(uint32_t)(R16((uint32_t)(ecx+0x9cu)));
  // 0x67f157: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x67f159: movzx edx, word ptr [ecx + 0x98]
  edx=(uint32_t)(R16((uint32_t)(ecx+0x98u)));
  // 0x67f160: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x67f162: movzx edx, word ptr [ecx + 0x94]
  edx=(uint32_t)(R16((uint32_t)(ecx+0x94u)));
  // 0x67f169: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x67f16b: movzx edx, word ptr [ecx + 0x90]
  edx=(uint32_t)(R16((uint32_t)(ecx+0x90u)));
  // 0x67f172: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x67f174: movzx edx, word ptr [ecx + 0x8c]
  edx=(uint32_t)(R16((uint32_t)(ecx+0x8cu)));
  // 0x67f17b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x67f17c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67f17d: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x67f17f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x67f180: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x67f182: lea edx, [ecx + 0xa8]
  edx=(uint32_t)((uint32_t)(ecx+0xa8u));
  // 0x67f188: mov edi, 0x79
  edi=(uint32_t)(0x79u);
  // 0x67f18d: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_0067f190:;
  // 0x67f190: movzx ebx, word ptr [edx]
  ebx=(uint32_t)(R16((uint32_t)(edx)));
  // 0x67f193: add esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x67f195: add edx, 4
  { uint32_t a=edx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x67f198: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x67f199: jne 0x67f190
  if (!zf) goto L_0067f190;
  // 0x67f19b: lea edx, [ecx + 0x28c]
  edx=(uint32_t)((uint32_t)(ecx+0x28cu));
  // 0x67f1a1: mov edi, 0x80
  edi=(uint32_t)(0x80u);
L_0067f1a6:;
  // 0x67f1a6: movzx ebx, word ptr [edx]
  ebx=(uint32_t)(R16((uint32_t)(edx)));
  // 0x67f1a9: add eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x67f1ab: add edx, 4
  { uint32_t a=edx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x67f1ae: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x67f1af: jne 0x67f1a6
  if (!zf) goto L_0067f1a6;
  // 0x67f1b1: shr esi, 2
  { uint32_t n=0x2u, a=esi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x67f1b4: cmp esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67f1b6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x67f1b7: sbb al, al
  { uint32_t a=(eax&0xffu), b=(eax&0xffu); uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x67f1b9: inc al
  { uint32_t r=((eax&0xffu)+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x67f1bb: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67f1bc: mov byte ptr [ecx + 0x1c], al
  W8((uint32_t)(ecx+0x1cu),(eax&0xffu));
  // 0x67f1bf: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x67f1c0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0067f1f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x67f1f0: mov ecx, dword ptr [eax + 0x16b4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x16b4u)));
  // 0x67f1f6: cmp ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67f1f9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x67f1fa: jne 0x67f234
  if ((fa!=fb)) goto L_0067f234;
  // 0x67f1fc: mov edx, dword ptr [eax + 0x14]
  edx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x67f1ff: mov bl, byte ptr [eax + 0x16b0]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x16b0u)))&0xffu);
  // 0x67f205: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x67f208: mov byte ptr [ecx + edx], bl
  W8((uint32_t)(ecx+edx),(ebx&0xffu));
  // 0x67f20b: mov edx, dword ptr [eax + 0x14]
  edx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x67f20e: mov bl, byte ptr [eax + 0x16b1]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x16b1u)))&0xffu);
  // 0x67f214: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67f215: mov dword ptr [eax + 0x14], edx
  W32((uint32_t)(eax+0x14u),edx);
  // 0x67f218: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x67f21a: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x67f21d: mov byte ptr [ecx + edx], bl
  W8((uint32_t)(ecx+edx),(ebx&0xffu));
  // 0x67f220: inc dword ptr [eax + 0x14]
  { uint32_t r=(R32((uint32_t)(eax+0x14u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax+0x14u),r); }
  // 0x67f223: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67f225: mov word ptr [eax + 0x16b0], cx
  W16((uint32_t)(eax+0x16b0u),(ecx&0xffffu));
  // 0x67f22c: mov dword ptr [eax + 0x16b4], ecx
  W32((uint32_t)(eax+0x16b4u),ecx);
  // 0x67f232: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x67f233: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0067f234:;
  // 0x67f234: cmp ecx, 8
  { uint32_t a=ecx, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67f237: jl 0x67f26d
  if (((int32_t)fa<(int32_t)fb)) goto L_0067f26d;
  // 0x67f239: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x67f23c: mov edx, dword ptr [eax + 0x14]
  edx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x67f23f: mov bl, byte ptr [eax + 0x16b0]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x16b0u)))&0xffu);
  // 0x67f245: mov byte ptr [ecx + edx], bl
  W8((uint32_t)(ecx+edx),(ebx&0xffu));
  // 0x67f248: movzx cx, byte ptr [eax + 0x16b1]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R8((uint32_t)(eax+0x16b1u)))&0xffffu);
  // 0x67f250: mov edx, dword ptr [eax + 0x14]
  edx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x67f253: mov word ptr [eax + 0x16b0], cx
  W16((uint32_t)(eax+0x16b0u),(ecx&0xffffu));
  // 0x67f25a: mov ecx, dword ptr [eax + 0x16b4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x16b4u)));
  // 0x67f260: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67f261: add ecx, -8
  { uint32_t a=ecx, b=0xfffffff8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x67f264: mov dword ptr [eax + 0x14], edx
  W32((uint32_t)(eax+0x14u),edx);
  // 0x67f267: mov dword ptr [eax + 0x16b4], ecx
  W32((uint32_t)(eax+0x16b4u),ecx);
L_0067f26d:;
  // 0x67f26d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x67f26e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0067f270(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x67f270: mov edx, dword ptr [eax + 0x16b4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x16b4u)));
  // 0x67f276: cmp edx, 8
  { uint32_t a=edx, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67f279: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x67f27a: jle 0x67f2b4
  if (((int32_t)fa<=(int32_t)fb)) goto L_0067f2b4;
  // 0x67f27c: mov edx, dword ptr [eax + 0x14]
  edx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x67f27f: mov bl, byte ptr [eax + 0x16b0]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x16b0u)))&0xffu);
  // 0x67f285: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x67f288: mov byte ptr [ecx + edx], bl
  W8((uint32_t)(ecx+edx),(ebx&0xffu));
  // 0x67f28b: mov edx, dword ptr [eax + 0x14]
  edx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x67f28e: mov bl, byte ptr [eax + 0x16b1]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x16b1u)))&0xffu);
  // 0x67f294: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67f295: mov dword ptr [eax + 0x14], edx
  W32((uint32_t)(eax+0x14u),edx);
  // 0x67f298: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x67f29a: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x67f29d: mov byte ptr [ecx + edx], bl
  W8((uint32_t)(ecx+edx),(ebx&0xffu));
  // 0x67f2a0: inc dword ptr [eax + 0x14]
  { uint32_t r=(R32((uint32_t)(eax+0x14u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax+0x14u),r); }
  // 0x67f2a3: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67f2a5: mov word ptr [eax + 0x16b0], cx
  W16((uint32_t)(eax+0x16b0u),(ecx&0xffffu));
  // 0x67f2ac: mov dword ptr [eax + 0x16b4], ecx
  W32((uint32_t)(eax+0x16b4u),ecx);
  // 0x67f2b2: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x67f2b3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0067f2b4:;
  // 0x67f2b4: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67f2b6: cmp edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67f2b8: jle 0x67f2ce
  if (((int32_t)fa<=(int32_t)fb)) goto L_0067f2ce;
  // 0x67f2ba: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x67f2bd: mov bl, byte ptr [eax + 0x16b0]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x16b0u)))&0xffu);
  // 0x67f2c3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67f2c4: mov esi, dword ptr [eax + 0x14]
  esi=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x67f2c7: mov byte ptr [edx + esi], bl
  W8((uint32_t)(edx+esi),(ebx&0xffu));
  // 0x67f2ca: inc dword ptr [eax + 0x14]
  { uint32_t r=(R32((uint32_t)(eax+0x14u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax+0x14u),r); }
  // 0x67f2cd: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_0067f2ce:;
  // 0x67f2ce: mov word ptr [eax + 0x16b0], cx
  W16((uint32_t)(eax+0x16b0u),(ecx&0xffffu));
  // 0x67f2d5: mov dword ptr [eax + 0x16b4], ecx
  W32((uint32_t)(eax+0x16b4u),ecx);
  // 0x67f2db: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x67f2dc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0067f2e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x67f2e0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x67f2e1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67f2e2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x67f2e3: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x67f2e5: mov edi, edx
  edi=(uint32_t)(edx);
  // 0x67f2e7: call 0x67f270
  esp-=4; W32(esp,0x67f2ecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067f270(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67f2ec: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x67f2f0: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67f2f2: mov dword ptr [eax + 0x16ac], 8
  W32((uint32_t)(eax+0x16acu),0x8u);
  // 0x67f2fc: je 0x67f339
  if ((fr==0)) goto L_0067f339;
  // 0x67f2fe: mov ecx, dword ptr [eax + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x67f301: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x67f304: mov byte ptr [ecx + edx], bl
  W8((uint32_t)(ecx+edx),(ebx&0xffu));
  // 0x67f307: mov ecx, dword ptr [eax + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x67f30a: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x67f30d: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67f30e: mov dword ptr [eax + 0x14], ecx
  W32((uint32_t)(eax+0x14u),ecx);
  // 0x67f311: mov byte ptr [ecx + edx], bh
  W8((uint32_t)(ecx+edx),((ebx>>8)&0xffu));
  // 0x67f314: mov esi, dword ptr [eax + 0x14]
  esi=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x67f317: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x67f31a: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x67f31b: mov dword ptr [eax + 0x14], esi
  W32((uint32_t)(eax+0x14u),esi);
  // 0x67f31e: mov cl, bl
  ecx=(ecx&0xffffff00u)|((uint32_t)((ebx&0xffu))&0xffu);
  // 0x67f320: not cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(~(ecx&0xffu))&0xffu);
  // 0x67f322: mov byte ptr [esi + edx], cl
  W8((uint32_t)(esi+edx),(ecx&0xffu));
  // 0x67f325: mov esi, dword ptr [eax + 0x14]
  esi=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x67f328: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x67f32b: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x67f32c: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x67f32e: not ecx
  ecx=(uint32_t)(~ecx);
  // 0x67f330: mov dword ptr [eax + 0x14], esi
  W32((uint32_t)(eax+0x14u),esi);
  // 0x67f333: mov byte ptr [esi + edx], ch
  W8((uint32_t)(esi+edx),((ecx>>8)&0xffu));
  // 0x67f336: inc dword ptr [eax + 0x14]
  { uint32_t r=(R32((uint32_t)(eax+0x14u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax+0x14u),r); }
L_0067f339:;
  // 0x67f339: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67f33b: je 0x67f35e
  if ((fr==0)) goto L_0067f35e;
  // 0x67f33d: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_0067f340:;
  // 0x67f340: mov ecx, dword ptr [eax + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x67f343: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x67f346: mov dword ptr [esp + 0x10], ebx
  W32((uint32_t)(esp+0x10u),ebx);
  // 0x67f34a: mov bl, byte ptr [edi]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi)))&0xffu);
  // 0x67f34c: mov byte ptr [ecx + edx], bl
  W8((uint32_t)(ecx+edx),(ebx&0xffu));
  // 0x67f34f: mov esi, dword ptr [eax + 0x14]
  esi=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x67f352: mov ebx, dword ptr [esp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x67f356: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x67f357: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x67f358: dec ebx
  { uint32_t a=ebx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x67f359: mov dword ptr [eax + 0x14], esi
  W32((uint32_t)(eax+0x14u),esi);
  // 0x67f35c: jne 0x67f340
  if (!zf) goto L_0067f340;
L_0067f35e:;
  // 0x67f35e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x67f35f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67f360: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x67f361: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0067f370(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x67f370: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x67f374: lea eax, [edx + 0x8c]
  eax=(uint32_t)((uint32_t)(edx+0x8cu));
  // 0x67f37a: mov dword ptr [edx + 0xb10], eax
  W32((uint32_t)(edx+0xb10u),eax);
  // 0x67f380: lea eax, [edx + 0xa74]
  eax=(uint32_t)((uint32_t)(edx+0xa74u));
  // 0x67f386: mov dword ptr [edx + 0xb28], eax
  W32((uint32_t)(edx+0xb28u),eax);
  // 0x67f38c: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67f38e: lea ecx, [edx + 0x980]
  ecx=(uint32_t)((uint32_t)(edx+0x980u));
  // 0x67f394: mov dword ptr [edx + 0xb18], 0x72a7e8
  W32((uint32_t)(edx+0xb18u),0x72a7e8u);
  // 0x67f39e: mov dword ptr [edx + 0xb1c], ecx
  W32((uint32_t)(edx+0xb1cu),ecx);
  // 0x67f3a4: mov dword ptr [edx + 0xb24], 0x72a7fc
  W32((uint32_t)(edx+0xb24u),0x72a7fcu);
  // 0x67f3ae: mov dword ptr [edx + 0xb30], 0x72a810
  W32((uint32_t)(edx+0xb30u),0x72a810u);
  // 0x67f3b8: mov word ptr [edx + 0x16b0], ax
  W16((uint32_t)(edx+0x16b0u),(eax&0xffffu));
  // 0x67f3bf: mov dword ptr [edx + 0x16b4], eax
  W32((uint32_t)(edx+0x16b4u),eax);
  // 0x67f3c5: mov dword ptr [edx + 0x16ac], 8
  W32((uint32_t)(edx+0x16acu),0x8u);
  // 0x67f3cf: jmp 0x67e0c0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067e0c0(c); return;
}

void F_0067f3e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x67f3e0: sub esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67f3e3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67f3e4: lea esi, [esp + 6]
  esi=(uint32_t)((uint32_t)(esp+0x6u));
  // 0x67f3e8: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67f3ea: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x67f3ef: sub edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
L_0067f3f1:;
  // 0x67f3f1: lea esi, [edx + eax*2]
  esi=(uint32_t)((uint32_t)(edx+eax*2u));
  // 0x67f3f4: movzx esi, word ptr [esp + esi + 4]
  esi=(uint32_t)(R16((uint32_t)(esp+esi+0x4u)));
  // 0x67f3f9: add si, cx
  { uint32_t a=(esi&0xffffu), b=(ecx&0xffffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^r)&(b^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(esi&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x67f3fc: shl esi, 1
  { uint32_t n=0x1u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x67f3fe: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x67f400: mov word ptr [esp + eax*2 + 4], cx
  W16((uint32_t)(esp+eax*2u+0x4u),(ecx&0xffffu));
  // 0x67f405: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67f406: cmp eax, 0xf
  { uint32_t a=eax, b=0xfu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67f409: jle 0x67f3f1
  if (((int32_t)fa<=(int32_t)fb)) goto L_0067f3f1;
  // 0x67f40b: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x67f40d: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67f40f: jl 0x67f44c
  if ((((fr>>31)&1u))) goto L_0067f44c;
  // 0x67f411: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
L_0067f412:;
  // 0x67f412: movzx edx, word ptr [edi + esi*4 + 2]
  edx=(uint32_t)(R16((uint32_t)(edi+esi*4u+0x2u)));
  // 0x67f417: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67f419: je 0x67f446
  if ((fr==0)) goto L_0067f446;
  // 0x67f41b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67f41d: mov ax, word ptr [esp + edx*2 + 8]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+edx*2u+0x8u)))&0xffffu);
  // 0x67f422: movzx ecx, ax
  ecx=(uint32_t)((eax&0xffffu));
  // 0x67f425: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67f426: mov word ptr [esp + edx*2 + 8], ax
  W16((uint32_t)(esp+edx*2u+0x8u),(eax&0xffffu));
  // 0x67f42b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67f42d: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_0067f430:;
  // 0x67f430: mov ebp, ecx
  ebp=(uint32_t)(ecx);
  // 0x67f432: and ebp, 1
  { uint32_t r=ebp&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x67f435: or eax, ebp
  { uint32_t r=eax|ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67f437: shr ecx, 1
  { uint32_t n=0x1u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x67f439: shl eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x67f43b: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67f43c: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67f43e: jg 0x67f430
  if (((fr!=0&&!((fr>>31)&1u)))) goto L_0067f430;
  // 0x67f440: shr eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x67f442: mov word ptr [edi + esi*4], ax
  W16((uint32_t)(edi+esi*4u),(eax&0xffffu));
L_0067f446:;
  // 0x67f446: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x67f447: cmp esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67f449: jle 0x67f412
  if (((int32_t)fa<=(int32_t)fb)) goto L_0067f412;
  // 0x67f44b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
L_0067f44c:;
  // 0x67f44c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67f44d: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67f450: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0067f460(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x67f460: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67f463: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x67f467: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x67f468: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x67f469: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x67f46a: mov edi, dword ptr [eax]
  edi=(uint32_t)(R32((uint32_t)(eax)));
  // 0x67f46c: mov eax, dword ptr [eax + 8]
  eax=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x67f46f: mov ecx, dword ptr [eax + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x67f472: mov ebx, dword ptr [eax]
  ebx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x67f474: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67f476: or ebp, 0xffffffff
  { uint32_t r=ebp|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x67f479: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67f47b: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67f47d: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x67f481: mov dword ptr [esp + 0xc], ebp
  W32((uint32_t)(esp+0xcu),ebp);
  // 0x67f485: mov dword ptr [esi + 0x1448], edx
  W32((uint32_t)(esi+0x1448u),edx);
  // 0x67f48b: mov dword ptr [esi + 0x144c], 0x23d
  W32((uint32_t)(esi+0x144cu),0x23du);
  // 0x67f495: jle 0x67f4ce
  if (((int32_t)fa<=(int32_t)fb)) goto L_0067f4ce;
L_0067f497:;
  // 0x67f497: cmp word ptr [edi + eax*4], dx
  { uint32_t a=R16((uint32_t)(edi+eax*4u)), b=(edx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67f49b: je 0x67f4c0
  if ((fa==fb)) goto L_0067f4c0;
  // 0x67f49d: mov ecx, dword ptr [esi + 0x1448]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x1448u)));
  // 0x67f4a3: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67f4a4: mov dword ptr [esi + 0x1448], ecx
  W32((uint32_t)(esi+0x1448u),ecx);
  // 0x67f4aa: mov dword ptr [esi + ecx*4 + 0xb54], eax
  W32((uint32_t)(esi+ecx*4u+0xb54u),eax);
  // 0x67f4b1: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x67f4b5: mov byte ptr [eax + esi + 0x1450], dl
  W8((uint32_t)(eax+esi+0x1450u),(edx&0xffu));
  // 0x67f4bc: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x67f4be: jmp 0x67f4c5
  goto L_0067f4c5;
L_0067f4c0:;
  // 0x67f4c0: mov word ptr [edi + eax*4 + 2], dx
  W16((uint32_t)(edi+eax*4u+0x2u),(edx&0xffffu));
L_0067f4c5:;
  // 0x67f4c5: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x67f4c9: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67f4ca: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67f4cc: jl 0x67f497
  if (((int32_t)fa<(int32_t)fb)) goto L_0067f497;
L_0067f4ce:;
  // 0x67f4ce: cmp dword ptr [esi + 0x1448], 2
  { uint32_t a=R32((uint32_t)(esi+0x1448u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67f4d5: jge 0x67f52d
  if (((int32_t)fa>=(int32_t)fb)) goto L_0067f52d;
L_0067f4d7:;
  // 0x67f4d7: cmp ebp, 2
  { uint32_t a=ebp, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67f4da: jge 0x67f4e1
  if (((int32_t)fa>=(int32_t)fb)) goto L_0067f4e1;
  // 0x67f4dc: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x67f4dd: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x67f4df: jmp 0x67f4e3
  goto L_0067f4e3;
L_0067f4e1:;
  // 0x67f4e1: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0067f4e3:;
  // 0x67f4e3: mov ecx, dword ptr [esi + 0x1448]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x1448u)));
  // 0x67f4e9: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67f4ea: mov dword ptr [esi + 0x1448], ecx
  W32((uint32_t)(esi+0x1448u),ecx);
  // 0x67f4f0: mov dword ptr [esi + ecx*4 + 0xb54], eax
  W32((uint32_t)(esi+ecx*4u+0xb54u),eax);
  // 0x67f4f7: mov word ptr [edi + eax*4], 1
  W16((uint32_t)(edi+eax*4u),0x1u);
  // 0x67f4fd: mov byte ptr [esi + eax + 0x1450], dl
  W8((uint32_t)(esi+eax+0x1450u),(edx&0xffu));
  // 0x67f504: mov ecx, dword ptr [esi + 0x16a0]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x16a0u)));
  // 0x67f50a: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67f50b: cmp ebx, edx
  { uint32_t a=ebx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67f50d: mov dword ptr [esi + 0x16a0], ecx
  W32((uint32_t)(esi+0x16a0u),ecx);
  // 0x67f513: je 0x67f520
  if ((fa==fb)) goto L_0067f520;
  // 0x67f515: movzx eax, word ptr [ebx + eax*4 + 2]
  eax=(uint32_t)(R16((uint32_t)(ebx+eax*4u+0x2u)));
  // 0x67f51a: sub dword ptr [esi + 0x16a4], eax
  { uint32_t a=R32((uint32_t)(esi+0x16a4u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(esi+0x16a4u),r); }
L_0067f520:;
  // 0x67f520: cmp dword ptr [esi + 0x1448], 2
  { uint32_t a=R32((uint32_t)(esi+0x1448u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67f527: jl 0x67f4d7
  if (((int32_t)fa<(int32_t)fb)) goto L_0067f4d7;
  // 0x67f529: mov dword ptr [esp + 0xc], ebp
  W32((uint32_t)(esp+0xcu),ebp);
L_0067f52d:;
  // 0x67f52d: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x67f531: mov dword ptr [ecx + 4], ebp
  W32((uint32_t)(ecx+0x4u),ebp);
  // 0x67f534: mov eax, dword ptr [esi + 0x1448]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1448u)));
  // 0x67f53a: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x67f53b: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x67f53d: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x67f53f: sar ebx, 1
  { uint32_t n=0x1u, a=ebx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x67f541: cmp ebx, 1
  { uint32_t a=ebx, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67f544: jl 0x67f557
  if (((int32_t)fa<(int32_t)fb)) goto L_0067f557;
L_0067f546:;
  // 0x67f546: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x67f547: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x67f549: call 0x67e130
  esp-=4; W32(esp,0x67f54eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067e130(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67f54e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67f551: dec ebx
  { uint32_t a=ebx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x67f552: cmp ebx, 1
  { uint32_t a=ebx, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67f555: jge 0x67f546
  if (((int32_t)fa>=(int32_t)fb)) goto L_0067f546;
L_0067f557:;
  // 0x67f557: mov ebp, dword ptr [esp + 0x10]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x67f55b: jmp 0x67f560
  goto L_0067f560;
L_0067f560:;
  // 0x67f560: mov eax, dword ptr [esi + 0x1448]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1448u)));
  // 0x67f566: mov edx, dword ptr [esi + eax*4 + 0xb54]
  edx=(uint32_t)(R32((uint32_t)(esi+eax*4u+0xb54u)));
  // 0x67f56d: mov ebx, dword ptr [esi + 0xb58]
  ebx=(uint32_t)(R32((uint32_t)(esi+0xb58u)));
  // 0x67f573: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67f574: mov dword ptr [esi + 0x1448], eax
  W32((uint32_t)(esi+0x1448u),eax);
  // 0x67f57a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x67f57c: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x67f57e: mov dword ptr [esi + 0xb58], edx
  W32((uint32_t)(esi+0xb58u),edx);
  // 0x67f584: call 0x67e130
  esp-=4; W32(esp,0x67f589u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067e130(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67f589: mov edx, dword ptr [esi + 0x144c]
  edx=(uint32_t)(R32((uint32_t)(esi+0x144cu)));
  // 0x67f58f: mov eax, dword ptr [esi + 0xb58]
  eax=(uint32_t)(R32((uint32_t)(esi+0xb58u)));
  // 0x67f595: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67f598: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67f599: mov dword ptr [esi + 0x144c], edx
  W32((uint32_t)(esi+0x144cu),edx);
  // 0x67f59f: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x67f5a1: mov dword ptr [esi + ecx*4 + 0xb54], ebx
  W32((uint32_t)(esi+ecx*4u+0xb54u),ebx);
  // 0x67f5a8: mov ecx, dword ptr [esi + 0x144c]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x144cu)));
  // 0x67f5ae: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67f5af: mov dword ptr [esi + 0x144c], ecx
  W32((uint32_t)(esi+0x144cu),ecx);
  // 0x67f5b5: mov dword ptr [esi + ecx*4 + 0xb54], eax
  W32((uint32_t)(esi+ecx*4u+0xb54u),eax);
  // 0x67f5bc: mov cx, word ptr [edi + eax*4]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+eax*4u)))&0xffffu);
  // 0x67f5c0: add cx, word ptr [edi + ebx*4]
  { uint32_t a=(ecx&0xffffu), b=R16((uint32_t)(edi+ebx*4u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^r)&(b^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(ecx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x67f5c4: mov word ptr [edi + ebp*4], cx
  W16((uint32_t)(edi+ebp*4u),(ecx&0xffffu));
  // 0x67f5c8: mov cl, byte ptr [esi + eax + 0x1450]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+eax+0x1450u)))&0xffu);
  // 0x67f5cf: mov dl, byte ptr [esi + ebx + 0x1450]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+ebx+0x1450u)))&0xffu);
  // 0x67f5d6: cmp dl, cl
  { uint32_t a=(edx&0xffu), b=(ecx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67f5d8: jb 0x67f5df
  if ((fa<fb)) goto L_0067f5df;
  // 0x67f5da: movzx ecx, dl
  ecx=(uint32_t)((edx&0xffu));
  // 0x67f5dd: jmp 0x67f5e2
  goto L_0067f5e2;
L_0067f5df:;
  // 0x67f5df: movzx ecx, cl
  ecx=(uint32_t)((ecx&0xffu));
L_0067f5e2:;
  // 0x67f5e2: inc cl
  { uint32_t r=((ecx&0xffu)+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x67f5e4: mov byte ptr [esi + ebp + 0x1450], cl
  W8((uint32_t)(esi+ebp+0x1450u),(ecx&0xffu));
  // 0x67f5eb: mov word ptr [edi + eax*4 + 2], bp
  W16((uint32_t)(edi+eax*4u+0x2u),(ebp&0xffffu));
  // 0x67f5f0: mov word ptr [edi + ebx*4 + 2], bp
  W16((uint32_t)(edi+ebx*4u+0x2u),(ebp&0xffffu));
  // 0x67f5f5: mov dword ptr [esi + 0xb58], ebp
  W32((uint32_t)(esi+0xb58u),ebp);
  // 0x67f5fb: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x67f5fd: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x67f5ff: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x67f600: call 0x67e130
  esp-=4; W32(esp,0x67f605u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067e130(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67f605: mov eax, dword ptr [esi + 0x1448]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1448u)));
  // 0x67f60b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67f60e: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67f611: jge 0x67f560
  if (((int32_t)fa>=(int32_t)fb)) goto L_0067f560;
  // 0x67f617: mov eax, dword ptr [esi + 0x144c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x144cu)));
  // 0x67f61d: mov edx, dword ptr [esi + 0xb58]
  edx=(uint32_t)(R32((uint32_t)(esi+0xb58u)));
  // 0x67f623: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67f624: mov dword ptr [esi + 0x144c], eax
  W32((uint32_t)(esi+0x144cu),eax);
  // 0x67f62a: mov dword ptr [esi + eax*4 + 0xb54], edx
  W32((uint32_t)(esi+eax*4u+0xb54u),edx);
  // 0x67f631: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x67f635: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x67f637: call 0x67e200
  esp-=4; W32(esp,0x67f63cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067e200(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67f63c: mov ebx, dword ptr [esp + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x67f640: lea edx, [esi + 0xb34]
  edx=(uint32_t)((uint32_t)(esi+0xb34u));
  // 0x67f646: call 0x67f3e0
  esp-=4; W32(esp,0x67f64bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067f3e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67f64b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x67f64c: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x67f64d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x67f64e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67f651: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0067f660(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x67f660: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67f661: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x67f663: mov ecx, dword ptr [esi + 0xb14]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xb14u)));
  // 0x67f669: lea eax, [esi + 0x8c]
  eax=(uint32_t)((uint32_t)(esi+0x8cu));
  // 0x67f66f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67f670: call 0x67e410
  esp-=4; W32(esp,0x67f675u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067e410(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67f675: mov ecx, dword ptr [esi + 0xb20]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xb20u)));
  // 0x67f67b: lea eax, [esi + 0x980]
  eax=(uint32_t)((uint32_t)(esi+0x980u));
  // 0x67f681: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67f682: call 0x67e410
  esp-=4; W32(esp,0x67f687u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067e410(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67f687: lea eax, [esi + 0xb28]
  eax=(uint32_t)((uint32_t)(esi+0xb28u));
  // 0x67f68d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67f68e: call 0x67f460
  esp-=4; W32(esp,0x67f693u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067f460(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67f693: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67f696: mov eax, 0x12
  eax=(uint32_t)(0x12u);
  // 0x67f69b: jmp 0x67f6a0
  goto L_0067f6a0;
L_0067f6a0:;
  // 0x67f6a0: movzx ecx, byte ptr [eax + 0x6aa984]
  ecx=(uint32_t)(R8((uint32_t)(eax+0x6aa984u)));
  // 0x67f6a7: cmp word ptr [esi + ecx*4 + 0xa76], 0
  { uint32_t a=R16((uint32_t)(esi+ecx*4u+0xa76u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67f6b0: jne 0x67f6b8
  if ((fa!=fb)) goto L_0067f6b8;
  // 0x67f6b2: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67f6b3: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67f6b6: jge 0x67f6a0
  if (((int32_t)fa>=(int32_t)fb)) goto L_0067f6a0;
L_0067f6b8:;
  // 0x67f6b8: mov ecx, dword ptr [esi + 0x16a0]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x16a0u)));
  // 0x67f6be: lea edx, [eax + eax*2 + 0x11]
  edx=(uint32_t)((uint32_t)(eax+eax*2u+0x11u));
  // 0x67f6c2: add ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x67f6c4: mov dword ptr [esi + 0x16a0], ecx
  W32((uint32_t)(esi+0x16a0u),ecx);
  // 0x67f6ca: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67f6cb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0067f6d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x67f6d0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x67f6d4: mov ecx, dword ptr [eax + 0x16b4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x16b4u)));
  // 0x67f6da: cmp ecx, 0xd
  { uint32_t a=ecx, b=0xdu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67f6dd: jle 0x67f749
  if (((int32_t)fa<=(int32_t)fb)) goto L_0067f749;
  // 0x67f6df: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x67f6e0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67f6e1: mov esi, dword ptr [esp + 0x18]
  esi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x67f6e5: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x67f6e7: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x67f6e9: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x67f6ec: or word ptr [eax + 0x16b0], dx
  { uint32_t r=R16((uint32_t)(eax+0x16b0u))|(edx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(eax+0x16b0u),r); }
  // 0x67f6f3: mov edx, dword ptr [eax + 0x14]
  edx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x67f6f6: mov bl, byte ptr [eax + 0x16b0]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x16b0u)))&0xffu);
  // 0x67f6fc: mov byte ptr [ecx + edx], bl
  W8((uint32_t)(ecx+edx),(ebx&0xffu));
  // 0x67f6ff: mov ecx, dword ptr [eax + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x67f702: mov bl, byte ptr [eax + 0x16b1]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x16b1u)))&0xffu);
  // 0x67f708: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x67f70b: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67f70c: mov dword ptr [eax + 0x14], ecx
  W32((uint32_t)(eax+0x14u),ecx);
  // 0x67f70f: mov byte ptr [ecx + edx], bl
  W8((uint32_t)(ecx+edx),(ebx&0xffu));
  // 0x67f712: mov edx, dword ptr [eax + 0x16b4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x16b4u)));
  // 0x67f718: mov ebx, dword ptr [eax + 0x14]
  ebx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x67f71b: mov cl, 0x10
  ecx=(ecx&0xffffff00u)|((uint32_t)(0x10u)&0xffu);
  // 0x67f71d: sub cl, dl
  { uint32_t a=(ecx&0xffu), b=(edx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x67f71f: shr si, cl
  { uint32_t n=((ecx&0xffu)&31u), a=(esi&0xffffu), r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); esi=(esi&0xffff0000u)|((uint32_t)(r)&0xffffu); } }
  // 0x67f722: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x67f726: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x67f727: add edx, -0xd
  { uint32_t a=edx, b=0xfffffff3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x67f72a: mov word ptr [eax + 0x16b0], si
  W16((uint32_t)(eax+0x16b0u),(esi&0xffffu));
  // 0x67f731: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67f732: mov dword ptr [eax + 0x14], ebx
  W32((uint32_t)(eax+0x14u),ebx);
  // 0x67f735: mov dword ptr [eax + 0x16b4], edx
  W32((uint32_t)(eax+0x16b4u),edx);
  // 0x67f73b: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x67f73f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x67f740: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x67f742: call 0x67f2e0
  esp-=4; W32(esp,0x67f747u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067f2e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67f747: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x67f748: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0067f749:;
  // 0x67f749: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x67f74d: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x67f74f: add ecx, 3
  { uint32_t a=ecx, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x67f752: mov dword ptr [eax + 0x16b4], ecx
  W32((uint32_t)(eax+0x16b4u),ecx);
  // 0x67f758: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x67f75c: or word ptr [eax + 0x16b0], dx
  { uint32_t r=R16((uint32_t)(eax+0x16b0u))|(edx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(eax+0x16b0u),r); }
  // 0x67f763: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x67f767: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x67f769: call 0x67f2e0
  esp-=4; W32(esp,0x67f76eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067f2e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67f76e: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x67f76f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0067f770(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x67f770: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x67f774: mov ecx, dword ptr [eax + 0x16b4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x16b4u)));
  // 0x67f77a: mov edx, 2
  edx=(uint32_t)(0x2u);
  // 0x67f77f: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x67f781: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x67f782: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67f783: or word ptr [eax + 0x16b0], dx
  { uint32_t r=R16((uint32_t)(eax+0x16b0u))|(edx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(eax+0x16b0u),r); }
  // 0x67f78a: cmp ecx, 0xd
  { uint32_t a=ecx, b=0xdu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67f78d: jle 0x67f7dc
  if (((int32_t)fa<=(int32_t)fb)) goto L_0067f7dc;
  // 0x67f78f: mov edx, dword ptr [eax + 0x14]
  edx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x67f792: mov bl, byte ptr [eax + 0x16b0]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x16b0u)))&0xffu);
  // 0x67f798: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x67f79b: mov byte ptr [ecx + edx], bl
  W8((uint32_t)(ecx+edx),(ebx&0xffu));
  // 0x67f79e: mov ecx, dword ptr [eax + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x67f7a1: mov bl, byte ptr [eax + 0x16b1]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x16b1u)))&0xffu);
  // 0x67f7a7: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x67f7aa: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67f7ab: mov dword ptr [eax + 0x14], ecx
  W32((uint32_t)(eax+0x14u),ecx);
  // 0x67f7ae: mov byte ptr [ecx + edx], bl
  W8((uint32_t)(ecx+edx),(ebx&0xffu));
  // 0x67f7b1: mov edx, dword ptr [eax + 0x16b4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x16b4u)));
  // 0x67f7b7: mov ebx, dword ptr [eax + 0x14]
  ebx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x67f7ba: mov cl, 0x10
  ecx=(ecx&0xffffff00u)|((uint32_t)(0x10u)&0xffu);
  // 0x67f7bc: sub cl, dl
  { uint32_t a=(ecx&0xffu), b=(edx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x67f7be: mov esi, 2
  esi=(uint32_t)(0x2u);
  // 0x67f7c3: shr si, cl
  { uint32_t n=((ecx&0xffu)&31u), a=(esi&0xffffu), r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); esi=(esi&0xffff0000u)|((uint32_t)(r)&0xffffu); } }
  // 0x67f7c6: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x67f7c7: add edx, -0xd
  { uint32_t a=edx, b=0xfffffff3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x67f7ca: mov dword ptr [eax + 0x14], ebx
  W32((uint32_t)(eax+0x14u),ebx);
  // 0x67f7cd: mov word ptr [eax + 0x16b0], si
  W16((uint32_t)(eax+0x16b0u),(esi&0xffffu));
  // 0x67f7d4: mov dword ptr [eax + 0x16b4], edx
  W32((uint32_t)(eax+0x16b4u),edx);
  // 0x67f7da: jmp 0x67f7e5
  goto L_0067f7e5;
L_0067f7dc:;
  // 0x67f7dc: add ecx, 3
  { uint32_t a=ecx, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x67f7df: mov dword ptr [eax + 0x16b4], ecx
  W32((uint32_t)(eax+0x16b4u),ecx);
L_0067f7e5:;
  // 0x67f7e5: mov ecx, dword ptr [eax + 0x16b4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x16b4u)));
  // 0x67f7eb: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67f7ed: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x67f7ef: or word ptr [eax + 0x16b0], dx
  { uint32_t r=R16((uint32_t)(eax+0x16b0u))|(edx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(eax+0x16b0u),r); }
  // 0x67f7f6: cmp ecx, 9
  { uint32_t a=ecx, b=0x9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67f7f9: jle 0x67f845
  if (((int32_t)fa<=(int32_t)fb)) goto L_0067f845;
  // 0x67f7fb: mov edx, dword ptr [eax + 0x14]
  edx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x67f7fe: mov bl, byte ptr [eax + 0x16b0]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x16b0u)))&0xffu);
  // 0x67f804: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x67f807: mov byte ptr [ecx + edx], bl
  W8((uint32_t)(ecx+edx),(ebx&0xffu));
  // 0x67f80a: mov ecx, dword ptr [eax + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x67f80d: mov bl, byte ptr [eax + 0x16b1]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x16b1u)))&0xffu);
  // 0x67f813: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x67f816: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67f817: mov dword ptr [eax + 0x14], ecx
  W32((uint32_t)(eax+0x14u),ecx);
  // 0x67f81a: mov byte ptr [ecx + edx], bl
  W8((uint32_t)(ecx+edx),(ebx&0xffu));
  // 0x67f81d: mov edx, dword ptr [eax + 0x16b4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x16b4u)));
  // 0x67f823: mov ebx, dword ptr [eax + 0x14]
  ebx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x67f826: mov cl, 0x10
  ecx=(ecx&0xffffff00u)|((uint32_t)(0x10u)&0xffu);
  // 0x67f828: sub cl, dl
  { uint32_t a=(ecx&0xffu), b=(edx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x67f82a: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x67f82c: shr si, cl
  { uint32_t n=((ecx&0xffu)&31u), a=(esi&0xffffu), r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); esi=(esi&0xffff0000u)|((uint32_t)(r)&0xffffu); } }
  // 0x67f82f: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x67f830: add edx, -9
  { uint32_t a=edx, b=0xfffffff7u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x67f833: mov dword ptr [eax + 0x14], ebx
  W32((uint32_t)(eax+0x14u),ebx);
  // 0x67f836: mov word ptr [eax + 0x16b0], si
  W16((uint32_t)(eax+0x16b0u),(esi&0xffffu));
  // 0x67f83d: mov dword ptr [eax + 0x16b4], edx
  W32((uint32_t)(eax+0x16b4u),edx);
  // 0x67f843: jmp 0x67f84e
  goto L_0067f84e;
L_0067f845:;
  // 0x67f845: add ecx, 7
  { uint32_t a=ecx, b=0x7u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x67f848: mov dword ptr [eax + 0x16b4], ecx
  W32((uint32_t)(eax+0x16b4u),ecx);
L_0067f84e:;
  // 0x67f84e: call 0x67f1f0
  esp-=4; W32(esp,0x67f853u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067f1f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67f853: mov ecx, dword ptr [eax + 0x16b4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x16b4u)));
  // 0x67f859: mov edx, dword ptr [eax + 0x16ac]
  edx=(uint32_t)(R32((uint32_t)(eax+0x16acu)));
  // 0x67f85f: sub edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x67f861: add edx, 0xb
  { uint32_t a=edx, b=0xbu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x67f864: cmp edx, 9
  { uint32_t a=edx, b=0x9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67f867: jge 0x67f954
  if (((int32_t)fa>=(int32_t)fb)) goto L_0067f954;
  // 0x67f86d: mov edx, 2
  edx=(uint32_t)(0x2u);
  // 0x67f872: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x67f874: or word ptr [eax + 0x16b0], dx
  { uint32_t r=R16((uint32_t)(eax+0x16b0u))|(edx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(eax+0x16b0u),r); }
  // 0x67f87b: cmp ecx, 0xd
  { uint32_t a=ecx, b=0xdu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67f87e: jle 0x67f8cd
  if (((int32_t)fa<=(int32_t)fb)) goto L_0067f8cd;
  // 0x67f880: mov edx, dword ptr [eax + 0x14]
  edx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x67f883: mov bl, byte ptr [eax + 0x16b0]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x16b0u)))&0xffu);
  // 0x67f889: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x67f88c: mov byte ptr [ecx + edx], bl
  W8((uint32_t)(ecx+edx),(ebx&0xffu));
  // 0x67f88f: mov ecx, dword ptr [eax + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x67f892: mov bl, byte ptr [eax + 0x16b1]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x16b1u)))&0xffu);
  // 0x67f898: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x67f89b: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67f89c: mov dword ptr [eax + 0x14], ecx
  W32((uint32_t)(eax+0x14u),ecx);
  // 0x67f89f: mov byte ptr [ecx + edx], bl
  W8((uint32_t)(ecx+edx),(ebx&0xffu));
  // 0x67f8a2: mov edx, dword ptr [eax + 0x16b4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x16b4u)));
  // 0x67f8a8: mov ebx, dword ptr [eax + 0x14]
  ebx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x67f8ab: mov cl, 0x10
  ecx=(ecx&0xffffff00u)|((uint32_t)(0x10u)&0xffu);
  // 0x67f8ad: sub cl, dl
  { uint32_t a=(ecx&0xffu), b=(edx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x67f8af: mov esi, 2
  esi=(uint32_t)(0x2u);
  // 0x67f8b4: shr si, cl
  { uint32_t n=((ecx&0xffu)&31u), a=(esi&0xffffu), r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); esi=(esi&0xffff0000u)|((uint32_t)(r)&0xffffu); } }
  // 0x67f8b7: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x67f8b8: add edx, -0xd
  { uint32_t a=edx, b=0xfffffff3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x67f8bb: mov dword ptr [eax + 0x14], ebx
  W32((uint32_t)(eax+0x14u),ebx);
  // 0x67f8be: mov word ptr [eax + 0x16b0], si
  W16((uint32_t)(eax+0x16b0u),(esi&0xffffu));
  // 0x67f8c5: mov dword ptr [eax + 0x16b4], edx
  W32((uint32_t)(eax+0x16b4u),edx);
  // 0x67f8cb: jmp 0x67f8d6
  goto L_0067f8d6;
L_0067f8cd:;
  // 0x67f8cd: add ecx, 3
  { uint32_t a=ecx, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x67f8d0: mov dword ptr [eax + 0x16b4], ecx
  W32((uint32_t)(eax+0x16b4u),ecx);
L_0067f8d6:;
  // 0x67f8d6: mov ecx, dword ptr [eax + 0x16b4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x16b4u)));
  // 0x67f8dc: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67f8de: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x67f8e0: or word ptr [eax + 0x16b0], dx
  { uint32_t r=R16((uint32_t)(eax+0x16b0u))|(edx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(eax+0x16b0u),r); }
  // 0x67f8e7: cmp ecx, 9
  { uint32_t a=ecx, b=0x9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67f8ea: jle 0x67f946
  if (((int32_t)fa<=(int32_t)fb)) goto L_0067f946;
  // 0x67f8ec: mov edx, dword ptr [eax + 0x14]
  edx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x67f8ef: mov bl, byte ptr [eax + 0x16b0]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x16b0u)))&0xffu);
  // 0x67f8f5: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x67f8f8: mov byte ptr [ecx + edx], bl
  W8((uint32_t)(ecx+edx),(ebx&0xffu));
  // 0x67f8fb: mov ecx, dword ptr [eax + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x67f8fe: mov bl, byte ptr [eax + 0x16b1]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x16b1u)))&0xffu);
  // 0x67f904: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x67f907: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67f908: mov dword ptr [eax + 0x14], ecx
  W32((uint32_t)(eax+0x14u),ecx);
  // 0x67f90b: mov byte ptr [ecx + edx], bl
  W8((uint32_t)(ecx+edx),(ebx&0xffu));
  // 0x67f90e: mov edx, dword ptr [eax + 0x16b4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x16b4u)));
  // 0x67f914: mov ebx, dword ptr [eax + 0x14]
  ebx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x67f917: mov cl, 0x10
  ecx=(ecx&0xffffff00u)|((uint32_t)(0x10u)&0xffu);
  // 0x67f919: sub cl, dl
  { uint32_t a=(ecx&0xffu), b=(edx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x67f91b: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x67f91d: shr si, cl
  { uint32_t n=((ecx&0xffu)&31u), a=(esi&0xffffu), r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); esi=(esi&0xffff0000u)|((uint32_t)(r)&0xffffu); } }
  // 0x67f920: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x67f921: add edx, -9
  { uint32_t a=edx, b=0xfffffff7u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x67f924: mov dword ptr [eax + 0x14], ebx
  W32((uint32_t)(eax+0x14u),ebx);
  // 0x67f927: mov word ptr [eax + 0x16b0], si
  W16((uint32_t)(eax+0x16b0u),(esi&0xffffu));
  // 0x67f92e: mov dword ptr [eax + 0x16b4], edx
  W32((uint32_t)(eax+0x16b4u),edx);
  // 0x67f934: call 0x67f1f0
  esp-=4; W32(esp,0x67f939u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067f1f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67f939: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67f93a: mov dword ptr [eax + 0x16ac], 7
  W32((uint32_t)(eax+0x16acu),0x7u);
  // 0x67f944: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x67f945: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0067f946:;
  // 0x67f946: add ecx, 7
  { uint32_t a=ecx, b=0x7u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x67f949: mov dword ptr [eax + 0x16b4], ecx
  W32((uint32_t)(eax+0x16b4u),ecx);
  // 0x67f94f: call 0x67f1f0
  esp-=4; W32(esp,0x67f954u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067f1f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_0067f954:;
  // 0x67f954: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67f955: mov dword ptr [eax + 0x16ac], 7
  W32((uint32_t)(eax+0x16acu),0x7u);
  // 0x67f95f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x67f960: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0067f970(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x67f970: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x67f971: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x67f972: mov ebp, dword ptr [esp + 0x14]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x67f976: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67f977: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x67f97b: mov ecx, dword ptr [esi + 0x7c]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x7cu)));
  // 0x67f97e: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67f980: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67f982: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x67f983: jle 0x67f9d2
  if (((fr==0||((fr>>31)&1u)))) goto L_0067f9d2;
  // 0x67f985: cmp byte ptr [esi + 0x1c], 2
  { uint32_t a=R8((uint32_t)(esi+0x1cu)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67f989: jne 0x67f992
  if ((fa!=fb)) goto L_0067f992;
  // 0x67f98b: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x67f98d: call 0x67f140
  esp-=4; W32(esp,0x67f992u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067f140(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_0067f992:;
  // 0x67f992: lea eax, [esi + 0xb10]
  eax=(uint32_t)((uint32_t)(esi+0xb10u));
  // 0x67f998: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67f999: call 0x67f460
  esp-=4; W32(esp,0x67f99eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067f460(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67f99e: lea ecx, [esi + 0xb1c]
  ecx=(uint32_t)((uint32_t)(esi+0xb1cu));
  // 0x67f9a4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x67f9a5: call 0x67f460
  esp-=4; W32(esp,0x67f9aau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067f460(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67f9aa: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67f9ad: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x67f9af: call 0x67f660
  esp-=4; W32(esp,0x67f9b4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067f660(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67f9b4: mov edx, dword ptr [esi + 0x16a0]
  edx=(uint32_t)(R32((uint32_t)(esi+0x16a0u)));
  // 0x67f9ba: mov ecx, dword ptr [esi + 0x16a4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x16a4u)));
  // 0x67f9c0: add edx, 0xa
  { uint32_t a=edx, b=0xau; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x67f9c3: add ecx, 0xa
  { uint32_t a=ecx, b=0xau; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x67f9c6: shr edx, 3
  { uint32_t n=0x3u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x67f9c9: shr ecx, 3
  { uint32_t n=0x3u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x67f9cc: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67f9ce: ja 0x67f9d7
  if ((fa>fb)) goto L_0067f9d7;
  // 0x67f9d0: jmp 0x67f9d5
  goto L_0067f9d5;
L_0067f9d2:;
  // 0x67f9d2: lea ecx, [ebp + 5]
  ecx=(uint32_t)((uint32_t)(ebp+0x5u));
L_0067f9d5:;
  // 0x67f9d5: mov edx, ecx
  edx=(uint32_t)(ecx);
L_0067f9d7:;
  // 0x67f9d7: lea edi, [ebp + 4]
  edi=(uint32_t)((uint32_t)(ebp+0x4u));
  // 0x67f9da: cmp edi, edx
  { uint32_t a=edi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67f9dc: ja 0x67f9fb
  if ((fa>fb)) goto L_0067f9fb;
  // 0x67f9de: mov ebx, dword ptr [esp + 0x18]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x67f9e2: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67f9e4: je 0x67f9fb
  if ((fr==0)) goto L_0067f9fb;
  // 0x67f9e6: mov edi, dword ptr [esp + 0x20]
  edi=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x67f9ea: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x67f9eb: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x67f9ec: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x67f9ed: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67f9ee: call 0x67f6d0
  esp-=4; W32(esp,0x67f9f3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067f6d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67f9f3: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67f9f6: jmp 0x67fb3b
  goto L_0067fb3b;
L_0067f9fb:;
  // 0x67f9fb: mov edi, dword ptr [esp + 0x20]
  edi=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x67f9ff: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67fa01: mov ecx, dword ptr [esi + 0x16b4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x16b4u)));
  // 0x67fa07: jne 0x67fa95
  if ((fa!=fb)) goto L_0067fa95;
  // 0x67fa0d: cmp ecx, 0xd
  { uint32_t a=ecx, b=0xdu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67fa10: lea eax, [edi + 2]
  eax=(uint32_t)((uint32_t)(edi+0x2u));
  // 0x67fa13: jle 0x67fa6a
  if (((int32_t)fa<=(int32_t)fb)) goto L_0067fa6a;
  // 0x67fa15: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x67fa17: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x67fa19: mov ecx, dword ptr [esi + 8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x67fa1c: or word ptr [esi + 0x16b0], dx
  { uint32_t r=R16((uint32_t)(esi+0x16b0u))|(edx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x16b0u),r); }
  // 0x67fa23: mov edx, dword ptr [esi + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x67fa26: mov bl, byte ptr [esi + 0x16b0]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x16b0u)))&0xffu);
  // 0x67fa2c: mov byte ptr [ecx + edx], bl
  W8((uint32_t)(ecx+edx),(ebx&0xffu));
  // 0x67fa2f: mov edx, dword ptr [esi + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x67fa32: mov bl, byte ptr [esi + 0x16b1]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x16b1u)))&0xffu);
  // 0x67fa38: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67fa39: mov dword ptr [esi + 0x14], edx
  W32((uint32_t)(esi+0x14u),edx);
  // 0x67fa3c: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x67fa3e: mov edx, dword ptr [esi + 8]
  edx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x67fa41: mov byte ptr [ecx + edx], bl
  W8((uint32_t)(ecx+edx),(ebx&0xffu));
  // 0x67fa44: mov ecx, dword ptr [esi + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x67fa47: mov edx, dword ptr [esi + 0x16b4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x16b4u)));
  // 0x67fa4d: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67fa4e: mov dword ptr [esi + 0x14], ecx
  W32((uint32_t)(esi+0x14u),ecx);
  // 0x67fa51: mov cl, 0x10
  ecx=(ecx&0xffffff00u)|((uint32_t)(0x10u)&0xffu);
  // 0x67fa53: sub cl, dl
  { uint32_t a=(ecx&0xffu), b=(edx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x67fa55: shr ax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=(eax&0xffffu), r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); } }
  // 0x67fa58: add edx, -0xd
  { uint32_t a=edx, b=0xfffffff3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x67fa5b: mov dword ptr [esi + 0x16b4], edx
  W32((uint32_t)(esi+0x16b4u),edx);
  // 0x67fa61: mov word ptr [esi + 0x16b0], ax
  W16((uint32_t)(esi+0x16b0u),(eax&0xffffu));
  // 0x67fa68: jmp 0x67fa7c
  goto L_0067fa7c;
L_0067fa6a:;
  // 0x67fa6a: shl eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x67fa6c: or word ptr [esi + 0x16b0], ax
  { uint32_t r=R16((uint32_t)(esi+0x16b0u))|(eax&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x16b0u),r); }
  // 0x67fa73: add ecx, 3
  { uint32_t a=ecx, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x67fa76: mov dword ptr [esi + 0x16b4], ecx
  W32((uint32_t)(esi+0x16b4u),ecx);
L_0067fa7c:;
  // 0x67fa7c: push 0x6aae18
  { uint32_t v=0x6aae18u; esp-=4; W32(esp,v); }
  // 0x67fa81: push 0x6aa998
  { uint32_t v=0x6aa998u; esp-=4; W32(esp,v); }
  // 0x67fa86: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x67fa88: call 0x67ed20
  esp-=4; W32(esp,0x67fa8du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067ed20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67fa8d: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67fa90: jmp 0x67fb3b
  goto L_0067fb3b;
L_0067fa95:;
  // 0x67fa95: cmp ecx, 0xd
  { uint32_t a=ecx, b=0xdu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67fa98: lea edx, [edi + 4]
  edx=(uint32_t)((uint32_t)(edi+0x4u));
  // 0x67fa9b: jle 0x67faf8
  if (((int32_t)fa<=(int32_t)fb)) goto L_0067faf8;
  // 0x67fa9d: mov ebx, edx
  ebx=(uint32_t)(edx);
  // 0x67fa9f: shl ebx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=ebx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x67faa1: mov ecx, dword ptr [esi + 8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x67faa4: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x67faa8: or word ptr [esi + 0x16b0], bx
  { uint32_t r=R16((uint32_t)(esi+0x16b0u))|(ebx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x16b0u),r); }
  // 0x67faaf: mov ebx, dword ptr [esi + 0x14]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x67fab2: mov al, byte ptr [esi + 0x16b0]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x16b0u)))&0xffu);
  // 0x67fab8: mov byte ptr [ecx + ebx], al
  W8((uint32_t)(ecx+ebx),(eax&0xffu));
  // 0x67fabb: mov ecx, dword ptr [esi + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x67fabe: mov al, byte ptr [esi + 0x16b1]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x16b1u)))&0xffu);
  // 0x67fac4: mov ebx, dword ptr [esi + 8]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x67fac7: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67fac8: mov dword ptr [esi + 0x14], ecx
  W32((uint32_t)(esi+0x14u),ecx);
  // 0x67facb: mov byte ptr [ecx + ebx], al
  W8((uint32_t)(ecx+ebx),(eax&0xffu));
  // 0x67face: mov ebx, dword ptr [esi + 0x16b4]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x16b4u)));
  // 0x67fad4: mov eax, dword ptr [esi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x67fad7: mov cl, 0x10
  ecx=(ecx&0xffffff00u)|((uint32_t)(0x10u)&0xffu);
  // 0x67fad9: sub cl, bl
  { uint32_t a=(ecx&0xffu), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x67fadb: shr dx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=(edx&0xffffu), r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); edx=(edx&0xffff0000u)|((uint32_t)(r)&0xffffu); } }
  // 0x67fade: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67fadf: add ebx, -0xd
  { uint32_t a=ebx, b=0xfffffff3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x67fae2: mov dword ptr [esi + 0x14], eax
  W32((uint32_t)(esi+0x14u),eax);
  // 0x67fae5: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x67fae9: mov word ptr [esi + 0x16b0], dx
  W16((uint32_t)(esi+0x16b0u),(edx&0xffffu));
  // 0x67faf0: mov dword ptr [esi + 0x16b4], ebx
  W32((uint32_t)(esi+0x16b4u),ebx);
  // 0x67faf6: jmp 0x67fb0a
  goto L_0067fb0a;
L_0067faf8:;
  // 0x67faf8: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x67fafa: or word ptr [esi + 0x16b0], dx
  { uint32_t r=R16((uint32_t)(esi+0x16b0u))|(edx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x16b0u),r); }
  // 0x67fb01: add ecx, 3
  { uint32_t a=ecx, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x67fb04: mov dword ptr [esi + 0x16b4], ecx
  W32((uint32_t)(esi+0x16b4u),ecx);
L_0067fb0a:;
  // 0x67fb0a: mov ecx, dword ptr [esi + 0xb14]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xb14u)));
  // 0x67fb10: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67fb11: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67fb12: mov eax, dword ptr [esi + 0xb20]
  eax=(uint32_t)(R32((uint32_t)(esi+0xb20u)));
  // 0x67fb18: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67fb19: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67fb1a: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67fb1b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x67fb1c: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x67fb1e: call 0x67ea00
  esp-=4; W32(esp,0x67fb23u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067ea00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67fb23: lea edx, [esi + 0x980]
  edx=(uint32_t)((uint32_t)(esi+0x980u));
  // 0x67fb29: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x67fb2a: lea eax, [esi + 0x8c]
  eax=(uint32_t)((uint32_t)(esi+0x8cu));
  // 0x67fb30: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67fb31: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x67fb33: call 0x67ed20
  esp-=4; W32(esp,0x67fb38u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067ed20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67fb38: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0067fb3b:;
  // 0x67fb3b: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x67fb3d: call 0x67e0c0
  esp-=4; W32(esp,0x67fb42u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067e0c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67fb42: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67fb44: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x67fb45: je 0x67fb51
  if ((fr==0)) goto L_0067fb51;
  // 0x67fb47: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x67fb49: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67fb4a: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x67fb4b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x67fb4c: jmp 0x67f270
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067f270(c); return;
L_0067fb51:;
  // 0x67fb51: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67fb52: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x67fb53: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x67fb54: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0067fb60(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x67fb60: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x67fb64: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67fb66: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67fb67: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x67fb6b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x67fb6c: je 0x67fb73
  if ((fr==0)) goto L_0067fb73;
  // 0x67fb6e: mov ecx, dword ptr [esi + 0x3c]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x3cu)));
  // 0x67fb71: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
L_0067fb73:;
  // 0x67fb73: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x67fb75: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67fb78: mov edi, dword ptr [esp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x67fb7c: je 0x67fb83
  if ((fa==fb)) goto L_0067fb83;
  // 0x67fb7e: cmp eax, 5
  { uint32_t a=eax, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67fb81: jne 0x67fb91
  if ((fa!=fb)) goto L_0067fb91;
L_0067fb83:;
  // 0x67fb83: mov edx, dword ptr [esi + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x67fb86: mov eax, dword ptr [edi + 0x28]
  eax=(uint32_t)(R32((uint32_t)(edi+0x28u)));
  // 0x67fb89: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x67fb8a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67fb8b: call dword ptr [edi + 0x24]
  { uint32_t t=R32((uint32_t)(edi+0x24u)); esp-=4; W32(esp,0x67fb8eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x67fb8e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0067fb91:;
  // 0x67fb91: cmp dword ptr [esi], 6
  { uint32_t a=R32((uint32_t)(esi)), b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67fb94: jne 0x67fba3
  if ((fa!=fb)) goto L_0067fba3;
  // 0x67fb96: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x67fb99: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x67fb9a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x67fb9b: call 0x680fd0
  esp-=4; W32(esp,0x67fba0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00680fd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67fba0: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0067fba3:;
  // 0x67fba3: mov eax, dword ptr [esi + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esi+0x28u)));
  // 0x67fba6: mov dword ptr [esi + 0x34], eax
  W32((uint32_t)(esi+0x34u),eax);
  // 0x67fba9: mov dword ptr [esi + 0x30], eax
  W32((uint32_t)(esi+0x30u),eax);
  // 0x67fbac: mov eax, dword ptr [esi + 0x38]
  eax=(uint32_t)(R32((uint32_t)(esi+0x38u)));
  // 0x67fbaf: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67fbb1: mov dword ptr [esi], 0
  W32((uint32_t)(esi),0x0u);
  // 0x67fbb7: mov dword ptr [esi + 0x1c], 0
  W32((uint32_t)(esi+0x1cu),0x0u);
  // 0x67fbbe: mov dword ptr [esi + 0x20], 0
  W32((uint32_t)(esi+0x20u),0x0u);
  // 0x67fbc5: je 0x67fbd8
  if ((fr==0)) goto L_0067fbd8;
  // 0x67fbc7: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x67fbc9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x67fbcb: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x67fbcd: call eax
  { uint32_t t=eax; esp-=4; W32(esp,0x67fbcfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x67fbcf: mov dword ptr [esi + 0x3c], eax
  W32((uint32_t)(esi+0x3cu),eax);
  // 0x67fbd2: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67fbd5: mov dword ptr [edi + 0x30], eax
  W32((uint32_t)(edi+0x30u),eax);
L_0067fbd8:;
  // 0x67fbd8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x67fbd9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67fbda: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0067fbe0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x67fbe0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67fbe1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x67fbe2: mov edi, dword ptr [esp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x67fbe6: mov eax, dword ptr [edi + 0x28]
  eax=(uint32_t)(R32((uint32_t)(edi+0x28u)));
  // 0x67fbe9: push 0x40
  { uint32_t v=0x40u; esp-=4; W32(esp,v); }
  // 0x67fbeb: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x67fbed: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67fbee: call dword ptr [edi + 0x20]
  { uint32_t t=R32((uint32_t)(edi+0x20u)); esp-=4; W32(esp,0x67fbf1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x67fbf1: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x67fbf3: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67fbf6: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67fbf8: je 0x67fc1d
  if ((fr==0)) goto L_0067fc1d;
  // 0x67fbfa: mov ecx, dword ptr [edi + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x28u)));
  // 0x67fbfd: push 0x5a0
  { uint32_t v=0x5a0u; esp-=4; W32(esp,v); }
  // 0x67fc02: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x67fc04: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x67fc05: call dword ptr [edi + 0x20]
  { uint32_t t=R32((uint32_t)(edi+0x20u)); esp-=4; W32(esp,0x67fc08u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x67fc08: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67fc0b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67fc0d: mov dword ptr [esi + 0x24], eax
  W32((uint32_t)(esi+0x24u),eax);
  // 0x67fc10: jne 0x67fc22
  if ((fr!=0)) goto L_0067fc22;
  // 0x67fc12: mov edx, dword ptr [edi + 0x28]
  edx=(uint32_t)(R32((uint32_t)(edi+0x28u)));
  // 0x67fc15: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67fc16: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x67fc17: call dword ptr [edi + 0x24]
  { uint32_t t=R32((uint32_t)(edi+0x24u)); esp-=4; W32(esp,0x67fc1au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x67fc1a: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0067fc1d:;
  // 0x67fc1d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x67fc1e: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67fc20: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67fc21: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0067fc22:;
  // 0x67fc22: mov eax, dword ptr [edi + 0x28]
  eax=(uint32_t)(R32((uint32_t)(edi+0x28u)));
  // 0x67fc25: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x67fc26: mov ebx, dword ptr [esp + 0x18]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x67fc2a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x67fc2b: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x67fc2d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67fc2e: call dword ptr [edi + 0x20]
  { uint32_t t=R32((uint32_t)(edi+0x20u)); esp-=4; W32(esp,0x67fc31u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x67fc31: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67fc34: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67fc36: mov dword ptr [esi + 0x28], eax
  W32((uint32_t)(esi+0x28u),eax);
  // 0x67fc39: jne 0x67fc57
  if ((fr!=0)) goto L_0067fc57;
  // 0x67fc3b: mov ecx, dword ptr [esi + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x24u)));
  // 0x67fc3e: mov edx, dword ptr [edi + 0x28]
  edx=(uint32_t)(R32((uint32_t)(edi+0x28u)));
  // 0x67fc41: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x67fc42: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x67fc43: call dword ptr [edi + 0x24]
  { uint32_t t=R32((uint32_t)(edi+0x24u)); esp-=4; W32(esp,0x67fc46u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x67fc46: mov eax, dword ptr [edi + 0x28]
  eax=(uint32_t)(R32((uint32_t)(edi+0x28u)));
  // 0x67fc49: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67fc4a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67fc4b: call dword ptr [edi + 0x24]
  { uint32_t t=R32((uint32_t)(edi+0x24u)); esp-=4; W32(esp,0x67fc4eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x67fc4e: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67fc51: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x67fc52: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x67fc53: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67fc55: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67fc56: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0067fc57:;
  // 0x67fc57: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x67fc5b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x67fc5d: add eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x67fc5f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x67fc60: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67fc61: mov dword ptr [esi + 0x2c], eax
  W32((uint32_t)(esi+0x2cu),eax);
  // 0x67fc64: mov dword ptr [esi + 0x38], ecx
  W32((uint32_t)(esi+0x38u),ecx);
  // 0x67fc67: mov dword ptr [esi], 0
  W32((uint32_t)(esi),0x0u);
  // 0x67fc6d: call 0x67fb60
  esp-=4; W32(esp,0x67fc72u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067fb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67fc72: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67fc75: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x67fc76: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x67fc77: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x67fc79: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67fc7a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0067fc80(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x67fc80: sub esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67fc83: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x67fc84: mov ebx, dword ptr [esp + 0x3c]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x67fc88: mov ecx, dword ptr [ebx + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x20u)));
  // 0x67fc8b: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x67fc8c: mov ebp, dword ptr [ebx + 0x1c]
  ebp=(uint32_t)(R32((uint32_t)(ebx+0x1cu)));
  // 0x67fc8f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67fc90: mov esi, dword ptr [esp + 0x48]
  esi=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x67fc94: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x67fc97: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x67fc9b: mov eax, dword ptr [ebx + 0x34]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x34u)));
  // 0x67fc9e: mov dword ptr [esp + 0x44], ecx
  W32((uint32_t)(esp+0x44u),ecx);
  // 0x67fca2: mov ecx, dword ptr [ebx + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x30u)));
  // 0x67fca5: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67fca7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x67fca8: mov edi, dword ptr [esi]
  edi=(uint32_t)(R32((uint32_t)(esi)));
  // 0x67fcaa: mov dword ptr [esp + 0x1c], edi
  W32((uint32_t)(esp+0x1cu),edi);
  // 0x67fcae: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x67fcb2: jae 0x67fcb9
  if ((fa>=fb)) goto L_0067fcb9;
  // 0x67fcb4: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x67fcb6: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67fcb7: jmp 0x67fcbe
  goto L_0067fcbe;
L_0067fcb9:;
  // 0x67fcb9: mov ecx, dword ptr [ebx + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x2cu)));
  // 0x67fcbc: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
L_0067fcbe:;
  // 0x67fcbe: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x67fcc0: cmp edx, 9
  { uint32_t a=edx, b=0x9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67fcc3: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x67fcc7: jbe 0x67fd09
  if ((fa<=fb)) goto L_0067fd09;
L_0067fcc9:;
  // 0x67fcc9: push -2
  { uint32_t v=0xfffffffeu; esp-=4; W32(esp,v); }
L_0067fccb:;
  // 0x67fccb: mov ecx, dword ptr [esp + 0x4c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x67fccf: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x67fcd3: mov dword ptr [ebx + 0x20], ecx
  W32((uint32_t)(ebx+0x20u),ecx);
  // 0x67fcd6: mov dword ptr [ebx + 0x1c], ebp
  W32((uint32_t)(ebx+0x1cu),ebp);
  // 0x67fcd9: mov dword ptr [esi + 4], edx
  W32((uint32_t)(esi+0x4u),edx);
  // 0x67fcdc: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x67fcde: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x67fce0: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_0067fce2:;
  // 0x67fce2: mov ecx, dword ptr [esi + 8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x67fce5: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
L_0067fce7:;
  // 0x67fce7: mov dword ptr [esi + 8], ecx
  W32((uint32_t)(esi+0x8u),ecx);
  // 0x67fcea: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x67fcee: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67fcef: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x67fcf1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x67fcf2: mov dword ptr [ebx + 0x34], ecx
  W32((uint32_t)(ebx+0x34u),ecx);
  // 0x67fcf5: call 0x681750
  esp-=4; W32(esp,0x67fcfau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00681750(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67fcfa: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67fcfd: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x67fcfe: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67fcff: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x67fd00: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x67fd01: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67fd04: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0067fd05:;
  // 0x67fd05: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
L_0067fd09:;
  // 0x67fd09: mov eax, dword ptr [esp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x67fd0d: jmp dword ptr [edx*4 + 0x6807a4]
  { uint32_t t=R32((uint32_t)(edx*4u+0x6807a4u)); switch (t) { case 0x67fd14u: goto L_0067fd14; case 0x67fd74u: goto L_0067fd74; case 0x67fd92u: goto L_0067fd92; case 0x67fde7u: goto L_0067fde7; case 0x67fdfcu: goto L_0067fdfc; case 0x67fe6au: goto L_0067fe6a; case 0x67ff9du: goto L_0067ff9d; case 0x680034u: goto L_00680034; case 0x680129u: goto L_00680129; case 0x680381u: goto L_00680381; case 0x680475u: goto L_00680475; case 0x6806deu: goto L_006806de; case 0x68072au: goto L_0068072a; case 0x680766u: goto L_00680766; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_0067fd14:;
  // 0x67fd14: cmp ebp, 3
  { uint32_t a=ebp, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67fd17: jae 0x67fd55
  if ((fa>=fb)) goto L_0067fd55;
  // 0x67fd19: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_0067fd20:;
  // 0x67fd20: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x67fd24: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67fd26: je 0x680436
  if ((fr==0)) goto L_00680436;
  // 0x67fd2c: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x67fd2e: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67fd2f: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x67fd33: movzx edx, byte ptr [edi]
  edx=(uint32_t)(R8((uint32_t)(edi)));
  // 0x67fd36: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x67fd38: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x67fd3a: add ebp, 8
  { uint32_t a=ebp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x67fd3d: mov dword ptr [esp + 0x50], 0
  W32((uint32_t)(esp+0x50u),0x0u);
  // 0x67fd45: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67fd47: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x67fd48: cmp ebp, 3
  { uint32_t a=ebp, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67fd4b: mov dword ptr [esp + 0x48], eax
  W32((uint32_t)(esp+0x48u),eax);
  // 0x67fd4f: mov dword ptr [esp + 0x1c], edi
  W32((uint32_t)(esp+0x1cu),edi);
  // 0x67fd53: jb 0x67fd20
  if ((fa<fb)) goto L_0067fd20;
L_0067fd55:;
  // 0x67fd55: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x67fd57: and ecx, 7
  { uint32_t r=ecx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67fd5a: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x67fd5c: and edx, 1
  { uint32_t r=edx&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67fd5f: shr ecx, 1
  { uint32_t n=0x1u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x67fd61: cmp ecx, 3
  { uint32_t a=ecx, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67fd64: mov dword ptr [ebx + 0x18], edx
  W32((uint32_t)(ebx+0x18u),edx);
  // 0x67fd67: ja 0x68041e
  if ((fa>fb)) goto L_0068041e;
  // 0x67fd6d: jmp dword ptr [ecx*4 + 0x6807cc]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x6807ccu)); switch (t) { case 0x67fd74u: goto L_0067fd74; case 0x67fd92u: goto L_0067fd92; case 0x67fde7u: goto L_0067fde7; case 0x680475u: goto L_00680475; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_0067fd74:;
  // 0x67fd74: sub ebp, 3
  { uint32_t a=ebp, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x67fd77: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x67fd79: and ecx, 7
  { uint32_t r=ecx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67fd7c: shr eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x67fd7f: shr eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x67fd81: sub ebp, ecx
  { uint32_t a=ebp, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x67fd83: mov dword ptr [ebx], 1
  W32((uint32_t)(ebx),0x1u);
  // 0x67fd89: mov dword ptr [esp + 0x48], eax
  W32((uint32_t)(esp+0x48u),eax);
  // 0x67fd8d: jmp 0x68041e
  goto L_0068041e;
L_0067fd92:;
  // 0x67fd92: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67fd93: lea eax, [esp + 0x28]
  eax=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x67fd97: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67fd98: lea ecx, [esp + 0x30]
  ecx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x67fd9c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x67fd9d: lea edx, [esp + 0x38]
  edx=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x67fda1: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x67fda2: lea eax, [esp + 0x40]
  eax=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x67fda6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67fda7: call 0x681720
  esp-=4; W32(esp,0x67fdacu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00681720(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67fdac: mov ecx, dword ptr [esp + 0x38]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x67fdb0: mov edx, dword ptr [esp + 0x3c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x67fdb4: mov eax, dword ptr [esp + 0x40]
  eax=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x67fdb8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67fdb9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x67fdba: mov ecx, dword ptr [esp + 0x4c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x67fdbe: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x67fdbf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67fdc0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x67fdc1: call 0x680870
  esp-=4; W32(esp,0x67fdc6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00680870(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67fdc6: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67fdc9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67fdcb: mov dword ptr [ebx + 4], eax
  W32((uint32_t)(ebx+0x4u),eax);
  // 0x67fdce: je 0x68069c
  if ((fr==0)) goto L_0068069c;
  // 0x67fdd4: shr dword ptr [esp + 0x48], 3
  { uint32_t n=0x3u, a=R32((uint32_t)(esp+0x48u)), r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esp+0x48u),r); } }
  // 0x67fdd9: sub ebp, 3
  { uint32_t a=ebp, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x67fddc: mov dword ptr [ebx], 6
  W32((uint32_t)(ebx),0x6u);
  // 0x67fde2: jmp 0x68041e
  goto L_0068041e;
L_0067fde7:;
  // 0x67fde7: shr eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x67fdea: mov dword ptr [esp + 0x48], eax
  W32((uint32_t)(esp+0x48u),eax);
  // 0x67fdee: sub ebp, 3
  { uint32_t a=ebp, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x67fdf1: mov dword ptr [ebx], 3
  W32((uint32_t)(ebx),0x3u);
  // 0x67fdf7: jmp 0x68041e
  goto L_0068041e;
L_0067fdfc:;
  // 0x67fdfc: cmp ebp, 0x20
  { uint32_t a=ebp, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67fdff: jae 0x67fe36
  if ((fa>=fb)) goto L_0067fe36;
L_0067fe01:;
  // 0x67fe01: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x67fe05: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67fe07: je 0x6805af
  if ((fr==0)) goto L_006805af;
  // 0x67fe0d: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x67fe0f: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67fe10: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x67fe14: movzx edx, byte ptr [edi]
  edx=(uint32_t)(R8((uint32_t)(edi)));
  // 0x67fe17: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x67fe19: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x67fe1b: add ebp, 8
  { uint32_t a=ebp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x67fe1e: mov dword ptr [esp + 0x50], 0
  W32((uint32_t)(esp+0x50u),0x0u);
  // 0x67fe26: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67fe28: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x67fe29: cmp ebp, 0x20
  { uint32_t a=ebp, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67fe2c: mov dword ptr [esp + 0x48], eax
  W32((uint32_t)(esp+0x48u),eax);
  // 0x67fe30: mov dword ptr [esp + 0x1c], edi
  W32((uint32_t)(esp+0x1cu),edi);
  // 0x67fe34: jb 0x67fe01
  if ((fa<fb)) goto L_0067fe01;
L_0067fe36:;
  // 0x67fe36: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x67fe38: not eax
  eax=(uint32_t)(~eax);
  // 0x67fe3a: and ecx, 0xffff
  { uint32_t r=ecx&0xffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67fe40: shr eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x67fe43: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67fe45: jne 0x680491
  if ((fa!=fb)) goto L_00680491;
  // 0x67fe4b: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x67fe4d: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x67fe4f: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67fe51: mov dword ptr [ebx + 4], ecx
  W32((uint32_t)(ebx+0x4u),ecx);
  // 0x67fe54: mov dword ptr [esp + 0x48], ebp
  W32((uint32_t)(esp+0x48u),ebp);
  // 0x67fe58: je 0x67ff8c
  if ((fa==fb)) goto L_0067ff8c;
  // 0x67fe5e: mov eax, 2
  eax=(uint32_t)(0x2u);
  // 0x67fe63: mov dword ptr [ebx], eax
  W32((uint32_t)(ebx),eax);
  // 0x67fe65: jmp 0x68041e
  goto L_0068041e;
L_0067fe6a:;
  // 0x67fe6a: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x67fe6e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67fe70: je 0x68058e
  if ((fr==0)) goto L_0068058e;
  // 0x67fe76: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67fe78: jne 0x67ff23
  if ((fr!=0)) goto L_0067ff23;
  // 0x67fe7e: mov edx, dword ptr [ebx + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x2cu)));
  // 0x67fe81: cmp dword ptr [esp + 0x14], edx
  { uint32_t a=R32((uint32_t)(esp+0x14u)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67fe85: jne 0x67feaa
  if ((fa!=fb)) goto L_0067feaa;
  // 0x67fe87: mov eax, dword ptr [ebx + 0x30]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x30u)));
  // 0x67fe8a: mov ecx, dword ptr [ebx + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x28u)));
  // 0x67fe8d: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67fe8f: je 0x67feaa
  if ((fa==fb)) goto L_0067feaa;
  // 0x67fe91: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x67fe95: jae 0x67fe9e
  if ((fa>=fb)) goto L_0067fe9e;
  // 0x67fe97: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x67fe99: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67fe9a: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x67fe9c: jmp 0x67fea2
  goto L_0067fea2;
L_0067fe9e:;
  // 0x67fe9e: sub edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x67fea0: mov ecx, edx
  ecx=(uint32_t)(edx);
L_0067fea2:;
  // 0x67fea2: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67fea4: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x67fea8: jne 0x67ff23
  if ((fr!=0)) goto L_0067ff23;
L_0067feaa:;
  // 0x67feaa: mov ecx, dword ptr [esp + 0x50]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x67feae: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x67feb2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x67feb3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67feb4: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x67feb5: mov dword ptr [ebx + 0x34], eax
  W32((uint32_t)(ebx+0x34u),eax);
  // 0x67feb8: call 0x681750
  esp-=4; W32(esp,0x67febdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00681750(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67febd: mov ecx, dword ptr [ebx + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x30u)));
  // 0x67fec0: mov dword ptr [esp + 0x5c], eax
  W32((uint32_t)(esp+0x5cu),eax);
  // 0x67fec4: mov eax, dword ptr [ebx + 0x34]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x34u)));
  // 0x67fec7: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67feca: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67fecc: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x67fed0: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x67fed4: jae 0x67fedb
  if ((fa>=fb)) goto L_0067fedb;
  // 0x67fed6: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x67fed8: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67fed9: jmp 0x67fee0
  goto L_0067fee0;
L_0067fedb:;
  // 0x67fedb: mov ecx, dword ptr [ebx + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x2cu)));
  // 0x67fede: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
L_0067fee0:;
  // 0x67fee0: mov edx, dword ptr [ebx + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x2cu)));
  // 0x67fee3: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67fee5: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x67fee9: mov dword ptr [esp + 0x34], edx
  W32((uint32_t)(esp+0x34u),edx);
  // 0x67feed: jne 0x67ff1b
  if ((fa!=fb)) goto L_0067ff1b;
  // 0x67feef: mov eax, dword ptr [ebx + 0x28]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x28u)));
  // 0x67fef2: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x67fef6: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67fef8: je 0x67ff17
  if ((fa==fb)) goto L_0067ff17;
  // 0x67fefa: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x67fefe: jae 0x67ff0b
  if ((fa>=fb)) goto L_0067ff0b;
  // 0x67ff00: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x67ff02: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67ff03: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x67ff05: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x67ff09: jmp 0x67ff1b
  goto L_0067ff1b;
L_0067ff0b:;
  // 0x67ff0b: mov ecx, dword ptr [esp + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x67ff0f: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x67ff11: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x67ff15: jmp 0x67ff1b
  goto L_0067ff1b;
L_0067ff17:;
  // 0x67ff17: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
L_0067ff1b:;
  // 0x67ff1b: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67ff1d: je 0x6804a5
  if ((fr==0)) goto L_006804a5;
L_0067ff23:;
  // 0x67ff23: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x67ff26: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x67ff2a: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67ff2c: mov dword ptr [esp + 0x50], 0
  W32((uint32_t)(esp+0x50u),0x0u);
  // 0x67ff34: jbe 0x67ff38
  if ((fa<=fb)) goto L_0067ff38;
  // 0x67ff36: mov eax, edx
  eax=(uint32_t)(edx);
L_0067ff38:;
  // 0x67ff38: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67ff3a: jbe 0x67ff3e
  if ((fa<=fb)) goto L_0067ff3e;
  // 0x67ff3c: mov eax, ecx
  eax=(uint32_t)(ecx);
L_0067ff3e:;
  // 0x67ff3e: mov esi, dword ptr [esp + 0x1c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x67ff42: mov edi, dword ptr [esp + 0x14]
  edi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x67ff46: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x67ff48: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x67ff4a: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x67ff4d: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x67ff4f: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x67ff51: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x67ff55: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67ff58: rep movsb byte ptr es:[edi], byte ptr [esi]
  { int32_t st=c->df?-1:1; if (!c->df && (uint32_t)(edi-esi) >= ecx*1u) { memmove(mb+edi, mb+esi, ecx*1u); esi+=ecx*1u; edi+=ecx*1u; ecx=0; } else for (; ecx; ecx--) { W8(edi,R8(esi)); esi+=st; edi+=st; } }
  // 0x67ff5a: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x67ff5e: mov edi, dword ptr [esp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x67ff62: mov esi, dword ptr [esp + 0x14]
  esi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x67ff66: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x67ff68: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x67ff6c: mov ecx, dword ptr [ebx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x67ff6f: sub edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x67ff71: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x67ff73: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x67ff75: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x67ff77: mov dword ptr [esp + 0x10], edi
  W32((uint32_t)(esp+0x10u),edi);
  // 0x67ff7b: mov dword ptr [esp + 0x14], esi
  W32((uint32_t)(esp+0x14u),esi);
  // 0x67ff7f: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x67ff83: mov dword ptr [ebx + 4], ecx
  W32((uint32_t)(ebx+0x4u),ecx);
  // 0x67ff86: jne 0x68041e
  if ((fa!=fb)) goto L_0068041e;
L_0067ff8c:;
  // 0x67ff8c: mov eax, dword ptr [ebx + 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x18u)));
  // 0x67ff8f: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67ff91: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x67ff93: and eax, 7
  { uint32_t r=eax&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67ff96: mov dword ptr [ebx], eax
  W32((uint32_t)(ebx),eax);
  // 0x67ff98: jmp 0x68041e
  goto L_0068041e;
L_0067ff9d:;
  // 0x67ff9d: cmp ebp, 0xe
  { uint32_t a=ebp, b=0xeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67ffa0: jae 0x67ffd3
  if ((fa>=fb)) goto L_0067ffd3;
L_0067ffa2:;
  // 0x67ffa2: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x67ffa6: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67ffa8: je 0x6805af
  if ((fr==0)) goto L_006805af;
  // 0x67ffae: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x67ffb0: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67ffb1: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x67ffb5: movzx edx, byte ptr [edi]
  edx=(uint32_t)(R8((uint32_t)(edi)));
  // 0x67ffb8: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x67ffba: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x67ffbc: add ebp, 8
  { uint32_t a=ebp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x67ffbf: mov dword ptr [esp + 0x50], 0
  W32((uint32_t)(esp+0x50u),0x0u);
  // 0x67ffc7: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67ffc9: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x67ffca: cmp ebp, 0xe
  { uint32_t a=ebp, b=0xeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67ffcd: mov dword ptr [esp + 0x48], eax
  W32((uint32_t)(esp+0x48u),eax);
  // 0x67ffd1: jb 0x67ffa2
  if ((fa<fb)) goto L_0067ffa2;
L_0067ffd3:;
  // 0x67ffd3: and eax, 0x3fff
  { uint32_t r=eax&0x3fffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67ffd8: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x67ffda: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67ffdd: cmp ecx, 0x1d
  { uint32_t a=ecx, b=0x1du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67ffe0: mov dword ptr [ebx + 4], eax
  W32((uint32_t)(ebx+0x4u),eax);
  // 0x67ffe3: ja 0x6804e7
  if ((fa>fb)) goto L_006804e7;
  // 0x67ffe9: shr eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x67ffec: and eax, 0x1f
  { uint32_t r=eax&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67ffef: cmp eax, 0x1d
  { uint32_t a=eax, b=0x1du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67fff2: ja 0x6804e7
  if ((fa>fb)) goto L_006804e7;
  // 0x67fff8: lea eax, [eax + ecx + 0x102]
  eax=(uint32_t)((uint32_t)(eax+ecx+0x102u));
  // 0x67ffff: mov ecx, dword ptr [esi + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x28u)));
  // 0x680002: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x680004: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x680005: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x680006: call dword ptr [esi + 0x20]
  { uint32_t t=R32((uint32_t)(esi+0x20u)); esp-=4; W32(esp,0x680009u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x680009: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x68000c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x68000e: mov dword ptr [ebx + 0xc], eax
  W32((uint32_t)(ebx+0xcu),eax);
  // 0x680011: je 0x6804e0
  if ((fr==0)) goto L_006804e0;
  // 0x680017: mov ecx, dword ptr [esp + 0x48]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x68001b: shr ecx, 0xe
  { uint32_t n=0xeu, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x68001e: mov dword ptr [esp + 0x48], ecx
  W32((uint32_t)(esp+0x48u),ecx);
  // 0x680022: sub ebp, 0xe
  { uint32_t a=ebp, b=0xeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x680025: mov dword ptr [ebx + 8], 0
  W32((uint32_t)(ebx+0x8u),0x0u);
  // 0x68002c: mov dword ptr [ebx], 4
  W32((uint32_t)(ebx),0x4u);
  // 0x680032: mov eax, ecx
  eax=(uint32_t)(ecx);
L_00680034:;
  // 0x680034: mov edx, dword ptr [ebx + 4]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x680037: mov ecx, dword ptr [ebx + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x68003a: shr edx, 0xa
  { uint32_t n=0xau, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x68003d: add edx, 4
  { uint32_t a=edx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x680040: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x680042: jae 0x6800b9
  if ((fa>=fb)) goto L_006800b9;
L_00680044:;
  // 0x680044: cmp ebp, 3
  { uint32_t a=ebp, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x680047: jae 0x680081
  if ((fa>=fb)) goto L_00680081;
  // 0x680049: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_00680050:;
  // 0x680050: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x680054: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x680056: je 0x6805af
  if ((fr==0)) goto L_006805af;
  // 0x68005c: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x68005e: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x68005f: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x680063: movzx edx, byte ptr [edi]
  edx=(uint32_t)(R8((uint32_t)(edi)));
  // 0x680066: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x680068: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x68006a: add ebp, 8
  { uint32_t a=ebp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x68006d: mov dword ptr [esp + 0x50], 0
  W32((uint32_t)(esp+0x50u),0x0u);
  // 0x680075: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x680077: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x680078: cmp ebp, 3
  { uint32_t a=ebp, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x68007b: mov dword ptr [esp + 0x48], eax
  W32((uint32_t)(esp+0x48u),eax);
  // 0x68007f: jb 0x680050
  if ((fa<fb)) goto L_00680050;
L_00680081:;
  // 0x680081: mov ecx, dword ptr [ebx + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x680084: mov edx, dword ptr [ecx*4 + 0x6ab280]
  edx=(uint32_t)(R32((uint32_t)(ecx*4u+0x6ab280u)));
  // 0x68008b: mov ecx, dword ptr [ebx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x68008e: and eax, 7
  { uint32_t r=eax&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x680091: mov dword ptr [ecx + edx*4], eax
  W32((uint32_t)(ecx+edx*4u),eax);
  // 0x680094: mov edx, dword ptr [ebx + 8]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x680097: mov eax, dword ptr [esp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x68009b: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x68009c: mov dword ptr [ebx + 8], edx
  W32((uint32_t)(ebx+0x8u),edx);
  // 0x68009f: mov edx, dword ptr [ebx + 4]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x6800a2: mov ecx, dword ptr [ebx + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x6800a5: shr edx, 0xa
  { uint32_t n=0xau, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x6800a8: shr eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x6800ab: add edx, 4
  { uint32_t a=edx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x6800ae: sub ebp, 3
  { uint32_t a=ebp, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x6800b1: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6800b3: mov dword ptr [esp + 0x48], eax
  W32((uint32_t)(esp+0x48u),eax);
  // 0x6800b7: jb 0x680044
  if ((fa<fb)) goto L_00680044;
L_006800b9:;
  // 0x6800b9: mov ecx, dword ptr [ebx + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x6800bc: mov eax, 0x13
  eax=(uint32_t)(0x13u);
  // 0x6800c1: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6800c3: jae 0x6800f1
  if ((fa>=fb)) goto L_006800f1;
  // 0x6800c5: jmp 0x6800d0
  goto L_006800d0;
L_006800d0:;
  // 0x6800d0: mov ecx, dword ptr [ebx + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x6800d3: mov edx, dword ptr [ecx*4 + 0x6ab280]
  edx=(uint32_t)(R32((uint32_t)(ecx*4u+0x6ab280u)));
  // 0x6800da: mov ecx, dword ptr [ebx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x6800dd: mov dword ptr [ecx + edx*4], 0
  W32((uint32_t)(ecx+edx*4u),0x0u);
  // 0x6800e4: mov edx, dword ptr [ebx + 8]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x6800e7: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6800e8: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x6800ea: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6800ec: mov dword ptr [ebx + 8], edx
  W32((uint32_t)(ebx+0x8u),edx);
  // 0x6800ef: jb 0x6800d0
  if ((fa<fb)) goto L_006800d0;
L_006800f1:;
  // 0x6800f1: mov edx, dword ptr [ebx + 0x24]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x24u)));
  // 0x6800f4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6800f5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x6800f6: mov edx, dword ptr [ebx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x6800f9: lea ecx, [ebx + 0x14]
  ecx=(uint32_t)((uint32_t)(ebx+0x14u));
  // 0x6800fc: lea eax, [ebx + 0x10]
  eax=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x6800ff: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x680100: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x680101: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x680102: mov dword ptr [eax], 7
  W32((uint32_t)(eax),0x7u);
  // 0x680108: call 0x6814e0
  esp-=4; W32(esp,0x68010du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006814e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x68010d: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x680110: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x680112: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x680116: jne 0x680530
  if ((fr!=0)) goto L_00680530;
  // 0x68011c: mov dword ptr [ebx + 8], eax
  W32((uint32_t)(ebx+0x8u),eax);
  // 0x68011f: mov eax, dword ptr [esp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x680123: mov dword ptr [ebx], 5
  W32((uint32_t)(ebx),0x5u);
L_00680129:;
  // 0x680129: mov ecx, dword ptr [ebx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x68012c: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x68012e: shr edx, 5
  { uint32_t n=0x5u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x680131: and edx, 0x1f
  { uint32_t r=edx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x680134: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x680137: lea ecx, [edx + ecx + 0x102]
  ecx=(uint32_t)((uint32_t)(edx+ecx+0x102u));
  // 0x68013e: cmp dword ptr [ebx + 8], ecx
  { uint32_t a=R32((uint32_t)(ebx+0x8u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x680141: jae 0x6802e7
  if ((fa>=fb)) goto L_006802e7;
  // 0x680147: jmp 0x680150
  goto L_00680150;
L_00680149:;
  // 0x680149: mov eax, dword ptr [esp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x68014d: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_00680150:;
  // 0x680150: mov ecx, dword ptr [ebx + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x10u)));
  // 0x680153: cmp ebp, ecx
  { uint32_t a=ebp, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x680155: jae 0x680193
  if ((fa>=fb)) goto L_00680193;
  // 0x680157: jmp 0x680160
  goto L_00680160;
L_00680160:;
  // 0x680160: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x680164: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x680166: je 0x68058e
  if ((fr==0)) goto L_0068058e;
  // 0x68016c: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x68016e: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x68016f: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x680173: movzx edx, byte ptr [edi]
  edx=(uint32_t)(R8((uint32_t)(edi)));
  // 0x680176: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x680178: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x68017a: mov ecx, dword ptr [ebx + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x10u)));
  // 0x68017d: add ebp, 8
  { uint32_t a=ebp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x680180: mov dword ptr [esp + 0x50], 0
  W32((uint32_t)(esp+0x50u),0x0u);
  // 0x680188: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x68018a: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x68018b: cmp ebp, ecx
  { uint32_t a=ebp, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x68018d: mov dword ptr [esp + 0x48], eax
  W32((uint32_t)(esp+0x48u),eax);
  // 0x680191: jb 0x680160
  if ((fa<fb)) goto L_00680160;
L_00680193:;
  // 0x680193: mov ecx, dword ptr [ecx*4 + 0x72b930]
  ecx=(uint32_t)(R32((uint32_t)(ecx*4u+0x72b930u)));
  // 0x68019a: mov edx, dword ptr [ebx + 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x68019d: and ecx, eax
  { uint32_t r=ecx&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x68019f: lea edx, [edx + ecx*8]
  edx=(uint32_t)((uint32_t)(edx+ecx*8u));
  // 0x6801a2: movzx ecx, byte ptr [edx + 1]
  ecx=(uint32_t)(R8((uint32_t)(edx+0x1u)));
  // 0x6801a6: mov edx, dword ptr [edx + 4]
  edx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x6801a9: cmp edx, 0x10
  { uint32_t a=edx, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6801ac: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x6801b0: mov dword ptr [esp + 0x38], edx
  W32((uint32_t)(esp+0x38u),edx);
  // 0x6801b4: jae 0x6801cf
  if ((fa>=fb)) goto L_006801cf;
  // 0x6801b6: shr eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x6801b8: sub ebp, ecx
  { uint32_t a=ebp, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x6801ba: mov ecx, dword ptr [ebx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x6801bd: mov dword ptr [esp + 0x48], eax
  W32((uint32_t)(esp+0x48u),eax);
  // 0x6801c1: mov eax, dword ptr [ebx + 8]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x6801c4: mov dword ptr [ecx + eax*4], edx
  W32((uint32_t)(ecx+eax*4u),edx);
  // 0x6801c7: inc dword ptr [ebx + 8]
  { uint32_t r=(R32((uint32_t)(ebx+0x8u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebx+0x8u),r); }
  // 0x6801ca: jmp 0x6802c9
  goto L_006802c9;
L_006801cf:;
  // 0x6801cf: cmp edx, 0x12
  { uint32_t a=edx, b=0x12u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6801d2: jne 0x6801de
  if ((fa!=fb)) goto L_006801de;
  // 0x6801d4: mov dword ptr [esp + 0x20], 7
  W32((uint32_t)(esp+0x20u),0x7u);
  // 0x6801dc: jmp 0x6801e5
  goto L_006801e5;
L_006801de:;
  // 0x6801de: lea ecx, [edx - 0xe]
  ecx=(uint32_t)((uint32_t)(edx+0xfffffff2u));
  // 0x6801e1: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
L_006801e5:;
  // 0x6801e5: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6801e7: cmp edx, 0x12
  { uint32_t a=edx, b=0x12u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6801ea: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x6801ee: sete cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fa==fb)?1u:0u))&0xffu);
  // 0x6801f1: lea ecx, [ecx*8 + 3]
  ecx=(uint32_t)((uint32_t)(ecx*8u+0x3u));
  // 0x6801f8: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x6801fc: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x680200: add ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x680202: cmp ebp, ecx
  { uint32_t a=ebp, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x680204: mov dword ptr [esp + 0x34], ecx
  W32((uint32_t)(esp+0x34u),ecx);
  // 0x680208: jae 0x680244
  if ((fa>=fb)) goto L_00680244;
  // 0x68020a: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_00680210:;
  // 0x680210: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x680214: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x680216: je 0x6805af
  if ((fr==0)) goto L_006805af;
  // 0x68021c: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x68021e: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x68021f: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x680223: movzx edx, byte ptr [edi]
  edx=(uint32_t)(R8((uint32_t)(edi)));
  // 0x680226: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x680228: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x68022a: mov ecx, dword ptr [esp + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x68022e: add ebp, 8
  { uint32_t a=ebp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x680231: mov dword ptr [esp + 0x50], 0
  W32((uint32_t)(esp+0x50u),0x0u);
  // 0x680239: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x68023b: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x68023c: cmp ebp, ecx
  { uint32_t a=ebp, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x68023e: mov dword ptr [esp + 0x48], eax
  W32((uint32_t)(esp+0x48u),eax);
  // 0x680242: jb 0x680210
  if ((fa<fb)) goto L_00680210;
L_00680244:;
  // 0x680244: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x680248: shr eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x68024a: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x68024e: mov edx, dword ptr [ecx*4 + 0x72b930]
  edx=(uint32_t)(R32((uint32_t)(ecx*4u+0x72b930u)));
  // 0x680255: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x680259: and edx, eax
  { uint32_t r=edx&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x68025b: add ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x68025d: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x680261: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x680265: shr eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x680267: mov dword ptr [esp + 0x48], eax
  W32((uint32_t)(esp+0x48u),eax);
  // 0x68026b: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x68026f: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x680271: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x680274: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x680276: shr edx, 5
  { uint32_t n=0x5u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x680279: and edx, 0x1f
  { uint32_t r=edx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x68027c: and eax, 0x1f
  { uint32_t r=eax&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x68027f: lea eax, [edx + eax + 0x102]
  eax=(uint32_t)((uint32_t)(edx+eax+0x102u));
  // 0x680286: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x68028a: sub ebp, ecx
  { uint32_t a=ebp, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x68028c: mov ecx, dword ptr [ebx + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x68028f: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x680291: cmp edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x680293: ja 0x6805ee
  if ((fa>fb)) goto L_006805ee;
  // 0x680299: cmp dword ptr [esp + 0x38], 0x10
  { uint32_t a=R32((uint32_t)(esp+0x38u)), b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x68029e: jne 0x6802b2
  if ((fa!=fb)) goto L_006802b2;
  // 0x6802a0: cmp ecx, 1
  { uint32_t a=ecx, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6802a3: jb 0x6805ee
  if ((fa<fb)) goto L_006805ee;
  // 0x6802a9: mov eax, dword ptr [ebx + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x6802ac: mov eax, dword ptr [eax + ecx*4 - 4]
  eax=(uint32_t)(R32((uint32_t)(eax+ecx*4u+0xfffffffcu)));
  // 0x6802b0: jmp 0x6802b4
  goto L_006802b4;
L_006802b2:;
  // 0x6802b2: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_006802b4:;
  // 0x6802b4: mov edx, dword ptr [ebx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x6802b7: mov dword ptr [edx + ecx*4], eax
  W32((uint32_t)(edx+ecx*4u),eax);
  // 0x6802ba: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x6802be: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6802bf: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6802c0: mov dword ptr [esp + 0x1c], edx
  W32((uint32_t)(esp+0x1cu),edx);
  // 0x6802c4: jne 0x6802b4
  if (!zf) goto L_006802b4;
  // 0x6802c6: mov dword ptr [ebx + 8], ecx
  W32((uint32_t)(ebx+0x8u),ecx);
L_006802c9:;
  // 0x6802c9: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x6802cc: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x6802ce: shr ecx, 5
  { uint32_t n=0x5u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x6802d1: and eax, 0x1f
  { uint32_t r=eax&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6802d4: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6802d7: lea edx, [ecx + eax + 0x102]
  edx=(uint32_t)((uint32_t)(ecx+eax+0x102u));
  // 0x6802de: cmp dword ptr [ebx + 8], edx
  { uint32_t a=R32((uint32_t)(ebx+0x8u)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6802e1: jb 0x680149
  if ((fa<fb)) goto L_00680149;
L_006802e7:;
  // 0x6802e7: mov ecx, dword ptr [ebx + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x24u)));
  // 0x6802ea: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x6802ed: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6802ee: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x6802ef: lea edx, [esp + 0x44]
  edx=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x6802f3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x6802f4: lea ecx, [esp + 0x4c]
  ecx=(uint32_t)((uint32_t)(esp+0x4cu));
  // 0x6802f8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x6802f9: lea edx, [esp + 0x30]
  edx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x6802fd: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x6802fe: mov edx, dword ptr [ebx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x680301: lea ecx, [esp + 0x30]
  ecx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x680305: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x680306: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x680308: shr ecx, 5
  { uint32_t n=0x5u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x68030b: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x68030e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x68030f: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x680310: and eax, 0x1f
  { uint32_t r=eax&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x680313: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x680314: add eax, 0x101
  { uint32_t a=eax, b=0x101u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x680319: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x68031a: mov dword ptr [ebx + 0x14], 0
  W32((uint32_t)(ebx+0x14u),0x0u);
  // 0x680321: mov dword ptr [esp + 0x40], 9
  W32((uint32_t)(esp+0x40u),0x9u);
  // 0x680329: mov dword ptr [esp + 0x44], 6
  W32((uint32_t)(esp+0x44u),0x6u);
  // 0x680331: call 0x681590
  esp-=4; W32(esp,0x680336u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00681590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x680336: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x680339: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x68033b: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x68033f: jne 0x680642
  if ((fr!=0)) goto L_00680642;
  // 0x680345: mov edx, dword ptr [esp + 0x3c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x680349: mov eax, dword ptr [esp + 0x40]
  eax=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x68034d: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x680351: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x680352: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x680353: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x680357: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x680358: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x680359: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x68035a: call 0x680870
  esp-=4; W32(esp,0x68035fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00680870(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x68035f: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x680362: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x680364: je 0x68069c
  if ((fr==0)) goto L_0068069c;
  // 0x68036a: mov dword ptr [ebx + 4], eax
  W32((uint32_t)(ebx+0x4u),eax);
  // 0x68036d: mov eax, dword ptr [ebx + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x680370: mov ecx, dword ptr [esi + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x28u)));
  // 0x680373: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x680374: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x680375: call dword ptr [esi + 0x24]
  { uint32_t t=R32((uint32_t)(esi+0x24u)); esp-=4; W32(esp,0x680378u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x680378: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x68037b: mov dword ptr [ebx], 6
  W32((uint32_t)(ebx),0x6u);
L_00680381:;
  // 0x680381: mov edx, dword ptr [esp + 0x48]
  edx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x680385: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x680389: mov dword ptr [ebx + 0x20], edx
  W32((uint32_t)(ebx+0x20u),edx);
  // 0x68038c: mov dword ptr [ebx + 0x1c], ebp
  W32((uint32_t)(ebx+0x1cu),ebp);
  // 0x68038f: mov ebp, dword ptr [esi]
  ebp=(uint32_t)(R32((uint32_t)(esi)));
  // 0x680391: mov edx, dword ptr [esi + 8]
  edx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x680394: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x680397: mov eax, dword ptr [esp + 0x50]
  eax=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x68039b: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x68039d: sub ecx, ebp
  { uint32_t a=ecx, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x68039f: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x6803a1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6803a2: mov dword ptr [esi + 8], edx
  W32((uint32_t)(esi+0x8u),edx);
  // 0x6803a5: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x6803a9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6803aa: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x6803ac: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6803ad: mov dword ptr [ebx + 0x34], edx
  W32((uint32_t)(ebx+0x34u),edx);
  // 0x6803b0: call 0x6808b0
  esp-=4; W32(esp,0x6803b5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006808b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6803b5: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6803b8: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6803bb: jne 0x6805db
  if ((fa!=fb)) goto L_006805db;
  // 0x6803c1: mov ecx, dword ptr [ebx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x6803c4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6803c5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x6803c6: mov dword ptr [esp + 0x58], 0
  W32((uint32_t)(esp+0x58u),0x0u);
  // 0x6803ce: call 0x680fd0
  esp-=4; W32(esp,0x6803d3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00680fd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6803d3: mov eax, dword ptr [ebx + 0x20]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x20u)));
  // 0x6803d6: mov ecx, dword ptr [ebx + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x34u)));
  // 0x6803d9: mov edi, dword ptr [esi]
  edi=(uint32_t)(R32((uint32_t)(esi)));
  // 0x6803db: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x6803de: mov ebp, dword ptr [ebx + 0x1c]
  ebp=(uint32_t)(R32((uint32_t)(ebx+0x1cu)));
  // 0x6803e1: mov dword ptr [esp + 0x50], eax
  W32((uint32_t)(esp+0x50u),eax);
  // 0x6803e5: mov eax, dword ptr [ebx + 0x30]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x30u)));
  // 0x6803e8: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6803eb: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6803ed: mov dword ptr [esp + 0x1c], edi
  W32((uint32_t)(esp+0x1cu),edi);
  // 0x6803f1: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x6803f5: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x6803f9: jae 0x680402
  if ((fa>=fb)) goto L_00680402;
  // 0x6803fb: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x6803fd: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6803ff: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x680400: jmp 0x680409
  goto L_00680409;
L_00680402:;
  // 0x680402: mov eax, dword ptr [ebx + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x2cu)));
  // 0x680405: sub eax, dword ptr [esp + 0x14]
  { uint32_t a=eax, b=R32((uint32_t)(esp+0x14u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_00680409:;
  // 0x680409: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x68040d: mov eax, dword ptr [ebx + 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x18u)));
  // 0x680410: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x680412: jne 0x6806d8
  if ((fr!=0)) goto L_006806d8;
  // 0x680418: mov dword ptr [ebx], 0
  W32((uint32_t)(ebx),0x0u);
L_0068041e:;
  // 0x68041e: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x680420: cmp edx, 9
  { uint32_t a=edx, b=0x9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x680423: mov esi, dword ptr [esp + 0x4c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x680427: mov edi, dword ptr [esp + 0x1c]
  edi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x68042b: jbe 0x67fd05
  if ((fa<=fb)) goto L_0067fd05;
  // 0x680431: jmp 0x67fcc9
  goto L_0067fcc9;
L_00680436:;
  // 0x680436: mov ecx, dword ptr [esp + 0x48]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x68043a: mov dword ptr [ebx + 0x20], ecx
  W32((uint32_t)(ebx+0x20u),ecx);
  // 0x68043d: mov dword ptr [ebx + 0x1c], ebp
  W32((uint32_t)(ebx+0x1cu),ebp);
  // 0x680440: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x680442: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x680445: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x680447: sub edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x680449: mov ecx, dword ptr [esp + 0x50]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x68044d: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x68044f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x680450: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x680453: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x680457: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x680458: mov dword ptr [esi + 4], 0
  W32((uint32_t)(esi+0x4u),0x0u);
  // 0x68045f: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x680461: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x680462: mov dword ptr [ebx + 0x34], eax
  W32((uint32_t)(ebx+0x34u),eax);
  // 0x680465: call 0x681750
  esp-=4; W32(esp,0x68046au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00681750(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x68046a: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x68046d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x68046e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x68046f: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x680470: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x680471: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x680474: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00680475:;
  // 0x680475: mov eax, dword ptr [esp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x680479: shr eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x68047c: mov dword ptr [ebx], 9
  W32((uint32_t)(ebx),0x9u);
  // 0x680482: mov dword ptr [esi + 0x18], 0x6a1f8c
  W32((uint32_t)(esi+0x18u),0x6a1f8cu);
  // 0x680489: mov dword ptr [ebx + 0x20], eax
  W32((uint32_t)(ebx+0x20u),eax);
  // 0x68048c: add ebp, -3
  { uint32_t a=ebp, b=0xfffffffdu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x68048f: jmp 0x6804fb
  goto L_006804fb;
L_00680491:;
  // 0x680491: mov dword ptr [ebx], 9
  W32((uint32_t)(ebx),0x9u);
  // 0x680497: mov dword ptr [esi + 0x18], 0x6a1f6c
  W32((uint32_t)(esi+0x18u),0x6a1f6cu);
  // 0x68049e: push -3
  { uint32_t v=0xfffffffdu; esp-=4; W32(esp,v); }
  // 0x6804a0: jmp 0x67fccb
  goto L_0067fccb;
L_006804a5:;
  // 0x6804a5: mov ecx, dword ptr [esp + 0x48]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x6804a9: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x6804ad: mov dword ptr [ebx + 0x20], ecx
  W32((uint32_t)(ebx+0x20u),ecx);
  // 0x6804b0: mov dword ptr [ebx + 0x1c], ebp
  W32((uint32_t)(ebx+0x1cu),ebp);
  // 0x6804b3: mov ebp, dword ptr [esi]
  ebp=(uint32_t)(R32((uint32_t)(esi)));
  // 0x6804b5: mov dword ptr [esi + 4], edx
  W32((uint32_t)(esi+0x4u),edx);
  // 0x6804b8: mov edx, dword ptr [esi + 8]
  edx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x6804bb: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x6804bd: sub ecx, ebp
  { uint32_t a=ecx, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x6804bf: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x6804c1: mov dword ptr [esi + 8], edx
  W32((uint32_t)(esi+0x8u),edx);
  // 0x6804c4: mov edx, dword ptr [esp + 0x50]
  edx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x6804c8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x6804c9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6804ca: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x6804cc: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6804cd: mov dword ptr [ebx + 0x34], eax
  W32((uint32_t)(ebx+0x34u),eax);
  // 0x6804d0: call 0x681750
  esp-=4; W32(esp,0x6804d5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00681750(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6804d5: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6804d8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6804d9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6804da: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x6804db: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6804dc: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6804df: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_006804e0:;
  // 0x6804e0: push -4
  { uint32_t v=0xfffffffcu; esp-=4; W32(esp,v); }
  // 0x6804e2: jmp 0x67fccb
  goto L_0067fccb;
L_006804e7:;
  // 0x6804e7: mov edx, dword ptr [esp + 0x48]
  edx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x6804eb: mov dword ptr [ebx], 9
  W32((uint32_t)(ebx),0x9u);
  // 0x6804f1: mov dword ptr [esi + 0x18], 0x6a1f48
  W32((uint32_t)(esi+0x18u),0x6a1f48u);
  // 0x6804f8: mov dword ptr [ebx + 0x20], edx
  W32((uint32_t)(ebx+0x20u),edx);
L_006804fb:;
  // 0x6804fb: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x6804ff: mov dword ptr [ebx + 0x1c], ebp
  W32((uint32_t)(ebx+0x1cu),ebp);
  // 0x680502: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x680504: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x680507: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x68050a: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x68050c: sub ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x68050e: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x680512: push -3
  { uint32_t v=0xfffffffdu; esp-=4; W32(esp,v); }
  // 0x680514: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x680516: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x680517: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x68051a: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x68051c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x68051d: mov dword ptr [ebx + 0x34], edx
  W32((uint32_t)(ebx+0x34u),edx);
  // 0x680520: call 0x681750
  esp-=4; W32(esp,0x680525u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00681750(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x680525: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x680528: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x680529: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x68052a: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x68052b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x68052c: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x68052f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00680530:;
  // 0x680530: cmp dword ptr [esp + 0x18], -3
  { uint32_t a=R32((uint32_t)(esp+0x18u)), b=0xfffffffdu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x680535: jne 0x68065d
  if ((fa!=fb)) goto L_0068065d;
  // 0x68053b: mov ecx, dword ptr [ebx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x68053e: mov edx, dword ptr [esi + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esi+0x28u)));
  // 0x680541: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x680542: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x680543: call dword ptr [esi + 0x24]
  { uint32_t t=R32((uint32_t)(esi+0x24u)); esp-=4; W32(esp,0x680546u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x680546: mov eax, dword ptr [esp + 0x50]
  eax=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x68054a: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x68054e: mov dword ptr [ebx + 0x20], eax
  W32((uint32_t)(ebx+0x20u),eax);
  // 0x680551: mov dword ptr [ebx], 9
  W32((uint32_t)(ebx),0x9u);
  // 0x680557: mov dword ptr [ebx + 0x1c], ebp
  W32((uint32_t)(ebx+0x1cu),ebp);
  // 0x68055a: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x68055d: mov dword ptr [esi + 4], ecx
  W32((uint32_t)(esi+0x4u),ecx);
  // 0x680560: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x680562: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x680564: sub edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x680566: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x68056a: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x68056d: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x68056f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x680570: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x680573: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x680577: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x680578: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x68057a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x68057b: mov dword ptr [ebx + 0x34], eax
  W32((uint32_t)(ebx+0x34u),eax);
  // 0x68057e: call 0x681750
  esp-=4; W32(esp,0x680583u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00681750(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x680583: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x680586: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x680587: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x680588: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x680589: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x68058a: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x68058d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0068058e:;
  // 0x68058e: mov edx, dword ptr [esp + 0x48]
  edx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x680592: mov dword ptr [ebx + 0x20], edx
  W32((uint32_t)(ebx+0x20u),edx);
  // 0x680595: mov dword ptr [ebx + 0x1c], ebp
  W32((uint32_t)(ebx+0x1cu),ebp);
  // 0x680598: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x68059a: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x68059c: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x68059e: mov edx, dword ptr [esp + 0x50]
  edx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x6805a2: mov dword ptr [esi + 4], 0
  W32((uint32_t)(esi+0x4u),0x0u);
  // 0x6805a9: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x6805aa: jmp 0x67fce2
  goto L_0067fce2;
L_006805af:;
  // 0x6805af: mov eax, dword ptr [esp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x6805b3: mov dword ptr [ebx + 0x20], eax
  W32((uint32_t)(ebx+0x20u),eax);
  // 0x6805b6: mov dword ptr [ebx + 0x1c], ebp
  W32((uint32_t)(ebx+0x1cu),ebp);
  // 0x6805b9: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x6805bb: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x6805be: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x6805c0: sub ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x6805c2: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x6805c6: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6805c8: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x6805cb: mov eax, dword ptr [esp + 0x50]
  eax=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x6805cf: mov dword ptr [esi + 4], 0
  W32((uint32_t)(esi+0x4u),0x0u);
  // 0x6805d6: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x6805d8: mov dword ptr [ebx + 0x34], edx
  W32((uint32_t)(ebx+0x34u),edx);
L_006805db:;
  // 0x6805db: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6805dc: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6805dd: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6805de: call 0x681750
  esp-=4; W32(esp,0x6805e3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00681750(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6805e3: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6805e6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6805e7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6805e8: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x6805e9: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6805ea: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6805ed: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_006805ee:;
  // 0x6805ee: mov ecx, dword ptr [ebx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x6805f1: mov edx, dword ptr [esi + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esi+0x28u)));
  // 0x6805f4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x6805f5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x6805f6: call dword ptr [esi + 0x24]
  { uint32_t t=R32((uint32_t)(esi+0x24u)); esp-=4; W32(esp,0x6805f9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6805f9: mov eax, dword ptr [esp + 0x50]
  eax=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x6805fd: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x680601: mov dword ptr [ebx], 9
  W32((uint32_t)(ebx),0x9u);
  // 0x680607: mov dword ptr [esi + 0x18], 0x6a1f2c
  W32((uint32_t)(esi+0x18u),0x6a1f2cu);
  // 0x68060e: mov dword ptr [ebx + 0x20], eax
  W32((uint32_t)(ebx+0x20u),eax);
  // 0x680611: mov dword ptr [ebx + 0x1c], ebp
  W32((uint32_t)(ebx+0x1cu),ebp);
  // 0x680614: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x680617: mov dword ptr [esi + 4], ecx
  W32((uint32_t)(esi+0x4u),ecx);
  // 0x68061a: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x68061c: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x68061e: sub edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x680620: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x680622: push -3
  { uint32_t v=0xfffffffdu; esp-=4; W32(esp,v); }
  // 0x680624: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x680627: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x68062b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x68062c: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x68062e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x68062f: mov dword ptr [ebx + 0x34], eax
  W32((uint32_t)(ebx+0x34u),eax);
  // 0x680632: call 0x681750
  esp-=4; W32(esp,0x680637u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00681750(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x680637: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x68063a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x68063b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x68063c: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x68063d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x68063e: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x680641: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00680642:;
  // 0x680642: cmp dword ptr [esp + 0x18], -3
  { uint32_t a=R32((uint32_t)(esp+0x18u)), b=0xfffffffdu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x680647: jne 0x68065d
  if ((fa!=fb)) goto L_0068065d;
  // 0x680649: mov ecx, dword ptr [ebx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x68064c: mov edx, dword ptr [esi + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esi+0x28u)));
  // 0x68064f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x680650: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x680651: call dword ptr [esi + 0x24]
  { uint32_t t=R32((uint32_t)(esi+0x24u)); esp-=4; W32(esp,0x680654u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x680654: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x680657: mov dword ptr [ebx], 9
  W32((uint32_t)(ebx),0x9u);
L_0068065d:;
  // 0x68065d: mov eax, dword ptr [esp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x680661: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x680665: mov dword ptr [ebx + 0x20], eax
  W32((uint32_t)(ebx+0x20u),eax);
  // 0x680668: mov dword ptr [ebx + 0x1c], ebp
  W32((uint32_t)(ebx+0x1cu),ebp);
  // 0x68066b: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x68066e: mov dword ptr [esi + 4], ecx
  W32((uint32_t)(esi+0x4u),ecx);
  // 0x680671: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x680673: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x680675: sub edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x680677: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x68067b: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x68067d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x68067e: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x680681: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x680685: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x680686: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x680688: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x680689: mov dword ptr [ebx + 0x34], eax
  W32((uint32_t)(ebx+0x34u),eax);
  // 0x68068c: call 0x681750
  esp-=4; W32(esp,0x680691u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00681750(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x680691: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x680694: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x680695: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x680696: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x680697: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x680698: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x68069b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0068069c:;
  // 0x68069c: mov edx, dword ptr [esp + 0x48]
  edx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x6806a0: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x6806a4: mov dword ptr [ebx + 0x20], edx
  W32((uint32_t)(ebx+0x20u),edx);
  // 0x6806a7: mov dword ptr [ebx + 0x1c], ebp
  W32((uint32_t)(ebx+0x1cu),ebp);
  // 0x6806aa: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x6806ac: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x6806af: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x6806b2: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x6806b4: sub ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x6806b6: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x6806ba: push -4
  { uint32_t v=0xfffffffcu; esp-=4; W32(esp,v); }
  // 0x6806bc: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6806be: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6806bf: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x6806c2: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x6806c4: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6806c5: mov dword ptr [ebx + 0x34], edx
  W32((uint32_t)(ebx+0x34u),edx);
  // 0x6806c8: call 0x681750
  esp-=4; W32(esp,0x6806cdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00681750(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6806cd: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6806d0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6806d1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6806d2: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x6806d3: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6806d4: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6806d7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_006806d8:;
  // 0x6806d8: mov dword ptr [ebx], 7
  W32((uint32_t)(ebx),0x7u);
L_006806de:;
  // 0x6806de: mov ecx, dword ptr [esp + 0x50]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x6806e2: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x6806e6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x6806e7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6806e8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6806e9: mov dword ptr [ebx + 0x34], eax
  W32((uint32_t)(ebx+0x34u),eax);
  // 0x6806ec: call 0x681750
  esp-=4; W32(esp,0x6806f1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00681750(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6806f1: mov ecx, dword ptr [ebx + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x34u)));
  // 0x6806f4: mov edx, dword ptr [ebx + 0x30]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x30u)));
  // 0x6806f7: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6806fa: cmp edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6806fc: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x680700: je 0x680724
  if ((fa==fb)) goto L_00680724;
  // 0x680702: mov edx, dword ptr [esp + 0x48]
  edx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x680706: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x68070a: mov dword ptr [ebx + 0x20], edx
  W32((uint32_t)(ebx+0x20u),edx);
  // 0x68070d: mov dword ptr [ebx + 0x1c], ebp
  W32((uint32_t)(ebx+0x1cu),ebp);
  // 0x680710: mov ebp, dword ptr [esi]
  ebp=(uint32_t)(R32((uint32_t)(esi)));
  // 0x680712: mov dword ptr [esi + 4], ecx
  W32((uint32_t)(esi+0x4u),ecx);
  // 0x680715: mov ecx, dword ptr [esi + 8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x680718: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x68071a: sub edx, ebp
  { uint32_t a=edx, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x68071c: add ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x68071e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x68071f: jmp 0x67fce7
  goto L_0067fce7;
L_00680724:;
  // 0x680724: mov dword ptr [ebx], 8
  W32((uint32_t)(ebx),0x8u);
L_0068072a:;
  // 0x68072a: mov edx, dword ptr [esp + 0x48]
  edx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x68072e: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x680732: mov dword ptr [ebx + 0x20], edx
  W32((uint32_t)(ebx+0x20u),edx);
  // 0x680735: mov dword ptr [ebx + 0x1c], ebp
  W32((uint32_t)(ebx+0x1cu),ebp);
  // 0x680738: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x68073a: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x68073d: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x680740: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x680742: sub ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x680744: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x680748: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x68074a: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x68074c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x68074d: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x680750: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x680752: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x680753: mov dword ptr [ebx + 0x34], edx
  W32((uint32_t)(ebx+0x34u),edx);
  // 0x680756: call 0x681750
  esp-=4; W32(esp,0x68075bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00681750(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x68075b: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x68075e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x68075f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x680760: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x680761: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x680762: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x680765: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00680766:;
  // 0x680766: mov eax, dword ptr [esp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x68076a: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x68076e: mov dword ptr [ebx + 0x20], eax
  W32((uint32_t)(ebx+0x20u),eax);
  // 0x680771: mov dword ptr [ebx + 0x1c], ebp
  W32((uint32_t)(ebx+0x1cu),ebp);
  // 0x680774: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x680777: mov dword ptr [esi + 4], ecx
  W32((uint32_t)(esi+0x4u),ecx);
  // 0x68077a: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x68077c: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x68077e: sub edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x680780: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x680782: push -3
  { uint32_t v=0xfffffffdu; esp-=4; W32(esp,v); }
  // 0x680784: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x680787: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x68078b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x68078c: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x68078e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x68078f: mov dword ptr [ebx + 0x34], eax
  W32((uint32_t)(ebx+0x34u),eax);
  // 0x680792: call 0x681750
  esp-=4; W32(esp,0x680797u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00681750(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x680797: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x68079a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x68079b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x68079c: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x68079d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x68079e: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6807a1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}
