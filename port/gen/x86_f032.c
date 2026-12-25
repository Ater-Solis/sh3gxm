#include "x86rt.h"
#include "x86_funcs.h"

void F_00461e1e(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x461e1e: dec esp
  { uint32_t a=esp; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x461e1f: and al, 0x18
  { uint32_t r=(eax&0xffu)&0x18u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x461e21: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x461e24: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x461e26: lea esi, [eax + esi + 0x30]
  esi=(uint32_t)((uint32_t)(eax+esi+0x30u));
  // 0x461e2a: jle 0x461eb9
  if (((fr==0||((fr>>31)&1u)))) goto L_00461eb9;
  // 0x461e30: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x461e34: shl ebx, 2
  { uint32_t n=0x2u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x461e37: shl ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x461e3a: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x461e3e: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x461e40: mov dword ptr [esp + 0x10], edi
  W32((uint32_t)(esp+0x10u),edi);
L_00461e44:;
  // 0x461e44: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x461e46: mov ebp, ecx
  ebp=(uint32_t)(ecx);
  // 0x461e48: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x461e4b: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x461e4d: mov edi, edx
  edi=(uint32_t)(edx);
  // 0x461e4f: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x461e51: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x461e53: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x461e56: rep movsb byte ptr es:[edi], byte ptr [esi]
  { int32_t st=c->df?-1:1; if (!c->df && (uint32_t)(edi-esi) >= ecx*1u) { memmove(mb+edi, mb+esi, ecx*1u); esi+=ecx*1u; edi+=ecx*1u; ecx=0; } else for (; ecx; ecx--) { W8(edi,R8(esi)); esi+=st; edi+=st; } }
  // 0x461e58: mov esi, dword ptr [esp + 0x14]
  esi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x461e5c: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x461e60: add eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x461e62: add edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x461e64: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x461e65: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x461e69: jne 0x461e44
  if (!zf) goto L_00461e44;
  // 0x461e6b: jmp 0x461eb9
  goto L_00461eb9;
L_00461eb9:;
  // 0x461eb9: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x461ebd: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x461ebf: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x461ec1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x461ec2: call dword ptr [ecx + 0x44]
  { uint32_t t=R32((uint32_t)(ecx+0x44u)); esp-=4; W32(esp,0x461ec5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x461ec5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x461ec7: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x461ec8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x461ec9: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x461eca: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x461ecb: jge 0x461eda
  if ((!((fr>>31)&1u))) goto L_00461eda;
  // 0x461ecd: push 0x68f874
  { uint32_t v=0x68f874u; esp-=4; W32(esp,v); }
  // 0x461ed2: call 0x41b6a0
  esp-=4; W32(esp,0x461ed7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x461ed7: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00461eda:;
  // 0x461eda: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x461ede: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x461ee1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00461ef0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x461ef0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x461ef4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x461ef6: je 0x461efe
  if ((fr==0)) goto L_00461efe;
  // 0x461ef8: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x461efa: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x461efb: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x461efeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_00461efe:;
  // 0x461efe: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00461f00(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x461f00: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x461f01: mov esi, 0x86e684
  esi=(uint32_t)(0x86e684u);
L_00461f06:;
  // 0x461f06: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x461f08: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x461f0a: je 0x461f22
  if ((fr==0)) goto L_00461f22;
  // 0x461f0c: mov ecx, dword ptr [0x72c610]
  ecx=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x461f12: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x461f14: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x461f15: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x461f16: call dword ptr [edx + 0x168]
  { uint32_t t=R32((uint32_t)(edx+0x168u)); esp-=4; W32(esp,0x461f1cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x461f1c: mov dword ptr [esi], 0
  W32((uint32_t)(esi),0x0u);
L_00461f22:;
  // 0x461f22: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x461f25: cmp esi, 0x86e6cc
  { uint32_t a=esi, b=0x86e6ccu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x461f2b: jl 0x461f06
  if (((int32_t)fa<(int32_t)fb)) goto L_00461f06;
  // 0x461f2d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x461f2e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00461f30(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x461f30: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x461f33: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x461f35: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x461f36: lea esi, [eax + 1]
  esi=(uint32_t)((uint32_t)(eax+0x1u));
  // 0x461f39: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_00461f40:;
  // 0x461f40: mov cl, byte ptr [eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x461f42: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x461f43: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x461f45: jne 0x461f40
  if ((fr!=0)) goto L_00461f40;
  // 0x461f47: lea ecx, [esp + 0xc]
  ecx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x461f4b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x461f4c: lea ecx, [esp + 8]
  ecx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x461f50: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x461f51: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x461f53: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x461f55: sub eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x461f57: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x461f58: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x461f59: call 0x62ea78
  esp-=4; W32(esp,0x461f5eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062ea78(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x461f5e: mov edx, dword ptr [0x72c610]
  edx=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x461f64: mov esi, dword ptr [edx]
  esi=(uint32_t)(R32((uint32_t)(edx)));
  // 0x461f66: lea eax, [esp + 8]
  eax=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x461f6a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x461f6b: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x461f6f: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x461f71: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x461f72: call dword ptr [ecx + 0xc]
  { uint32_t t=R32((uint32_t)(ecx+0xcu)); esp-=4; W32(esp,0x461f75u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x461f75: mov edx, dword ptr [0x72c610]
  edx=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x461f7b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x461f7c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x461f7d: call dword ptr [esi + 0x15c]
  { uint32_t t=R32((uint32_t)(esi+0x15cu)); esp-=4; W32(esp,0x461f83u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x461f83: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x461f87: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x461f89: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x461f8a: je 0x461f92
  if ((fr==0)) goto L_00461f92;
  // 0x461f8c: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x461f8e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x461f8f: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x461f92u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_00461f92:;
  // 0x461f92: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x461f96: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x461f98: je 0x461fa0
  if ((fr==0)) goto L_00461fa0;
  // 0x461f9a: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x461f9c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x461f9d: call dword ptr [edx + 8]
  { uint32_t t=R32((uint32_t)(edx+0x8u)); esp-=4; W32(esp,0x461fa0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_00461fa0:;
  // 0x461fa0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x461fa4: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x461fa7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00461fb0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x461fb0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x461fb1: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x461fb5: mov eax, dword ptr [esi*4 + 0x86e684]
  eax=(uint32_t)(R32((uint32_t)(esi*4u+0x86e684u)));
  // 0x461fbc: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x461fbe: jne 0x461fdb
  if ((fr!=0)) goto L_00461fdb;
  // 0x461fc0: mov edx, dword ptr [esi*4 + 0x68ff38]
  edx=(uint32_t)(R32((uint32_t)(esi*4u+0x68ff38u)));
  // 0x461fc7: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x461fc9: jne 0x461fcf
  if ((fr!=0)) goto L_00461fcf;
  // 0x461fcb: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x461fcd: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x461fce: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00461fcf:;
  // 0x461fcf: call 0x461f30
  esp-=4; W32(esp,0x461fd4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00461f30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x461fd4: mov dword ptr [esi*4 + 0x86e684], eax
  W32((uint32_t)(esi*4u+0x86e684u),eax);
L_00461fdb:;
  // 0x461fdb: mov eax, dword ptr [esi*4 + 0x86e684]
  eax=(uint32_t)(R32((uint32_t)(esi*4u+0x86e684u)));
  // 0x461fe2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x461fe3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00461ff0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x461ff0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x461ff1: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_00461ff3:;
  // 0x461ff3: mov eax, dword ptr [esi + 0x86e684]
  eax=(uint32_t)(R32((uint32_t)(esi+0x86e684u)));
  // 0x461ff9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x461ffb: jne 0x462012
  if ((fr!=0)) goto L_00462012;
  // 0x461ffd: mov edx, dword ptr [esi + 0x68ff38]
  edx=(uint32_t)(R32((uint32_t)(esi+0x68ff38u)));
  // 0x462003: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x462005: je 0x462012
  if ((fr==0)) goto L_00462012;
  // 0x462007: call 0x461f30
  esp-=4; W32(esp,0x46200cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00461f30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46200c: mov dword ptr [esi + 0x86e684], eax
  W32((uint32_t)(esi+0x86e684u),eax);
L_00462012:;
  // 0x462012: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x462015: cmp esi, 0x48
  { uint32_t a=esi, b=0x48u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x462018: jl 0x461ff3
  if (((int32_t)fa<(int32_t)fb)) goto L_00461ff3;
  // 0x46201a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46201b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00462020(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x462020: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00462030(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x462030: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00462040(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x462040: fld dword ptr [eax]
  y1=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x462042: fmul dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y1=y1*v; }
  // 0x462044: fld dword ptr [eax + 4]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x462047: fmul dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y2=y2*v; }
  // 0x46204a: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x46204c: fld dword ptr [ecx + 8]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x46204f: fmul dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y2=y2*v; }
  // 0x462052: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x462054: fadd dword ptr [eax + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xcu))); y1=y1+v; }
  // 0x462057: fmul dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y1=y1*v; }
  // 0x46205b: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x46205d: fld dword ptr [eax + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x10u))));
  // 0x462060: fmul dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y1=y1*v; }
  // 0x462062: fld dword ptr [ecx + 8]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x462065: fmul dword ptr [eax + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x18u))); y2=y2*v; }
  // 0x462068: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x46206a: fld dword ptr [eax + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x14u))));
  // 0x46206d: fmul dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y2=y2*v; }
  // 0x462070: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x462072: fadd dword ptr [eax + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x1cu))); y1=y1+v; }
  // 0x462075: fmul dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y1=y1*v; }
  // 0x462079: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x46207c: fld dword ptr [eax + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x24u))));
  // 0x46207f: fmul dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y1=y1*v; }
  // 0x462082: fld dword ptr [eax + 0x20]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x20u))));
  // 0x462085: fmul dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y2=y2*v; }
  // 0x462087: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x462089: fld dword ptr [eax + 0x28]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x28u))));
  // 0x46208c: fmul dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y2=y2*v; }
  // 0x46208f: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x462091: fadd dword ptr [eax + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x2cu))); y1=y1+v; }
  // 0x462094: fmul dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y1=y1*v; }
  // 0x462098: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x46209b: fld dword ptr [eax]
  y1=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x46209d: fmul dword ptr [ecx + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x1cu))); y1=y1*v; }
  // 0x4620a0: fld dword ptr [eax + 4]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x4620a3: fmul dword ptr [ecx + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x20u))); y2=y2*v; }
  // 0x4620a6: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4620a8: fld dword ptr [ecx + 0x24]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x24u))));
  // 0x4620ab: fmul dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y2=y2*v; }
  // 0x4620ae: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4620b0: fmul dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y1=y1*v; }
  // 0x4620b4: fstp dword ptr [edx]
  W32((uint32_t)(edx), rt_u32f((float)y1)); (void)0;
  // 0x4620b6: fld dword ptr [eax + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x10u))));
  // 0x4620b9: fmul dword ptr [ecx + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x1cu))); y1=y1*v; }
  // 0x4620bc: fld dword ptr [eax + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x18u))));
  // 0x4620bf: fmul dword ptr [ecx + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x24u))); y2=y2*v; }
  // 0x4620c2: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4620c4: fld dword ptr [eax + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x14u))));
  // 0x4620c7: fmul dword ptr [ecx + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x20u))); y2=y2*v; }
  // 0x4620ca: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4620cc: fmul dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y1=y1*v; }
  // 0x4620d0: fstp dword ptr [edx + 4]
  W32((uint32_t)(edx+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x4620d3: fld dword ptr [eax + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x28u))));
  // 0x4620d6: fmul dword ptr [ecx + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x24u))); y1=y1*v; }
  // 0x4620d9: fld dword ptr [eax + 0x24]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x24u))));
  // 0x4620dc: fmul dword ptr [ecx + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x20u))); y2=y2*v; }
  // 0x4620df: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4620e1: fld dword ptr [eax + 0x20]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x20u))));
  // 0x4620e4: fmul dword ptr [ecx + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x1cu))); y2=y2*v; }
  // 0x4620e7: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4620e9: fmul dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y1=y1*v; }
  // 0x4620ed: fstp dword ptr [edx + 8]
  W32((uint32_t)(edx+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4620f0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00462100(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x462100: fld dword ptr [eax]
  y1=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x462102: fmul dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y1=y1*v; }
  // 0x462104: fld dword ptr [eax + 4]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x462107: fmul dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y2=y2*v; }
  // 0x46210a: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x46210c: fld dword ptr [ecx + 8]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x46210f: fmul dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y2=y2*v; }
  // 0x462112: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x462114: fadd dword ptr [eax + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xcu))); y1=y1+v; }
  // 0x462117: fmul dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y1=y1*v; }
  // 0x46211b: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1+v; }
  // 0x46211d: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x46211f: fld dword ptr [eax + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x14u))));
  // 0x462122: fmul dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y1=y1*v; }
  // 0x462125: fld dword ptr [eax + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x10u))));
  // 0x462128: fmul dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y2=y2*v; }
  // 0x46212a: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x46212c: fld dword ptr [eax + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x18u))));
  // 0x46212f: fmul dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y2=y2*v; }
  // 0x462132: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x462134: fadd dword ptr [eax + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x1cu))); y1=y1+v; }
  // 0x462137: fmul dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y1=y1*v; }
  // 0x46213b: fadd dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y1=y1+v; }
  // 0x46213e: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x462141: fld dword ptr [eax + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x24u))));
  // 0x462144: fmul dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y1=y1*v; }
  // 0x462147: fld dword ptr [eax + 0x20]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x20u))));
  // 0x46214a: fmul dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y2=y2*v; }
  // 0x46214c: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x46214e: fld dword ptr [eax + 0x28]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x28u))));
  // 0x462151: fmul dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y2=y2*v; }
  // 0x462154: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x462156: fadd dword ptr [eax + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x2cu))); y1=y1+v; }
  // 0x462159: fmul dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y1=y1*v; }
  // 0x46215d: fadd dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y1=y1+v; }
  // 0x462160: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x462163: fld dword ptr [eax + 4]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x462166: fmul dword ptr [ecx + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x20u))); y1=y1*v; }
  // 0x462169: fld dword ptr [ecx + 0x24]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x24u))));
  // 0x46216c: fmul dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y2=y2*v; }
  // 0x46216f: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x462171: fld dword ptr [ecx + 0x1c]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x1cu))));
  // 0x462174: fmul dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y2=y2*v; }
  // 0x462176: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x462178: fmul dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y1=y1*v; }
  // 0x46217c: fadd dword ptr [edx]
  { double v=(double)rt_f32(R32((uint32_t)(edx))); y1=y1+v; }
  // 0x46217e: fstp dword ptr [edx]
  W32((uint32_t)(edx), rt_u32f((float)y1)); (void)0;
  // 0x462180: fld dword ptr [eax + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x18u))));
  // 0x462183: fmul dword ptr [ecx + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x24u))); y1=y1*v; }
  // 0x462186: fld dword ptr [eax + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x14u))));
  // 0x462189: fmul dword ptr [ecx + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x20u))); y2=y2*v; }
  // 0x46218c: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x46218e: fld dword ptr [eax + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x10u))));
  // 0x462191: fmul dword ptr [ecx + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x1cu))); y2=y2*v; }
  // 0x462194: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x462196: fmul dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y1=y1*v; }
  // 0x46219a: fadd dword ptr [edx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x4u))); y1=y1+v; }
  // 0x46219d: fstp dword ptr [edx + 4]
  W32((uint32_t)(edx+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x4621a0: fld dword ptr [eax + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x28u))));
  // 0x4621a3: fmul dword ptr [ecx + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x24u))); y1=y1*v; }
  // 0x4621a6: fld dword ptr [eax + 0x24]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x24u))));
  // 0x4621a9: fmul dword ptr [ecx + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x20u))); y2=y2*v; }
  // 0x4621ac: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4621ae: fld dword ptr [eax + 0x20]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x20u))));
  // 0x4621b1: fmul dword ptr [ecx + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x1cu))); y2=y2*v; }
  // 0x4621b4: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4621b6: fmul dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y1=y1*v; }
  // 0x4621ba: fadd dword ptr [edx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x8u))); y1=y1+v; }
  // 0x4621bd: fstp dword ptr [edx + 8]
  W32((uint32_t)(edx+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4621c0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00462240(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x462240: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x462244: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x462248: fld dword ptr [ecx + 8]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x46224b: fcomp dword ptr [edx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x46224e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x462250: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x462253: jp 0x46225b
  if (pf) goto L_0046225b;
  // 0x462255: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x46225a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0046225b:;
  // 0x46225b: fld dword ptr [ecx + 8]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x46225e: fcomp dword ptr [edx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x462261: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x462263: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x462266: jne 0x46226e
  if ((fr!=0)) goto L_0046226e;
  // 0x462268: mov eax, 0xffffffff
  eax=(uint32_t)(0xffffffffu);
  // 0x46226d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0046226e:;
  // 0x46226e: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x462270: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00462360(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x462360: sub esp, 0x6c
  { uint32_t a=esp, b=0x6cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x462363: mov eax, dword ptr [esp + 0x70]
  eax=(uint32_t)(R32((uint32_t)(esp+0x70u)));
  // 0x462367: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x462368: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x462369: mov ebp, dword ptr [esp + 0x7c]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x7cu)));
  // 0x46236d: mov ecx, dword ptr [ebp + 0x44]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x44u)));
  // 0x462370: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x462371: mov esi, dword ptr [eax + 0xc]
  esi=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x462374: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x462375: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x462376: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x462378: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x462379: cmp esi, 1
  { uint32_t a=esi, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46237c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46237d: setne bl
  ebx=(ebx&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x462380: mov dword ptr [esp + 0x90], ecx
  W32((uint32_t)(esp+0x90u),ecx);
  // 0x462387: call 0x464390
  esp-=4; W32(esp,0x46238cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464390(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46238c: mov edi, dword ptr [0x870818]
  edi=(uint32_t)(R32((uint32_t)(0x870818u)));
  // 0x462392: mov dword ptr [esp + 0x34], edi
  W32((uint32_t)(esp+0x34u),edi);
  // 0x462396: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x462398: shl edi, 5
  { uint32_t n=0x5u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x46239b: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46239e: mov dword ptr [esp + 0x24], esi
  W32((uint32_t)(esp+0x24u),esi);
  // 0x4623a2: add edi, 0x870e20
  { uint32_t a=edi, b=0x870e20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4623a8: call 0x678c20
  esp-=4; W32(esp,0x4623adu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678c20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4623ad: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4623af: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x4623b3: jne 0x4624a4
  if ((fr!=0)) goto L_004624a4;
  // 0x4623b9: mov eax, dword ptr [0x6b4540]
  eax=(uint32_t)(R32((uint32_t)(0x6b4540u)));
  // 0x4623be: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x4623c2: mov eax, dword ptr [esp + 0x84]
  eax=(uint32_t)(R32((uint32_t)(esp+0x84u)));
  // 0x4623c9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4623cb: jle 0x4626e9
  if (((fr==0||((fr>>31)&1u)))) goto L_004626e9;
  // 0x4623d1: add esi, 8
  { uint32_t a=esi, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
L_004623d4:;
  // 0x4623d4: mov ecx, dword ptr [esi - 8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xfffffff8u)));
  // 0x4623d7: mov edx, dword ptr [esi - 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0xfffffffcu)));
  // 0x4623da: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4623dc: mov dword ptr [esp + 0x3c], ecx
  W32((uint32_t)(esp+0x3cu),ecx);
  // 0x4623e0: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4623e3: mov dword ptr [esp + 0x40], edx
  W32((uint32_t)(esp+0x40u),edx);
  // 0x4623e7: mov edx, dword ptr [esi + 8]
  edx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x4623ea: mov dword ptr [esp + 0x44], eax
  W32((uint32_t)(esp+0x44u),eax);
  // 0x4623ee: mov eax, dword ptr [esi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x4623f1: mov dword ptr [esp + 0x2c], ecx
  W32((uint32_t)(esp+0x2cu),ecx);
  // 0x4623f5: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4623f9: mov dword ptr [esp + 0x30], edx
  W32((uint32_t)(esp+0x30u),edx);
  // 0x4623fd: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4623fe: lea edx, [esp + 0x40]
  edx=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x462402: mov dword ptr [esp + 0x38], eax
  W32((uint32_t)(esp+0x38u),eax);
  // 0x462406: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x462407: lea eax, [esp + 0x54]
  eax=(uint32_t)((uint32_t)(esp+0x54u));
  // 0x46240b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46240c: mov dword ptr [esp + 0x54], 0x3f800000
  W32((uint32_t)(esp+0x54u),0x3f800000u);
  // 0x462414: mov dword ptr [esp + 0x44], 0
  W32((uint32_t)(esp+0x44u),0x0u);
  // 0x46241c: call 0x62ade0
  esp-=4; W32(esp,0x462421u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x462421: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x462425: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x462426: lea edx, [esp + 0x30]
  edx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x46242a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x46242b: lea eax, [esp + 0x64]
  eax=(uint32_t)((uint32_t)(esp+0x64u));
  // 0x46242f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x462430: call 0x62ade0
  esp-=4; W32(esp,0x462435u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x462435: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x462439: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x46243a: lea edx, [esp + 0x50]
  edx=(uint32_t)((uint32_t)(esp+0x50u));
  // 0x46243e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x46243f: lea eax, [esp + 0x74]
  eax=(uint32_t)((uint32_t)(esp+0x74u));
  // 0x462443: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x462444: call 0x62ade0
  esp-=4; W32(esp,0x462449u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x462449: fld dword ptr [esp + 0x74]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x74u))));
  // 0x46244d: mov ecx, dword ptr [esp + 0x4c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x462451: fstp dword ptr [ebx*4 + 0x878e20]
  W32((uint32_t)(ebx*4u+0x878e20u), rt_u32f((float)y1)); (void)0;
  // 0x462458: mov edx, dword ptr [esp + 0x50]
  edx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x46245c: mov eax, dword ptr [esp + 0x54]
  eax=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x462460: mov dword ptr [edi + 8], eax
  W32((uint32_t)(edi+0x8u),eax);
  // 0x462463: mov eax, dword ptr [esp + 0x64]
  eax=(uint32_t)(R32((uint32_t)(esp+0x64u)));
  // 0x462467: mov dword ptr [edi], ecx
  W32((uint32_t)(edi),ecx);
  // 0x462469: mov ecx, dword ptr [esp + 0x5c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x46246d: mov dword ptr [edi + 4], edx
  W32((uint32_t)(edi+0x4u),edx);
  // 0x462470: mov edx, dword ptr [esp + 0x60]
  edx=(uint32_t)(R32((uint32_t)(esp+0x60u)));
  // 0x462474: mov dword ptr [edi + 0x14], eax
  W32((uint32_t)(edi+0x14u),eax);
  // 0x462477: mov eax, dword ptr [esp + 0x84]
  eax=(uint32_t)(R32((uint32_t)(esp+0x84u)));
  // 0x46247e: mov dword ptr [edi + 0xc], ecx
  W32((uint32_t)(edi+0xcu),ecx);
  // 0x462481: mov dword ptr [edi + 0x10], edx
  W32((uint32_t)(edi+0x10u),edx);
  // 0x462484: mov ecx, dword ptr [esi + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x462487: mov dword ptr [edi + 0x18], ecx
  W32((uint32_t)(edi+0x18u),ecx);
  // 0x46248a: mov edx, dword ptr [esi + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x46248d: mov dword ptr [edi + 0x1c], edx
  W32((uint32_t)(edi+0x1cu),edx);
  // 0x462490: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x462491: add esi, 0x20
  { uint32_t a=esi, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x462494: add edi, 0x20
  { uint32_t a=edi, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x462497: cmp ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x462499: jl 0x4623d4
  if (((int32_t)fa<(int32_t)fb)) goto L_004623d4;
  // 0x46249f: jmp 0x4626e9
  goto L_004626e9;
L_004624a4:;
  // 0x4624a4: mov ecx, dword ptr [ebp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x24u)));
  // 0x4624a7: mov eax, dword ptr [ebp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x20u)));
  // 0x4624aa: mov esi, dword ptr [ebp + 0x1c]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x4624ad: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x4624b1: mov ecx, dword ptr [ebp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x28u)));
  // 0x4624b4: add eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4624b6: add ecx, ebp
  { uint32_t a=ecx, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4624b8: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4624ba: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4624bc: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x4624c0: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x4624c4: jle 0x462511
  if (((fr==0||((fr>>31)&1u)))) goto L_00462511;
  // 0x4624c6: mov dword ptr [esp + 0x10], 0x870820
  W32((uint32_t)(esp+0x10u),0x870820u);
  // 0x4624ce: jmp 0x4624e0
  goto L_004624e0;
L_004624d0:;
  // 0x4624d0: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4624d4: jmp 0x4624e0
  goto L_004624e0;
L_004624e0:;
  // 0x4624e0: movsx edx, word ptr [eax + ebx*2]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax+ebx*2u)));
  // 0x4624e4: mov ecx, dword ptr [0x6b4540]
  ecx=(uint32_t)(R32((uint32_t)(0x6b4540u)));
  // 0x4624ea: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4624ee: shl edx, 6
  { uint32_t n=0x6u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4624f1: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4624f3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4624f4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4624f5: call 0x678070
  esp-=4; W32(esp,0x4624fau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678070(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4624fa: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4624fe: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x462501: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x462502: add ecx, 0x40
  { uint32_t a=ecx, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x462505: cmp ebx, esi
  { uint32_t a=ebx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x462507: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x46250b: jl 0x4624d0
  if (((int32_t)fa<(int32_t)fb)) goto L_004624d0;
  // 0x46250d: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
L_00462511:;
  // 0x462511: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x462515: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x462517: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x462519: jle 0x46255a
  if (((fr==0||((fr>>31)&1u)))) goto L_0046255a;
  // 0x46251b: shl esi, 6
  { uint32_t n=0x6u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x46251e: add esi, 0x870820
  { uint32_t a=esi, b=0x870820u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x462524: jmp 0x462530
  goto L_00462530;
L_00462526:;
  // 0x462526: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x46252a: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_00462530:;
  // 0x462530: movsx ecx, word ptr [ecx + ebx*2]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ecx+ebx*2u)));
  // 0x462534: mov eax, dword ptr [0x6b4540]
  eax=(uint32_t)(R32((uint32_t)(0x6b4540u)));
  // 0x462539: add ecx, 0x80
  { uint32_t a=ecx, b=0x80u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x46253f: shl ecx, 6
  { uint32_t n=0x6u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x462542: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x462544: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x462545: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x462546: call 0x678070
  esp-=4; W32(esp,0x46254bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678070(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46254b: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x46254f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x462552: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x462553: add esi, 0x40
  { uint32_t a=esi, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x462556: cmp ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x462558: jl 0x462526
  if (((int32_t)fa<(int32_t)fb)) goto L_00462526;
L_0046255a:;
  // 0x46255a: mov eax, dword ptr [esp + 0x84]
  eax=(uint32_t)(R32((uint32_t)(esp+0x84u)));
  // 0x462561: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x462563: mov dword ptr [esp + 0x20], 0
  W32((uint32_t)(esp+0x20u),0x0u);
  // 0x46256b: jle 0x4626e9
  if (((fr==0||((fr>>31)&1u)))) goto L_004626e9;
  // 0x462571: mov ebx, dword ptr [esp + 0x24]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x462575: add ebx, 0x1a
  { uint32_t a=ebx, b=0x1au; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
L_00462578:;
  // 0x462578: mov edx, dword ptr [ebx - 0xe]
  edx=(uint32_t)(R32((uint32_t)(ebx+0xfffffff2u)));
  // 0x46257b: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x46257d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46257e: movzx eax, byte ptr [ebx - 2]
  eax=(uint32_t)(R8((uint32_t)(ebx+0xfffffffeu)));
  // 0x462582: shl eax, 6
  { uint32_t n=0x6u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x462585: mov dword ptr [esp + 0x1c], edx
  W32((uint32_t)(esp+0x1cu),edx);
  // 0x462589: lea ecx, [ebx - 0x1a]
  ecx=(uint32_t)((uint32_t)(ebx+0xffffffe6u));
  // 0x46258c: add eax, 0x870820
  { uint32_t a=eax, b=0x870820u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x462591: lea edx, [esp + 0x40]
  edx=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x462595: lea esi, [esp + 0x30]
  esi=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x462599: call 0x462040
  esp-=4; W32(esp,0x46259eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00462040(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46259e: mov ecx, dword ptr [ebx - 0xa]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0xfffffff6u)));
  // 0x4625a1: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x4625a5: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4625a8: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4625ac: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4625b2: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4625b4: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4625b7: jnp 0x462670
  if (!pf) goto L_00462670;
  // 0x4625bd: movzx eax, byte ptr [ebx - 1]
  eax=(uint32_t)(R8((uint32_t)(ebx+0xffffffffu)));
  // 0x4625c1: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x4625c3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4625c4: shl eax, 6
  { uint32_t n=0x6u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4625c7: add eax, 0x870820
  { uint32_t a=eax, b=0x870820u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4625cc: lea ecx, [ebx - 0x1a]
  ecx=(uint32_t)((uint32_t)(ebx+0xffffffe6u));
  // 0x4625cf: lea edx, [esp + 0x40]
  edx=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x4625d3: lea esi, [esp + 0x30]
  esi=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x4625d7: call 0x462100
  esp-=4; W32(esp,0x4625dcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00462100(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4625dc: mov eax, dword ptr [ebx - 6]
  eax=(uint32_t)(R32((uint32_t)(ebx+0xfffffffau)));
  // 0x4625df: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x4625e3: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4625e6: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4625ea: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4625f0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4625f2: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4625f5: jnp 0x462661
  if (!pf) goto L_00462661;
  // 0x4625f7: movzx eax, byte ptr [ebx]
  eax=(uint32_t)(R8((uint32_t)(ebx)));
  // 0x4625fa: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4625fe: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4625ff: shl eax, 6
  { uint32_t n=0x6u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x462602: add eax, 0x870820
  { uint32_t a=eax, b=0x870820u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x462607: lea ecx, [ebx - 0x1a]
  ecx=(uint32_t)((uint32_t)(ebx+0xffffffe6u));
  // 0x46260a: lea edx, [esp + 0x40]
  edx=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x46260e: lea esi, [esp + 0x30]
  esi=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x462612: call 0x462100
  esp-=4; W32(esp,0x462617u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00462100(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x462617: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46261a: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x46261e: fadd dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1+v; }
  // 0x462622: fadd dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1+v; }
  // 0x462626: fsubr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=v-y1; }
  // 0x46262c: fst dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1));
  // 0x462630: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x462636: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x462638: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46263b: jnp 0x462661
  if (!pf) goto L_00462661;
  // 0x46263d: movzx eax, byte ptr [ebx + 1]
  eax=(uint32_t)(R8((uint32_t)(ebx+0x1u)));
  // 0x462641: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x462645: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x462646: shl eax, 6
  { uint32_t n=0x6u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x462649: add eax, 0x870820
  { uint32_t a=eax, b=0x870820u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x46264e: lea ecx, [ebx - 0x1a]
  ecx=(uint32_t)((uint32_t)(ebx+0xffffffe6u));
  // 0x462651: lea edx, [esp + 0x40]
  edx=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x462655: lea esi, [esp + 0x30]
  esi=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x462659: call 0x462100
  esp-=4; W32(esp,0x46265eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00462100(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46265e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00462661:;
  // 0x462661: lea eax, [esp + 0x3c]
  eax=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x462665: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x462666: lea ecx, [esp + 0x40]
  ecx=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x46266a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x46266b: call 0x62a5f0
  esp-=4; W32(esp,0x462670u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_00462670:;
  // 0x462670: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x462674: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x462678: fmul dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y1=y1*v; }
  // 0x46267b: mov edx, dword ptr [esp + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x46267f: fld dword ptr [esp + 0x34]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x462683: mov ecx, dword ptr [esp + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x462687: fmul dword ptr [eax + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x28u))); y2=y2*v; }
  // 0x46268a: add ebx, 0x30
  { uint32_t a=ebx, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x46268d: add edi, 0x20
  { uint32_t a=edi, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x462690: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x462692: fld dword ptr [esp + 0x30]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x462696: fmul dword ptr [eax + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x18u))); y2=y2*v; }
  // 0x462699: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x46269b: fadd dword ptr [eax + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x38u))); y1=y1+v; }
  // 0x46269e: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4626a2: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4626a3: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x4626a7: fstp dword ptr [eax*4 + 0x878e1c]
  W32((uint32_t)(eax*4u+0x878e1cu), rt_u32f((float)y1)); (void)0;
  // 0x4626ae: mov dword ptr [edi - 0x1c], ecx
  W32((uint32_t)(edi+0xffffffe4u),ecx);
  // 0x4626b1: mov ecx, dword ptr [esp + 0x3c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x4626b5: mov dword ptr [edi - 0x20], edx
  W32((uint32_t)(edi+0xffffffe0u),edx);
  // 0x4626b8: mov edx, dword ptr [esp + 0x34]
  edx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x4626bc: mov dword ptr [edi - 0x14], ecx
  W32((uint32_t)(edi+0xffffffecu),ecx);
  // 0x4626bf: mov ecx, dword ptr [esp + 0x44]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x4626c3: mov dword ptr [edi - 0x18], edx
  W32((uint32_t)(edi+0xffffffe8u),edx);
  // 0x4626c6: mov edx, dword ptr [esp + 0x40]
  edx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x4626ca: mov dword ptr [edi - 0xc], ecx
  W32((uint32_t)(edi+0xfffffff4u),ecx);
  // 0x4626cd: mov dword ptr [edi - 0x10], edx
  W32((uint32_t)(edi+0xfffffff0u),edx);
  // 0x4626d0: mov edx, dword ptr [ebx - 0x22]
  edx=(uint32_t)(R32((uint32_t)(ebx+0xffffffdeu)));
  // 0x4626d3: mov dword ptr [edi - 8], edx
  W32((uint32_t)(edi+0xfffffff8u),edx);
  // 0x4626d6: mov ecx, dword ptr [ebx - 0x1e]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0xffffffe2u)));
  // 0x4626d9: mov dword ptr [edi - 4], ecx
  W32((uint32_t)(edi+0xfffffffcu),ecx);
  // 0x4626dc: cmp eax, dword ptr [esp + 0x84]
  { uint32_t a=eax, b=R32((uint32_t)(esp+0x84u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4626e3: jl 0x462578
  if (((int32_t)fa<(int32_t)fb)) goto L_00462578;
L_004626e9:;
  // 0x4626e9: mov edi, dword ptr [0x870818]
  edi=(uint32_t)(R32((uint32_t)(0x870818u)));
  // 0x4626ef: mov edx, dword ptr [esp + 0x84]
  edx=(uint32_t)(R32((uint32_t)(esp+0x84u)));
  // 0x4626f6: add edi, edx
  { uint32_t a=edi, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4626f8: mov dword ptr [0x870818], edi
  W32((uint32_t)(0x870818u),edi);
  // 0x4626fe: mov eax, dword ptr [ebp + 0x38]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x38u)));
  // 0x462701: movzx ecx, word ptr [eax + ebp]
  ecx=(uint32_t)(R16((uint32_t)(eax+ebp)));
  // 0x462705: mov eax, dword ptr [esp + 0x80]
  eax=(uint32_t)(R32((uint32_t)(esp+0x80u)));
  // 0x46270c: mov edx, dword ptr [eax + 0x3c]
  edx=(uint32_t)(R32((uint32_t)(eax+0x3cu)));
  // 0x46270f: lea ecx, [edx + ecx*8]
  ecx=(uint32_t)((uint32_t)(edx+ecx*8u));
  // 0x462712: mov eax, dword ptr [ecx + eax]
  eax=(uint32_t)(R32((uint32_t)(ecx+eax)));
  // 0x462715: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x462716: call 0x454720
  esp-=4; W32(esp,0x46271bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00454720(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46271b: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x46271d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x462720: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x462722: je 0x46272d
  if ((fa==fb)) goto L_0046272d;
  // 0x462724: mov edx, dword ptr [eax + 0x30]
  edx=(uint32_t)(R32((uint32_t)(eax+0x30u)));
  // 0x462727: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
  // 0x46272b: jmp 0x462731
  goto L_00462731;
L_0046272d:;
  // 0x46272d: mov dword ptr [esp + 0x20], edi
  W32((uint32_t)(esp+0x20u),edi);
L_00462731:;
  // 0x462731: mov ecx, dword ptr [ebp + 0x4c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x4cu)));
  // 0x462734: mov edx, dword ptr [0x87081c]
  edx=(uint32_t)(R32((uint32_t)(0x87081cu)));
  // 0x46273a: mov eax, dword ptr [ebp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x48u)));
  // 0x46273d: add ecx, -2
  { uint32_t a=ecx, b=0xfffffffeu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x462740: lea esi, [edx + edx*4]
  esi=(uint32_t)((uint32_t)(edx+edx*4u));
  // 0x462743: add eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x462745: cmp ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x462747: lea esi, [esi*4 + 0x879e20]
  esi=(uint32_t)((uint32_t)(esi*4u+0x879e20u));
  // 0x46274e: mov dword ptr [esp + 0x18], edi
  W32((uint32_t)(esp+0x18u),edi);
  // 0x462752: mov dword ptr [esp + 0x14], edi
  W32((uint32_t)(esp+0x14u),edi);
  // 0x462756: mov dword ptr [esp + 0x24], ecx
  W32((uint32_t)(esp+0x24u),ecx);
  // 0x46275a: jle 0x4628b6
  if (((int32_t)fa<=(int32_t)fb)) goto L_004628b6;
  // 0x462760: add eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x462763: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
L_00462767:;
  // 0x462767: mov edi, dword ptr [eax - 8]
  edi=(uint32_t)(R32((uint32_t)(eax+0xfffffff8u)));
  // 0x46276a: mov ebx, dword ptr [eax - 4]
  ebx=(uint32_t)(R32((uint32_t)(eax+0xfffffffcu)));
  // 0x46276d: cmp edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46276f: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x462771: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x462775: je 0x462882
  if ((fa==fb)) goto L_00462882;
  // 0x46277b: cmp ebx, ecx
  { uint32_t a=ebx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46277d: je 0x462882
  if ((fa==fb)) goto L_00462882;
  // 0x462783: cmp ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x462785: je 0x462882
  if ((fa==fb)) goto L_00462882;
  // 0x46278b: fld dword ptr [edi*4 + 0x878e20]
  y1=((double)rt_f32(R32((uint32_t)(edi*4u+0x878e20u))));
  // 0x462792: fstp dword ptr [esp + 0x80]
  W32((uint32_t)(esp+0x80u), rt_u32f((float)y1)); (void)0;
  // 0x462799: fld dword ptr [ebx*4 + 0x878e20]
  y1=((double)rt_f32(R32((uint32_t)(ebx*4u+0x878e20u))));
  // 0x4627a0: fstp dword ptr [esp + 0x84]
  W32((uint32_t)(esp+0x84u), rt_u32f((float)y1)); (void)0;
  // 0x4627a7: fld dword ptr [ecx*4 + 0x878e20]
  y1=((double)rt_f32(R32((uint32_t)(ecx*4u+0x878e20u))));
  // 0x4627ae: fld dword ptr [esp + 0x80]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x80u))));
  // 0x4627b5: fcomp dword ptr [esp + 0x84]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x84u))); rt_fcom(c, y2, v); (void)0; }
  // 0x4627bc: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4627be: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4627c1: jne 0x4627de
  if ((fr!=0)) goto L_004627de;
  // 0x4627c3: fld dword ptr [esp + 0x80]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x80u))));
  // 0x4627ca: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x4627cc: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4627ce: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4627d1: jne 0x4627f7
  if ((fr!=0)) goto L_004627f7;
  // 0x4627d3: fstp st(0)
  y1=y1; (void)0;
  // 0x4627d5: fld dword ptr [esp + 0x80]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x80u))));
  // 0x4627dc: jmp 0x4627f7
  goto L_004627f7;
L_004627de:;
  // 0x4627de: fld dword ptr [esp + 0x84]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x84u))));
  // 0x4627e5: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x4627e7: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4627e9: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4627ec: jne 0x4627f7
  if ((fr!=0)) goto L_004627f7;
  // 0x4627ee: fstp st(0)
  y1=y1; (void)0;
  // 0x4627f0: fld dword ptr [esp + 0x84]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x84u))));
L_004627f7:;
  // 0x4627f7: call 0x662c40
  esp-=4; W32(esp,0x4627fcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4627fc: mov dword ptr [esp + 0x80], eax
  W32((uint32_t)(esp+0x80u),eax);
  // 0x462803: fild dword ptr [esp + 0x80]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x80u)));
  // 0x46280a: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x462810: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x462812: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x462815: jnp 0x46287c
  if (!pf) goto L_0046287c;
  // 0x462817: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x46281b: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x46281e: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x462822: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x462825: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x462829: add edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x46282b: and ecx, 0x80000001
  { uint32_t r=ecx&0x80000001u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x462831: mov dword ptr [esi], ebp
  W32((uint32_t)(esi),ebp);
  // 0x462833: mov word ptr [esi + 0xc], di
  W16((uint32_t)(esi+0xcu),(edi&0xffffu));
  // 0x462837: jns 0x46283e
  if ((!((fr>>31)&1u))) goto L_0046283e;
  // 0x462839: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x46283a: or ecx, 0xfffffffe
  { uint32_t r=ecx|0xfffffffeu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x46283d: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_0046283e:;
  // 0x46283e: jne 0x46285e
  if (!zf) goto L_0046285e;
  // 0x462840: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x462844: add ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x462846: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x462848: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x46284c: mov word ptr [esi + 0xe], bx
  W16((uint32_t)(esi+0xeu),(ebx&0xffffu));
  // 0x462850: mov word ptr [esi + 0x10], dx
  W16((uint32_t)(esi+0x10u),(edx&0xffffu));
  // 0x462854: add esi, 0x14
  { uint32_t a=esi, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x462857: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x462858: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x46285c: jmp 0x46287e
  goto L_0046287e;
L_0046285e:;
  // 0x46285e: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x462862: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x462864: add ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x462866: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x46286a: mov word ptr [esi + 0xe], cx
  W16((uint32_t)(esi+0xeu),(ecx&0xffffu));
  // 0x46286e: mov word ptr [esi + 0x10], bx
  W16((uint32_t)(esi+0x10u),(ebx&0xffffu));
  // 0x462872: add esi, 0x14
  { uint32_t a=esi, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x462875: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x462876: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x46287a: jmp 0x46287e
  goto L_0046287e;
L_0046287c:;
  // 0x46287c: fstp st(0)
  y1=y1; (void)0;
L_0046287e:;
  // 0x46287e: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
L_00462882:;
  // 0x462882: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x462886: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x46288a: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x46288b: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x46288e: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x462890: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x462894: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x462898: jl 0x462767
  if (((int32_t)fa<(int32_t)fb)) goto L_00462767;
  // 0x46289e: mov eax, dword ptr [0x87081c]
  eax=(uint32_t)(R32((uint32_t)(0x87081cu)));
  // 0x4628a3: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4628a7: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4628a8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4628a9: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4628ab: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4628ac: mov dword ptr [0x87081c], eax
  W32((uint32_t)(0x87081cu),eax);
  // 0x4628b1: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4628b2: add esp, 0x6c
  { uint32_t a=esp, b=0x6cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4628b5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004628b6:;
  // 0x4628b6: add edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4628b8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4628b9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4628ba: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4628bb: mov dword ptr [0x87081c], edx
  W32((uint32_t)(0x87081cu),edx);
  // 0x4628c1: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4628c2: add esp, 0x6c
  { uint32_t a=esp, b=0x6cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4628c5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004628d0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4628d0: sub esp, 0x8c
  { uint32_t a=esp, b=0x8cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4628d6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4628d7: mov ebx, dword ptr [0x87081c]
  ebx=(uint32_t)(R32((uint32_t)(0x87081cu)));
  // 0x4628dd: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4628de: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4628df: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4628e0: push 0x462240
  { uint32_t v=0x462240u; esp-=4; W32(esp,v); }
  // 0x4628e5: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x4628e7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4628e8: push 0x879e20
  { uint32_t v=0x879e20u; esp-=4; W32(esp,v); }
  // 0x4628ed: call 0x663a30
  esp-=4; W32(esp,0x4628f2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00663a30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4628f2: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4628f5: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4628f7: mov eax, 0x883e20
  eax=(uint32_t)(0x883e20u);
  // 0x4628fc: jle 0x462928
  if (((fr==0||((fr>>31)&1u)))) goto L_00462928;
  // 0x4628fe: mov ecx, 0x879e2e
  ecx=(uint32_t)(0x879e2eu);
  // 0x462903: mov edx, ebx
  edx=(uint32_t)(ebx);
L_00462905:;
  // 0x462905: mov si, word ptr [ecx - 2]
  esi=(esi&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx+0xfffffffeu)))&0xffffu);
  // 0x462909: mov word ptr [eax], si
  W16((uint32_t)(eax),(esi&0xffffu));
  // 0x46290c: mov si, word ptr [ecx]
  esi=(esi&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx)))&0xffffu);
  // 0x46290f: add eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x462912: mov word ptr [eax], si
  W16((uint32_t)(eax),(esi&0xffffu));
  // 0x462915: mov si, word ptr [ecx + 2]
  esi=(esi&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx+0x2u)))&0xffffu);
  // 0x462919: add eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x46291c: mov word ptr [eax], si
  W16((uint32_t)(eax),(esi&0xffffu));
  // 0x46291f: add eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x462922: add ecx, 0x14
  { uint32_t a=ecx, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x462925: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x462926: jne 0x462905
  if (!zf) goto L_00462905;
L_00462928:;
  // 0x462928: mov ebp, dword ptr [esp + 0xa4]
  ebp=(uint32_t)(R32((uint32_t)(esp+0xa4u)));
  // 0x46292f: mov eax, dword ptr [ebp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x24u)));
  // 0x462932: mov esi, dword ptr [0x870818]
  esi=(uint32_t)(R32((uint32_t)(0x870818u)));
  // 0x462938: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x46293a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x46293c: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x462940: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x462941: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x462943: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x462945: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x462946: shl esi, 5
  { uint32_t n=0x5u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x462949: call dword ptr [ecx + 0x2c]
  { uint32_t t=R32((uint32_t)(ecx+0x2cu)); esp-=4; W32(esp,0x46294cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x46294c: mov edi, dword ptr [esp + 0x14]
  edi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x462950: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x462952: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x462954: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x462957: mov esi, 0x870e20
  esi=(uint32_t)(0x870e20u);
  // 0x46295c: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x46295e: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x462960: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x462963: rep movsb byte ptr es:[edi], byte ptr [esi]
  { int32_t st=c->df?-1:1; if (!c->df && (uint32_t)(edi-esi) >= ecx*1u) { memmove(mb+edi, mb+esi, ecx*1u); esi+=ecx*1u; edi+=ecx*1u; ecx=0; } else for (; ecx; ecx--) { W8(edi,R8(esi)); esi+=st; edi+=st; } }
  // 0x462965: mov eax, dword ptr [ebp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x24u)));
  // 0x462968: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x46296a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46296b: call dword ptr [ecx + 0x30]
  { uint32_t t=R32((uint32_t)(ecx+0x30u)); esp-=4; W32(esp,0x46296eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x46296e: mov eax, dword ptr [ebp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x30u)));
  // 0x462971: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x462973: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x462975: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x462979: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x46297a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x46297c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x46297e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46297f: call dword ptr [edx + 0x2c]
  { uint32_t t=R32((uint32_t)(edx+0x2cu)); esp-=4; W32(esp,0x462982u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x462982: mov edi, dword ptr [esp + 0x14]
  edi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x462986: lea ecx, [ebx + ebx*2]
  ecx=(uint32_t)((uint32_t)(ebx+ebx*2u));
  // 0x462989: shl ecx, 1
  { uint32_t n=0x1u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x46298b: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x46298d: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x462990: mov esi, 0x883e20
  esi=(uint32_t)(0x883e20u);
  // 0x462995: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x462997: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x462999: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x46299c: rep movsb byte ptr es:[edi], byte ptr [esi]
  { int32_t st=c->df?-1:1; if (!c->df && (uint32_t)(edi-esi) >= ecx*1u) { memmove(mb+edi, mb+esi, ecx*1u); esi+=ecx*1u; edi+=ecx*1u; ecx=0; } else for (; ecx; ecx--) { W8(edi,R8(esi)); esi+=st; edi+=st; } }
  // 0x46299e: mov eax, dword ptr [ebp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x30u)));
  // 0x4629a1: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4629a3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4629a4: call dword ptr [ecx + 0x30]
  { uint32_t t=R32((uint32_t)(ecx+0x30u)); esp-=4; W32(esp,0x4629a7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4629a7: call 0x4392f0
  esp-=4; W32(esp,0x4629acu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004392f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4629ac: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4629ae: mov esi, dword ptr [0x86e6f8]
  esi=(uint32_t)(R32((uint32_t)(0x86e6f8u)));
  // 0x4629b4: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x4629bc: je 0x462bbf
  if ((fr==0)) goto L_00462bbf;
  // 0x4629c2: call 0x437e10
  esp-=4; W32(esp,0x4629c7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00437e10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4629c7: lea edx, [esp + 0x7c]
  edx=(uint32_t)((uint32_t)(esp+0x7cu));
  // 0x4629cb: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4629cc: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x4629ce: call 0x437f70
  esp-=4; W32(esp,0x4629d3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00437f70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4629d3: lea eax, [esp + 0x90]
  eax=(uint32_t)((uint32_t)(esp+0x90u));
  // 0x4629da: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4629db: call 0x437f10
  esp-=4; W32(esp,0x4629e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00437f10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4629e0: lea ecx, [esp + 0x54]
  ecx=(uint32_t)((uint32_t)(esp+0x54u));
  // 0x4629e4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4629e5: call 0x437e50
  esp-=4; W32(esp,0x4629eau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00437e50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4629ea: mov edx, dword ptr [esp + 0x58]
  edx=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x4629ee: mov eax, dword ptr [esp + 0x5c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x4629f2: mov ecx, dword ptr [esp + 0x60]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x60u)));
  // 0x4629f6: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4629f9: mov dword ptr [esp + 0x1c], edx
  W32((uint32_t)(esp+0x1cu),edx);
  // 0x4629fd: mov edx, dword ptr [esp + 0x58]
  edx=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x462a01: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x462a03: mov dword ptr [esp + 0x1c], edx
  W32((uint32_t)(esp+0x1cu),edx);
  // 0x462a07: lea edx, [esp + 0x80]
  edx=(uint32_t)((uint32_t)(esp+0x80u));
  // 0x462a0e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x462a0f: mov dword ptr [esp + 0x50], eax
  W32((uint32_t)(esp+0x50u),eax);
  // 0x462a13: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x462a18: push 0x1a
  { uint32_t v=0x1au; esp-=4; W32(esp,v); }
  // 0x462a1a: mov dword ptr [esp + 0x50], ecx
  W32((uint32_t)(esp+0x50u),ecx);
  // 0x462a1e: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x462a20: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x462a21: call dword ptr [ecx + 0x13c]
  { uint32_t t=R32((uint32_t)(ecx+0x13cu)); esp-=4; W32(esp,0x462a27u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x462a27: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x462a2c: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x462a2e: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x462a30: lea edx, [esp + 0x90]
  edx=(uint32_t)((uint32_t)(esp+0x90u));
  // 0x462a37: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x462a38: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x462a3a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x462a3b: call dword ptr [ecx + 0x13c]
  { uint32_t t=R32((uint32_t)(ecx+0x13cu)); esp-=4; W32(esp,0x462a41u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x462a41: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x462a46: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x462a48: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x462a4a: lea edx, [esp + 0x50]
  edx=(uint32_t)((uint32_t)(esp+0x50u));
  // 0x462a4e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x462a4f: push 0x1e
  { uint32_t v=0x1eu; esp-=4; W32(esp,v); }
  // 0x462a51: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x462a52: call dword ptr [ecx + 0x13c]
  { uint32_t t=R32((uint32_t)(ecx+0x13cu)); esp-=4; W32(esp,0x462a58u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x462a58: cmp edi, 1
  { uint32_t a=edi, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x462a5b: mov dword ptr [esp + 0x14], 1
  W32((uint32_t)(esp+0x14u),0x1u);
  // 0x462a63: jne 0x462ac8
  if ((fa!=fb)) goto L_00462ac8;
  // 0x462a65: lea eax, [esp + 0x24]
  eax=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x462a69: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x462a6a: call 0x437f70
  esp-=4; W32(esp,0x462a6fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00437f70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x462a6f: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x462a73: fmul dword ptr [0x68eff8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eff8u))); y1=y1*v; }
  // 0x462a79: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x462a7e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x462a81: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x462a82: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x462a86: lea edx, [esp + 0x28]
  edx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x462a8a: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x462a8e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x462a8f: fmul dword ptr [0x68eff8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eff8u))); y1=y1*v; }
  // 0x462a95: push 0x1f
  { uint32_t v=0x1fu; esp-=4; W32(esp,v); }
  // 0x462a97: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x462a98: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x462a9c: fld dword ptr [esp + 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  // 0x462aa0: fmul dword ptr [0x68eff8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eff8u))); y1=y1*v; }
  // 0x462aa6: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x462aaa: fld dword ptr [esp + 0x40]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x40u))));
  // 0x462aae: fmul dword ptr [0x68eff8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eff8u))); y1=y1*v; }
  // 0x462ab4: fstp dword ptr [esp + 0x40]
  W32((uint32_t)(esp+0x40u), rt_u32f((float)y1)); (void)0;
  // 0x462ab8: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x462aba: call dword ptr [ecx + 0x13c]
  { uint32_t t=R32((uint32_t)(ecx+0x13cu)); esp-=4; W32(esp,0x462ac0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x462ac0: mov dword ptr [esp + 0x14], 2
  W32((uint32_t)(esp+0x14u),0x2u);
L_00462ac8:;
  // 0x462ac8: lea eax, [esp + 0x6c]
  eax=(uint32_t)((uint32_t)(esp+0x6cu));
  // 0x462acc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x462acd: call 0x437d80
  esp-=4; W32(esp,0x462ad2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00437d80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x462ad2: fild dword ptr [esp + 0x20]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x20u)));
  // 0x462ad6: mov ecx, dword ptr [esp + 0x74]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x74u)));
  // 0x462ada: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x462adf: fmul dword ptr [0x68ee90]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee90u))); y1=y1*v; }
  // 0x462ae5: mov edi, dword ptr [esp + 0x70]
  edi=(uint32_t)(R32((uint32_t)(esp+0x70u)));
  // 0x462ae9: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x462aec: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x462aee: fstp dword ptr [esp + 0x60]
  W32((uint32_t)(esp+0x60u), rt_u32f((float)y1)); (void)0;
  // 0x462af2: mov dword ptr [esp + 0x24], ecx
  W32((uint32_t)(esp+0x24u),ecx);
  // 0x462af6: fild dword ptr [esp + 0x4c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x4cu)));
  // 0x462afa: lea ecx, [esp + 0x60]
  ecx=(uint32_t)((uint32_t)(esp+0x60u));
  // 0x462afe: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x462aff: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x462b01: fmul dword ptr [0x68ee90]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee90u))); y1=y1*v; }
  // 0x462b07: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x462b08: fstp dword ptr [esp + 0x70]
  W32((uint32_t)(esp+0x70u), rt_u32f((float)y1)); (void)0;
  // 0x462b0c: fild dword ptr [esp + 0x54]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x54u)));
  // 0x462b10: fmul dword ptr [0x68ee90]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee90u))); y1=y1*v; }
  // 0x462b16: fstp dword ptr [esp + 0x74]
  W32((uint32_t)(esp+0x74u), rt_u32f((float)y1)); (void)0;
  // 0x462b1a: fild dword ptr [esp + 0x28]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x28u)));
  // 0x462b1e: fmul dword ptr [0x68ee90]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee90u))); y1=y1*v; }
  // 0x462b24: fstp dword ptr [esp + 0x78]
  W32((uint32_t)(esp+0x78u), rt_u32f((float)y1)); (void)0;
  // 0x462b28: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x462b2a: call dword ptr [edx + 0x16c]
  { uint32_t t=R32((uint32_t)(edx+0x16cu)); esp-=4; W32(esp,0x462b30u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x462b30: fild dword ptr [esp + 0x20]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x20u)));
  // 0x462b34: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x462b39: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x462b3b: fmul dword ptr [0x68ee90]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee90u))); y1=y1*v; }
  // 0x462b41: lea ecx, [esp + 0x38]
  ecx=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x462b45: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x462b46: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x462b48: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x462b4c: mov dword ptr [esp + 0x40], 0
  W32((uint32_t)(esp+0x40u),0x0u);
  // 0x462b54: mov dword ptr [esp + 0x44], 0
  W32((uint32_t)(esp+0x44u),0x0u);
  // 0x462b5c: mov dword ptr [esp + 0x48], 0
  W32((uint32_t)(esp+0x48u),0x0u);
  // 0x462b64: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x462b66: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x462b67: call dword ptr [edx + 0x16c]
  { uint32_t t=R32((uint32_t)(edx+0x16cu)); esp-=4; W32(esp,0x462b6du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x462b6d: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x462b71: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x462b72: call 0x437c20
  esp-=4; W32(esp,0x462b77u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00437c20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x462b77: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x462b7b: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x462b80: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x462b82: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x462b85: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x462b86: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x462b88: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x462b89: call dword ptr [ecx + 0xf4]
  { uint32_t t=R32((uint32_t)(ecx+0xf4u)); esp-=4; W32(esp,0x462b8fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x462b8f: lea eax, [edi - 0x42]
  eax=(uint32_t)((uint32_t)(edi+0xffffffbeu));
  // 0x462b92: cmp eax, 0x20
  { uint32_t a=eax, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x462b95: ja 0x462bbf
  if ((fa>fb)) goto L_00462bbf;
  // 0x462b97: movzx eax, byte ptr [eax + 0x463054]
  eax=(uint32_t)(R8((uint32_t)(eax+0x463054u)));
  // 0x462b9e: jmp dword ptr [eax*4 + 0x463040]
  { uint32_t t=R32((uint32_t)(eax*4u+0x463040u)); switch (t) { case 0x462ba5u: goto L_00462ba5; case 0x462bacu: goto L_00462bac; case 0x462bb3u: goto L_00462bb3; case 0x462bbau: goto L_00462bba; case 0x462bbfu: goto L_00462bbf; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_00462ba5:;
  // 0x462ba5: mov esi, 2
  esi=(uint32_t)(0x2u);
  // 0x462baa: jmp 0x462bbf
  goto L_00462bbf;
L_00462bac:;
  // 0x462bac: mov esi, 3
  esi=(uint32_t)(0x3u);
  // 0x462bb1: jmp 0x462bbf
  goto L_00462bbf;
L_00462bb3:;
  // 0x462bb3: mov esi, 7
  esi=(uint32_t)(0x7u);
  // 0x462bb8: jmp 0x462bbf
  goto L_00462bbf;
L_00462bba:;
  // 0x462bba: mov esi, 9
  esi=(uint32_t)(0x9u);
L_00462bbf:;
  // 0x462bbf: call 0x442d80
  esp-=4; W32(esp,0x462bc4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00442d80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x462bc4: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x462bc6: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x462bc8: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x462bca: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x462bcb: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x462bcf: call 0x461fb0
  esp-=4; W32(esp,0x462bd4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00461fb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x462bd4: mov ecx, dword ptr [0x72c610]
  ecx=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x462bda: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x462bdc: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x462bdf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x462be0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x462be1: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x462be5: call dword ptr [edx + 0x160]
  { uint32_t t=R32((uint32_t)(edx+0x160u)); esp-=4; W32(esp,0x462bebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x462beb: mov edx, dword ptr [ebp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x24u)));
  // 0x462bee: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x462bf3: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x462bf5: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x462bf7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x462bf8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x462bfa: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x462bfb: call dword ptr [ecx + 0x14c]
  { uint32_t t=R32((uint32_t)(ecx+0x14cu)); esp-=4; W32(esp,0x462c01u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x462c01: mov edx, dword ptr [ebp + 0x30]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x30u)));
  // 0x462c04: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x462c09: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x462c0b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x462c0d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x462c0e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x462c0f: call dword ptr [ecx + 0x154]
  { uint32_t t=R32((uint32_t)(ecx+0x154u)); esp-=4; W32(esp,0x462c15u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x462c15: lea ebx, [ebx + ebx*4]
  ebx=(uint32_t)((uint32_t)(ebx+ebx*4u));
  // 0x462c18: mov ebp, 0x879e20
  ebp=(uint32_t)(0x879e20u);
  // 0x462c1d: lea ebx, [ebx*4 + 0x879e20]
  ebx=(uint32_t)((uint32_t)(ebx*4u+0x879e20u));
  // 0x462c24: cmp ebx, ebp
  { uint32_t a=ebx, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x462c26: mov dword ptr [esp + 0x1c], ebp
  W32((uint32_t)(esp+0x1cu),ebp);
  // 0x462c2a: jbe 0x462dc9
  if ((fa<=fb)) goto L_00462dc9;
L_00462c30:;
  // 0x462c30: cmp ebp, ebx
  { uint32_t a=ebp, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x462c32: mov esi, dword ptr [ebp]
  esi=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x462c35: mov edi, ebp
  edi=(uint32_t)(ebp);
  // 0x462c37: jae 0x462c50
  if ((fa>=fb)) goto L_00462c50;
  // 0x462c39: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_00462c40:;
  // 0x462c40: cmp esi, dword ptr [ebp]
  { uint32_t a=esi, b=R32((uint32_t)(ebp)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x462c43: jne 0x462c4c
  if ((fa!=fb)) goto L_00462c4c;
  // 0x462c45: add ebp, 0x14
  { uint32_t a=ebp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x462c48: cmp ebp, ebx
  { uint32_t a=ebp, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x462c4a: jb 0x462c40
  if ((fa<fb)) goto L_00462c40;
L_00462c4c:;
  // 0x462c4c: mov dword ptr [esp + 0x1c], ebp
  W32((uint32_t)(esp+0x1cu),ebp);
L_00462c50:;
  // 0x462c50: movzx eax, byte ptr [esi + 0x50]
  eax=(uint32_t)(R8((uint32_t)(esi+0x50u)));
  // 0x462c54: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x462c58: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x462c5b: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x462c60: jne 0x462c82
  if ((fa!=fb)) goto L_00462c82;
  // 0x462c62: mov ebp, dword ptr [eax]
  ebp=(uint32_t)(R32((uint32_t)(eax)));
  // 0x462c64: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x462c66: call 0x461fb0
  esp-=4; W32(esp,0x462c6bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00461fb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x462c6b: mov ecx, dword ptr [0x72c610]
  ecx=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x462c71: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x462c74: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x462c75: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x462c76: call dword ptr [ebp + 0x160]
  { uint32_t t=R32((uint32_t)(ebp+0x160u)); esp-=4; W32(esp,0x462c7cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x462c7c: mov ebp, dword ptr [esp + 0x1c]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x462c80: jmp 0x462c90
  goto L_00462c90;
L_00462c82:;
  // 0x462c82: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x462c86: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x462c88: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x462c89: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x462c8a: call dword ptr [edx + 0x160]
  { uint32_t t=R32((uint32_t)(edx+0x160u)); esp-=4; W32(esp,0x462c90u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
L_00462c90:;
  // 0x462c90: mov edx, dword ptr [0x86e6f8]
  edx=(uint32_t)(R32((uint32_t)(0x86e6f8u)));
  // 0x462c96: mov eax, dword ptr [0x86e6f4]
  eax=(uint32_t)(R32((uint32_t)(0x86e6f4u)));
  // 0x462c9b: mov ecx, dword ptr [0x86e6f0]
  ecx=(uint32_t)(R32((uint32_t)(0x86e6f0u)));
  // 0x462ca1: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x462ca2: mov edx, dword ptr [0x86e6ec]
  edx=(uint32_t)(R32((uint32_t)(0x86e6ecu)));
  // 0x462ca8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x462ca9: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x462cad: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x462cae: mov ecx, dword ptr [esp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x462cb2: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x462cb3: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x462cb7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x462cb8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x462cb9: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x462cba: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x462cbc: call 0x463400
  esp-=4; W32(esp,0x462cc1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00463400(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x462cc1: mov ecx, dword ptr [0x72c610]
  ecx=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x462cc7: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x462cc9: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x462ccc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x462ccd: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x462cce: call dword ptr [edx + 0x130]
  { uint32_t t=R32((uint32_t)(edx+0x130u)); esp-=4; W32(esp,0x462cd4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x462cd4: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x462cd9: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x462cdb: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x462cdd: cmp byte ptr [esi + 0x54], dl
  { uint32_t a=R8((uint32_t)(esi+0x54u)), b=(edx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x462ce0: setne dl
  edx=(edx&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x462ce3: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x462ce4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x462ce5: push 0x16
  { uint32_t v=0x16u; esp-=4; W32(esp,v); }
  // 0x462ce7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x462ce8: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x462ceeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x462cee: mov edx, dword ptr [edi + 4]
  edx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x462cf1: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x462cf6: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x462cf8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x462cf9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x462cfb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x462cfc: call dword ptr [ecx + 0xf4]
  { uint32_t t=R32((uint32_t)(ecx+0xf4u)); esp-=4; W32(esp,0x462d02u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x462d02: fld dword ptr [0x86e6dc]
  y1=((double)rt_f32(R32((uint32_t)(0x86e6dcu))));
  // 0x462d08: fmul dword ptr [esi + 0x80]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x80u))); y1=y1*v; }
  // 0x462d0e: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x462d13: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x462d15: lea edx, [esp + 0x38]
  edx=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x462d19: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x462d1d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x462d1e: fld dword ptr [0x86e6e0]
  y1=((double)rt_f32(R32((uint32_t)(0x86e6e0u))));
  // 0x462d24: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x462d26: fmul dword ptr [esi + 0x84]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x84u))); y1=y1*v; }
  // 0x462d2c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x462d2d: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x462d31: fld dword ptr [0x86e6e4]
  y1=((double)rt_f32(R32((uint32_t)(0x86e6e4u))));
  // 0x462d37: fmul dword ptr [esi + 0x88]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x88u))); y1=y1*v; }
  // 0x462d3d: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x462d41: fld dword ptr [0x86e6e8]
  y1=((double)rt_f32(R32((uint32_t)(0x86e6e8u))));
  // 0x462d47: fmul dword ptr [esi + 0x8c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8cu))); y1=y1*v; }
  // 0x462d4d: fstp dword ptr [esp + 0x50]
  W32((uint32_t)(esp+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x462d51: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x462d53: call dword ptr [ecx + 0x13c]
  { uint32_t t=R32((uint32_t)(ecx+0x13cu)); esp-=4; W32(esp,0x462d59u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x462d59: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x462d5e: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x462d60: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x462d62: add esi, 0x70
  { uint32_t a=esi, b=0x70u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x462d65: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x462d66: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x462d68: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x462d69: call dword ptr [ecx + 0x13c]
  { uint32_t t=R32((uint32_t)(ecx+0x13cu)); esp-=4; W32(esp,0x462d6fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x462d6f: mov esi, dword ptr [0x72c610]
  esi=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x462d75: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x462d77: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x462d7b: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x462d7d: sub ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x462d7f: mov eax, 0x66666667
  eax=(uint32_t)(0x66666667u);
  // 0x462d84: imul ecx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ecx; eax=(uint32_t)p; edx=(uint32_t)((uint64_t)p>>32); cf=of=(p!=(int32_t)eax); }
  // 0x462d86: sar edx, 3
  { uint32_t n=0x3u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x462d89: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x462d8b: shr eax, 0x1f
  { uint32_t n=0x1fu, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x462d8e: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x462d90: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x462d91: sub edi, 0x879e20
  { uint32_t a=edi, b=0x879e20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x462d97: mov eax, 0x66666667
  eax=(uint32_t)(0x66666667u);
  // 0x462d9c: imul edi
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)edi; eax=(uint32_t)p; edx=(uint32_t)((uint64_t)p>>32); cf=of=(p!=(int32_t)eax); }
  // 0x462d9e: mov eax, dword ptr [0x870818]
  eax=(uint32_t)(R32((uint32_t)(0x870818u)));
  // 0x462da3: sar edx, 3
  { uint32_t n=0x3u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x462da6: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x462da8: shr ecx, 0x1f
  { uint32_t n=0x1fu, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x462dab: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x462dad: lea edx, [edx + edx*2]
  edx=(uint32_t)((uint32_t)(edx+edx*2u));
  // 0x462db0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x462db1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x462db2: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x462db6: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x462db8: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x462dba: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x462dbb: call dword ptr [eax + 0x11c]
  { uint32_t t=R32((uint32_t)(eax+0x11cu)); esp-=4; W32(esp,0x462dc1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x462dc1: cmp ebp, ebx
  { uint32_t a=ebp, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x462dc3: jb 0x462c30
  if ((fa<fb)) goto L_00462c30;
L_00462dc9:;
  // 0x462dc9: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x462dce: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x462dd0: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x462dd2: push 0xa8
  { uint32_t v=0xa8u; esp-=4; W32(esp,v); }
  // 0x462dd7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x462dd8: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x462ddeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x462dde: mov esi, dword ptr [esp + 0xa4]
  esi=(uint32_t)(R32((uint32_t)(esp+0xa4u)));
  // 0x462de5: mov ecx, dword ptr [esi + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x24u)));
  // 0x462de8: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x462ded: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x462def: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x462df1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x462df2: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x462df4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x462df5: call dword ptr [edx + 0x14c]
  { uint32_t t=R32((uint32_t)(edx+0x14cu)); esp-=4; W32(esp,0x462dfbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x462dfb: mov ecx, dword ptr [esi + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x30u)));
  // 0x462dfe: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x462e03: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x462e05: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x462e07: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x462e08: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x462e09: call dword ptr [edx + 0x154]
  { uint32_t t=R32((uint32_t)(edx+0x154u)); esp-=4; W32(esp,0x462e0fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x462e0f: call 0x4635f0
  esp-=4; W32(esp,0x462e14u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004635f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x462e14: mov ecx, dword ptr [0x72c610]
  ecx=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x462e1a: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x462e1c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x462e1d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x462e1e: call dword ptr [edx + 0x130]
  { uint32_t t=R32((uint32_t)(edx+0x130u)); esp-=4; W32(esp,0x462e24u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x462e24: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x462e26: call 0x461fb0
  esp-=4; W32(esp,0x462e2bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00461fb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x462e2b: mov ecx, dword ptr [0x72c610]
  ecx=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x462e31: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x462e33: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x462e36: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x462e37: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x462e38: call dword ptr [edx + 0x160]
  { uint32_t t=R32((uint32_t)(edx+0x160u)); esp-=4; W32(esp,0x462e3eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x462e3e: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x462e43: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x462e45: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x462e47: push 0x6b56f4
  { uint32_t v=0x6b56f4u; esp-=4; W32(esp,v); }
  // 0x462e4c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x462e4e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x462e4f: call dword ptr [ecx + 0x16c]
  { uint32_t t=R32((uint32_t)(ecx+0x16cu)); esp-=4; W32(esp,0x462e55u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x462e55: mov edi, 0x879e20
  edi=(uint32_t)(0x879e20u);
  // 0x462e5a: cmp ebx, edi
  { uint32_t a=ebx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x462e5c: jbe 0x462f04
  if ((fa<=fb)) goto L_00462f04;
L_00462e62:;
  // 0x462e62: cmp edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x462e64: mov ebp, dword ptr [edi]
  ebp=(uint32_t)(R32((uint32_t)(edi)));
  // 0x462e66: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x462e68: jae 0x462e7b
  if ((fa>=fb)) goto L_00462e7b;
  // 0x462e6a: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_00462e70:;
  // 0x462e70: cmp ebp, dword ptr [edi]
  { uint32_t a=ebp, b=R32((uint32_t)(edi)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x462e72: jne 0x462e7b
  if ((fa!=fb)) goto L_00462e7b;
  // 0x462e74: add edi, 0x14
  { uint32_t a=edi, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x462e77: cmp edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x462e79: jb 0x462e70
  if ((fa<fb)) goto L_00462e70;
L_00462e7b:;
  // 0x462e7b: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x462e80: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x462e82: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x462e84: cmp byte ptr [ebp + 0x54], cl
  { uint32_t a=R8((uint32_t)(ebp+0x54u)), b=(ecx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x462e87: setne cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x462e8a: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x462e8b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x462e8c: push 0x16
  { uint32_t v=0x16u; esp-=4; W32(esp,v); }
  // 0x462e8e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x462e8f: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x462e95u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x462e95: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x462e98: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x462e9d: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x462e9f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x462ea0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x462ea2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x462ea3: call dword ptr [edx + 0xf4]
  { uint32_t t=R32((uint32_t)(edx+0xf4u)); esp-=4; W32(esp,0x462ea9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x462ea9: mov ebp, dword ptr [0x72c610]
  ebp=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x462eaf: mov eax, dword ptr [ebp]
  eax=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x462eb2: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x462eb6: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x462eb8: sub ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x462eba: mov eax, 0x66666667
  eax=(uint32_t)(0x66666667u);
  // 0x462ebf: imul ecx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ecx; eax=(uint32_t)p; edx=(uint32_t)((uint64_t)p>>32); cf=of=(p!=(int32_t)eax); }
  // 0x462ec1: sar edx, 3
  { uint32_t n=0x3u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x462ec4: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x462ec6: shr eax, 0x1f
  { uint32_t n=0x1fu, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x462ec9: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x462ecb: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x462ecc: sub esi, 0x879e20
  { uint32_t a=esi, b=0x879e20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x462ed2: mov eax, 0x66666667
  eax=(uint32_t)(0x66666667u);
  // 0x462ed7: imul esi
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)esi; eax=(uint32_t)p; edx=(uint32_t)((uint64_t)p>>32); cf=of=(p!=(int32_t)eax); }
  // 0x462ed9: mov eax, dword ptr [0x870818]
  eax=(uint32_t)(R32((uint32_t)(0x870818u)));
  // 0x462ede: sar edx, 3
  { uint32_t n=0x3u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x462ee1: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x462ee3: shr ecx, 0x1f
  { uint32_t n=0x1fu, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x462ee6: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x462ee8: lea edx, [edx + edx*2]
  edx=(uint32_t)((uint32_t)(edx+edx*2u));
  // 0x462eeb: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x462eec: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x462eed: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x462ef1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x462ef3: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x462ef5: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x462ef6: call dword ptr [eax + 0x11c]
  { uint32_t t=R32((uint32_t)(eax+0x11cu)); esp-=4; W32(esp,0x462efcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x462efc: cmp edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x462efe: jb 0x462e62
  if ((fa<fb)) goto L_00462e62;
L_00462f04:;
  // 0x462f04: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x462f09: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x462f0b: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x462f0d: push 0xa8
  { uint32_t v=0xa8u; esp-=4; W32(esp,v); }
  // 0x462f12: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x462f13: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x462f19u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x462f19: call 0x48b3a0
  esp-=4; W32(esp,0x462f1eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0048b3a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x462f1e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x462f20: je 0x463034
  if ((fr==0)) goto L_00463034;
  // 0x462f26: call 0x48b1d0
  esp-=4; W32(esp,0x462f2bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0048b1d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x462f2b: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x462f30: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x462f32: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x462f34: push 0xa8
  { uint32_t v=0xa8u; esp-=4; W32(esp,v); }
  // 0x462f39: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x462f3a: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x462f40u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x462f40: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x462f42: call 0x463610
  esp-=4; W32(esp,0x462f47u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00463610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x462f47: mov ecx, dword ptr [0x72c610]
  ecx=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x462f4d: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x462f4f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x462f52: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x462f53: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x462f54: call dword ptr [edx + 0x130]
  { uint32_t t=R32((uint32_t)(edx+0x130u)); esp-=4; W32(esp,0x462f5au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x462f5a: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x462f5c: call 0x461fb0
  esp-=4; W32(esp,0x462f61u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00461fb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x462f61: mov ecx, dword ptr [0x72c610]
  ecx=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x462f67: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x462f69: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x462f6c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x462f6d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x462f6e: call dword ptr [edx + 0x160]
  { uint32_t t=R32((uint32_t)(edx+0x160u)); esp-=4; W32(esp,0x462f74u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x462f74: mov esi, 0x879e20
  esi=(uint32_t)(0x879e20u);
  // 0x462f79: cmp ebx, esi
  { uint32_t a=ebx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x462f7b: jbe 0x463010
  if ((fa<=fb)) goto L_00463010;
L_00462f81:;
  // 0x462f81: cmp esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x462f83: mov ebp, dword ptr [esi]
  ebp=(uint32_t)(R32((uint32_t)(esi)));
  // 0x462f85: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x462f87: jae 0x462f9b
  if ((fa>=fb)) goto L_00462f9b;
  // 0x462f89: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_00462f90:;
  // 0x462f90: cmp ebp, dword ptr [esi]
  { uint32_t a=ebp, b=R32((uint32_t)(esi)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x462f92: jne 0x462f9b
  if ((fa!=fb)) goto L_00462f9b;
  // 0x462f94: add esi, 0x14
  { uint32_t a=esi, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x462f97: cmp esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x462f99: jb 0x462f90
  if ((fa<fb)) goto L_00462f90;
L_00462f9b:;
  // 0x462f9b: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x462fa0: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x462fa2: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x462fa4: cmp byte ptr [ebp + 0x54], dl
  { uint32_t a=R8((uint32_t)(ebp+0x54u)), b=(edx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x462fa7: setne dl
  edx=(edx&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x462faa: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x462fab: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x462fac: push 0x16
  { uint32_t v=0x16u; esp-=4; W32(esp,v); }
  // 0x462fae: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x462faf: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x462fb5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x462fb5: mov ebp, dword ptr [0x72c610]
  ebp=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x462fbb: mov eax, dword ptr [ebp]
  eax=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x462fbe: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x462fc2: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x462fc4: sub ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x462fc6: mov eax, 0x66666667
  eax=(uint32_t)(0x66666667u);
  // 0x462fcb: imul ecx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ecx; eax=(uint32_t)p; edx=(uint32_t)((uint64_t)p>>32); cf=of=(p!=(int32_t)eax); }
  // 0x462fcd: sar edx, 3
  { uint32_t n=0x3u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x462fd0: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x462fd2: shr eax, 0x1f
  { uint32_t n=0x1fu, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x462fd5: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x462fd7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x462fd8: sub edi, 0x879e20
  { uint32_t a=edi, b=0x879e20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x462fde: mov eax, 0x66666667
  eax=(uint32_t)(0x66666667u);
  // 0x462fe3: imul edi
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)edi; eax=(uint32_t)p; edx=(uint32_t)((uint64_t)p>>32); cf=of=(p!=(int32_t)eax); }
  // 0x462fe5: mov eax, dword ptr [0x870818]
  eax=(uint32_t)(R32((uint32_t)(0x870818u)));
  // 0x462fea: sar edx, 3
  { uint32_t n=0x3u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x462fed: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x462fef: shr ecx, 0x1f
  { uint32_t n=0x1fu, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x462ff2: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x462ff4: lea edx, [edx + edx*2]
  edx=(uint32_t)((uint32_t)(edx+edx*2u));
  // 0x462ff7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x462ff8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x462ff9: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x462ffd: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x462fff: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x463001: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x463002: call dword ptr [eax + 0x11c]
  { uint32_t t=R32((uint32_t)(eax+0x11cu)); esp-=4; W32(esp,0x463008u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x463008: cmp esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46300a: jb 0x462f81
  if ((fa<fb)) goto L_00462f81;
L_00463010:;
  // 0x463010: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x463015: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x463017: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x463019: push 0xa8
  { uint32_t v=0xa8u; esp-=4; W32(esp,v); }
  // 0x46301e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46301f: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x463025u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x463025: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x463026: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x463027: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x463028: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x463029: add esp, 0x8c
  { uint32_t a=esp, b=0x8cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46302f: jmp 0x48b230
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0048b230(c); return;
L_00463034:;
  // 0x463034: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x463035: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x463036: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x463037: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x463038: add esp, 0x8c
  { uint32_t a=esp, b=0x8cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46303e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00463080(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x463080: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x463081: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x463083: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x463086: sub esp, 0x54
  { uint32_t a=esp, b=0x54u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x463089: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x46308a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46308b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x46308c: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x46308f: mov ebx, dword ptr [edi + 0x28]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x28u)));
  // 0x463092: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x463094: je 0x463203
  if ((fr==0)) goto L_00463203;
  // 0x46309a: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x46309f: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4630a1: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4630a3: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x4630a5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4630a6: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x4630acu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4630ac: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4630b1: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4630b3: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4630b5: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x4630b7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4630b8: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x4630beu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4630be: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4630c3: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4630c5: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x4630c7: push 0x19
  { uint32_t v=0x19u; esp-=4; W32(esp,v); }
  // 0x4630c9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4630ca: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x4630d0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4630d0: call 0x44b000
  esp-=4; W32(esp,0x4630d5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0044b000(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4630d5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4630d7: jne 0x4630e9
  if ((fr!=0)) goto L_004630e9;
  // 0x4630d9: call 0x4397f0
  esp-=4; W32(esp,0x4630deu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004397f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4630de: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4630e0: jne 0x4630e9
  if ((fr!=0)) goto L_004630e9;
  // 0x4630e2: mov esi, 0x64
  esi=(uint32_t)(0x64u);
  // 0x4630e7: jmp 0x4630eb
  goto L_004630eb;
L_004630e9:;
  // 0x4630e9: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_004630eb:;
  // 0x4630eb: call 0x420b70
  esp-=4; W32(esp,0x4630f0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00420b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4630f0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4630f2: je 0x4630f9
  if ((fr==0)) goto L_004630f9;
  // 0x4630f4: mov esi, 0x3b
  esi=(uint32_t)(0x3bu);
L_004630f9:;
  // 0x4630f9: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4630fe: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x463100: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x463101: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x463103: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x463104: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x46310au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x46310a: call 0x4615b0
  esp-=4; W32(esp,0x46310fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004615b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46310f: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x463114: mov esi, dword ptr [eax]
  esi=(uint32_t)(R32((uint32_t)(eax)));
  // 0x463116: call 0x461610
  esp-=4; W32(esp,0x46311bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00461610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46311b: mov ecx, dword ptr [0x72c610]
  ecx=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x463121: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x463122: push 0x39
  { uint32_t v=0x39u; esp-=4; W32(esp,v); }
  // 0x463124: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x463125: call dword ptr [esi + 0xc8]
  { uint32_t t=R32((uint32_t)(esi+0xc8u)); esp-=4; W32(esp,0x46312bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x46312b: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x463130: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x463132: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x463136: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x463137: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x463139: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46313a: mov dword ptr [esp + 0x1c], 0x3f800000
  W32((uint32_t)(esp+0x1cu),0x3f800000u);
  // 0x463142: mov dword ptr [esp + 0x20], 0
  W32((uint32_t)(esp+0x20u),0x0u);
  // 0x46314a: mov dword ptr [esp + 0x24], 0
  W32((uint32_t)(esp+0x24u),0x0u);
  // 0x463152: mov dword ptr [esp + 0x28], 0x443f40a4
  W32((uint32_t)(esp+0x28u),0x443f40a4u);
  // 0x46315a: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x46315c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46315d: call dword ptr [edx + 0x13c]
  { uint32_t t=R32((uint32_t)(edx+0x13cu)); esp-=4; W32(esp,0x463163u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x463163: call 0x678c20
  esp-=4; W32(esp,0x463168u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678c20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x463168: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x463169: lea edx, [esp + 0x24]
  edx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x46316d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x46316e: call 0x62b1e5
  esp-=4; W32(esp,0x463173u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062b1e5(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x463173: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x463178: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x46317a: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x46317c: lea edx, [esp + 0x24]
  edx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x463180: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x463181: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x463183: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x463184: call dword ptr [ecx + 0x13c]
  { uint32_t t=R32((uint32_t)(ecx+0x13cu)); esp-=4; W32(esp,0x46318au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x46318a: push 0x86e6dc
  { uint32_t v=0x86e6dcu; esp-=4; W32(esp,v); }
  // 0x46318f: call 0x449fd0
  esp-=4; W32(esp,0x463194u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00449fd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x463194: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x463197: call 0x442d80
  esp-=4; W32(esp,0x46319cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00442d80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46319c: mov dword ptr [0x870818], esi
  W32((uint32_t)(0x870818u),esi);
  // 0x4631a2: mov dword ptr [0x87081c], esi
  W32((uint32_t)(0x87081cu),esi);
  // 0x4631a8: mov esi, dword ptr [edi + 0x2c]
  esi=(uint32_t)(R32((uint32_t)(edi+0x2cu)));
  // 0x4631ab: add esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4631ad: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4631af: jle 0x4631f6
  if (((fr==0||((fr>>31)&1u)))) goto L_004631f6;
  // 0x4631b1: mov dword ptr [esp + 0xc], ebx
  W32((uint32_t)(esp+0xcu),ebx);
L_004631b5:;
  // 0x4631b5: movzx eax, byte ptr [esi + 0x52]
  eax=(uint32_t)(R8((uint32_t)(esi+0x52u)));
  // 0x4631b9: mov ebx, dword ptr [ebp + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x4631bc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4631bd: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4631be: call 0x45ded0
  esp-=4; W32(esp,0x4631c3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0045ded0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4631c3: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4631c6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4631c8: je 0x4631d6
  if ((fr==0)) goto L_004631d6;
  // 0x4631ca: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4631cb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4631cc: mov edx, ebx
  edx=(uint32_t)(ebx);
  // 0x4631ce: call 0x462360
  esp-=4; W32(esp,0x4631d3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00462360(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4631d3: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004631d6:;
  // 0x4631d6: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4631d8: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4631dc: add esi, ecx
  { uint32_t a=esi, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4631de: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4631df: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x4631e3: jne 0x4631b5
  if (!zf) goto L_004631b5;
  // 0x4631e5: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4631e6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4631e7: call 0x4628d0
  esp-=4; W32(esp,0x4631ecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004628d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4631ec: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4631ef: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4631f0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4631f1: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4631f2: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4631f4: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4631f5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004631f6:;
  // 0x4631f6: mov ebx, dword ptr [ebp + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x4631f9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4631fa: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4631fb: call 0x4628d0
  esp-=4; W32(esp,0x463200u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004628d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x463200: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00463203:;
  // 0x463203: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x463204: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x463205: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x463206: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x463208: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x463209: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00463210(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x463210: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x463212: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x463213: mov edi, ecx
  edi=(uint32_t)(ecx);
  // 0x463215: je 0x46324a
  if ((fr==0)) goto L_0046324a;
  // 0x463217: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x463219: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_00463220:;
  // 0x463220: mov cl, byte ptr [eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x463222: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x463223: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x463225: jne 0x463220
  if ((fr!=0)) goto L_00463220;
  // 0x463227: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x463229: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x46322a: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_00463230:;
  // 0x463230: mov cl, byte ptr [edi + 1]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0x1u)))&0xffu);
  // 0x463233: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x463234: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x463236: jne 0x463230
  if ((fr!=0)) goto L_00463230;
  // 0x463238: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x463239: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x46323b: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x46323e: mov esi, edx
  esi=(uint32_t)(edx);
  // 0x463240: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x463242: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x463244: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x463247: rep movsb byte ptr es:[edi], byte ptr [esi]
  { int32_t st=c->df?-1:1; if (!c->df && (uint32_t)(edi-esi) >= ecx*1u) { memmove(mb+edi, mb+esi, ecx*1u); esi+=ecx*1u; edi+=ecx*1u; ecx=0; } else for (; ecx; ecx--) { W8(edi,R8(esi)); esi+=st; edi+=st; } }
  // 0x463249: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_0046324a:;
  // 0x46324a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46324b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00463250(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x463250: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x463253: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x463255: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x463256: lea esi, [eax + 1]
  esi=(uint32_t)((uint32_t)(eax+0x1u));
  // 0x463259: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_00463260:;
  // 0x463260: mov cl, byte ptr [eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x463262: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x463263: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x463265: jne 0x463260
  if ((fr!=0)) goto L_00463260;
  // 0x463267: lea ecx, [esp + 0xc]
  ecx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x46326b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x46326c: lea ecx, [esp + 8]
  ecx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x463270: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x463271: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x463273: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x463275: sub eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x463277: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x463278: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x463279: call 0x62ea78
  esp-=4; W32(esp,0x46327eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062ea78(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46327e: mov edx, dword ptr [0x72c610]
  edx=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x463284: mov esi, dword ptr [edx]
  esi=(uint32_t)(R32((uint32_t)(edx)));
  // 0x463286: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x463288: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x46328c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46328d: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x463291: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x463293: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x463294: call dword ptr [ecx + 0xc]
  { uint32_t t=R32((uint32_t)(ecx+0xcu)); esp-=4; W32(esp,0x463297u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x463297: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x46329b: mov ecx, dword ptr [0x72c610]
  ecx=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4632a1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4632a2: mov eax, dword ptr [edx*4 + 0x6b6e48]
  eax=(uint32_t)(R32((uint32_t)(edx*4u+0x6b6e48u)));
  // 0x4632a9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4632aa: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4632ab: call dword ptr [esi + 0x12c]
  { uint32_t t=R32((uint32_t)(esi+0x12cu)); esp-=4; W32(esp,0x4632b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4632b1: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4632b5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4632b7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4632b8: je 0x4632c0
  if ((fr==0)) goto L_004632c0;
  // 0x4632ba: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4632bc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4632bd: call dword ptr [edx + 8]
  { uint32_t t=R32((uint32_t)(edx+0x8u)); esp-=4; W32(esp,0x4632c0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_004632c0:;
  // 0x4632c0: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4632c4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4632c6: je 0x4632ce
  if ((fr==0)) goto L_004632ce;
  // 0x4632c8: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4632ca: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4632cb: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x4632ceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_004632ce:;
  // 0x4632ce: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4632d2: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4632d5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00463400(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x463400: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x463401: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x463403: and esp, 0xfffffff8
  { uint32_t r=esp&0xfffffff8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x463406: mov eax, 0x100c
  eax=(uint32_t)(0x100cu);
  // 0x46340b: call 0x663d50
  esp-=4; W32(esp,0x463410u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00663d50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x463410: mov edx, dword ptr [ebp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x463413: cmp edx, 3
  { uint32_t a=edx, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x463416: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x463417: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x463418: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x463419: jne 0x4634e3
  if ((fa!=fb)) goto L_004634e3;
  // 0x46341f: mov edx, 2
  edx=(uint32_t)(0x2u);
L_00463424:;
  // 0x463424: mov ebx, dword ptr [ebp + 0x20]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x20u)));
L_00463427:;
  // 0x463427: mov ecx, dword ptr [ebp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x46342a: lea eax, [ecx + ebx]
  eax=(uint32_t)((uint32_t)(ecx+ebx));
  // 0x46342d: cmp eax, 6
  { uint32_t a=eax, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x463430: jle 0x463439
  if (((int32_t)fa<=(int32_t)fb)) goto L_00463439;
  // 0x463432: mov ebx, 6
  ebx=(uint32_t)(0x6u);
  // 0x463437: sub ebx, ecx
  { uint32_t a=ebx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
L_00463439:;
  // 0x463439: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x46343c: lea eax, [edx + esi*4]
  eax=(uint32_t)((uint32_t)(edx+esi*4u));
  // 0x46343f: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x463441: add edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x463443: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x463446: lea eax, [eax + edi*2]
  eax=(uint32_t)((uint32_t)(eax+edi*2u));
  // 0x463449: mov edi, dword ptr [ebp + 0x14]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x46344c: lea edi, [edi + eax*2]
  edi=(uint32_t)((uint32_t)(edi+eax*2u));
  // 0x46344f: add eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x463451: add eax, dword ptr [ebp + 0x18]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0x18u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x463454: lea ecx, [ecx + eax*4]
  ecx=(uint32_t)((uint32_t)(ecx+eax*4u));
  // 0x463457: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x463459: mov ecx, dword ptr [ebp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x24u)));
  // 0x46345c: lea eax, [ebx + eax*4]
  eax=(uint32_t)((uint32_t)(ebx+eax*4u));
  // 0x46345f: lea eax, [ecx + eax*2]
  eax=(uint32_t)((uint32_t)(ecx+eax*2u));
  // 0x463462: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x463466: mov eax, dword ptr [eax*4 + 0x86ae44]
  eax=(uint32_t)(R32((uint32_t)(eax*4u+0x86ae44u)));
  // 0x46346d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46346f: jne 0x4635e1
  if ((fr!=0)) goto L_004635e1;
  // 0x463475: mov edx, dword ptr [edx*4 + 0x6b6d04]
  edx=(uint32_t)(R32((uint32_t)(edx*4u+0x6b6d04u)));
  // 0x46347c: mov byte ptr [esp + 0x18], al
  W8((uint32_t)(esp+0x18u),(eax&0xffu));
  // 0x463480: mov ecx, 0x3ff
  ecx=(uint32_t)(0x3ffu);
  // 0x463485: lea edi, [esp + 0x19]
  edi=(uint32_t)((uint32_t)(esp+0x19u));
  // 0x463489: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x46348b: stosw word ptr es:[edi], ax
  { int32_t st=c->df?-2:2; W16(edi,(eax&0xffffu)); edi+=st; }
  // 0x46348d: stosb byte ptr es:[edi], al
  { int32_t st=c->df?-1:1; W8(edi,(eax&0xffu)); edi+=st; }
  // 0x46348e: mov eax, dword ptr [edx]
  eax=(uint32_t)(R32((uint32_t)(edx)));
  // 0x463490: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x463492: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x463496: je 0x4635c9
  if ((fr==0)) goto L_004635c9;
  // 0x46349c: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_004634a0:;
  // 0x4634a0: cmp eax, 0x886e20
  { uint32_t a=eax, b=0x886e20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4634a5: jne 0x4634fc
  if ((fa!=fb)) goto L_004634fc;
  // 0x4634a7: mov eax, dword ptr [esi*4 + 0x6b6e9c]
  eax=(uint32_t)(R32((uint32_t)(esi*4u+0x6b6e9cu)));
  // 0x4634ae: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4634b0: je 0x4635b1
  if ((fr==0)) goto L_004635b1;
  // 0x4634b6: mov edx, eax
  edx=(uint32_t)(eax);
L_004634b8:;
  // 0x4634b8: mov cl, byte ptr [eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x4634ba: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4634bb: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4634bd: jne 0x4634b8
  if ((fr!=0)) goto L_004634b8;
  // 0x4634bf: lea edi, [esp + 0x18]
  edi=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4634c3: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4634c5: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_004634c6:;
  // 0x4634c6: mov cl, byte ptr [edi + 1]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0x1u)))&0xffu);
  // 0x4634c9: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4634ca: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4634cc: jne 0x4634c6
  if ((fr!=0)) goto L_004634c6;
L_004634ce:;
  // 0x4634ce: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4634d0: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4634d3: mov esi, edx
  esi=(uint32_t)(edx);
  // 0x4634d5: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4634d7: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4634d9: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4634dc: rep movsb byte ptr es:[edi], byte ptr [esi]
  { int32_t st=c->df?-1:1; if (!c->df && (uint32_t)(edi-esi) >= ecx*1u) { memmove(mb+edi, mb+esi, ecx*1u); esi+=ecx*1u; edi+=ecx*1u; ecx=0; } else for (; ecx; ecx--) { W8(edi,R8(esi)); esi+=st; edi+=st; } }
  // 0x4634de: jmp 0x4635b1
  goto L_004635b1;
L_004634e3:;
  // 0x4634e3: cmp edx, 1
  { uint32_t a=edx, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4634e6: jne 0x463424
  if ((fa!=fb)) goto L_00463424;
  // 0x4634ec: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4634ee: mov dword ptr [ebp + 0x18], ebx
  W32((uint32_t)(ebp+0x18u),ebx);
  // 0x4634f1: mov dword ptr [ebp + 0x1c], ebx
  W32((uint32_t)(ebp+0x1cu),ebx);
  // 0x4634f4: mov dword ptr [ebp + 0x24], ebx
  W32((uint32_t)(ebp+0x24u),ebx);
  // 0x4634f7: jmp 0x463427
  goto L_00463427;
L_004634fc:;
  // 0x4634fc: cmp eax, 0x886e21
  { uint32_t a=eax, b=0x886e21u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x463501: jne 0x46352f
  if ((fa!=fb)) goto L_0046352f;
  // 0x463503: mov edx, dword ptr [ebp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x463506: mov eax, dword ptr [edx*4 + 0x6b6e94]
  eax=(uint32_t)(R32((uint32_t)(edx*4u+0x6b6e94u)));
  // 0x46350d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46350f: je 0x4635b1
  if ((fr==0)) goto L_004635b1;
  // 0x463515: mov edx, eax
  edx=(uint32_t)(eax);
L_00463517:;
  // 0x463517: mov cl, byte ptr [eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x463519: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46351a: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46351c: jne 0x463517
  if ((fr!=0)) goto L_00463517;
  // 0x46351e: lea edi, [esp + 0x18]
  edi=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x463522: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x463524: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_00463525:;
  // 0x463525: mov cl, byte ptr [edi + 1]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0x1u)))&0xffu);
  // 0x463528: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x463529: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46352b: jne 0x463525
  if ((fr!=0)) goto L_00463525;
  // 0x46352d: jmp 0x4634ce
  goto L_004634ce;
L_0046352f:;
  // 0x46352f: cmp eax, 0x886e23
  { uint32_t a=eax, b=0x886e23u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x463534: jne 0x463561
  if ((fa!=fb)) goto L_00463561;
  // 0x463536: mov eax, dword ptr [ebp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x463539: mov eax, dword ptr [eax*4 + 0x6b6e88]
  eax=(uint32_t)(R32((uint32_t)(eax*4u+0x6b6e88u)));
  // 0x463540: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x463542: je 0x4635b1
  if ((fr==0)) goto L_004635b1;
  // 0x463544: mov edx, eax
  edx=(uint32_t)(eax);
L_00463546:;
  // 0x463546: mov cl, byte ptr [eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x463548: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x463549: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46354b: jne 0x463546
  if ((fr!=0)) goto L_00463546;
  // 0x46354d: lea edi, [esp + 0x18]
  edi=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x463551: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x463553: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_00463554:;
  // 0x463554: mov cl, byte ptr [edi + 1]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0x1u)))&0xffu);
  // 0x463557: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x463558: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46355a: jne 0x463554
  if ((fr!=0)) goto L_00463554;
  // 0x46355c: jmp 0x4634ce
  goto L_004634ce;
L_00463561:;
  // 0x463561: cmp eax, 0x886e22
  { uint32_t a=eax, b=0x886e22u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x463566: jne 0x4635a8
  if ((fa!=fb)) goto L_004635a8;
  // 0x463568: mov ecx, dword ptr [ebp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x46356b: mov eax, dword ptr [ecx*4 + 0x6b6e84]
  eax=(uint32_t)(R32((uint32_t)(ecx*4u+0x6b6e84u)));
  // 0x463572: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x463576: call 0x463210
  esp-=4; W32(esp,0x46357bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00463210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46357b: mov edx, dword ptr [ebp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x46357e: mov eax, dword ptr [edx*4 + 0x6b6e70]
  eax=(uint32_t)(R32((uint32_t)(edx*4u+0x6b6e70u)));
  // 0x463585: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x463589: call 0x463210
  esp-=4; W32(esp,0x46358eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00463210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46358e: mov eax, dword ptr [ebx*4 + 0x6b6e5c]
  eax=(uint32_t)(R32((uint32_t)(ebx*4u+0x6b6e5cu)));
  // 0x463595: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x463599: call 0x463210
  esp-=4; W32(esp,0x46359eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00463210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46359e: mov eax, dword ptr [ebp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x24u)));
  // 0x4635a1: mov eax, dword ptr [eax*4 + 0x6b6e54]
  eax=(uint32_t)(R32((uint32_t)(eax*4u+0x6b6e54u)));
L_004635a8:;
  // 0x4635a8: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4635ac: call 0x463210
  esp-=4; W32(esp,0x4635b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00463210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_004635b1:;
  // 0x4635b1: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4635b5: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4635b8: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4635bb: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x4635bf: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4635c1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4635c3: jne 0x4634a0
  if ((fr!=0)) goto L_004634a0;
L_004635c9:;
  // 0x4635c9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4635ca: lea edx, [esp + 0x1c]
  edx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x4635ce: call 0x463250
  esp-=4; W32(esp,0x4635d3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00463250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4635d3: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4635d7: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4635da: mov dword ptr [ecx*4 + 0x86ae44], eax
  W32((uint32_t)(ecx*4u+0x86ae44u),eax);
L_004635e1:;
  // 0x4635e1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4635e2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4635e3: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4635e4: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4635e6: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4635e7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004635f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4635f0: mov eax, dword ptr [0x86e6cc]
  eax=(uint32_t)(R32((uint32_t)(0x86e6ccu)));
  // 0x4635f5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4635f7: jne 0x46360d
  if ((fr!=0)) goto L_0046360d;
  // 0x4635f9: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4635fb: mov edx, 0x6b6af4
  edx=(uint32_t)(0x6b6af4u);
  // 0x463600: call 0x463250
  esp-=4; W32(esp,0x463605u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00463250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x463605: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x463608: mov dword ptr [0x86e6cc], eax
  W32((uint32_t)(0x86e6ccu),eax);
L_0046360d:;
  // 0x46360d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00463610(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x463610: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x463611: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x463615: mov eax, dword ptr [esi*4 + 0x86e6d0]
  eax=(uint32_t)(R32((uint32_t)(esi*4u+0x86e6d0u)));
  // 0x46361c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46361e: jne 0x463637
  if ((fr!=0)) goto L_00463637;
  // 0x463620: mov edx, dword ptr [esi*4 + 0x6b6ea8]
  edx=(uint32_t)(R32((uint32_t)(esi*4u+0x6b6ea8u)));
  // 0x463627: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x463628: call 0x463250
  esp-=4; W32(esp,0x46362du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00463250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46362d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x463630: mov dword ptr [esi*4 + 0x86e6d0], eax
  W32((uint32_t)(esi*4u+0x86e6d0u),eax);
L_00463637:;
  // 0x463637: mov eax, dword ptr [esi*4 + 0x86e6d0]
  eax=(uint32_t)(R32((uint32_t)(esi*4u+0x86e6d0u)));
  // 0x46363e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46363f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00463640(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x463640: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x463641: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_00463643:;
  // 0x463643: mov eax, dword ptr [esi + 0x6b6d18]
  eax=(uint32_t)(R32((uint32_t)(esi+0x6b6d18u)));
  // 0x463649: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x46364b: and ecx, 0xf
  { uint32_t r=ecx&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x46364e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x46364f: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x463651: shr edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x463654: and edx, 0xf
  { uint32_t r=edx&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x463657: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x463658: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x46365a: shr ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x46365d: and ecx, 0xf
  { uint32_t r=ecx&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x463660: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x463661: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x463663: shr edx, 0xc
  { uint32_t n=0xcu, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x463666: and edx, 0xf
  { uint32_t r=edx&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x463669: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x46366a: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x46366c: shr ecx, 0x10
  { uint32_t n=0x10u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x46366f: and ecx, 0xf
  { uint32_t r=ecx&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x463672: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x463673: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x463675: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x463677: shr edx, 0x14
  { uint32_t n=0x14u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x46367a: and edx, 0xf
  { uint32_t r=edx&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x46367d: shr ecx, 0x18
  { uint32_t n=0x18u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x463680: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x463681: and ecx, 0xf
  { uint32_t r=ecx&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x463684: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x463685: shr eax, 0x1c
  { uint32_t n=0x1cu, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x463688: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x463689: call 0x463400
  esp-=4; W32(esp,0x46368eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00463400(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46368e: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x463691: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x463694: cmp esi, 0x130
  { uint32_t a=esi, b=0x130u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46369a: jb 0x463643
  if ((fa<fb)) goto L_00463643;
  // 0x46369c: mov eax, dword ptr [0x86e6cc]
  eax=(uint32_t)(R32((uint32_t)(0x86e6ccu)));
  // 0x4636a1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4636a3: jne 0x4636b9
  if ((fr!=0)) goto L_004636b9;
  // 0x4636a5: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4636a7: mov edx, 0x6b6af4
  edx=(uint32_t)(0x6b6af4u);
  // 0x4636ac: call 0x463250
  esp-=4; W32(esp,0x4636b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00463250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4636b1: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4636b4: mov dword ptr [0x86e6cc], eax
  W32((uint32_t)(0x86e6ccu),eax);
L_004636b9:;
  // 0x4636b9: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4636bb: jmp 0x4636c0
  goto L_004636c0;
L_004636c0:;
  // 0x4636c0: mov eax, dword ptr [esi*4 + 0x86e6d0]
  eax=(uint32_t)(R32((uint32_t)(esi*4u+0x86e6d0u)));
  // 0x4636c7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4636c9: jne 0x4636e2
  if ((fr!=0)) goto L_004636e2;
  // 0x4636cb: mov edx, dword ptr [esi*4 + 0x6b6ea8]
  edx=(uint32_t)(R32((uint32_t)(esi*4u+0x6b6ea8u)));
  // 0x4636d2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4636d3: call 0x463250
  esp-=4; W32(esp,0x4636d8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00463250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4636d8: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4636db: mov dword ptr [esi*4 + 0x86e6d0], eax
  W32((uint32_t)(esi*4u+0x86e6d0u),eax);
L_004636e2:;
  // 0x4636e2: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4636e3: cmp esi, 3
  { uint32_t a=esi, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4636e6: jl 0x4636c0
  if (((int32_t)fa<(int32_t)fb)) goto L_004636c0;
  // 0x4636e8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4636e9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004636f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4636f0: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4636f5: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4636f7: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4636f9: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x4636fb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4636fc: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x463702u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x463702: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x463707: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x463709: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x46370b: push 0xa8
  { uint32_t v=0xa8u; esp-=4; W32(esp,v); }
  // 0x463710: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x463711: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x463717u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x463717: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x46371c: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x46371e: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x463720: push 0x16
  { uint32_t v=0x16u; esp-=4; W32(esp,v); }
  // 0x463722: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x463723: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x463729u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x463729: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x46372e: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x463730: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x463732: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
  // 0x463734: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x463735: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x46373bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x46373b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00463740(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x463740: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x463745: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x463747: push 0x42
  { uint32_t v=0x42u; esp-=4; W32(esp,v); }
  // 0x463749: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46374a: call dword ptr [ecx + 0x130]
  { uint32_t t=R32((uint32_t)(ecx+0x130u)); esp-=4; W32(esp,0x463750u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x463750: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x463755: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x463757: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x463759: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46375a: call dword ptr [edx + 0x160]
  { uint32_t t=R32((uint32_t)(edx+0x160u)); esp-=4; W32(esp,0x463760u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x463760: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x463765: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x463767: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x463769: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x46376b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46376c: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x463772u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x463772: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x463777: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x463779: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x46377b: push 0xa8
  { uint32_t v=0xa8u; esp-=4; W32(esp,v); }
  // 0x463780: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x463781: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x463787u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x463787: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x46378c: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x46378e: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x463790: push 0x16
  { uint32_t v=0x16u; esp-=4; W32(esp,v); }
  // 0x463792: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x463793: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x463799u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x463799: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x46379e: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4637a0: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4637a2: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
  // 0x4637a4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4637a5: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x4637abu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4637ab: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4637b0: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4637b2: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4637b4: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4637b6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4637b7: call dword ptr [ecx + 0xf4]
  { uint32_t t=R32((uint32_t)(ecx+0xf4u)); esp-=4; W32(esp,0x4637bdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4637bd: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4637c2: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4637c4: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4637c6: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4637c8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4637ca: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4637cb: call dword ptr [edx + 0x14c]
  { uint32_t t=R32((uint32_t)(edx+0x14cu)); esp-=4; W32(esp,0x4637d1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4637d1: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4637d6: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4637d8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4637da: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4637dc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4637dd: call dword ptr [ecx + 0x154]
  { uint32_t t=R32((uint32_t)(ecx+0x154u)); esp-=4; W32(esp,0x4637e3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4637e3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004637f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4637f0: sub esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4637f3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4637f4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4637f5: mov ebp, dword ptr [esp + 0x28]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x4637f9: mov eax, dword ptr [ebp + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x3cu)));
  // 0x4637fc: add eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4637fe: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x463802: mov eax, dword ptr [ebp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x20u)));
  // 0x463805: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x463806: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x463807: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x46380b: call 0x44adf0
  esp-=4; W32(esp,0x463810u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0044adf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x463810: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x463812: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x463817: je 0x46384c
  if ((fr==0)) goto L_0046384c;
  // 0x463819: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x46381b: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x46381d: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x46381f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x463820: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x463826u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x463826: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x46382b: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x46382d: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x46382f: push 0x19
  { uint32_t v=0x19u; esp-=4; W32(esp,v); }
  // 0x463831: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x463832: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x463838u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x463838: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x46383d: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x46383f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x463841: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x463843: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x463844: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x46384au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x46384a: jmp 0x463859
  goto L_00463859;
L_0046384c:;
  // 0x46384c: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x46384e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x463850: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x463852: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x463853: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x463859u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_00463859:;
  // 0x463859: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x46385c: mov edi, dword ptr [esp + 0x34]
  edi=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x463860: mov eax, dword ptr [edi + 0x28]
  eax=(uint32_t)(R32((uint32_t)(edi+0x28u)));
  // 0x463863: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x463864: neg esi
  { uint32_t a=esi; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x463866: sbb esi, esi
  { uint32_t a=esi, b=esi; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x463868: and esi, 0x10
  { uint32_t r=esi&0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x46386b: add esi, 0x20
  { uint32_t a=esi, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x46386e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x463870: je 0x463880
  if ((fr==0)) goto L_00463880;
  // 0x463872: call 0x44ada0
  esp-=4; W32(esp,0x463877u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0044ada0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x463877: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x463879: je 0x463880
  if ((fr==0)) goto L_00463880;
  // 0x46387b: mov edx, dword ptr [edi + 0x28]
  edx=(uint32_t)(R32((uint32_t)(edi+0x28u)));
  // 0x46387e: jmp 0x463883
  goto L_00463883;
L_00463880:;
  // 0x463880: mov edx, dword ptr [edi + 0x20]
  edx=(uint32_t)(R32((uint32_t)(edi+0x20u)));
L_00463883:;
  // 0x463883: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x463888: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x46388a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46388b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x46388c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x46388e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46388f: call dword ptr [ecx + 0x14c]
  { uint32_t t=R32((uint32_t)(ecx+0x14cu)); esp-=4; W32(esp,0x463895u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x463895: mov edx, dword ptr [edi + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(edi+0x2cu)));
  // 0x463898: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x46389d: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x46389f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4638a1: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4638a2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4638a3: call dword ptr [ecx + 0x154]
  { uint32_t t=R32((uint32_t)(ecx+0x154u)); esp-=4; W32(esp,0x4638a9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4638a9: mov esi, dword ptr [ebp + 0x24]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x24u)));
  // 0x4638ac: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4638b0: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4638b2: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4638b4: add esi, ebp
  { uint32_t a=esi, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4638b6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4638b8: mov dword ptr [esp + 0x30], 0xffffffff
  W32((uint32_t)(esp+0x30u),0xffffffffu);
  // 0x4638c0: jle 0x463a33
  if (((fr==0||((fr>>31)&1u)))) goto L_00463a33;
  // 0x4638c6: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x4638ca: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_004638d0:;
  // 0x4638d0: movzx eax, byte ptr [esi + 0x52]
  eax=(uint32_t)(R8((uint32_t)(esi+0x52u)));
  // 0x4638d4: mov ebp, dword ptr [esi + 0x44]
  ebp=(uint32_t)(R32((uint32_t)(esi+0x44u)));
  // 0x4638d7: mov edx, dword ptr [esi + 0x4c]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4cu)));
  // 0x4638da: mov ecx, dword ptr [esp + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x4638de: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4638df: mov dword ptr [esp + 0x24], edi
  W32((uint32_t)(esp+0x24u),edi);
  // 0x4638e3: mov dword ptr [esp + 0x20], ebx
  W32((uint32_t)(esp+0x20u),ebx);
  // 0x4638e7: add ebx, edx
  { uint32_t a=ebx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x4638e9: add edi, ebp
  { uint32_t a=edi, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4638eb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4638ec: mov dword ptr [esp + 0x2c], edi
  W32((uint32_t)(esp+0x2cu),edi);
  // 0x4638f0: mov dword ptr [esp + 0x30], ebx
  W32((uint32_t)(esp+0x30u),ebx);
  // 0x4638f4: call 0x45ded0
  esp-=4; W32(esp,0x4638f9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0045ded0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4638f9: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4638fc: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4638fe: je 0x463a20
  if ((fr==0)) goto L_00463a20;
  // 0x463904: movzx eax, byte ptr [esi + 0x54]
  eax=(uint32_t)(R8((uint32_t)(esi+0x54u)));
  // 0x463908: cmp eax, dword ptr [esp + 0x30]
  { uint32_t a=eax, b=R32((uint32_t)(esp+0x30u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46390c: je 0x46392c
  if ((fa==fb)) goto L_0046392c;
  // 0x46390e: mov ecx, dword ptr [0x72c610]
  ecx=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x463914: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x463916: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x463918: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46391a: setne bl
  ebx=(ebx&0xffffff00u)|((uint32_t)(((fr!=0)?1u:0u))&0xffu);
  // 0x46391d: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x463921: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x463922: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x463923: push 0x16
  { uint32_t v=0x16u; esp-=4; W32(esp,v); }
  // 0x463925: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x463926: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x46392cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_0046392c:;
  // 0x46392c: mov eax, dword ptr [esi + 0x38]
  eax=(uint32_t)(R32((uint32_t)(esi+0x38u)));
  // 0x46392f: movzx ecx, word ptr [eax + esi]
  ecx=(uint32_t)(R16((uint32_t)(eax+esi)));
  // 0x463933: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x463937: mov eax, dword ptr [edx + ecx*8]
  eax=(uint32_t)(R32((uint32_t)(edx+ecx*8u)));
  // 0x46393a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46393b: call 0x454720
  esp-=4; W32(esp,0x463940u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00454720(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x463940: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x463943: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x463945: je 0x46394c
  if ((fr==0)) goto L_0046394c;
  // 0x463947: mov ecx, dword ptr [eax + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x30u)));
  // 0x46394a: jmp 0x46394e
  goto L_0046394e;
L_0046394c:;
  // 0x46394c: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_0046394e:;
  // 0x46394e: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x463953: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x463955: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x463956: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x463958: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x463959: call dword ptr [edx + 0xf4]
  { uint32_t t=R32((uint32_t)(edx+0xf4u)); esp-=4; W32(esp,0x46395fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x46395f: mov eax, dword ptr [esi + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x463962: mov ebx, dword ptr [esi + 0x20]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x20u)));
  // 0x463965: add ebx, esi
  { uint32_t a=ebx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x463967: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x463969: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46396b: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x46396f: jle 0x4639ab
  if (((fr==0||((fr>>31)&1u)))) goto L_004639ab;
  // 0x463971: mov ebp, 0x30
  ebp=(uint32_t)(0x30u);
  // 0x463976: jmp 0x463980
  goto L_00463980;
L_00463980:;
  // 0x463980: movsx edx, word ptr [ebx + edi*2]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ebx+edi*2u)));
  // 0x463984: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x463989: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x46398b: shl edx, 6
  { uint32_t n=0x6u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x46398e: add edx, dword ptr [0x6b4540]
  { uint32_t a=edx, b=R32((uint32_t)(0x6b4540u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x463994: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x463996: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x463997: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x463998: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x463999: call dword ptr [ecx + 0x13c]
  { uint32_t t=R32((uint32_t)(ecx+0x13cu)); esp-=4; W32(esp,0x46399fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x46399f: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4639a3: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4639a4: add ebp, 3
  { uint32_t a=ebp, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x4639a7: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4639a9: jl 0x463980
  if (((int32_t)fa<(int32_t)fb)) goto L_00463980;
L_004639ab:;
  // 0x4639ab: mov ecx, dword ptr [esi + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x24u)));
  // 0x4639ae: mov ebp, dword ptr [esi + 0x28]
  ebp=(uint32_t)(R32((uint32_t)(esi+0x28u)));
  // 0x4639b1: add ebp, esi
  { uint32_t a=ebp, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x4639b3: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4639b5: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4639b7: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x4639bb: jle 0x4639f3
  if (((fr==0||((fr>>31)&1u)))) goto L_004639f3;
  // 0x4639bd: lea ebx, [eax + eax*2 + 0x30]
  ebx=(uint32_t)((uint32_t)(eax+eax*2u+0x30u));
L_004639c1:;
  // 0x4639c1: movsx edx, word ptr [ebp + edi*2]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ebp+edi*2u)));
  // 0x4639c6: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4639cb: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4639cd: add edx, 0x80
  { uint32_t a=edx, b=0x80u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4639d3: shl edx, 6
  { uint32_t n=0x6u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4639d6: add edx, dword ptr [0x6b4540]
  { uint32_t a=edx, b=R32((uint32_t)(0x6b4540u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4639dc: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x4639de: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4639df: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4639e0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4639e1: call dword ptr [ecx + 0x13c]
  { uint32_t t=R32((uint32_t)(ecx+0x13cu)); esp-=4; W32(esp,0x4639e7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4639e7: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4639eb: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4639ec: add ebx, 3
  { uint32_t a=ebx, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x4639ef: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4639f1: jl 0x4639c1
  if (((int32_t)fa<(int32_t)fb)) goto L_004639c1;
L_004639f3:;
  // 0x4639f3: mov edx, dword ptr [esi + 0x4c]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4cu)));
  // 0x4639f6: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4639fb: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4639fd: sub edx, 2
  { uint32_t a=edx, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x463a00: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x463a01: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x463a05: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x463a06: mov edx, dword ptr [esi + 0x44]
  edx=(uint32_t)(R32((uint32_t)(esi+0x44u)));
  // 0x463a09: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x463a0a: mov edx, dword ptr [esp + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x463a0e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x463a0f: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x463a11: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x463a12: call dword ptr [ecx + 0x11c]
  { uint32_t t=R32((uint32_t)(ecx+0x11cu)); esp-=4; W32(esp,0x463a18u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x463a18: mov edi, dword ptr [esp + 0x24]
  edi=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x463a1c: mov ebx, dword ptr [esp + 0x28]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
L_00463a20:;
  // 0x463a20: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x463a22: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x463a26: add esi, ecx
  { uint32_t a=esi, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x463a28: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x463a29: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x463a2d: jne 0x4638d0
  if (!zf) goto L_004638d0;
L_00463a33:;
  // 0x463a33: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x463a34: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x463a35: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x463a36: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x463a37: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x463a3a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00463a50(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x463a50: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x463a51: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x463a53: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x463a56: sub esp, 0x5c
  { uint32_t a=esp, b=0x5cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x463a59: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x463a5a: call 0x4636f0
  esp-=4; W32(esp,0x463a5fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004636f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x463a5f: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x463a64: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x463a66: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x463a6a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x463a6b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x463a6d: mov dword ptr [esp + 0x1c], 0x3f800000
  W32((uint32_t)(esp+0x1cu),0x3f800000u);
  // 0x463a75: mov dword ptr [esp + 0x20], 0
  W32((uint32_t)(esp+0x20u),0x0u);
  // 0x463a7d: mov dword ptr [esp + 0x24], 0x3c23d70a
  W32((uint32_t)(esp+0x24u),0x3c23d70au);
  // 0x463a85: mov dword ptr [esp + 0x28], 0x443f40a4
  W32((uint32_t)(esp+0x28u),0x443f40a4u);
  // 0x463a8d: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x463a8f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x463a90: call dword ptr [ecx + 0x13c]
  { uint32_t t=R32((uint32_t)(ecx+0x13cu)); esp-=4; W32(esp,0x463a96u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x463a96: call 0x678c20
  esp-=4; W32(esp,0x463a9bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678c20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x463a9b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x463a9c: lea eax, [esp + 0x24]
  eax=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x463aa0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x463aa1: call 0x62b1e5
  esp-=4; W32(esp,0x463aa6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062b1e5(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x463aa6: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x463aab: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x463aad: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x463aaf: lea edx, [esp + 0x24]
  edx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x463ab3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x463ab4: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x463ab6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x463ab7: call dword ptr [ecx + 0x13c]
  { uint32_t t=R32((uint32_t)(ecx+0x13cu)); esp-=4; W32(esp,0x463abdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x463abd: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x463ac0: mov ecx, dword ptr [esi + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x463ac3: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x463ac5: cmp ecx, 1
  { uint32_t a=ecx, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x463ac8: setne al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x463acb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x463acc: call 0x463610
  esp-=4; W32(esp,0x463ad1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00463610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x463ad1: mov ecx, dword ptr [0x72c610]
  ecx=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x463ad7: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x463ad9: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x463adc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x463add: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x463ade: call dword ptr [edx + 0x130]
  { uint32_t t=R32((uint32_t)(edx+0x130u)); esp-=4; W32(esp,0x463ae4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x463ae4: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x463ae6: call 0x461fb0
  esp-=4; W32(esp,0x463aebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00461fb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x463aeb: mov ecx, dword ptr [0x72c610]
  ecx=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x463af1: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x463af3: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x463af6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x463af7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x463af8: call dword ptr [edx + 0x160]
  { uint32_t t=R32((uint32_t)(edx+0x160u)); esp-=4; W32(esp,0x463afeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x463afe: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x463b01: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x463b04: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x463b05: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x463b06: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x463b07: call 0x4637f0
  esp-=4; W32(esp,0x463b0cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004637f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x463b0c: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x463b0f: call 0x463740
  esp-=4; W32(esp,0x463b14u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00463740(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x463b14: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x463b15: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x463b17: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x463b18: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00463b20(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x463b20: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x463b21: mov eax, dword ptr [ecx + 0x48]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x48u)));
  // 0x463b24: mov edx, dword ptr [ecx + 0x44]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x44u)));
  // 0x463b27: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x463b29: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x463b2b: jle 0x463bcc
  if (((fr==0||((fr>>31)&1u)))) goto L_00463bcc;
  // 0x463b31: mov ecx, 0x886e2c
  ecx=(uint32_t)(0x886e2cu);
  // 0x463b36: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x463b39: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x463b3a: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_00463b40:;
  // 0x463b40: movsx esi, word ptr [eax - 4]
  esi=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax+0xfffffffcu)));
  // 0x463b44: mov dword ptr [esp + 4], esi
  W32((uint32_t)(esp+0x4u),esi);
  // 0x463b48: add eax, 0xc
  { uint32_t a=eax, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x463b4b: add ecx, 0x18
  { uint32_t a=ecx, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x463b4e: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x463b4f: fild dword ptr [esp + 4]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x4u)));
  // 0x463b53: fmul dword ptr [0x68e6e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6e0u))); y1=y1*v; }
  // 0x463b59: fstp dword ptr [ecx - 0x1c]
  W32((uint32_t)(ecx+0xffffffe4u), rt_u32f((float)y1)); (void)0;
  // 0x463b5c: movsx esi, word ptr [eax - 0xe]
  esi=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax+0xfffffff2u)));
  // 0x463b60: mov dword ptr [esp + 4], esi
  W32((uint32_t)(esp+0x4u),esi);
  // 0x463b64: fild dword ptr [esp + 4]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x4u)));
  // 0x463b68: fmul dword ptr [0x68e6e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6e0u))); y1=y1*v; }
  // 0x463b6e: fstp dword ptr [ecx - 0x18]
  W32((uint32_t)(ecx+0xffffffe8u), rt_u32f((float)y1)); (void)0;
  // 0x463b71: movsx esi, word ptr [eax - 0xc]
  esi=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax+0xfffffff4u)));
  // 0x463b75: mov dword ptr [esp + 4], esi
  W32((uint32_t)(esp+0x4u),esi);
  // 0x463b79: fild dword ptr [esp + 4]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x4u)));
  // 0x463b7d: fmul dword ptr [0x68e6e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6e0u))); y1=y1*v; }
  // 0x463b83: fstp dword ptr [ecx - 0x14]
  W32((uint32_t)(ecx+0xffffffecu), rt_u32f((float)y1)); (void)0;
  // 0x463b86: movsx esi, word ptr [eax - 0xa]
  esi=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax+0xfffffff6u)));
  // 0x463b8a: mov dword ptr [esp + 4], esi
  W32((uint32_t)(esp+0x4u),esi);
  // 0x463b8e: fild dword ptr [esp + 4]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x4u)));
  // 0x463b92: fmul dword ptr [0x690000]
  { double v=(double)rt_f32(R32((uint32_t)(0x690000u))); y1=y1*v; }
  // 0x463b98: fstp dword ptr [ecx - 0x10]
  W32((uint32_t)(ecx+0xfffffff0u), rt_u32f((float)y1)); (void)0;
  // 0x463b9b: movsx esi, word ptr [eax - 8]
  esi=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax+0xfffffff8u)));
  // 0x463b9f: mov dword ptr [esp + 4], esi
  W32((uint32_t)(esp+0x4u),esi);
  // 0x463ba3: fild dword ptr [esp + 4]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x4u)));
  // 0x463ba7: fmul dword ptr [0x690000]
  { double v=(double)rt_f32(R32((uint32_t)(0x690000u))); y1=y1*v; }
  // 0x463bad: fstp dword ptr [ecx - 0xc]
  W32((uint32_t)(ecx+0xfffffff4u), rt_u32f((float)y1)); (void)0;
  // 0x463bb0: movsx esi, word ptr [eax - 6]
  esi=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax+0xfffffffau)));
  // 0x463bb4: mov dword ptr [esp + 4], esi
  W32((uint32_t)(esp+0x4u),esi);
  // 0x463bb8: fild dword ptr [esp + 4]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x4u)));
  // 0x463bbc: fmul dword ptr [0x690000]
  { double v=(double)rt_f32(R32((uint32_t)(0x690000u))); y1=y1*v; }
  // 0x463bc2: fstp dword ptr [ecx - 8]
  W32((uint32_t)(ecx+0xfffffff8u), rt_u32f((float)y1)); (void)0;
  // 0x463bc5: jne 0x463b40
  if (!zf) goto L_00463b40;
  // 0x463bcb: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_00463bcc:;
  // 0x463bcc: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x463bcd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00463bd0(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x463bd0: sub esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x463bd3: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x463bd4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x463bd5: mov esi, dword ptr [eax + 0xc]
  esi=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x463bd8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x463bd9: mov dword ptr [esp + 0x20], esi
  W32((uint32_t)(esp+0x20u),esi);
  // 0x463bdd: call 0x44ad90
  esp-=4; W32(esp,0x463be2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0044ad90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x463be2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x463be3: call 0x491800
  esp-=4; W32(esp,0x463be8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00491800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x463be8: mov ecx, dword ptr [esp + 0x38]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x463bec: mov ebp, dword ptr [ecx + 0x50]
  ebp=(uint32_t)(R32((uint32_t)(ecx+0x50u)));
  // 0x463bef: mov eax, dword ptr [ecx + 0x4c]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4cu)));
  // 0x463bf2: add ebp, ecx
  { uint32_t a=ebp, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x463bf4: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x463bf6: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x463bf9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x463bfb: mov dword ptr [esp + 0x24], ebp
  W32((uint32_t)(esp+0x24u),ebp);
  // 0x463bff: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x463c03: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x463c07: jle 0x46414c
  if (((fr==0||((fr>>31)&1u)))) goto L_0046414c;
  // 0x463c0d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x463c0e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x463c0f: jmp 0x463c20
  goto L_00463c20;
L_00463c11:;
  // 0x463c11: mov esi, dword ptr [esp + 0x24]
  esi=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x463c15: mov ecx, dword ptr [esp + 0x38]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x463c19: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_00463c20:;
  // 0x463c20: fld dword ptr [esi + edx*4]
  y1=((double)rt_f32(R32((uint32_t)(esi+edx*4u))));
  // 0x463c23: fst dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1));
  // 0x463c27: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x463c2d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x463c2f: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x463c32: jnp 0x464139
  if (!pf) goto L_00464139;
  // 0x463c38: mov ebx, dword ptr [ebp + edx*8 + 4]
  ebx=(uint32_t)(R32((uint32_t)(ebp+edx*8u+0x4u)));
  // 0x463c3c: mov esi, dword ptr [ebp + edx*8]
  esi=(uint32_t)(R32((uint32_t)(ebp+edx*8u)));
  // 0x463c40: add ebx, ecx
  { uint32_t a=ebx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x463c42: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x463c44: cmp esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x463c47: jl 0x46402d
  if (((int32_t)fa<(int32_t)fb)) goto L_0046402d;
  // 0x463c4d: mov edx, 3
  edx=(uint32_t)(0x3u);
  // 0x463c52: lea eax, [ebx + 4]
  eax=(uint32_t)((uint32_t)(ebx+0x4u));
L_00463c55:;
  // 0x463c55: movsx ecx, word ptr [eax - 2]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax+0xfffffffeu)));
  // 0x463c59: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x463c5d: movsx ecx, word ptr [eax]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax)));
  // 0x463c60: fild dword ptr [esp + 0x1c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x1cu)));
  // 0x463c64: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x463c68: movsx ecx, word ptr [eax + 2]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax+0x2u)));
  // 0x463c6c: fmul dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1*v; }
  // 0x463c70: movsx ebp, word ptr [eax - 4]
  ebp=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax+0xfffffffcu)));
  // 0x463c74: fmul dword ptr [0x68e6e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6e0u))); y1=y1*v; }
  // 0x463c7a: fild dword ptr [esp + 0x1c]
  y2=((double)(int32_t)R32((uint32_t)(esp+0x1cu)));
  // 0x463c7e: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x463c82: movsx ecx, word ptr [eax + 4]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax+0x4u)));
  // 0x463c86: fmul dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y2=y2*v; }
  // 0x463c8a: mov dword ptr [esp + 0x28], ebp
  W32((uint32_t)(esp+0x28u),ebp);
  // 0x463c8e: fmul dword ptr [0x68e6e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6e0u))); y2=y2*v; }
  // 0x463c94: fild dword ptr [esp + 0x1c]
  y3=((double)(int32_t)R32((uint32_t)(esp+0x1cu)));
  // 0x463c98: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x463c9c: movsx ecx, word ptr [eax + 6]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax+0x6u)));
  // 0x463ca0: fmul dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y3=y3*v; }
  // 0x463ca4: fmul dword ptr [0x690004]
  { double v=(double)rt_f32(R32((uint32_t)(0x690004u))); y3=y3*v; }
  // 0x463caa: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y3)); (void)0;
  // 0x463cae: fild dword ptr [esp + 0x1c]
  y3=((double)(int32_t)R32((uint32_t)(esp+0x1cu)));
  // 0x463cb2: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x463cb6: movsx ecx, word ptr [eax + 8]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax+0x8u)));
  // 0x463cba: lea ecx, [ecx + ecx*2]
  ecx=(uint32_t)((uint32_t)(ecx+ecx*2u));
  // 0x463cbd: fmul dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y3=y3*v; }
  // 0x463cc1: shl ecx, 3
  { uint32_t n=0x3u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x463cc4: fmul dword ptr [0x690004]
  { double v=(double)rt_f32(R32((uint32_t)(0x690004u))); y3=y3*v; }
  // 0x463cca: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y3)); (void)0;
  // 0x463cce: fild dword ptr [esp + 0x1c]
  y3=((double)(int32_t)R32((uint32_t)(esp+0x1cu)));
  // 0x463cd2: fmul dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y3=y3*v; }
  // 0x463cd6: fmul dword ptr [0x690004]
  { double v=(double)rt_f32(R32((uint32_t)(0x690004u))); y3=y3*v; }
  // 0x463cdc: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y3)); (void)0;
  // 0x463ce0: fild dword ptr [esp + 0x28]
  y3=((double)(int32_t)R32((uint32_t)(esp+0x28u)));
  // 0x463ce4: fmul dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y3=y3*v; }
  // 0x463ce8: fmul dword ptr [0x68e6e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6e0u))); y3=y3*v; }
  // 0x463cee: fadd dword ptr [ecx + 0x886e28]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x886e28u))); y3=y3+v; }
  // 0x463cf4: fstp dword ptr [ecx + 0x886e28]
  W32((uint32_t)(ecx+0x886e28u), rt_u32f((float)y3)); (void)0;
  // 0x463cfa: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x463cfc: fadd dword ptr [ecx + 0x886e2c]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x886e2cu))); y2=y2+v; }
  // 0x463d02: fstp dword ptr [ecx + 0x886e2c]
  W32((uint32_t)(ecx+0x886e2cu), rt_u32f((float)y2)); (void)0;
  // 0x463d08: fadd dword ptr [ecx + 0x886e30]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x886e30u))); y1=y1+v; }
  // 0x463d0e: fstp dword ptr [ecx + 0x886e30]
  W32((uint32_t)(ecx+0x886e30u), rt_u32f((float)y1)); (void)0;
  // 0x463d14: fld dword ptr [ecx + 0x886e34]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x886e34u))));
  // 0x463d1a: fsub dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1-v; }
  // 0x463d1e: fstp dword ptr [ecx + 0x886e34]
  W32((uint32_t)(ecx+0x886e34u), rt_u32f((float)y1)); (void)0;
  // 0x463d24: fld dword ptr [ecx + 0x886e38]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x886e38u))));
  // 0x463d2a: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1-v; }
  // 0x463d2e: fstp dword ptr [ecx + 0x886e38]
  W32((uint32_t)(ecx+0x886e38u), rt_u32f((float)y1)); (void)0;
  // 0x463d34: fld dword ptr [ecx + 0x886e3c]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x886e3cu))));
  // 0x463d3a: fsub dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1-v; }
  // 0x463d3e: fstp dword ptr [ecx + 0x886e3c]
  W32((uint32_t)(ecx+0x886e3cu), rt_u32f((float)y1)); (void)0;
  // 0x463d44: movsx ecx, word ptr [eax + 0xc]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax+0xcu)));
  // 0x463d48: mov dword ptr [esp + 0x28], ecx
  W32((uint32_t)(esp+0x28u),ecx);
  // 0x463d4c: movsx ecx, word ptr [eax + 0xe]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax+0xeu)));
  // 0x463d50: fild dword ptr [esp + 0x28]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x28u)));
  // 0x463d54: mov dword ptr [esp + 0x28], ecx
  W32((uint32_t)(esp+0x28u),ecx);
  // 0x463d58: movsx ecx, word ptr [eax + 0x10]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax+0x10u)));
  // 0x463d5c: fmul dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1*v; }
  // 0x463d60: fmul dword ptr [0x68e6e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6e0u))); y1=y1*v; }
  // 0x463d66: fild dword ptr [esp + 0x28]
  y2=((double)(int32_t)R32((uint32_t)(esp+0x28u)));
  // 0x463d6a: mov dword ptr [esp + 0x28], ecx
  W32((uint32_t)(esp+0x28u),ecx);
  // 0x463d6e: movsx ecx, word ptr [eax + 0x12]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax+0x12u)));
  // 0x463d72: fmul dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y2=y2*v; }
  // 0x463d76: fmul dword ptr [0x68e6e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6e0u))); y2=y2*v; }
  // 0x463d7c: fild dword ptr [esp + 0x28]
  y3=((double)(int32_t)R32((uint32_t)(esp+0x28u)));
  // 0x463d80: mov dword ptr [esp + 0x28], ecx
  W32((uint32_t)(esp+0x28u),ecx);
  // 0x463d84: movsx ecx, word ptr [eax + 0x14]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax+0x14u)));
  // 0x463d88: fmul dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y3=y3*v; }
  // 0x463d8c: fmul dword ptr [0x690004]
  { double v=(double)rt_f32(R32((uint32_t)(0x690004u))); y3=y3*v; }
  // 0x463d92: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y3)); (void)0;
  // 0x463d96: fild dword ptr [esp + 0x28]
  y3=((double)(int32_t)R32((uint32_t)(esp+0x28u)));
  // 0x463d9a: mov dword ptr [esp + 0x28], ecx
  W32((uint32_t)(esp+0x28u),ecx);
  // 0x463d9e: fmul dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y3=y3*v; }
  // 0x463da2: fmul dword ptr [0x690004]
  { double v=(double)rt_f32(R32((uint32_t)(0x690004u))); y3=y3*v; }
  // 0x463da8: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y3)); (void)0;
  // 0x463dac: fild dword ptr [esp + 0x28]
  y3=((double)(int32_t)R32((uint32_t)(esp+0x28u)));
  // 0x463db0: fmul dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y3=y3*v; }
  // 0x463db4: fmul dword ptr [0x690004]
  { double v=(double)rt_f32(R32((uint32_t)(0x690004u))); y3=y3*v; }
  // 0x463dba: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y3)); (void)0;
  // 0x463dbe: movsx ebp, word ptr [eax + 0xa]
  ebp=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax+0xau)));
  // 0x463dc2: movsx ecx, word ptr [eax + 0x16]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax+0x16u)));
  // 0x463dc6: mov dword ptr [esp + 0x28], ebp
  W32((uint32_t)(esp+0x28u),ebp);
  // 0x463dca: lea ecx, [ecx + ecx*2]
  ecx=(uint32_t)((uint32_t)(ecx+ecx*2u));
  // 0x463dcd: shl ecx, 3
  { uint32_t n=0x3u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x463dd0: fild dword ptr [esp + 0x28]
  y3=((double)(int32_t)R32((uint32_t)(esp+0x28u)));
  // 0x463dd4: fmul dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y3=y3*v; }
  // 0x463dd8: fmul dword ptr [0x68e6e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6e0u))); y3=y3*v; }
  // 0x463dde: fadd dword ptr [ecx + 0x886e28]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x886e28u))); y3=y3+v; }
  // 0x463de4: fstp dword ptr [ecx + 0x886e28]
  W32((uint32_t)(ecx+0x886e28u), rt_u32f((float)y3)); (void)0;
  // 0x463dea: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x463dec: fadd dword ptr [ecx + 0x886e2c]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x886e2cu))); y2=y2+v; }
  // 0x463df2: fstp dword ptr [ecx + 0x886e2c]
  W32((uint32_t)(ecx+0x886e2cu), rt_u32f((float)y2)); (void)0;
  // 0x463df8: fadd dword ptr [ecx + 0x886e30]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x886e30u))); y1=y1+v; }
  // 0x463dfe: fstp dword ptr [ecx + 0x886e30]
  W32((uint32_t)(ecx+0x886e30u), rt_u32f((float)y1)); (void)0;
  // 0x463e04: fld dword ptr [ecx + 0x886e34]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x886e34u))));
  // 0x463e0a: fsub dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1-v; }
  // 0x463e0e: fstp dword ptr [ecx + 0x886e34]
  W32((uint32_t)(ecx+0x886e34u), rt_u32f((float)y1)); (void)0;
  // 0x463e14: fld dword ptr [ecx + 0x886e38]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x886e38u))));
  // 0x463e1a: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1-v; }
  // 0x463e1e: fstp dword ptr [ecx + 0x886e38]
  W32((uint32_t)(ecx+0x886e38u), rt_u32f((float)y1)); (void)0;
  // 0x463e24: fld dword ptr [ecx + 0x886e3c]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x886e3cu))));
  // 0x463e2a: fsub dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1-v; }
  // 0x463e2e: fstp dword ptr [ecx + 0x886e3c]
  W32((uint32_t)(ecx+0x886e3cu), rt_u32f((float)y1)); (void)0;
  // 0x463e34: movsx ecx, word ptr [eax + 0x1a]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax+0x1au)));
  // 0x463e38: mov dword ptr [esp + 0x28], ecx
  W32((uint32_t)(esp+0x28u),ecx);
  // 0x463e3c: movsx ecx, word ptr [eax + 0x1c]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax+0x1cu)));
  // 0x463e40: fild dword ptr [esp + 0x28]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x28u)));
  // 0x463e44: mov dword ptr [esp + 0x28], ecx
  W32((uint32_t)(esp+0x28u),ecx);
  // 0x463e48: movsx ecx, word ptr [eax + 0x1e]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax+0x1eu)));
  // 0x463e4c: fmul dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1*v; }
  // 0x463e50: movsx ebp, word ptr [eax + 0x18]
  ebp=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax+0x18u)));
  // 0x463e54: fmul dword ptr [0x68e6e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6e0u))); y1=y1*v; }
  // 0x463e5a: fild dword ptr [esp + 0x28]
  y2=((double)(int32_t)R32((uint32_t)(esp+0x28u)));
  // 0x463e5e: mov dword ptr [esp + 0x28], ecx
  W32((uint32_t)(esp+0x28u),ecx);
  // 0x463e62: movsx ecx, word ptr [eax + 0x20]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax+0x20u)));
  // 0x463e66: fmul dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y2=y2*v; }
  // 0x463e6a: fmul dword ptr [0x68e6e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6e0u))); y2=y2*v; }
  // 0x463e70: fild dword ptr [esp + 0x28]
  y3=((double)(int32_t)R32((uint32_t)(esp+0x28u)));
  // 0x463e74: mov dword ptr [esp + 0x28], ecx
  W32((uint32_t)(esp+0x28u),ecx);
  // 0x463e78: movsx ecx, word ptr [eax + 0x22]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax+0x22u)));
  // 0x463e7c: fmul dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y3=y3*v; }
  // 0x463e80: fmul dword ptr [0x690004]
  { double v=(double)rt_f32(R32((uint32_t)(0x690004u))); y3=y3*v; }
  // 0x463e86: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y3)); (void)0;
  // 0x463e8a: fild dword ptr [esp + 0x28]
  y3=((double)(int32_t)R32((uint32_t)(esp+0x28u)));
  // 0x463e8e: mov dword ptr [esp + 0x28], ecx
  W32((uint32_t)(esp+0x28u),ecx);
  // 0x463e92: movsx ecx, word ptr [eax + 0x24]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax+0x24u)));
  // 0x463e96: lea ecx, [ecx + ecx*2]
  ecx=(uint32_t)((uint32_t)(ecx+ecx*2u));
  // 0x463e99: fmul dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y3=y3*v; }
  // 0x463e9d: shl ecx, 3
  { uint32_t n=0x3u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x463ea0: fmul dword ptr [0x690004]
  { double v=(double)rt_f32(R32((uint32_t)(0x690004u))); y3=y3*v; }
  // 0x463ea6: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y3)); (void)0;
  // 0x463eaa: fild dword ptr [esp + 0x28]
  y3=((double)(int32_t)R32((uint32_t)(esp+0x28u)));
  // 0x463eae: mov dword ptr [esp + 0x28], ebp
  W32((uint32_t)(esp+0x28u),ebp);
  // 0x463eb2: fmul dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y3=y3*v; }
  // 0x463eb6: fmul dword ptr [0x690004]
  { double v=(double)rt_f32(R32((uint32_t)(0x690004u))); y3=y3*v; }
  // 0x463ebc: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y3)); (void)0;
  // 0x463ec0: fild dword ptr [esp + 0x28]
  y3=((double)(int32_t)R32((uint32_t)(esp+0x28u)));
  // 0x463ec4: fmul dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y3=y3*v; }
  // 0x463ec8: fmul dword ptr [0x68e6e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6e0u))); y3=y3*v; }
  // 0x463ece: fadd dword ptr [ecx + 0x886e28]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x886e28u))); y3=y3+v; }
  // 0x463ed4: fstp dword ptr [ecx + 0x886e28]
  W32((uint32_t)(ecx+0x886e28u), rt_u32f((float)y3)); (void)0;
  // 0x463eda: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x463edc: fadd dword ptr [ecx + 0x886e2c]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x886e2cu))); y2=y2+v; }
  // 0x463ee2: fstp dword ptr [ecx + 0x886e2c]
  W32((uint32_t)(ecx+0x886e2cu), rt_u32f((float)y2)); (void)0;
  // 0x463ee8: fadd dword ptr [ecx + 0x886e30]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x886e30u))); y1=y1+v; }
  // 0x463eee: fstp dword ptr [ecx + 0x886e30]
  W32((uint32_t)(ecx+0x886e30u), rt_u32f((float)y1)); (void)0;
  // 0x463ef4: fld dword ptr [ecx + 0x886e34]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x886e34u))));
  // 0x463efa: fsub dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1-v; }
  // 0x463efe: fstp dword ptr [ecx + 0x886e34]
  W32((uint32_t)(ecx+0x886e34u), rt_u32f((float)y1)); (void)0;
  // 0x463f04: fld dword ptr [ecx + 0x886e38]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x886e38u))));
  // 0x463f0a: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1-v; }
  // 0x463f0e: fstp dword ptr [ecx + 0x886e38]
  W32((uint32_t)(ecx+0x886e38u), rt_u32f((float)y1)); (void)0;
  // 0x463f14: fld dword ptr [ecx + 0x886e3c]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x886e3cu))));
  // 0x463f1a: fsub dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1-v; }
  // 0x463f1e: fstp dword ptr [ecx + 0x886e3c]
  W32((uint32_t)(ecx+0x886e3cu), rt_u32f((float)y1)); (void)0;
  // 0x463f24: movsx ecx, word ptr [eax + 0x28]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax+0x28u)));
  // 0x463f28: mov dword ptr [esp + 0x28], ecx
  W32((uint32_t)(esp+0x28u),ecx);
  // 0x463f2c: fild dword ptr [esp + 0x28]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x28u)));
  // 0x463f30: fmul dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1*v; }
  // 0x463f34: movsx ecx, word ptr [eax + 0x2a]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax+0x2au)));
  // 0x463f38: mov dword ptr [esp + 0x28], ecx
  W32((uint32_t)(esp+0x28u),ecx);
  // 0x463f3c: movsx ecx, word ptr [eax + 0x2c]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax+0x2cu)));
  // 0x463f40: fmul dword ptr [0x68e6e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6e0u))); y1=y1*v; }
  // 0x463f46: fild dword ptr [esp + 0x28]
  y2=((double)(int32_t)R32((uint32_t)(esp+0x28u)));
  // 0x463f4a: mov dword ptr [esp + 0x28], ecx
  W32((uint32_t)(esp+0x28u),ecx);
  // 0x463f4e: movsx ecx, word ptr [eax + 0x2e]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax+0x2eu)));
  // 0x463f52: fmul dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y2=y2*v; }
  // 0x463f56: movsx ebp, word ptr [eax + 0x26]
  ebp=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax+0x26u)));
  // 0x463f5a: fmul dword ptr [0x68e6e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6e0u))); y2=y2*v; }
  // 0x463f60: fild dword ptr [esp + 0x28]
  y3=((double)(int32_t)R32((uint32_t)(esp+0x28u)));
  // 0x463f64: mov dword ptr [esp + 0x28], ecx
  W32((uint32_t)(esp+0x28u),ecx);
  // 0x463f68: movsx ecx, word ptr [eax + 0x30]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax+0x30u)));
  // 0x463f6c: fmul dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y3=y3*v; }
  // 0x463f70: add edx, 4
  { uint32_t a=edx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x463f73: fmul dword ptr [0x690004]
  { double v=(double)rt_f32(R32((uint32_t)(0x690004u))); y3=y3*v; }
  // 0x463f79: add edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x463f7c: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x463f7f: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y3)); (void)0;
  // 0x463f83: fild dword ptr [esp + 0x28]
  y3=((double)(int32_t)R32((uint32_t)(esp+0x28u)));
  // 0x463f87: mov dword ptr [esp + 0x28], ecx
  W32((uint32_t)(esp+0x28u),ecx);
  // 0x463f8b: movsx ecx, word ptr [eax - 6]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax+0xfffffffau)));
  // 0x463f8f: lea ecx, [ecx + ecx*2]
  ecx=(uint32_t)((uint32_t)(ecx+ecx*2u));
  // 0x463f92: fmul dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y3=y3*v; }
  // 0x463f96: shl ecx, 3
  { uint32_t n=0x3u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x463f99: cmp edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x463f9b: fmul dword ptr [0x690004]
  { double v=(double)rt_f32(R32((uint32_t)(0x690004u))); y3=y3*v; }
  // 0x463fa1: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y3)); (void)0;
  // 0x463fa5: fild dword ptr [esp + 0x28]
  y3=((double)(int32_t)R32((uint32_t)(esp+0x28u)));
  // 0x463fa9: mov dword ptr [esp + 0x28], ebp
  W32((uint32_t)(esp+0x28u),ebp);
  // 0x463fad: fmul dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y3=y3*v; }
  // 0x463fb1: fmul dword ptr [0x690004]
  { double v=(double)rt_f32(R32((uint32_t)(0x690004u))); y3=y3*v; }
  // 0x463fb7: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y3)); (void)0;
  // 0x463fbb: fild dword ptr [esp + 0x28]
  y3=((double)(int32_t)R32((uint32_t)(esp+0x28u)));
  // 0x463fbf: fmul dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y3=y3*v; }
  // 0x463fc3: fmul dword ptr [0x68e6e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6e0u))); y3=y3*v; }
  // 0x463fc9: fadd dword ptr [ecx + 0x886e28]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x886e28u))); y3=y3+v; }
  // 0x463fcf: fstp dword ptr [ecx + 0x886e28]
  W32((uint32_t)(ecx+0x886e28u), rt_u32f((float)y3)); (void)0;
  // 0x463fd5: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x463fd7: fadd dword ptr [ecx + 0x886e2c]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x886e2cu))); y2=y2+v; }
  // 0x463fdd: fstp dword ptr [ecx + 0x886e2c]
  W32((uint32_t)(ecx+0x886e2cu), rt_u32f((float)y2)); (void)0;
  // 0x463fe3: fadd dword ptr [ecx + 0x886e30]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x886e30u))); y1=y1+v; }
  // 0x463fe9: fstp dword ptr [ecx + 0x886e30]
  W32((uint32_t)(ecx+0x886e30u), rt_u32f((float)y1)); (void)0;
  // 0x463fef: fld dword ptr [ecx + 0x886e34]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x886e34u))));
  // 0x463ff5: fsub dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1-v; }
  // 0x463ff9: fstp dword ptr [ecx + 0x886e34]
  W32((uint32_t)(ecx+0x886e34u), rt_u32f((float)y1)); (void)0;
  // 0x463fff: fld dword ptr [ecx + 0x886e38]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x886e38u))));
  // 0x464005: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1-v; }
  // 0x464009: fstp dword ptr [ecx + 0x886e38]
  W32((uint32_t)(ecx+0x886e38u), rt_u32f((float)y1)); (void)0;
  // 0x46400f: fld dword ptr [ecx + 0x886e3c]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x886e3cu))));
  // 0x464015: fsub dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1-v; }
  // 0x464019: fstp dword ptr [ecx + 0x886e3c]
  W32((uint32_t)(ecx+0x886e3cu), rt_u32f((float)y1)); (void)0;
  // 0x46401f: jl 0x463c55
  if (((int32_t)fa<(int32_t)fb)) goto L_00463c55;
  // 0x464025: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x464029: mov ebp, dword ptr [esp + 0x2c]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
L_0046402d:;
  // 0x46402d: cmp edi, esi
  { uint32_t a=edi, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46402f: jge 0x464139
  if (((int32_t)fa>=(int32_t)fb)) goto L_00464139;
  // 0x464035: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x464037: imul eax, eax, 0xe
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0xeu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x46403a: lea ecx, [eax + ebx + 4]
  ecx=(uint32_t)((uint32_t)(eax+ebx+0x4u));
  // 0x46403e: sub esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
L_00464040:;
  // 0x464040: movsx eax, word ptr [ecx - 2]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ecx+0xfffffffeu)));
  // 0x464044: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x464048: movsx eax, word ptr [ecx]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ecx)));
  // 0x46404b: fild dword ptr [esp + 0x28]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x28u)));
  // 0x46404f: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x464053: movsx eax, word ptr [ecx + 2]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ecx+0x2u)));
  // 0x464057: fmul dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1*v; }
  // 0x46405b: movsx edi, word ptr [ecx - 4]
  edi=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ecx+0xfffffffcu)));
  // 0x46405f: fmul dword ptr [0x68e6e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6e0u))); y1=y1*v; }
  // 0x464065: fild dword ptr [esp + 0x28]
  y2=((double)(int32_t)R32((uint32_t)(esp+0x28u)));
  // 0x464069: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x46406d: movsx eax, word ptr [ecx + 4]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ecx+0x4u)));
  // 0x464071: fmul dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y2=y2*v; }
  // 0x464075: add ecx, 0xe
  { uint32_t a=ecx, b=0xeu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x464078: fmul dword ptr [0x68e6e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6e0u))); y2=y2*v; }
  // 0x46407e: fild dword ptr [esp + 0x28]
  y3=((double)(int32_t)R32((uint32_t)(esp+0x28u)));
  // 0x464082: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x464086: movsx eax, word ptr [ecx - 8]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ecx+0xfffffff8u)));
  // 0x46408a: fmul dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y3=y3*v; }
  // 0x46408e: fmul dword ptr [0x690004]
  { double v=(double)rt_f32(R32((uint32_t)(0x690004u))); y3=y3*v; }
  // 0x464094: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y3)); (void)0;
  // 0x464098: fild dword ptr [esp + 0x28]
  y3=((double)(int32_t)R32((uint32_t)(esp+0x28u)));
  // 0x46409c: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x4640a0: movsx eax, word ptr [ecx - 6]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ecx+0xfffffffau)));
  // 0x4640a4: lea eax, [eax + eax*2]
  eax=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x4640a7: fmul dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y3=y3*v; }
  // 0x4640ab: shl eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4640ae: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4640af: fmul dword ptr [0x690004]
  { double v=(double)rt_f32(R32((uint32_t)(0x690004u))); y3=y3*v; }
  // 0x4640b5: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y3)); (void)0;
  // 0x4640b9: fild dword ptr [esp + 0x28]
  y3=((double)(int32_t)R32((uint32_t)(esp+0x28u)));
  // 0x4640bd: mov dword ptr [esp + 0x28], edi
  W32((uint32_t)(esp+0x28u),edi);
  // 0x4640c1: fmul dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y3=y3*v; }
  // 0x4640c5: fmul dword ptr [0x690004]
  { double v=(double)rt_f32(R32((uint32_t)(0x690004u))); y3=y3*v; }
  // 0x4640cb: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y3)); (void)0;
  // 0x4640cf: fild dword ptr [esp + 0x28]
  y3=((double)(int32_t)R32((uint32_t)(esp+0x28u)));
  // 0x4640d3: fmul dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y3=y3*v; }
  // 0x4640d7: fmul dword ptr [0x68e6e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6e0u))); y3=y3*v; }
  // 0x4640dd: fadd dword ptr [eax + 0x886e28]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x886e28u))); y3=y3+v; }
  // 0x4640e3: fstp dword ptr [eax + 0x886e28]
  W32((uint32_t)(eax+0x886e28u), rt_u32f((float)y3)); (void)0;
  // 0x4640e9: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x4640eb: fadd dword ptr [eax + 0x886e2c]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x886e2cu))); y2=y2+v; }
  // 0x4640f1: fstp dword ptr [eax + 0x886e2c]
  W32((uint32_t)(eax+0x886e2cu), rt_u32f((float)y2)); (void)0;
  // 0x4640f7: fadd dword ptr [eax + 0x886e30]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x886e30u))); y1=y1+v; }
  // 0x4640fd: fstp dword ptr [eax + 0x886e30]
  W32((uint32_t)(eax+0x886e30u), rt_u32f((float)y1)); (void)0;
  // 0x464103: fld dword ptr [eax + 0x886e34]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x886e34u))));
  // 0x464109: fsub dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1-v; }
  // 0x46410d: fstp dword ptr [eax + 0x886e34]
  W32((uint32_t)(eax+0x886e34u), rt_u32f((float)y1)); (void)0;
  // 0x464113: fld dword ptr [eax + 0x886e38]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x886e38u))));
  // 0x464119: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1-v; }
  // 0x46411d: fstp dword ptr [eax + 0x886e38]
  W32((uint32_t)(eax+0x886e38u), rt_u32f((float)y1)); (void)0;
  // 0x464123: fld dword ptr [eax + 0x886e3c]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x886e3cu))));
  // 0x464129: fsub dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1-v; }
  // 0x46412d: fstp dword ptr [eax + 0x886e3c]
  W32((uint32_t)(eax+0x886e3cu), rt_u32f((float)y1)); (void)0;
  // 0x464133: jne 0x464040
  if (!zf) goto L_00464040;
L_00464139:;
  // 0x464139: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x46413d: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x46413e: cmp edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x464140: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
  // 0x464144: jl 0x463c11
  if (((int32_t)fa<(int32_t)fb)) goto L_00463c11;
  // 0x46414a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46414b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_0046414c:;
  // 0x46414c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46414d: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x46414e: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x464151: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0046415a(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46415a: nop 
  // 0x46415b: nop 
  // 0x46415c: nop 
  // 0x46415d: nop 
  // 0x46415e: nop 
  // 0x46415f: nop 
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464160(c); return;
}

void F_00464160(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x464160: mov ecx, dword ptr [eax + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x464163: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x464166: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x464167: mov ebx, dword ptr [esp + 0x1c]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x46416b: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x46416c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46416d: mov esi, dword ptr [eax + 0x20]
  esi=(uint32_t)(R32((uint32_t)(eax+0x20u)));
  // 0x464170: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x464171: mov edi, dword ptr [eax + 0x24]
  edi=(uint32_t)(R32((uint32_t)(eax+0x24u)));
  // 0x464174: add edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x464176: cmp ecx, 1
  { uint32_t a=ecx, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x464179: mov eax, dword ptr [ebx + 0x28]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x28u)));
  // 0x46417c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x46417e: jne 0x464257
  if ((fa!=fb)) goto L_00464257;
  // 0x464184: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x464186: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x46418a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x46418b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x46418d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x46418f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x464190: call dword ptr [ecx + 0x2c]
  { uint32_t t=R32((uint32_t)(ecx+0x2cu)); esp-=4; W32(esp,0x464193u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x464193: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x464195: mov dword ptr [esp + 0x10], edi
  W32((uint32_t)(esp+0x10u),edi);
  // 0x464199: jle 0x464337
  if (((fr==0||((fr>>31)&1u)))) goto L_00464337;
  // 0x46419f: mov dword ptr [esp + 0x1c], esi
  W32((uint32_t)(esp+0x1cu),esi);
L_004641a3:;
  // 0x4641a3: mov eax, dword ptr [edi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x4641a6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4641a8: mov ebx, dword ptr [edi + 0x44]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x44u)));
  // 0x4641ab: mov dword ptr [esp + 0x20], ebx
  W32((uint32_t)(esp+0x20u),ebx);
  // 0x4641af: je 0x464230
  if ((fr==0)) goto L_00464230;
  // 0x4641b5: mov esi, dword ptr [edi + 0x18]
  esi=(uint32_t)(R32((uint32_t)(edi+0x18u)));
  // 0x4641b8: add esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4641ba: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4641bc: jle 0x464230
  if (((fr==0||((fr>>31)&1u)))) goto L_00464230;
  // 0x4641be: add esi, 2
  { uint32_t a=esi, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4641c1: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
L_004641c5:;
  // 0x4641c5: movzx ecx, word ptr [esi]
  ecx=(uint32_t)(R16((uint32_t)(esi)));
  // 0x4641c8: movzx eax, word ptr [esi - 2]
  eax=(uint32_t)(R16((uint32_t)(esi+0xfffffffeu)));
  // 0x4641cc: movzx edx, word ptr [esi + 2]
  edx=(uint32_t)(R16((uint32_t)(esi+0x2u)));
  // 0x4641d0: mov ebp, dword ptr [esp + 0x14]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4641d4: shl ecx, 5
  { uint32_t n=0x5u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4641d7: lea eax, [eax + eax*2]
  eax=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x4641da: add ecx, ebp
  { uint32_t a=ecx, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4641dc: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4641de: lea eax, [eax*8 + 0x886e28]
  eax=(uint32_t)((uint32_t)(eax*8u+0x886e28u));
  // 0x4641e5: jle 0x464222
  if (((fr==0||((fr>>31)&1u)))) goto L_00464222;
L_004641e7:;
  // 0x4641e7: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x4641e9: mov ebp, dword ptr [edi]
  ebp=(uint32_t)(R32((uint32_t)(edi)));
  // 0x4641eb: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x4641ed: mov dword ptr [ebx], ebp
  W32((uint32_t)(ebx),ebp);
  // 0x4641ef: mov ebp, dword ptr [edi + 4]
  ebp=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4641f2: mov dword ptr [ebx + 4], ebp
  W32((uint32_t)(ebx+0x4u),ebp);
  // 0x4641f5: mov edi, dword ptr [edi + 8]
  edi=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x4641f8: mov dword ptr [ebx + 8], edi
  W32((uint32_t)(ebx+0x8u),edi);
  // 0x4641fb: lea edi, [eax + 0xc]
  edi=(uint32_t)((uint32_t)(eax+0xcu));
  // 0x4641fe: mov ebp, dword ptr [edi]
  ebp=(uint32_t)(R32((uint32_t)(edi)));
  // 0x464200: lea ebx, [ecx + 0xc]
  ebx=(uint32_t)((uint32_t)(ecx+0xcu));
  // 0x464203: mov dword ptr [ebx], ebp
  W32((uint32_t)(ebx),ebp);
  // 0x464205: mov ebp, dword ptr [edi + 4]
  ebp=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x464208: mov dword ptr [ebx + 4], ebp
  W32((uint32_t)(ebx+0x4u),ebp);
  // 0x46420b: mov edi, dword ptr [edi + 8]
  edi=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x46420e: add eax, 0x18
  { uint32_t a=eax, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x464211: add ecx, 0x20
  { uint32_t a=ecx, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x464214: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x464215: mov dword ptr [ebx + 8], edi
  W32((uint32_t)(ebx+0x8u),edi);
  // 0x464218: jne 0x4641e7
  if (!zf) goto L_004641e7;
  // 0x46421a: mov edi, dword ptr [esp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x46421e: mov ebx, dword ptr [esp + 0x20]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
L_00464222:;
  // 0x464222: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x464226: add esi, 6
  { uint32_t a=esi, b=0x6u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x464229: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46422a: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x46422e: jne 0x4641c5
  if (!zf) goto L_004641c5;
L_00464230:;
  // 0x464230: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x464234: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x464238: shl ebx, 5
  { uint32_t n=0x5u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x46423b: add edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x46423d: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x464241: add edi, dword ptr [edi]
  { uint32_t a=edi, b=R32((uint32_t)(edi)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x464243: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x464244: mov dword ptr [esp + 0x10], edi
  W32((uint32_t)(esp+0x10u),edi);
  // 0x464248: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x46424c: jne 0x4641a3
  if (!zf) goto L_004641a3;
  // 0x464252: jmp 0x464333
  goto L_00464333;
L_00464257:;
  // 0x464257: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x464259: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x46425d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x46425e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x464260: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x464262: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x464263: call dword ptr [edx + 0x2c]
  { uint32_t t=R32((uint32_t)(edx+0x2cu)); esp-=4; W32(esp,0x464266u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x464266: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x464268: mov dword ptr [esp + 0x10], edi
  W32((uint32_t)(esp+0x10u),edi);
  // 0x46426c: jle 0x464337
  if (((fr==0||((fr>>31)&1u)))) goto L_00464337;
  // 0x464272: mov dword ptr [esp + 0x18], esi
  W32((uint32_t)(esp+0x18u),esi);
L_00464276:;
  // 0x464276: mov eax, dword ptr [edi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x464279: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46427b: mov ecx, dword ptr [edi + 0x44]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x44u)));
  // 0x46427e: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x464282: je 0x46430e
  if ((fr==0)) goto L_0046430e;
  // 0x464288: mov esi, dword ptr [edi + 0x18]
  esi=(uint32_t)(R32((uint32_t)(edi+0x18u)));
  // 0x46428b: add esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x46428d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46428f: jle 0x46430e
  if (((fr==0||((fr>>31)&1u)))) goto L_0046430e;
  // 0x464295: add esi, 2
  { uint32_t a=esi, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x464298: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x46429c: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_004642a0:;
  // 0x4642a0: movzx eax, word ptr [esi - 2]
  eax=(uint32_t)(R16((uint32_t)(esi+0xfffffffeu)));
  // 0x4642a4: movzx edx, word ptr [esi + 2]
  edx=(uint32_t)(R16((uint32_t)(esi+0x2u)));
  // 0x4642a8: mov ebp, dword ptr [esp + 0x14]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4642ac: lea ecx, [eax + eax*2]
  ecx=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x4642af: movzx eax, word ptr [esi]
  eax=(uint32_t)(R16((uint32_t)(esi)));
  // 0x4642b2: lea eax, [eax + eax*2]
  eax=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x4642b5: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4642b8: add eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4642ba: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4642bc: lea ecx, [ecx*8 + 0x886e28]
  ecx=(uint32_t)((uint32_t)(ecx*8u+0x886e28u));
  // 0x4642c3: jle 0x4642fc
  if (((fr==0||((fr>>31)&1u)))) goto L_004642fc;
L_004642c5:;
  // 0x4642c5: mov edi, ecx
  edi=(uint32_t)(ecx);
  // 0x4642c7: mov ebp, dword ptr [edi]
  ebp=(uint32_t)(R32((uint32_t)(edi)));
  // 0x4642c9: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x4642cb: mov dword ptr [ebx], ebp
  W32((uint32_t)(ebx),ebp);
  // 0x4642cd: mov ebp, dword ptr [edi + 4]
  ebp=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4642d0: mov dword ptr [ebx + 4], ebp
  W32((uint32_t)(ebx+0x4u),ebp);
  // 0x4642d3: mov edi, dword ptr [edi + 8]
  edi=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x4642d6: mov dword ptr [ebx + 8], edi
  W32((uint32_t)(ebx+0x8u),edi);
  // 0x4642d9: lea edi, [ecx + 0xc]
  edi=(uint32_t)((uint32_t)(ecx+0xcu));
  // 0x4642dc: mov ebp, dword ptr [edi]
  ebp=(uint32_t)(R32((uint32_t)(edi)));
  // 0x4642de: lea ebx, [eax + 0x1c]
  ebx=(uint32_t)((uint32_t)(eax+0x1cu));
  // 0x4642e1: mov dword ptr [ebx], ebp
  W32((uint32_t)(ebx),ebp);
  // 0x4642e3: mov ebp, dword ptr [edi + 4]
  ebp=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4642e6: mov dword ptr [ebx + 4], ebp
  W32((uint32_t)(ebx+0x4u),ebp);
  // 0x4642e9: mov edi, dword ptr [edi + 8]
  edi=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x4642ec: add ecx, 0x18
  { uint32_t a=ecx, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4642ef: add eax, 0x30
  { uint32_t a=eax, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4642f2: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4642f3: mov dword ptr [ebx + 8], edi
  W32((uint32_t)(ebx+0x8u),edi);
  // 0x4642f6: jne 0x4642c5
  if (!zf) goto L_004642c5;
  // 0x4642f8: mov edi, dword ptr [esp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
L_004642fc:;
  // 0x4642fc: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x464300: add esi, 6
  { uint32_t a=esi, b=0x6u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x464303: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x464304: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x464308: jne 0x4642a0
  if (!zf) goto L_004642a0;
  // 0x46430a: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
L_0046430e:;
  // 0x46430e: mov esi, dword ptr [esp + 0x14]
  esi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x464312: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x464316: lea edx, [ecx + ecx*2]
  edx=(uint32_t)((uint32_t)(ecx+ecx*2u));
  // 0x464319: shl edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x46431c: add esi, edx
  { uint32_t a=esi, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x46431e: mov dword ptr [esp + 0x14], esi
  W32((uint32_t)(esp+0x14u),esi);
  // 0x464322: add edi, dword ptr [edi]
  { uint32_t a=edi, b=R32((uint32_t)(edi)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x464324: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x464325: mov dword ptr [esp + 0x10], edi
  W32((uint32_t)(esp+0x10u),edi);
  // 0x464329: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x46432d: jne 0x464276
  if (!zf) goto L_00464276;
L_00464333:;
  // 0x464333: mov ebx, dword ptr [esp + 0x28]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
L_00464337:;
  // 0x464337: mov eax, dword ptr [ebx + 0x28]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x28u)));
  // 0x46433a: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x46433c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46433d: call dword ptr [ecx + 0x30]
  { uint32_t t=R32((uint32_t)(ecx+0x30u)); esp-=4; W32(esp,0x464340u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x464340: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x464341: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x464342: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x464343: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x464344: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x464347: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}
