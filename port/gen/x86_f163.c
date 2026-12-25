#include "x86rt.h"
#include "x86_funcs.h"

void F_00634b0a(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x634b0a: mov eax, 0x689731
  eax=(uint32_t)(0x689731u);
  // 0x634b0f: call 0x665c30
  esp-=4; W32(esp,0x634b14u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00665c30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x634b14: sub esp, 0x38
  { uint32_t a=esp, b=0x38u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x634b17: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x634b18: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x634b19: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x634b1a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x634b1c: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x634b1e: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x634b20: mov edx, dword ptr [ebx + 4]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x634b23: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x634b24: cmp dword ptr [edx + 0x1060], edi
  { uint32_t a=R32((uint32_t)(edx+0x1060u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x634b2a: mov dword ptr [ebp - 0x20], eax
  W32((uint32_t)(ebp+0xffffffe0u),eax);
  // 0x634b2d: mov dword ptr [ebp - 0x34], eax
  W32((uint32_t)(ebp+0xffffffccu),eax);
  // 0x634b30: mov dword ptr [ebp - 0x18], eax
  W32((uint32_t)(ebp+0xffffffe8u),eax);
  // 0x634b33: mov dword ptr [ebp - 0x3c], eax
  W32((uint32_t)(ebp+0xffffffc4u),eax);
  // 0x634b36: jne 0x634e98
  if ((fa!=fb)) goto L_00634e98;
  // 0x634b3c: mov esi, dword ptr [ebx]
  esi=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x634b3e: cmp dword ptr [esi + 0x1060], edi
  { uint32_t a=R32((uint32_t)(esi+0x1060u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x634b44: jne 0x634e98
  if ((fa!=fb)) goto L_00634e98;
  // 0x634b4a: mov eax, dword ptr [ebx + 8]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x634b4d: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x634b4f: shr ecx, 0x10
  { uint32_t n=0x10u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x634b52: not ecx
  ecx=(uint32_t)(~ecx);
  // 0x634b54: and ecx, edi
  { uint32_t r=ecx&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x634b56: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x634b57: push dword ptr [edx + 0x1058]
  { uint32_t v=R32((uint32_t)(edx+0x1058u)); esp-=4; W32(esp,v); }
  // 0x634b5d: shr eax, 0x11
  { uint32_t n=0x11u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x634b60: push dword ptr [esi + 0x1058]
  { uint32_t v=R32((uint32_t)(esi+0x1058u)); esp-=4; W32(esp,v); }
  // 0x634b66: not eax
  eax=(uint32_t)(~eax);
  // 0x634b68: and eax, edi
  { uint32_t r=eax&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x634b6a: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x634b6c: call 0x631663
  esp-=4; W32(esp,0x634b71u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00631663(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x634b71: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x634b73: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x634b76: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x634b78: mov dword ptr [ebp - 0x38], esi
  W32((uint32_t)(ebp+0xffffffc8u),esi);
  // 0x634b7b: je 0x634e5f
  if ((fr==0)) goto L_00634e5f;
  // 0x634b81: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x634b84: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x634b85: push dword ptr [eax + 0x105c]
  { uint32_t v=R32((uint32_t)(eax+0x105cu)); esp-=4; W32(esp,v); }
  // 0x634b8b: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x634b8d: push dword ptr [eax + 0x105c]
  { uint32_t v=R32((uint32_t)(eax+0x105cu)); esp-=4; W32(esp,v); }
  // 0x634b93: call 0x631663
  esp-=4; W32(esp,0x634b98u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00631663(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x634b98: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x634b9b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x634b9d: mov dword ptr [ebp - 0x20], eax
  W32((uint32_t)(ebp+0xffffffe0u),eax);
  // 0x634ba0: je 0x634e5f
  if ((fr==0)) goto L_00634e5f;
  // 0x634ba6: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x634ba8: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x634baa: mov dword ptr [ebp - 0x2c], eax
  W32((uint32_t)(ebp+0xffffffd4u),eax);
  // 0x634bad: mov eax, dword ptr [ebp - 0x20]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe0u)));
  // 0x634bb0: mov edi, dword ptr [eax]
  edi=(uint32_t)(R32((uint32_t)(eax)));
  // 0x634bb2: add edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x634bb4: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x634bb7: mov esi, dword ptr [eax + 0x105c]
  esi=(uint32_t)(R32((uint32_t)(eax+0x105cu)));
  // 0x634bbd: lea eax, [esi + esi*2]
  eax=(uint32_t)((uint32_t)(esi+esi*2u));
  // 0x634bc0: lea eax, [eax*4 + 4]
  eax=(uint32_t)((uint32_t)(eax*4u+0x4u));
  // 0x634bc7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x634bc8: mov dword ptr [ebp - 0x44], edi
  W32((uint32_t)(ebp+0xffffffbcu),edi);
  // 0x634bcb: call 0x662062
  esp-=4; W32(esp,0x634bd0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x634bd0: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x634bd1: mov dword ptr [ebp - 0x40], eax
  W32((uint32_t)(ebp+0xffffffc0u),eax);
  // 0x634bd4: and dword ptr [ebp - 4], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x634bd8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x634bda: je 0x634bff
  if ((fr==0)) goto L_00634bff;
  // 0x634bdc: push 0x63165a
  { uint32_t v=0x63165au; esp-=4; W32(esp,v); }
  // 0x634be1: push 0x63164d
  { uint32_t v=0x63164du; esp-=4; W32(esp,v); }
  // 0x634be6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x634be7: mov dword ptr [eax], esi
  W32((uint32_t)(eax),esi);
  // 0x634be9: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x634bec: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x634bee: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x634bef: mov dword ptr [ebp - 0x34], eax
  W32((uint32_t)(ebp+0xffffffccu),eax);
  // 0x634bf2: call 0x662fb2
  esp-=4; W32(esp,0x634bf7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00662fb2(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x634bf7: mov eax, dword ptr [ebp - 0x34]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffccu)));
  // 0x634bfa: mov dword ptr [ebp - 0x14], eax
  W32((uint32_t)(ebp+0xffffffecu),eax);
  // 0x634bfd: jmp 0x634c06
  goto L_00634c06;
L_00634bff:;
  // 0x634bff: and dword ptr [ebp - 0x14], 0
  { uint32_t r=R32((uint32_t)(ebp+0xffffffecu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffecu),r); }
  // 0x634c03: mov eax, dword ptr [ebp - 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
L_00634c06:;
  // 0x634c06: or dword ptr [ebp - 4], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x634c0a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x634c0c: mov dword ptr [ebp - 0x34], eax
  W32((uint32_t)(ebp+0xffffffccu),eax);
  // 0x634c0f: je 0x634e58
  if ((fr==0)) goto L_00634e58;
  // 0x634c15: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x634c17: mov esi, dword ptr [eax + 0x1058]
  esi=(uint32_t)(R32((uint32_t)(eax+0x1058u)));
  // 0x634c1d: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x634c1f: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x634c22: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x634c23: call 0x662062
  esp-=4; W32(esp,0x634c28u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x634c28: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x634c29: mov dword ptr [ebp - 0x3c], eax
  W32((uint32_t)(ebp+0xffffffc4u),eax);
  // 0x634c2c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x634c2e: mov dword ptr [ebp - 4], 1
  W32((uint32_t)(ebp+0xfffffffcu),0x1u);
  // 0x634c35: je 0x634c4d
  if ((fr==0)) goto L_00634c4d;
  // 0x634c37: push 0x626c04
  { uint32_t v=0x626c04u; esp-=4; W32(esp,v); }
  // 0x634c3c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x634c3d: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x634c3f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x634c40: call 0x4142c0
  esp-=4; W32(esp,0x634c45u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004142c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x634c45: mov eax, dword ptr [ebp - 0x3c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffc4u)));
  // 0x634c48: mov dword ptr [ebp - 0x24], eax
  W32((uint32_t)(ebp+0xffffffdcu),eax);
  // 0x634c4b: jmp 0x634c54
  goto L_00634c54;
L_00634c4d:;
  // 0x634c4d: and dword ptr [ebp - 0x24], 0
  { uint32_t r=R32((uint32_t)(ebp+0xffffffdcu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffdcu),r); }
  // 0x634c51: mov eax, dword ptr [ebp - 0x24]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffdcu)));
L_00634c54:;
  // 0x634c54: or dword ptr [ebp - 4], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x634c58: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x634c5a: mov dword ptr [ebp - 0x3c], eax
  W32((uint32_t)(ebp+0xffffffc4u),eax);
  // 0x634c5d: je 0x634e58
  if ((fr==0)) goto L_00634e58;
  // 0x634c63: mov ecx, dword ptr [ebp - 0x20]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe0u)));
  // 0x634c66: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x634c69: cmp ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x634c6b: mov dword ptr [ebp - 0x30], ecx
  W32((uint32_t)(ebp+0xffffffd0u),ecx);
  // 0x634c6e: jae 0x634c94
  if ((fa>=fb)) goto L_00634c94;
L_00634c70:;
  // 0x634c70: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x634c72: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x634c74: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x634c77: jmp 0x634c8a
  goto L_00634c8a;
L_00634c79:;
  // 0x634c79: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x634c7b: mov esi, dword ptr [ebp - 0x14]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x634c7e: lea eax, [eax + eax*2]
  eax=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x634c81: lea eax, [esi + eax*4 + 8]
  eax=(uint32_t)((uint32_t)(esi+eax*4u+0x8u));
  // 0x634c85: inc dword ptr [eax]
  { uint32_t r=(R32((uint32_t)(eax))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax),r); }
  // 0x634c87: add ecx, 8
  { uint32_t a=ecx, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
L_00634c8a:;
  // 0x634c8a: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x634c8c: jb 0x634c79
  if ((fa<fb)) goto L_00634c79;
  // 0x634c8e: cmp edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x634c90: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x634c92: jb 0x634c70
  if ((fa<fb)) goto L_00634c70;
L_00634c94:;
  // 0x634c94: mov eax, dword ptr [ebp - 0x30]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffd0u)));
  // 0x634c97: and dword ptr [ebp - 0x28], 0
  { uint32_t r=R32((uint32_t)(ebp+0xffffffd8u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffd8u),r); }
  // 0x634c9b: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x634c9d: jae 0x634e54
  if ((fa>=fb)) goto L_00634e54;
L_00634ca3:;
  // 0x634ca3: mov esi, dword ptr [eax]
  esi=(uint32_t)(R32((uint32_t)(eax)));
  // 0x634ca5: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x634ca7: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x634caa: mov dword ptr [ebp - 0x1c], esi
  W32((uint32_t)(ebp+0xffffffe4u),esi);
  // 0x634cad: mov dword ptr [ebp - 0x30], eax
  W32((uint32_t)(ebp+0xffffffd0u),eax);
  // 0x634cb0: jmp 0x634d48
  goto L_00634d48;
L_00634cb5:;
  // 0x634cb5: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x634cb7: mov ecx, dword ptr [ebp - 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x634cba: lea eax, [eax + eax*2]
  eax=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x634cbd: lea edi, [ecx + eax*4]
  edi=(uint32_t)((uint32_t)(ecx+eax*4u));
  // 0x634cc0: cmp dword ptr [edi], 0
  { uint32_t a=R32((uint32_t)(edi)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x634cc3: jne 0x634d42
  if ((fa!=fb)) goto L_00634d42;
  // 0x634cc5: mov eax, dword ptr [ebp - 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x634cc8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x634cca: je 0x634cdb
  if ((fr==0)) goto L_00634cdb;
  // 0x634ccc: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x634cce: mov dword ptr [edi], ecx
  W32((uint32_t)(edi),ecx);
  // 0x634cd0: and dword ptr [eax], 0
  { uint32_t r=R32((uint32_t)(eax))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax),r); }
  // 0x634cd3: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x634cd6: mov dword ptr [ebp - 0x18], eax
  W32((uint32_t)(ebp+0xffffffe8u),eax);
  // 0x634cd9: jmp 0x634d21
  goto L_00634d21;
L_00634cdb:;
  // 0x634cdb: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x634cde: mov esi, dword ptr [eax + 0x1058]
  esi=(uint32_t)(R32((uint32_t)(eax+0x1058u)));
  // 0x634ce4: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x634ce6: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x634ce9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x634cea: call 0x662062
  esp-=4; W32(esp,0x634cefu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x634cef: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x634cf0: mov dword ptr [ebp - 0x40], eax
  W32((uint32_t)(ebp+0xffffffc0u),eax);
  // 0x634cf3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x634cf5: mov dword ptr [ebp - 4], 2
  W32((uint32_t)(ebp+0xfffffffcu),0x2u);
  // 0x634cfc: je 0x634d11
  if ((fr==0)) goto L_00634d11;
  // 0x634cfe: push 0x626c04
  { uint32_t v=0x626c04u; esp-=4; W32(esp,v); }
  // 0x634d03: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x634d04: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x634d06: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x634d07: call 0x4142c0
  esp-=4; W32(esp,0x634d0cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004142c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x634d0c: mov eax, dword ptr [ebp - 0x40]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffc0u)));
  // 0x634d0f: jmp 0x634d13
  goto L_00634d13;
L_00634d11:;
  // 0x634d11: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00634d13:;
  // 0x634d13: or dword ptr [ebp - 4], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x634d17: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x634d19: mov dword ptr [edi], eax
  W32((uint32_t)(edi),eax);
  // 0x634d1b: je 0x634e58
  if ((fr==0)) goto L_00634e58;
L_00634d21:;
  // 0x634d21: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x634d24: mov ecx, dword ptr [eax + 0x1058]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x1058u)));
  // 0x634d2a: mov edi, dword ptr [edi]
  edi=(uint32_t)(R32((uint32_t)(edi)));
  // 0x634d2c: mov esi, dword ptr [ebp - 0x1c]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x634d2f: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x634d32: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x634d34: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x634d37: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x634d39: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x634d3b: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x634d3d: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x634d40: rep stosb byte ptr es:[edi], al
  { int32_t st=c->df?-1:1; if (!c->df && 1==1) { memset(mb+edi, eax&0xff, ecx); edi+=ecx; ecx=0; } else for (; ecx; ecx--) { W8(edi,(eax&0xffu)); edi+=st; } }
L_00634d42:;
  // 0x634d42: mov eax, dword ptr [ebp - 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x634d45: add eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_00634d48:;
  // 0x634d48: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x634d4a: mov dword ptr [ebp - 0x10], eax
  W32((uint32_t)(ebp+0xfffffff0u),eax);
  // 0x634d4d: jb 0x634cb5
  if ((fa<fb)) goto L_00634cb5;
  // 0x634d53: mov edi, dword ptr [ebp - 0x24]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xffffffdcu)));
  // 0x634d56: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x634d58: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x634d5a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x634d5b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x634d5d: push dword ptr [ebp - 0x28]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffd8u)); esp-=4; W32(esp,v); }
  // 0x634d60: call dword ptr [eax + 4]
  { uint32_t t=R32((uint32_t)(eax+0x4u)); esp-=4; W32(esp,0x634d63u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x634d63: mov eax, dword ptr [ebp - 0x38]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffc8u)));
  // 0x634d66: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x634d69: cmp eax, dword ptr [ebp - 0x2c]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xffffffd4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x634d6c: jae 0x634e0d
  if ((fa>=fb)) goto L_00634e0d;
  // 0x634d72: lea edx, [edi + 8]
  edx=(uint32_t)((uint32_t)(edi+0x8u));
L_00634d75:;
  // 0x634d75: mov edi, dword ptr [eax]
  edi=(uint32_t)(R32((uint32_t)(eax)));
  // 0x634d77: mov ecx, dword ptr [ebp - 0x30]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffd0u)));
  // 0x634d7a: add edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x634d7c: cmp ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x634d7e: mov dword ptr [ebp - 0x10], ecx
  W32((uint32_t)(ebp+0xfffffff0u),ecx);
  // 0x634d81: jae 0x634dff
  if ((fa>=fb)) goto L_00634dff;
  // 0x634d83: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x634d86: mov dword ptr [ebp - 0x40], eax
  W32((uint32_t)(ebp+0xffffffc0u),eax);
  // 0x634d89: jmp 0x634d8e
  goto L_00634d8e;
L_00634d8b:;
  // 0x634d8b: mov ecx, dword ptr [ebp - 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
L_00634d8e:;
  // 0x634d8e: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x634d90: mov ecx, dword ptr [ebp - 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x634d93: lea eax, [eax + eax*2]
  eax=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x634d96: mov ecx, dword ptr [ecx + eax*4]
  ecx=(uint32_t)(R32((uint32_t)(ecx+eax*4u)));
  // 0x634d99: mov eax, dword ptr [ebp - 0x40]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffc0u)));
  // 0x634d9c: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x634d9e: jae 0x634df6
  if ((fa>=fb)) goto L_00634df6;
L_00634da0:;
  // 0x634da0: fld dword ptr [eax + 4]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x634da3: mov esi, dword ptr [ebp - 0x10]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x634da6: fmul dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y1=y1*v; }
  // 0x634da9: mov esi, dword ptr [eax]
  esi=(uint32_t)(R32((uint32_t)(eax)));
  // 0x634dab: shl esi, 4
  { uint32_t n=0x4u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x634dae: add esi, ecx
  { uint32_t a=esi, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x634db0: fld st(0)
  { double v=y1; y2=(v); }
  // 0x634db2: fmul dword ptr [edx - 8]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0xfffffff8u))); y2=y2*v; }
  // 0x634db5: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y2=y2+v; }
  // 0x634db7: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y2)); (void)0;
  // 0x634db9: mov esi, dword ptr [eax]
  esi=(uint32_t)(R32((uint32_t)(eax)));
  // 0x634dbb: shl esi, 4
  { uint32_t n=0x4u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x634dbe: fld st(0)
  { double v=y1; y2=(v); }
  // 0x634dc0: lea esi, [esi + ecx + 4]
  esi=(uint32_t)((uint32_t)(esi+ecx+0x4u));
  // 0x634dc4: fmul dword ptr [edx - 4]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0xfffffffcu))); y2=y2*v; }
  // 0x634dc7: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y2=y2+v; }
  // 0x634dc9: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y2)); (void)0;
  // 0x634dcb: mov esi, dword ptr [eax]
  esi=(uint32_t)(R32((uint32_t)(eax)));
  // 0x634dcd: shl esi, 4
  { uint32_t n=0x4u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x634dd0: fld st(0)
  { double v=y1; y2=(v); }
  // 0x634dd2: lea esi, [esi + ecx + 8]
  esi=(uint32_t)((uint32_t)(esi+ecx+0x8u));
  // 0x634dd6: fmul dword ptr [edx]
  { double v=(double)rt_f32(R32((uint32_t)(edx))); y2=y2*v; }
  // 0x634dd8: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y2=y2+v; }
  // 0x634dda: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y2)); (void)0;
  // 0x634ddc: mov esi, dword ptr [eax]
  esi=(uint32_t)(R32((uint32_t)(eax)));
  // 0x634dde: shl esi, 4
  { uint32_t n=0x4u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x634de1: fmul dword ptr [edx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x4u))); y1=y1*v; }
  // 0x634de4: lea esi, [esi + ecx + 0xc]
  esi=(uint32_t)((uint32_t)(esi+ecx+0xcu));
  // 0x634de8: add eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x634deb: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x634ded: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1+v; }
  // 0x634def: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x634df1: jb 0x634da0
  if ((fa<fb)) goto L_00634da0;
  // 0x634df3: mov esi, dword ptr [ebp - 0x1c]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
L_00634df6:;
  // 0x634df6: add dword ptr [ebp - 0x10], 8
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff0u)), b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffff0u),r); }
  // 0x634dfa: cmp dword ptr [ebp - 0x10], esi
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff0u)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x634dfd: jb 0x634d8b
  if ((fa<fb)) goto L_00634d8b;
L_00634dff:;
  // 0x634dff: add edx, 0x10
  { uint32_t a=edx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x634e02: cmp edi, dword ptr [ebp - 0x2c]
  { uint32_t a=edi, b=R32((uint32_t)(ebp+0xffffffd4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x634e05: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x634e07: jb 0x634d75
  if ((fa<fb)) goto L_00634d75;
L_00634e0d:;
  // 0x634e0d: mov edi, dword ptr [ebp - 0x30]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xffffffd0u)));
  // 0x634e10: cmp edi, esi
  { uint32_t a=edi, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x634e12: jae 0x634e46
  if ((fa>=fb)) goto L_00634e46;
L_00634e14:;
  // 0x634e14: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x634e16: mov ecx, dword ptr [ebp - 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x634e19: lea eax, [eax + eax*2]
  eax=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x634e1c: lea esi, [ecx + eax*4]
  esi=(uint32_t)((uint32_t)(ecx+eax*4u));
  // 0x634e1f: dec dword ptr [esi + 8]
  { uint32_t a=R32((uint32_t)(esi+0x8u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi+0x8u),r); }
  // 0x634e22: jne 0x634e3b
  if (!zf) goto L_00634e3b;
  // 0x634e24: push dword ptr [esi]
  { uint32_t v=R32((uint32_t)(esi)); esp-=4; W32(esp,v); }
  // 0x634e26: mov ecx, dword ptr [ebx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x634e29: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x634e2b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x634e2d: push dword ptr [edi]
  { uint32_t v=R32((uint32_t)(edi)); esp-=4; W32(esp,v); }
  // 0x634e2f: call dword ptr [eax + 8]
  { uint32_t t=R32((uint32_t)(eax+0x8u)); esp-=4; W32(esp,0x634e32u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x634e32: mov eax, dword ptr [ebp - 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x634e35: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x634e38: mov dword ptr [ebp - 0x18], esi
  W32((uint32_t)(ebp+0xffffffe8u),esi);
L_00634e3b:;
  // 0x634e3b: add edi, 8
  { uint32_t a=edi, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x634e3e: cmp edi, dword ptr [ebp - 0x1c]
  { uint32_t a=edi, b=R32((uint32_t)(ebp+0xffffffe4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x634e41: jb 0x634e14
  if ((fa<fb)) goto L_00634e14;
  // 0x634e43: mov esi, dword ptr [ebp - 0x1c]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
L_00634e46:;
  // 0x634e46: inc dword ptr [ebp - 0x28]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffd8u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffd8u),r); }
  // 0x634e49: cmp esi, dword ptr [ebp - 0x44]
  { uint32_t a=esi, b=R32((uint32_t)(ebp+0xffffffbcu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x634e4c: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x634e4e: jb 0x634ca3
  if ((fa<fb)) goto L_00634ca3;
L_00634e54:;
  // 0x634e54: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x634e56: jmp 0x634e64
  goto L_00634e64;
L_00634e58:;
  // 0x634e58: mov esi, 0x8007000e
  esi=(uint32_t)(0x8007000eu);
  // 0x634e5d: jmp 0x634e64
  goto L_00634e64;
L_00634e5f:;
  // 0x634e5f: mov esi, 0x80004005
  esi=(uint32_t)(0x80004005u);
L_00634e64:;
  // 0x634e64: mov ecx, dword ptr [ebp - 0x34]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffccu)));
  // 0x634e67: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x634e69: je 0x634e72
  if ((fr==0)) goto L_00634e72;
  // 0x634e6b: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x634e6d: call 0x631920
  esp-=4; W32(esp,0x634e72u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00631920(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_00634e72:;
  // 0x634e72: push dword ptr [ebp - 0x20]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffe0u)); esp-=4; W32(esp,v); }
  // 0x634e75: call 0x66205d
  esp-=4; W32(esp,0x634e7au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x634e7a: push dword ptr [ebp - 0x38]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffc8u)); esp-=4; W32(esp,v); }
  // 0x634e7d: call 0x66205d
  esp-=4; W32(esp,0x634e82u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x634e82: push dword ptr [ebp - 0x3c]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffc4u)); esp-=4; W32(esp,v); }
  // 0x634e85: call 0x66205d
  esp-=4; W32(esp,0x634e8au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x634e8a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x634e8c: call 0x66205d
  esp-=4; W32(esp,0x634e91u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x634e91: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x634e94: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x634e96: jmp 0x634e9d
  goto L_00634e9d;
L_00634e98:;
  // 0x634e98: mov eax, 0x80004005
  eax=(uint32_t)(0x80004005u);
L_00634e9d:;
  // 0x634e9d: mov ecx, dword ptr [ebp - 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x634ea0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x634ea1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x634ea2: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x634ea3: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x634eaa: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x634eab: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00634eac(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x634eac: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x634eb0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x634eb1: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x634eb3: and dword ptr [esi + 4], 0
  { uint32_t r=R32((uint32_t)(esi+0x4u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi+0x4u),r); }
  // 0x634eb7: and dword ptr [esi], 0
  { uint32_t r=R32((uint32_t)(esi))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi),r); }
  // 0x634eba: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x634ebc: and ecx, 0xffff
  { uint32_t r=ecx&0xffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x634ec2: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x634ec5: jbe 0x634fbd
  if ((fr==0)) goto L_00634fbd;
  // 0x634ecb: cmp ecx, 5
  { uint32_t a=ecx, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x634ece: ja 0x634fbd
  if ((fa>fb)) goto L_00634fbd;
  // 0x634ed4: test eax, 0xfff00000
  { uint32_t r=eax&0xfff00000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x634ed9: jne 0x634fbd
  if ((fr!=0)) goto L_00634fbd;
  // 0x634edf: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x634ee3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x634ee4: and eax, 0x80000
  { uint32_t r=eax&0x80000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x634ee9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x634eea: mov dword ptr [ecx + 0x40], eax
  W32((uint32_t)(ecx+0x40u),eax);
  // 0x634eed: call 0x63a945
  esp-=4; W32(esp,0x634ef2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063a945(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x634ef2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x634ef4: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x634ef5: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x634ef8: je 0x634f93
  if ((fr==0)) goto L_00634f93;
  // 0x634efe: push dword ptr [esp + 0x10]
  { uint32_t v=R32((uint32_t)(esp+0x10u)); esp-=4; W32(esp,v); }
  // 0x634f02: call 0x63a945
  esp-=4; W32(esp,0x634f07u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063a945(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x634f07: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x634f09: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x634f0a: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x634f0c: je 0x634f93
  if ((fr==0)) goto L_00634f93;
  // 0x634f12: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x634f15: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x634f16: call 0x6362e9
  esp-=4; W32(esp,0x634f1bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006362e9(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x634f1b: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x634f1d: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x634f1f: jl 0x634f98
  if ((((fr>>31)&1u))) goto L_00634f98;
  // 0x634f21: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x634f23: call 0x63300f
  esp-=4; W32(esp,0x634f28u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063300f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x634f28: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x634f2a: jge 0x634f8f
  if ((!((fr>>31)&1u))) goto L_00634f8f;
  // 0x634f2c: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x634f2e: call 0x633147
  esp-=4; W32(esp,0x634f33u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00633147(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x634f33: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x634f35: jge 0x634f8f
  if ((!((fr>>31)&1u))) goto L_00634f8f;
  // 0x634f37: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x634f39: call 0x633238
  esp-=4; W32(esp,0x634f3eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00633238(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x634f3e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x634f40: jge 0x634f8f
  if ((!((fr>>31)&1u))) goto L_00634f8f;
  // 0x634f42: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x634f44: call 0x63343a
  esp-=4; W32(esp,0x634f49u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063343a(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x634f49: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x634f4b: jge 0x634f8f
  if ((!((fr>>31)&1u))) goto L_00634f8f;
  // 0x634f4d: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x634f4f: call 0x63363e
  esp-=4; W32(esp,0x634f54u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063363e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x634f54: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x634f56: jge 0x634f8f
  if ((!((fr>>31)&1u))) goto L_00634f8f;
  // 0x634f58: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x634f5a: call 0x633a61
  esp-=4; W32(esp,0x634f5fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00633a61(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x634f5f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x634f61: jge 0x634f8f
  if ((!((fr>>31)&1u))) goto L_00634f8f;
  // 0x634f63: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x634f65: call 0x633ff3
  esp-=4; W32(esp,0x634f6au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00633ff3(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x634f6a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x634f6c: jge 0x634f8f
  if ((!((fr>>31)&1u))) goto L_00634f8f;
  // 0x634f6e: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x634f70: call 0x6343d9
  esp-=4; W32(esp,0x634f75u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006343d9(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x634f75: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x634f77: jge 0x634f8f
  if ((!((fr>>31)&1u))) goto L_00634f8f;
  // 0x634f79: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x634f7b: call 0x634b0a
  esp-=4; W32(esp,0x634f80u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00634b0a(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x634f80: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x634f82: jge 0x634f8f
  if ((!((fr>>31)&1u))) goto L_00634f8f;
  // 0x634f84: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x634f86: call 0x63196c
  esp-=4; W32(esp,0x634f8bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063196c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x634f8b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x634f8d: jl 0x634f93
  if ((((fr>>31)&1u))) goto L_00634f93;
L_00634f8f:;
  // 0x634f8f: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x634f91: jmp 0x634f98
  goto L_00634f98;
L_00634f93:;
  // 0x634f93: mov ebx, 0x80004005
  ebx=(uint32_t)(0x80004005u);
L_00634f98:;
  // 0x634f98: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x634f9b: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x634f9d: je 0x634fa9
  if ((fr==0)) goto L_00634fa9;
  // 0x634f9f: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x634fa1: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x634fa3: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x634fa5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x634fa5: and dword ptr [esi + 4], 0
  { uint32_t r=R32((uint32_t)(esi+0x4u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi+0x4u),r); }
L_00634fa9:;
  // 0x634fa9: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x634fab: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x634fad: je 0x634fb8
  if ((fr==0)) goto L_00634fb8;
  // 0x634faf: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x634fb1: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x634fb3: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x634fb5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x634fb5: and dword ptr [esi], 0
  { uint32_t r=R32((uint32_t)(esi))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi),r); }
L_00634fb8:;
  // 0x634fb8: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x634fba: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x634fbb: jmp 0x634fc2
  goto L_00634fc2;
L_00634fbd:;
  // 0x634fbd: mov eax, 0x8876086c
  eax=(uint32_t)(0x8876086cu);
L_00634fc2:;
  // 0x634fc2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x634fc3: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00634fc6(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x634fc6: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x634fc8: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x634fca: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x634fcc: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x634fcf: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x634fd2: mov dword ptr [eax + 0xc], ecx
  W32((uint32_t)(eax+0xcu),ecx);
  // 0x634fd5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00634fd6(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x634fd6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x634fd7: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x634fd9: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x634fdc: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x634fdd: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x634fdf: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x634fe1: jne 0x634fea
  if ((fa!=fb)) goto L_00634fea;
  // 0x634fe3: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x634fe6: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x634fe8: je 0x634ff0
  if ((fa==fb)) goto L_00634ff0;
L_00634fea:;
  // 0x634fea: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x634fec: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x634fed: call dword ptr [ecx + 0x28]
  { uint32_t t=R32((uint32_t)(ecx+0x28u)); esp-=4; W32(esp,0x634ff0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_00634ff0:;
  // 0x634ff0: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x634ff3: cmp edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x634ff5: je 0x635017
  if ((fa==fb)) goto L_00635017;
  // 0x634ff7: mov ecx, dword ptr [esi + 8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x634ffa: cmp ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x634ffc: je 0x635017
  if ((fa==fb)) goto L_00635017;
  // 0x634ffe: mov eax, dword ptr [esi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x635001: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x635003: je 0x635017
  if ((fa==fb)) goto L_00635017;
  // 0x635005: test byte ptr [esi], 1
  { uint32_t r=R8((uint32_t)(esi))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x635008: jne 0x635017
  if ((fr!=0)) goto L_00635017;
  // 0x63500a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x63500b: mov ebx, dword ptr [eax]
  ebx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63500d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63500e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x63500f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x635010: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x635011: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x635012: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x635013: call dword ptr [ebx + 0x70]
  { uint32_t t=R32((uint32_t)(ebx+0x70u)); esp-=4; W32(esp,0x635016u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x635016: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_00635017:;
  // 0x635017: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63501a: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63501c: je 0x635027
  if ((fa==fb)) goto L_00635027;
  // 0x63501e: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x635020: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x635021: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x635024u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x635024: mov dword ptr [esi + 8], edi
  W32((uint32_t)(esi+0x8u),edi);
L_00635027:;
  // 0x635027: mov eax, dword ptr [esi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x63502a: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63502c: je 0x635037
  if ((fa==fb)) goto L_00635037;
  // 0x63502e: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x635030: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x635031: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x635034u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x635034: mov dword ptr [esi + 0xc], edi
  W32((uint32_t)(esi+0xcu),edi);
L_00635037:;
  // 0x635037: mov dword ptr [esi + 4], edi
  W32((uint32_t)(esi+0x4u),edi);
  // 0x63503a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x63503b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63503d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63503e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063503f(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63503f: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x635041: and dword ptr [eax], 0
  { uint32_t r=R32((uint32_t)(eax))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax),r); }
  // 0x635044: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00635045(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x635045: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x635046: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x635048: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x63504a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63504c: je 0x635054
  if ((fr==0)) goto L_00635054;
  // 0x63504e: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x635050: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x635051: call dword ptr [ecx + 0x28]
  { uint32_t t=R32((uint32_t)(ecx+0x28u)); esp-=4; W32(esp,0x635054u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_00635054:;
  // 0x635054: and dword ptr [esi], 0
  { uint32_t r=R32((uint32_t)(esi))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi),r); }
  // 0x635057: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x635059: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63505a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063505b(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63505b: jmp 0x634fd6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00634fd6(c); return;
}

void F_00635060(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x635060: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x635061: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x635063: sub esp, 0x60
  { uint32_t a=esp, b=0x60u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x635066: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x635067: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x635068: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x635069: mov dword ptr [ebp - 0x18], ecx
  W32((uint32_t)(ebp+0xffffffe8u),ecx);
  // 0x63506c: call 0x634fd6
  esp-=4; W32(esp,0x635071u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00634fd6(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x635071: mov ebx, dword ptr [ebp + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x635074: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x635076: lea ecx, [ebp - 0x60]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffa0u));
  // 0x635079: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x63507a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x63507b: call dword ptr [eax + 0x20]
  { uint32_t t=R32((uint32_t)(eax+0x20u)); esp-=4; W32(esp,0x63507eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x63507e: mov esi, dword ptr [ebp + 0x14]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x635081: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x635083: cmp esi, edx
  { uint32_t a=esi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x635085: je 0x6350f3
  if ((fa==fb)) goto L_006350f3;
  // 0x635087: lea edi, [ebp - 0x30]
  edi=(uint32_t)((uint32_t)(ebp+0xffffffd0u));
  // 0x63508a: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63508b: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63508c: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63508d: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63508e: cmp dword ptr [ebp - 0x30], edx
  { uint32_t a=R32((uint32_t)(ebp+0xffffffd0u)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x635091: jl 0x6350e9
  if (((int32_t)fa<(int32_t)fb)) goto L_006350e9;
  // 0x635093: mov eax, dword ptr [ebp - 0x28]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffd8u)));
  // 0x635096: cmp eax, dword ptr [ebp - 0x48]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xffffffb8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x635099: ja 0x6350e9
  if ((fa>fb)) goto L_006350e9;
  // 0x63509b: cmp dword ptr [ebp - 0x30], eax
  { uint32_t a=R32((uint32_t)(ebp+0xffffffd0u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63509e: jg 0x6350e9
  if (((int32_t)fa>(int32_t)fb)) goto L_006350e9;
  // 0x6350a0: cmp dword ptr [ebp - 0x2c], edx
  { uint32_t a=R32((uint32_t)(ebp+0xffffffd4u)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6350a3: jl 0x6350e9
  if (((int32_t)fa<(int32_t)fb)) goto L_006350e9;
  // 0x6350a5: mov ecx, dword ptr [ebp - 0x24]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffdcu)));
  // 0x6350a8: cmp ecx, dword ptr [ebp - 0x44]
  { uint32_t a=ecx, b=R32((uint32_t)(ebp+0xffffffbcu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6350ab: ja 0x6350e9
  if ((fa>fb)) goto L_006350e9;
  // 0x6350ad: cmp dword ptr [ebp - 0x2c], ecx
  { uint32_t a=R32((uint32_t)(ebp+0xffffffd4u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6350b0: jg 0x6350e9
  if (((int32_t)fa>(int32_t)fb)) goto L_006350e9;
  // 0x6350b2: cmp dword ptr [ebp - 0x30], edx
  { uint32_t a=R32((uint32_t)(ebp+0xffffffd0u)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6350b5: jne 0x6350c9
  if ((fa!=fb)) goto L_006350c9;
  // 0x6350b7: cmp eax, dword ptr [ebp - 0x48]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xffffffb8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6350ba: jne 0x6350c9
  if ((fa!=fb)) goto L_006350c9;
  // 0x6350bc: cmp dword ptr [ebp - 0x2c], edx
  { uint32_t a=R32((uint32_t)(ebp+0xffffffd4u)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6350bf: jne 0x6350c9
  if ((fa!=fb)) goto L_006350c9;
  // 0x6350c1: cmp ecx, dword ptr [ebp - 0x44]
  { uint32_t a=ecx, b=R32((uint32_t)(ebp+0xffffffbcu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6350c4: mov dword ptr [ebp + 0x14], edx
  W32((uint32_t)(ebp+0x14u),edx);
  // 0x6350c7: je 0x6350d0
  if ((fa==fb)) goto L_006350d0;
L_006350c9:;
  // 0x6350c9: mov dword ptr [ebp + 0x14], 1
  W32((uint32_t)(ebp+0x14u),0x1u);
L_006350d0:;
  // 0x6350d0: test byte ptr [ebp + 0x1c], 1
  { uint32_t r=R8((uint32_t)(ebp+0x1cu))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6350d4: jne 0x6350e4
  if ((fr!=0)) goto L_006350e4;
  // 0x6350d6: cmp dword ptr [ebp + 0x14], edx
  { uint32_t a=R32((uint32_t)(ebp+0x14u)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6350d9: jne 0x6350e4
  if ((fa!=fb)) goto L_006350e4;
  // 0x6350db: mov dword ptr [ebp - 8], 1
  W32((uint32_t)(ebp+0xfffffff8u),0x1u);
  // 0x6350e2: jmp 0x635113
  goto L_00635113;
L_006350e4:;
  // 0x6350e4: mov dword ptr [ebp - 8], edx
  W32((uint32_t)(ebp+0xfffffff8u),edx);
  // 0x6350e7: jmp 0x635113
  goto L_00635113;
L_006350e9:;
  // 0x6350e9: mov eax, 0x8876086c
  eax=(uint32_t)(0x8876086cu);
  // 0x6350ee: jmp 0x63541b
  goto L_0063541b;
L_006350f3:;
  // 0x6350f3: mov eax, dword ptr [ebp - 0x48]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffb8u)));
  // 0x6350f6: mov dword ptr [ebp - 0x28], eax
  W32((uint32_t)(ebp+0xffffffd8u),eax);
  // 0x6350f9: mov eax, dword ptr [ebp - 0x44]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffbcu)));
  // 0x6350fc: mov dword ptr [ebp - 0x24], eax
  W32((uint32_t)(ebp+0xffffffdcu),eax);
  // 0x6350ff: mov eax, dword ptr [ebp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x635102: not eax
  eax=(uint32_t)(~eax);
  // 0x635104: and eax, 1
  { uint32_t r=eax&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x635107: mov dword ptr [ebp - 0x30], edx
  W32((uint32_t)(ebp+0xffffffd0u),edx);
  // 0x63510a: mov dword ptr [ebp - 0x2c], edx
  W32((uint32_t)(ebp+0xffffffd4u),edx);
  // 0x63510d: mov dword ptr [ebp + 0x14], edx
  W32((uint32_t)(ebp+0x14u),edx);
  // 0x635110: mov dword ptr [ebp - 8], eax
  W32((uint32_t)(ebp+0xfffffff8u),eax);
L_00635113:;
  // 0x635113: mov eax, dword ptr [ebp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x635116: and eax, 0x10000
  { uint32_t r=eax&0x10000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63511b: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x63511e: jne 0x635188
  if ((fr!=0)) goto L_00635188;
  // 0x635120: cmp dword ptr [ebp - 0x54], edx
  { uint32_t a=R32((uint32_t)(ebp+0xffffffacu)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x635123: jne 0x635220
  if ((fa!=fb)) goto L_00635220;
  // 0x635129: test byte ptr [ebp - 0x57], 2
  { uint32_t r=R8((uint32_t)(ebp+0xffffffa9u))&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x63512d: jne 0x635220
  if ((fr!=0)) goto L_00635220;
  // 0x635133: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x635135: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x635136: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x635137: call 0x62efae
  esp-=4; W32(esp,0x63513cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062efae(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63513c: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x63513e: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63513f: lea ecx, [ebp - 0x14]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffecu));
  // 0x635142: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x635143: push 0x6a0ce0
  { uint32_t v=0x6a0ce0u; esp-=4; W32(esp,v); }
  // 0x635148: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x635149: call dword ptr [eax + 0x1c]
  { uint32_t t=R32((uint32_t)(eax+0x1cu)); esp-=4; W32(esp,0x63514cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x63514c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63514e: jl 0x635166
  if ((((fr>>31)&1u))) goto L_00635166;
  // 0x635150: mov eax, dword ptr [ebp - 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x635153: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x635155: mov dword ptr [ebp - 4], esi
  W32((uint32_t)(ebp+0xfffffffcu),esi);
  // 0x635158: je 0x635176
  if ((fr==0)) goto L_00635176;
  // 0x63515a: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63515c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63515d: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x635160u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x635160: and dword ptr [ebp - 0x14], 0
  { uint32_t r=R32((uint32_t)(ebp+0xffffffecu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffecu),r); }
  // 0x635164: jmp 0x635176
  goto L_00635176;
L_00635166:;
  // 0x635166: mov eax, dword ptr [ebx + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x10u)));
  // 0x635169: mov dword ptr [ebp - 0x58], eax
  W32((uint32_t)(ebp+0xffffffa8u),eax);
  // 0x63516c: shr eax, 0x1a
  { uint32_t n=0x1au, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x63516f: not eax
  eax=(uint32_t)(~eax);
  // 0x635171: and eax, esi
  { uint32_t r=eax&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x635173: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
L_00635176:;
  // 0x635176: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x635178: call 0x62efae
  esp-=4; W32(esp,0x63517du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062efae(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63517d: cmp dword ptr [ebp - 4], 0
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x635181: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x635182: je 0x63521e
  if ((fa==fb)) goto L_0063521e;
L_00635188:;
  // 0x635188: mov eax, dword ptr [ebp - 0x60]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffa0u)));
  // 0x63518b: cmp eax, 0x31545844
  { uint32_t a=eax, b=0x31545844u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x635190: je 0x6351b6
  if ((fa==fb)) goto L_006351b6;
  // 0x635192: cmp eax, 0x32545844
  { uint32_t a=eax, b=0x32545844u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x635197: je 0x6351b6
  if ((fa==fb)) goto L_006351b6;
  // 0x635199: cmp eax, 0x33545844
  { uint32_t a=eax, b=0x33545844u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63519e: je 0x6351b6
  if ((fa==fb)) goto L_006351b6;
  // 0x6351a0: cmp eax, 0x34545844
  { uint32_t a=eax, b=0x34545844u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6351a5: je 0x6351b6
  if ((fa==fb)) goto L_006351b6;
  // 0x6351a7: cmp eax, 0x35545844
  { uint32_t a=eax, b=0x35545844u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6351ac: je 0x6351b6
  if ((fa==fb)) goto L_006351b6;
  // 0x6351ae: mov ebx, dword ptr [ebp - 0x48]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffb8u)));
  // 0x6351b1: mov eax, dword ptr [ebp - 0x44]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffbcu)));
  // 0x6351b4: jmp 0x6351c8
  goto L_006351c8;
L_006351b6:;
  // 0x6351b6: mov ebx, dword ptr [ebp - 0x48]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffb8u)));
  // 0x6351b9: mov eax, dword ptr [ebp - 0x44]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffbcu)));
  // 0x6351bc: add ebx, 3
  { uint32_t a=ebx, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x6351bf: add eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6351c2: and ebx, 0xfffffffc
  { uint32_t r=ebx&0xfffffffcu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x6351c5: and eax, 0xfffffffc
  { uint32_t r=eax&0xfffffffcu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_006351c8:;
  // 0x6351c8: mov edi, dword ptr [ebp - 0x18]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x6351cb: mov dword ptr [ebp - 0x10], eax
  W32((uint32_t)(ebp+0xfffffff0u),eax);
  // 0x6351ce: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x6351d1: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x6351d3: lea esi, [edi + 0xc]
  esi=(uint32_t)((uint32_t)(edi+0xcu));
  // 0x6351d6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6351d7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6351d8: call dword ptr [ecx + 0xc]
  { uint32_t t=R32((uint32_t)(ecx+0xcu)); esp-=4; W32(esp,0x6351dbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6351db: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x6351dd: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x6351df: add edi, 8
  { uint32_t a=edi, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x6351e2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6351e3: push dword ptr [ebp - 0x60]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffa0u)); esp-=4; W32(esp,v); }
  // 0x6351e6: push dword ptr [ebp - 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff0u)); esp-=4; W32(esp,v); }
  // 0x6351e9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6351ea: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6351eb: call dword ptr [ecx + 0x6c]
  { uint32_t t=R32((uint32_t)(ecx+0x6cu)); esp-=4; W32(esp,0x6351eeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6351ee: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x6351f0: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6351f2: jl 0x63541b
  if (((int32_t)fa<(int32_t)fb)) goto L_0063541b;
  // 0x6351f8: cmp dword ptr [ebp - 8], ebx
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6351fb: jne 0x635215
  if ((fa!=fb)) goto L_00635215;
  // 0x6351fd: mov esi, dword ptr [esi]
  esi=(uint32_t)(R32((uint32_t)(esi)));
  // 0x6351ff: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x635201: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x635202: push dword ptr [edi]
  { uint32_t v=R32((uint32_t)(edi)); esp-=4; W32(esp,v); }
  // 0x635204: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x635205: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x635206: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x635209: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63520a: call dword ptr [eax + 0x70]
  { uint32_t t=R32((uint32_t)(eax+0x70u)); esp-=4; W32(esp,0x63520du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x63520d: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63520f: jl 0x63541b
  if (((int32_t)fa<(int32_t)fb)) goto L_0063541b;
L_00635215:;
  // 0x635215: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x635217: mov dword ptr [ebp - 0x10], eax
  W32((uint32_t)(ebp+0xfffffff0u),eax);
  // 0x63521a: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x63521c: jmp 0x635223
  goto L_00635223;
L_0063521e:;
  // 0x63521e: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
L_00635220:;
  // 0x635220: mov dword ptr [ebp - 0x10], ebx
  W32((uint32_t)(ebp+0xfffffff0u),ebx);
L_00635223:;
  // 0x635223: movzx ebx, byte ptr [ebp + 0x1c]
  ebx=(uint32_t)(R8((uint32_t)(ebp+0x1cu)));
  // 0x635227: and ebx, 1
  { uint32_t r=ebx&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x63522a: or ebx, 0x80
  { uint32_t r=ebx|0x80u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x635230: shl ebx, 4
  { uint32_t n=0x4u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x635233: cmp dword ptr [ebp - 8], edx
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x635236: je 0x6352a5
  if ((fa==fb)) goto L_006352a5;
  // 0x635238: cmp dword ptr [ebp - 4], edx
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63523b: jne 0x6352a5
  if ((fa!=fb)) goto L_006352a5;
  // 0x63523d: test byte ptr [ebp - 0x57], 2
  { uint32_t r=R8((uint32_t)(ebp+0xffffffa9u))&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x635241: je 0x6352a5
  if ((fr==0)) goto L_006352a5;
  // 0x635243: test byte ptr [ebp + 0x1e], 2
  { uint32_t r=R8((uint32_t)(ebp+0x1eu))&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x635247: je 0x635254
  if ((fr==0)) goto L_00635254;
  // 0x635249: or ebx, 0x2000
  { uint32_t r=ebx|0x2000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x63524f: jmp 0x635458
  goto L_00635458;
L_00635254:;
  // 0x635254: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x635256: call 0x62efae
  esp-=4; W32(esp,0x63525bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062efae(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63525b: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x63525e: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63525f: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x635261: lea edx, [ebp - 0xc]
  edx=(uint32_t)((uint32_t)(ebp+0xfffffff4u));
  // 0x635264: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x635265: push 0x6a0cd0
  { uint32_t v=0x6a0cd0u; esp-=4; W32(esp,v); }
  // 0x63526a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63526b: call dword ptr [ecx + 0x1c]
  { uint32_t t=R32((uint32_t)(ecx+0x1cu)); esp-=4; W32(esp,0x63526eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x63526e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x635270: jl 0x63529b
  if ((((fr>>31)&1u))) goto L_0063529b;
  // 0x635272: mov eax, dword ptr [ebp - 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x635275: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x635277: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x635278: call dword ptr [ecx + 0x34]
  { uint32_t t=R32((uint32_t)(ecx+0x34u)); esp-=4; W32(esp,0x63527bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x63527b: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63527e: jne 0x63528a
  if ((fa!=fb)) goto L_0063528a;
  // 0x635280: or ebx, 0x2000
  { uint32_t r=ebx|0x2000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x635286: and dword ptr [ebp + 0x14], 0
  { uint32_t r=R32((uint32_t)(ebp+0x14u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x14u),r); }
L_0063528a:;
  // 0x63528a: mov eax, dword ptr [ebp - 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x63528d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63528f: je 0x63529b
  if ((fr==0)) goto L_0063529b;
  // 0x635291: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x635293: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x635294: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x635297u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x635297: and dword ptr [ebp - 0xc], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffff4u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff4u),r); }
L_0063529b:;
  // 0x63529b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x63529d: call 0x62efae
  esp-=4; W32(esp,0x6352a2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062efae(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6352a2: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6352a3: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
L_006352a5:;
  // 0x6352a5: cmp dword ptr [ebp + 0x14], edx
  { uint32_t a=R32((uint32_t)(ebp+0x14u)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6352a8: je 0x635458
  if ((fa==fb)) goto L_00635458;
  // 0x6352ae: mov eax, dword ptr [ebp - 0x60]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffa0u)));
  // 0x6352b1: cmp eax, 0x31545844
  { uint32_t a=eax, b=0x31545844u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6352b6: je 0x63532d
  if ((fa==fb)) goto L_0063532d;
  // 0x6352b8: cmp eax, 0x32545844
  { uint32_t a=eax, b=0x32545844u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6352bd: je 0x63532d
  if ((fa==fb)) goto L_0063532d;
  // 0x6352bf: cmp eax, 0x32595559
  { uint32_t a=eax, b=0x32595559u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6352c4: je 0x6352f1
  if ((fa==fb)) goto L_006352f1;
  // 0x6352c6: cmp eax, 0x33545844
  { uint32_t a=eax, b=0x33545844u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6352cb: je 0x63532d
  if ((fa==fb)) goto L_0063532d;
  // 0x6352cd: cmp eax, 0x34545844
  { uint32_t a=eax, b=0x34545844u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6352d2: je 0x63532d
  if ((fa==fb)) goto L_0063532d;
  // 0x6352d4: cmp eax, 0x35545844
  { uint32_t a=eax, b=0x35545844u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6352d9: je 0x63532d
  if ((fa==fb)) goto L_0063532d;
  // 0x6352db: cmp eax, 0x59565955
  { uint32_t a=eax, b=0x59565955u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6352e0: je 0x6352f1
  if ((fa==fb)) goto L_006352f1;
  // 0x6352e2: lea esi, [ebp - 0x30]
  esi=(uint32_t)((uint32_t)(ebp+0xffffffd0u));
  // 0x6352e5: lea edi, [ebp - 0x40]
  edi=(uint32_t)((uint32_t)(ebp+0xffffffc0u));
  // 0x6352e8: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x6352e9: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x6352ea: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x6352eb: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x6352ec: jmp 0x63544b
  goto L_0063544b;
L_006352f1:;
  // 0x6352f1: mov ecx, dword ptr [ebp - 0x30]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffd0u)));
  // 0x6352f4: mov eax, dword ptr [ebp - 0x28]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffd8u)));
  // 0x6352f7: mov edx, dword ptr [ebp - 0x2c]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffd4u)));
  // 0x6352fa: mov esi, dword ptr [ebp - 0x24]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffdcu)));
  // 0x6352fd: and ecx, 0xfffffffe
  { uint32_t r=ecx&0xfffffffeu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x635300: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x635301: and eax, 0xfffffffe
  { uint32_t r=eax&0xfffffffeu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x635304: cmp eax, dword ptr [ebp - 0x48]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xffffffb8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x635307: mov dword ptr [ebp - 0x40], ecx
  W32((uint32_t)(ebp+0xffffffc0u),ecx);
  // 0x63530a: mov dword ptr [ebp - 0x38], eax
  W32((uint32_t)(ebp+0xffffffc8u),eax);
  // 0x63530d: mov dword ptr [ebp - 0x3c], edx
  W32((uint32_t)(ebp+0xffffffc4u),edx);
  // 0x635310: mov dword ptr [ebp - 0x34], esi
  W32((uint32_t)(ebp+0xffffffccu),esi);
  // 0x635313: jbe 0x63531b
  if ((fa<=fb)) goto L_0063531b;
  // 0x635315: mov eax, dword ptr [ebp - 0x48]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffb8u)));
  // 0x635318: mov dword ptr [ebp - 0x38], eax
  W32((uint32_t)(ebp+0xffffffc8u),eax);
L_0063531b:;
  // 0x63531b: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63531d: jne 0x63538c
  if ((fr!=0)) goto L_0063538c;
  // 0x63531f: cmp eax, dword ptr [ebp - 0x48]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xffffffb8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x635322: jne 0x63538c
  if ((fa!=fb)) goto L_0063538c;
  // 0x635324: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x635326: jne 0x63538c
  if ((fr!=0)) goto L_0063538c;
  // 0x635328: cmp esi, dword ptr [ebp - 0x44]
  { uint32_t a=esi, b=R32((uint32_t)(ebp+0xffffffbcu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63532b: jmp 0x635386
  goto L_00635386;
L_0063532d:;
  // 0x63532d: mov eax, dword ptr [ebp - 0x28]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffd8u)));
  // 0x635330: mov ecx, dword ptr [ebp - 0x24]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffdcu)));
  // 0x635333: mov edx, dword ptr [ebp - 0x30]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffd0u)));
  // 0x635336: mov esi, dword ptr [ebp - 0x2c]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffd4u)));
  // 0x635339: push -4
  { uint32_t v=0xfffffffcu; esp-=4; W32(esp,v); }
  // 0x63533b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x63533c: add eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x63533f: add ecx, 3
  { uint32_t a=ecx, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x635342: and edx, edi
  { uint32_t r=edx&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x635344: and eax, edi
  { uint32_t r=eax&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x635346: and esi, edi
  { uint32_t r=esi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x635348: and ecx, edi
  { uint32_t r=ecx&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x63534a: cmp dword ptr [ebp - 4], 0
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63534e: mov dword ptr [ebp - 0x40], edx
  W32((uint32_t)(ebp+0xffffffc0u),edx);
  // 0x635351: mov dword ptr [ebp - 0x38], eax
  W32((uint32_t)(ebp+0xffffffc8u),eax);
  // 0x635354: mov dword ptr [ebp - 0x3c], esi
  W32((uint32_t)(ebp+0xffffffc4u),esi);
  // 0x635357: mov dword ptr [ebp - 0x34], ecx
  W32((uint32_t)(ebp+0xffffffccu),ecx);
  // 0x63535a: jne 0x635422
  if ((fa!=fb)) goto L_00635422;
  // 0x635360: cmp eax, dword ptr [ebp - 0x48]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xffffffb8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x635363: jbe 0x63536b
  if ((fa<=fb)) goto L_0063536b;
  // 0x635365: mov eax, dword ptr [ebp - 0x48]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffb8u)));
  // 0x635368: mov dword ptr [ebp - 0x38], eax
  W32((uint32_t)(ebp+0xffffffc8u),eax);
L_0063536b:;
  // 0x63536b: cmp ecx, dword ptr [ebp - 0x44]
  { uint32_t a=ecx, b=R32((uint32_t)(ebp+0xffffffbcu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63536e: jbe 0x635376
  if ((fa<=fb)) goto L_00635376;
  // 0x635370: mov ecx, dword ptr [ebp - 0x44]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffbcu)));
  // 0x635373: mov dword ptr [ebp - 0x34], ecx
  W32((uint32_t)(ebp+0xffffffccu),ecx);
L_00635376:;
  // 0x635376: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x635378: jne 0x63538c
  if ((fr!=0)) goto L_0063538c;
  // 0x63537a: cmp eax, dword ptr [ebp - 0x48]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xffffffb8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63537d: jne 0x63538c
  if ((fa!=fb)) goto L_0063538c;
  // 0x63537f: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x635381: jne 0x63538c
  if ((fr!=0)) goto L_0063538c;
  // 0x635383: cmp ecx, dword ptr [ebp - 0x44]
  { uint32_t a=ecx, b=R32((uint32_t)(ebp+0xffffffbcu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
L_00635386:;
  // 0x635386: je 0x635456
  if (zf) goto L_00635456;
L_0063538c:;
  // 0x63538c: mov eax, dword ptr [ebp - 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x63538f: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x635391: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x635392: lea edx, [ebp - 0x40]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffc0u));
  // 0x635395: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x635396: lea edx, [ebp - 0x20]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffe0u));
  // 0x635399: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x63539a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63539b: call dword ptr [ecx + 0x24]
  { uint32_t t=R32((uint32_t)(ecx+0x24u)); esp-=4; W32(esp,0x63539eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x63539e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6353a0: jl 0x63541b
  if ((((fr>>31)&1u))) goto L_0063541b;
  // 0x6353a2: mov eax, dword ptr [ebp - 0x40]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffc0u)));
  // 0x6353a5: sub dword ptr [ebp - 0x30], eax
  { uint32_t a=R32((uint32_t)(ebp+0xffffffd0u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xffffffd0u),r); }
  // 0x6353a8: sub dword ptr [ebp - 0x28], eax
  { uint32_t a=R32((uint32_t)(ebp+0xffffffd8u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xffffffd8u),r); }
  // 0x6353ab: mov eax, dword ptr [ebp - 0x3c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffc4u)));
  // 0x6353ae: sub dword ptr [ebp - 0x2c], eax
  { uint32_t a=R32((uint32_t)(ebp+0xffffffd4u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xffffffd4u),r); }
  // 0x6353b1: sub dword ptr [ebp - 0x24], eax
  { uint32_t a=R32((uint32_t)(ebp+0xffffffdcu)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xffffffdcu),r); }
  // 0x6353b4: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_006353b6:;
  // 0x6353b6: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x6353b9: mov edx, dword ptr [ebp - 0x1c]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x6353bc: mov dword ptr [eax + 0xc], ecx
  W32((uint32_t)(eax+0xcu),ecx);
  // 0x6353bf: mov dword ptr [eax + 0x10], ecx
  W32((uint32_t)(eax+0x10u),ecx);
  // 0x6353c2: mov dword ptr [eax + 0x14], ecx
  W32((uint32_t)(eax+0x14u),ecx);
  // 0x6353c5: mov dword ptr [eax + 0x20], ecx
  W32((uint32_t)(eax+0x20u),ecx);
  // 0x6353c8: mov dword ptr [eax + 0x38], ecx
  W32((uint32_t)(eax+0x38u),ecx);
  // 0x6353cb: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x6353cd: mov edx, dword ptr [ebp - 0x60]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffa0u)));
  // 0x6353d0: lea edi, [eax + 0x28]
  edi=(uint32_t)((uint32_t)(eax+0x28u));
  // 0x6353d3: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x6353d6: mov edx, dword ptr [ebp - 0x20]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe0u)));
  // 0x6353d9: lea esi, [ebp - 0x30]
  esi=(uint32_t)((uint32_t)(ebp+0xffffffd0u));
  // 0x6353dc: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x6353dd: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6353df: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6353e0: mov dword ptr [eax + 0x3c], ecx
  W32((uint32_t)(eax+0x3cu),ecx);
  // 0x6353e3: mov dword ptr [eax + 0x40], ecx
  W32((uint32_t)(eax+0x40u),ecx);
  // 0x6353e6: mov ecx, dword ptr [ebp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x6353e9: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x6353ec: mov edx, dword ptr [ebp - 0x48]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffb8u)));
  // 0x6353ef: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x6353f0: mov dword ptr [eax + 0x44], ecx
  W32((uint32_t)(eax+0x44u),ecx);
  // 0x6353f3: mov ecx, dword ptr [ebp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x6353f6: mov dword ptr [eax + 0x18], edx
  W32((uint32_t)(eax+0x18u),edx);
  // 0x6353f9: mov edx, dword ptr [ebp - 0x44]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffbcu)));
  // 0x6353fc: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x6353fd: mov dword ptr [eax + 0x48], ecx
  W32((uint32_t)(eax+0x48u),ecx);
  // 0x635400: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x635403: mov dword ptr [eax + 0x1c], edx
  W32((uint32_t)(eax+0x1cu),edx);
  // 0x635406: mov dword ptr [eax + 0x24], 1
  W32((uint32_t)(eax+0x24u),0x1u);
  // 0x63540d: mov eax, dword ptr [ebp - 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x635410: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x635411: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x635414: mov ecx, dword ptr [ebp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x635417: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x635419: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0063541b:;
  // 0x63541b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x63541c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63541d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x63541e: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x63541f: ret 0x18
  esp+=28u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00635422:;
  // 0x635422: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x635424: jne 0x635442
  if ((fr!=0)) goto L_00635442;
  // 0x635426: mov edx, dword ptr [ebp - 0x48]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffb8u)));
  // 0x635429: add edx, 3
  { uint32_t a=edx, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x63542c: and edx, edi
  { uint32_t r=edx&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x63542e: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x635430: jne 0x635442
  if ((fa!=fb)) goto L_00635442;
  // 0x635432: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x635434: jne 0x635442
  if ((fr!=0)) goto L_00635442;
  // 0x635436: mov eax, dword ptr [ebp - 0x44]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffbcu)));
  // 0x635439: add eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x63543c: and eax, edi
  { uint32_t r=eax&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63543e: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x635440: je 0x635456
  if ((fa==fb)) goto L_00635456;
L_00635442:;
  // 0x635442: mov dword ptr [ebp + 0x14], 1
  W32((uint32_t)(ebp+0x14u),0x1u);
  // 0x635449: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
L_0063544b:;
  // 0x63544b: cmp dword ptr [ebp + 0x14], edx
  { uint32_t a=R32((uint32_t)(ebp+0x14u)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63544e: jne 0x63538c
  if ((fa!=fb)) goto L_0063538c;
  // 0x635454: jmp 0x635458
  goto L_00635458;
L_00635456:;
  // 0x635456: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
L_00635458:;
  // 0x635458: mov eax, dword ptr [ebp - 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x63545b: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63545d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x63545e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x63545f: lea edx, [ebp - 0x20]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffe0u));
  // 0x635462: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x635463: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x635464: call dword ptr [ecx + 0x24]
  { uint32_t t=R32((uint32_t)(ecx+0x24u)); esp-=4; W32(esp,0x635467u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x635467: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x635469: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63546b: jge 0x6353b6
  if (((int32_t)fa>=(int32_t)fb)) goto L_006353b6;
  // 0x635471: jmp 0x63541b
  goto L_0063541b;
}

void F_00635473(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x635473: jmp 0x635045
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00635045(c); return;
}

void F_00635478(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x635478: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x635479: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x63547b: sub esp, 0x68
  { uint32_t a=esp, b=0x68u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x63547e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x63547f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x635480: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x635481: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x635483: cmp dword ptr [ecx], edi
  { uint32_t a=R32((uint32_t)(ecx)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x635485: mov dword ptr [ebp - 0xc], ecx
  W32((uint32_t)(ebp+0xfffffff4u),ecx);
  // 0x635488: je 0x63548f
  if ((fa==fb)) goto L_0063548f;
  // 0x63548a: call 0x635045
  esp-=4; W32(esp,0x63548fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00635045(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_0063548f:;
  // 0x63548f: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x635492: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x635494: lea edx, [ebp - 0x68]
  edx=(uint32_t)((uint32_t)(ebp+0xffffff98u));
  // 0x635497: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x635498: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x635499: call dword ptr [ecx + 0x20]
  { uint32_t t=R32((uint32_t)(ecx+0x20u)); esp-=4; W32(esp,0x63549cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x63549c: mov esi, dword ptr [ebp + 0x14]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x63549f: cmp esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6354a1: je 0x635520
  if ((fa==fb)) goto L_00635520;
  // 0x6354a3: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x6354a5: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6354a6: lea edi, [ebp - 0x30]
  edi=(uint32_t)((uint32_t)(ebp+0xffffffd0u));
  // 0x6354a9: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x6354ab: mov ecx, dword ptr [ebp - 0x28]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffd8u)));
  // 0x6354ae: cmp ecx, dword ptr [ebp - 0x54]
  { uint32_t a=ecx, b=R32((uint32_t)(ebp+0xffffffacu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6354b1: ja 0x635558
  if ((fa>fb)) goto L_00635558;
  // 0x6354b7: cmp dword ptr [ebp - 0x30], ecx
  { uint32_t a=R32((uint32_t)(ebp+0xffffffd0u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6354ba: ja 0x635558
  if ((fa>fb)) goto L_00635558;
  // 0x6354c0: mov eax, dword ptr [ebp - 0x24]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffdcu)));
  // 0x6354c3: cmp eax, dword ptr [ebp - 0x50]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xffffffb0u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6354c6: ja 0x635558
  if ((fa>fb)) goto L_00635558;
  // 0x6354cc: cmp dword ptr [ebp - 0x2c], eax
  { uint32_t a=R32((uint32_t)(ebp+0xffffffd4u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6354cf: ja 0x635558
  if ((fa>fb)) goto L_00635558;
  // 0x6354d5: mov ebx, dword ptr [ebp - 0x1c]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x6354d8: cmp ebx, dword ptr [ebp - 0x4c]
  { uint32_t a=ebx, b=R32((uint32_t)(ebp+0xffffffb4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6354db: ja 0x635558
  if ((fa>fb)) goto L_00635558;
  // 0x6354dd: cmp dword ptr [ebp - 0x20], ebx
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe0u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6354e0: ja 0x635558
  if ((fa>fb)) goto L_00635558;
  // 0x6354e2: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6354e4: cmp dword ptr [ebp - 0x30], edx
  { uint32_t a=R32((uint32_t)(ebp+0xffffffd0u)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6354e7: jne 0x635505
  if ((fa!=fb)) goto L_00635505;
  // 0x6354e9: cmp ecx, dword ptr [ebp - 0x54]
  { uint32_t a=ecx, b=R32((uint32_t)(ebp+0xffffffacu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6354ec: jne 0x635505
  if ((fa!=fb)) goto L_00635505;
  // 0x6354ee: cmp dword ptr [ebp - 0x2c], edx
  { uint32_t a=R32((uint32_t)(ebp+0xffffffd4u)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6354f1: jne 0x635505
  if ((fa!=fb)) goto L_00635505;
  // 0x6354f3: cmp eax, dword ptr [ebp - 0x50]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xffffffb0u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6354f6: jne 0x635505
  if ((fa!=fb)) goto L_00635505;
  // 0x6354f8: cmp dword ptr [ebp - 0x20], edx
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe0u)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6354fb: jne 0x635505
  if ((fa!=fb)) goto L_00635505;
  // 0x6354fd: cmp ebx, dword ptr [ebp - 0x4c]
  { uint32_t a=ebx, b=R32((uint32_t)(ebp+0xffffffb4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x635500: mov dword ptr [ebp + 0x14], edx
  W32((uint32_t)(ebp+0x14u),edx);
  // 0x635503: je 0x63550c
  if ((fa==fb)) goto L_0063550c;
L_00635505:;
  // 0x635505: mov dword ptr [ebp + 0x14], 1
  W32((uint32_t)(ebp+0x14u),0x1u);
L_0063550c:;
  // 0x63550c: test byte ptr [ebp + 0x1c], 1
  { uint32_t r=R8((uint32_t)(ebp+0x1cu))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x635510: jne 0x63551c
  if ((fr!=0)) goto L_0063551c;
  // 0x635512: cmp dword ptr [ebp + 0x14], edx
  { uint32_t a=R32((uint32_t)(ebp+0x14u)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x635515: jne 0x63551c
  if ((fa!=fb)) goto L_0063551c;
  // 0x635517: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x635519: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63551a: jmp 0x635549
  goto L_00635549;
L_0063551c:;
  // 0x63551c: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63551e: jmp 0x635549
  goto L_00635549;
L_00635520:;
  // 0x635520: mov eax, dword ptr [ebp - 0x54]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffacu)));
  // 0x635523: mov ebx, dword ptr [ebp - 0x4c]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffb4u)));
  // 0x635526: and dword ptr [ebp + 0x14], 0
  { uint32_t r=R32((uint32_t)(ebp+0x14u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x14u),r); }
  // 0x63552a: mov dword ptr [ebp - 0x28], eax
  W32((uint32_t)(ebp+0xffffffd8u),eax);
  // 0x63552d: mov eax, dword ptr [ebp - 0x50]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffb0u)));
  // 0x635530: mov dword ptr [ebp - 0x24], eax
  W32((uint32_t)(ebp+0xffffffdcu),eax);
  // 0x635533: mov eax, dword ptr [ebp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x635536: not eax
  eax=(uint32_t)(~eax);
  // 0x635538: and eax, 1
  { uint32_t r=eax&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63553b: mov dword ptr [ebp - 0x30], edi
  W32((uint32_t)(ebp+0xffffffd0u),edi);
  // 0x63553e: mov dword ptr [ebp - 0x2c], edi
  W32((uint32_t)(ebp+0xffffffd4u),edi);
  // 0x635541: mov dword ptr [ebp - 0x20], edi
  W32((uint32_t)(ebp+0xffffffe0u),edi);
  // 0x635544: mov dword ptr [ebp - 0x1c], ebx
  W32((uint32_t)(ebp+0xffffffe4u),ebx);
  // 0x635547: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
L_00635549:;
  // 0x635549: cmp dword ptr [ebp - 0x5c], edx
  { uint32_t a=R32((uint32_t)(ebp+0xffffffa4u)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63554c: mov ecx, 0x200
  ecx=(uint32_t)(0x200u);
  // 0x635551: jne 0x635562
  if ((fa!=fb)) goto L_00635562;
  // 0x635553: test dword ptr [ebp - 0x60], ecx
  { uint32_t r=R32((uint32_t)(ebp+0xffffffa0u))&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x635556: jne 0x635562
  if ((fr!=0)) goto L_00635562;
L_00635558:;
  // 0x635558: mov eax, 0x8876086c
  eax=(uint32_t)(0x8876086cu);
  // 0x63555d: jmp 0x6357cc
  goto L_006357cc;
L_00635562:;
  // 0x635562: movzx esi, byte ptr [ebp + 0x1c]
  esi=(uint32_t)(R8((uint32_t)(ebp+0x1cu)));
  // 0x635566: and esi, 1
  { uint32_t r=esi&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x635569: or esi, 0x80
  { uint32_t r=esi|0x80u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x63556f: shl esi, 4
  { uint32_t n=0x4u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x635572: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x635574: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x635576: mov dword ptr [ebp - 8], esi
  W32((uint32_t)(ebp+0xfffffff8u),esi);
  // 0x635579: je 0x6355e0
  if ((fa==fb)) goto L_006355e0;
  // 0x63557b: test dword ptr [ebp - 0x60], ecx
  { uint32_t r=R32((uint32_t)(ebp+0xffffffa0u))&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63557e: je 0x6355e0
  if ((fr==0)) goto L_006355e0;
  // 0x635580: test byte ptr [ebp + 0x1e], 2
  { uint32_t r=R8((uint32_t)(ebp+0x1eu))&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x635584: je 0x635591
  if ((fr==0)) goto L_00635591;
  // 0x635586: or esi, 0x2000
  { uint32_t r=esi|0x2000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x63558c: jmp 0x63571e
  goto L_0063571e;
L_00635591:;
  // 0x635591: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x635593: call 0x62efae
  esp-=4; W32(esp,0x635598u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062efae(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x635598: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x63559b: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63559c: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63559e: lea edx, [ebp - 4]
  edx=(uint32_t)((uint32_t)(ebp+0xfffffffcu));
  // 0x6355a1: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x6355a2: push 0x6a0cb0
  { uint32_t v=0x6a0cb0u; esp-=4; W32(esp,v); }
  // 0x6355a7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6355a8: call dword ptr [ecx + 0x1c]
  { uint32_t t=R32((uint32_t)(ecx+0x1cu)); esp-=4; W32(esp,0x6355abu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6355ab: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6355ad: jl 0x6355d9
  if ((((fr>>31)&1u))) goto L_006355d9;
  // 0x6355af: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x6355b2: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x6355b4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6355b5: call dword ptr [ecx + 0x34]
  { uint32_t t=R32((uint32_t)(ecx+0x34u)); esp-=4; W32(esp,0x6355b8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6355b8: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6355bb: jne 0x6355c9
  if ((fa!=fb)) goto L_006355c9;
  // 0x6355bd: or esi, 0x2000
  { uint32_t r=esi|0x2000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x6355c3: mov dword ptr [ebp - 8], esi
  W32((uint32_t)(ebp+0xfffffff8u),esi);
  // 0x6355c6: mov dword ptr [ebp + 0x14], edi
  W32((uint32_t)(ebp+0x14u),edi);
L_006355c9:;
  // 0x6355c9: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x6355cc: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6355ce: je 0x6355d9
  if ((fa==fb)) goto L_006355d9;
  // 0x6355d0: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x6355d2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6355d3: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x6355d6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6355d6: mov dword ptr [ebp - 4], edi
  W32((uint32_t)(ebp+0xfffffffcu),edi);
L_006355d9:;
  // 0x6355d9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6355da: call 0x62efae
  esp-=4; W32(esp,0x6355dfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062efae(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6355df: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_006355e0:;
  // 0x6355e0: cmp dword ptr [ebp + 0x14], edi
  { uint32_t a=R32((uint32_t)(ebp+0x14u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6355e3: je 0x63571e
  if ((fa==fb)) goto L_0063571e;
  // 0x6355e9: mov eax, dword ptr [ebp - 0x68]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffff98u)));
  // 0x6355ec: cmp eax, 0x31545844
  { uint32_t a=eax, b=0x31545844u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6355f1: je 0x6356ab
  if ((fa==fb)) goto L_006356ab;
  // 0x6355f7: cmp eax, 0x32545844
  { uint32_t a=eax, b=0x32545844u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6355fc: je 0x6356ab
  if ((fa==fb)) goto L_006356ab;
  // 0x635602: cmp eax, 0x32595559
  { uint32_t a=eax, b=0x32595559u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x635607: je 0x635641
  if ((fa==fb)) goto L_00635641;
  // 0x635609: cmp eax, 0x33545844
  { uint32_t a=eax, b=0x33545844u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63560e: je 0x6356ab
  if ((fa==fb)) goto L_006356ab;
  // 0x635614: cmp eax, 0x34545844
  { uint32_t a=eax, b=0x34545844u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x635619: je 0x6356ab
  if ((fa==fb)) goto L_006356ab;
  // 0x63561f: cmp eax, 0x35545844
  { uint32_t a=eax, b=0x35545844u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x635624: je 0x6356ab
  if ((fa==fb)) goto L_006356ab;
  // 0x63562a: cmp eax, 0x59565955
  { uint32_t a=eax, b=0x59565955u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63562f: je 0x635641
  if ((fa==fb)) goto L_00635641;
  // 0x635631: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x635633: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x635634: lea esi, [ebp - 0x30]
  esi=(uint32_t)((uint32_t)(ebp+0xffffffd0u));
  // 0x635637: lea edi, [ebp - 0x48]
  edi=(uint32_t)((uint32_t)(ebp+0xffffffb8u));
  // 0x63563a: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x63563c: jmp 0x635715
  goto L_00635715;
L_00635641:;
  // 0x635641: mov ecx, dword ptr [ebp - 0x30]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffd0u)));
  // 0x635644: mov eax, dword ptr [ebp - 0x28]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffd8u)));
  // 0x635647: mov edi, dword ptr [ebp - 0x24]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xffffffdcu)));
  // 0x63564a: mov edx, dword ptr [ebp - 0x2c]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffd4u)));
  // 0x63564d: and ecx, 0xfffffffe
  { uint32_t r=ecx&0xfffffffeu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x635650: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x635651: and eax, 0xfffffffe
  { uint32_t r=eax&0xfffffffeu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x635654: cmp eax, dword ptr [ebp - 0x54]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xffffffacu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x635657: mov dword ptr [ebp - 0x3c], edi
  W32((uint32_t)(ebp+0xffffffc4u),edi);
  // 0x63565a: mov edi, dword ptr [ebp - 0x20]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xffffffe0u)));
  // 0x63565d: mov dword ptr [ebp - 0x48], ecx
  W32((uint32_t)(ebp+0xffffffb8u),ecx);
  // 0x635660: mov dword ptr [ebp - 0x40], eax
  W32((uint32_t)(ebp+0xffffffc0u),eax);
  // 0x635663: mov dword ptr [ebp - 0x44], edx
  W32((uint32_t)(ebp+0xffffffbcu),edx);
  // 0x635666: mov dword ptr [ebp - 0x38], edi
  W32((uint32_t)(ebp+0xffffffc8u),edi);
  // 0x635669: mov dword ptr [ebp - 0x34], ebx
  W32((uint32_t)(ebp+0xffffffccu),ebx);
  // 0x63566c: jbe 0x635674
  if ((fa<=fb)) goto L_00635674;
  // 0x63566e: mov eax, dword ptr [ebp - 0x54]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffacu)));
  // 0x635671: mov dword ptr [ebp - 0x40], eax
  W32((uint32_t)(ebp+0xffffffc0u),eax);
L_00635674:;
  // 0x635674: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x635676: jne 0x63573a
  if ((fr!=0)) goto L_0063573a;
  // 0x63567c: cmp eax, dword ptr [ebp - 0x54]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xffffffacu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63567f: jne 0x63573a
  if ((fa!=fb)) goto L_0063573a;
  // 0x635685: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x635687: jne 0x63573a
  if ((fr!=0)) goto L_0063573a;
  // 0x63568d: mov eax, dword ptr [ebp - 0x24]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffdcu)));
  // 0x635690: cmp eax, dword ptr [ebp - 0x50]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xffffffb0u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x635693: jne 0x63573a
  if ((fa!=fb)) goto L_0063573a;
  // 0x635699: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63569b: jne 0x63573a
  if ((fr!=0)) goto L_0063573a;
  // 0x6356a1: cmp ebx, dword ptr [ebp - 0x4c]
  { uint32_t a=ebx, b=R32((uint32_t)(ebp+0xffffffb4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6356a4: je 0x63571e
  if ((fa==fb)) goto L_0063571e;
  // 0x6356a6: jmp 0x63573a
  goto L_0063573a;
L_006356ab:;
  // 0x6356ab: mov eax, dword ptr [ebp - 0x28]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffd8u)));
  // 0x6356ae: mov ecx, dword ptr [ebp - 0x24]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffdcu)));
  // 0x6356b1: mov edx, dword ptr [ebp - 0x30]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffd0u)));
  // 0x6356b4: mov esi, dword ptr [ebp - 0x2c]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffd4u)));
  // 0x6356b7: push -4
  { uint32_t v=0xfffffffcu; esp-=4; W32(esp,v); }
  // 0x6356b9: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6356ba: add eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6356bd: add ecx, 3
  { uint32_t a=ecx, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x6356c0: and edx, edi
  { uint32_t r=edx&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6356c2: and eax, edi
  { uint32_t r=eax&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6356c4: and esi, edi
  { uint32_t r=esi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x6356c6: and ecx, edi
  { uint32_t r=ecx&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6356c8: cmp eax, dword ptr [ebp - 0x54]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xffffffacu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6356cb: mov edi, dword ptr [ebp - 0x20]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xffffffe0u)));
  // 0x6356ce: mov dword ptr [ebp - 0x48], edx
  W32((uint32_t)(ebp+0xffffffb8u),edx);
  // 0x6356d1: mov dword ptr [ebp - 0x40], eax
  W32((uint32_t)(ebp+0xffffffc0u),eax);
  // 0x6356d4: mov dword ptr [ebp - 0x44], esi
  W32((uint32_t)(ebp+0xffffffbcu),esi);
  // 0x6356d7: mov dword ptr [ebp - 0x3c], ecx
  W32((uint32_t)(ebp+0xffffffc4u),ecx);
  // 0x6356da: mov dword ptr [ebp - 0x38], edi
  W32((uint32_t)(ebp+0xffffffc8u),edi);
  // 0x6356dd: mov dword ptr [ebp - 0x34], ebx
  W32((uint32_t)(ebp+0xffffffccu),ebx);
  // 0x6356e0: jbe 0x6356e8
  if ((fa<=fb)) goto L_006356e8;
  // 0x6356e2: mov eax, dword ptr [ebp - 0x54]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffacu)));
  // 0x6356e5: mov dword ptr [ebp - 0x40], eax
  W32((uint32_t)(ebp+0xffffffc0u),eax);
L_006356e8:;
  // 0x6356e8: cmp ecx, dword ptr [ebp - 0x50]
  { uint32_t a=ecx, b=R32((uint32_t)(ebp+0xffffffb0u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6356eb: jbe 0x6356f3
  if ((fa<=fb)) goto L_006356f3;
  // 0x6356ed: mov ecx, dword ptr [ebp - 0x50]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffb0u)));
  // 0x6356f0: mov dword ptr [ebp - 0x3c], ecx
  W32((uint32_t)(ebp+0xffffffc4u),ecx);
L_006356f3:;
  // 0x6356f3: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6356f5: jne 0x63570e
  if ((fr!=0)) goto L_0063570e;
  // 0x6356f7: cmp eax, dword ptr [ebp - 0x54]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xffffffacu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6356fa: jne 0x63570e
  if ((fa!=fb)) goto L_0063570e;
  // 0x6356fc: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6356fe: jne 0x63570e
  if ((fr!=0)) goto L_0063570e;
  // 0x635700: cmp ecx, dword ptr [ebp - 0x50]
  { uint32_t a=ecx, b=R32((uint32_t)(ebp+0xffffffb0u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x635703: jne 0x63570e
  if ((fa!=fb)) goto L_0063570e;
  // 0x635705: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x635707: jne 0x63570e
  if ((fr!=0)) goto L_0063570e;
  // 0x635709: cmp ebx, dword ptr [ebp - 0x4c]
  { uint32_t a=ebx, b=R32((uint32_t)(ebp+0xffffffb4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63570c: je 0x63571b
  if ((fa==fb)) goto L_0063571b;
L_0063570e:;
  // 0x63570e: mov dword ptr [ebp + 0x14], 1
  W32((uint32_t)(ebp+0x14u),0x1u);
L_00635715:;
  // 0x635715: cmp dword ptr [ebp + 0x14], 0
  { uint32_t a=R32((uint32_t)(ebp+0x14u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x635719: jne 0x635737
  if ((fa!=fb)) goto L_00635737;
L_0063571b:;
  // 0x63571b: mov esi, dword ptr [ebp - 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
L_0063571e:;
  // 0x63571e: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x635721: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x635723: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x635724: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x635726: lea edx, [ebp - 0x18]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffe8u));
  // 0x635729: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x63572a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63572b: call dword ptr [ecx + 0x24]
  { uint32_t t=R32((uint32_t)(ecx+0x24u)); esp-=4; W32(esp,0x63572eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x63572e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x635730: jge 0x63576d
  if ((!((fr>>31)&1u))) goto L_0063576d;
  // 0x635732: jmp 0x6357cc
  goto L_006357cc;
L_00635737:;
  // 0x635737: mov esi, dword ptr [ebp - 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
L_0063573a:;
  // 0x63573a: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x63573d: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63573f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x635740: lea edx, [ebp - 0x48]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffb8u));
  // 0x635743: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x635744: lea edx, [ebp - 0x18]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffe8u));
  // 0x635747: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x635748: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x635749: call dword ptr [ecx + 0x24]
  { uint32_t t=R32((uint32_t)(ecx+0x24u)); esp-=4; W32(esp,0x63574cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x63574c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63574e: jl 0x6357cc
  if ((((fr>>31)&1u))) goto L_006357cc;
  // 0x635750: mov eax, dword ptr [ebp - 0x48]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffb8u)));
  // 0x635753: sub dword ptr [ebp - 0x30], eax
  { uint32_t a=R32((uint32_t)(ebp+0xffffffd0u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xffffffd0u),r); }
  // 0x635756: sub dword ptr [ebp - 0x28], eax
  { uint32_t a=R32((uint32_t)(ebp+0xffffffd8u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xffffffd8u),r); }
  // 0x635759: mov eax, dword ptr [ebp - 0x44]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffbcu)));
  // 0x63575c: sub dword ptr [ebp - 0x2c], eax
  { uint32_t a=R32((uint32_t)(ebp+0xffffffd4u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xffffffd4u),r); }
  // 0x63575f: sub dword ptr [ebp - 0x24], eax
  { uint32_t a=R32((uint32_t)(ebp+0xffffffdcu)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xffffffdcu),r); }
  // 0x635762: mov eax, dword ptr [ebp - 0x38]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffc8u)));
  // 0x635765: sub dword ptr [ebp - 0x20], eax
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe0u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xffffffe0u),r); }
  // 0x635768: sub ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x63576a: mov dword ptr [ebp - 0x1c], ebx
  W32((uint32_t)(ebp+0xffffffe4u),ebx);
L_0063576d:;
  // 0x63576d: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x635770: mov ecx, dword ptr [ebp - 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x635773: mov edx, dword ptr [ebp - 0x54]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffacu)));
  // 0x635776: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x635778: mov ecx, dword ptr [ebp - 0x68]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffff98u)));
  // 0x63577b: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x63577e: mov ecx, dword ptr [ebp - 0x18]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x635781: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x635784: mov ecx, dword ptr [ebp - 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x635787: mov dword ptr [eax + 0xc], ecx
  W32((uint32_t)(eax+0xcu),ecx);
  // 0x63578a: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x63578c: mov dword ptr [eax + 0x10], ecx
  W32((uint32_t)(eax+0x10u),ecx);
  // 0x63578f: mov dword ptr [eax + 0x14], ecx
  W32((uint32_t)(eax+0x14u),ecx);
  // 0x635792: mov dword ptr [eax + 0x20], ecx
  W32((uint32_t)(eax+0x20u),ecx);
  // 0x635795: mov ecx, dword ptr [ebp - 0x4c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffb4u)));
  // 0x635798: mov dword ptr [eax + 0x24], ecx
  W32((uint32_t)(eax+0x24u),ecx);
  // 0x63579b: lea edi, [eax + 0x28]
  edi=(uint32_t)((uint32_t)(eax+0x28u));
  // 0x63579e: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x6357a0: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6357a1: lea esi, [ebp - 0x30]
  esi=(uint32_t)((uint32_t)(ebp+0xffffffd0u));
  // 0x6357a4: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x6357a6: mov ecx, dword ptr [ebp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x6357a9: mov dword ptr [eax + 0x44], ecx
  W32((uint32_t)(eax+0x44u),ecx);
  // 0x6357ac: mov ecx, dword ptr [ebp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x6357af: mov dword ptr [eax + 0x18], edx
  W32((uint32_t)(eax+0x18u),edx);
  // 0x6357b2: mov edx, dword ptr [ebp - 0x50]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffb0u)));
  // 0x6357b5: mov dword ptr [eax + 0x48], ecx
  W32((uint32_t)(eax+0x48u),ecx);
  // 0x6357b8: mov ecx, dword ptr [ebp - 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x6357bb: mov dword ptr [eax + 0x1c], edx
  W32((uint32_t)(eax+0x1cu),edx);
  // 0x6357be: mov dword ptr [eax + 0x40], 1
  W32((uint32_t)(eax+0x40u),0x1u);
  // 0x6357c5: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x6357c8: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x6357ca: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_006357cc:;
  // 0x6357cc: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6357cd: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6357ce: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6357cf: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x6357d0: ret 0x18
  esp+=28u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006357d3(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6357d3: push dword ptr [ecx + 0x104c]
  { uint32_t v=R32((uint32_t)(ecx+0x104cu)); esp-=4; W32(esp,v); }
  // 0x6357d9: mov dword ptr [ecx], 0x69e908
  W32((uint32_t)(ecx),0x69e908u);
  // 0x6357df: call 0x66205d
  esp-=4; W32(esp,0x6357e4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6357e4: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6357e5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006357e6(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6357e6: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006357e9(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6357e9: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006357ec(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6357ec: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6357ed: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x6357ef: mov eax, dword ptr [ecx + 8]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x6357f2: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6357f3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6357f4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6357f5: je 0x6359e2
  if (zf) goto L_006359e2;
  // 0x6357fb: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6357fc: je 0x6358f5
  if (zf) goto L_006358f5;
  // 0x635802: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x635803: jne 0x635ad7
  if (!zf) goto L_00635ad7;
  // 0x635809: mov eax, dword ptr [ecx + 0x1048]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x1048u)));
  // 0x63580f: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x635810: je 0x63587d
  if (zf) goto L_0063587d;
  // 0x635812: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x635813: jne 0x635ad7
  if (!zf) goto L_00635ad7;
  // 0x635819: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x63581b: cmp dword ptr [ecx + 0x1058], esi
  { uint32_t a=R32((uint32_t)(ecx+0x1058u)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x635821: jbe 0x635ad7
  if ((fa<=fb)) goto L_00635ad7;
  // 0x635827: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x63582a: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x63582c: add eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_0063582f:;
  // 0x63582f: mov edi, dword ptr [ecx + 0x104c]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x104cu)));
  // 0x635835: fld dword ptr [eax - 8]
  y1=((double)rt_f32(R32((uint32_t)(eax+0xfffffff8u))));
  // 0x635838: fstp dword ptr [edx + edi]
  W32((uint32_t)(edx+edi), rt_u32f((float)y1)); (void)0;
  // 0x63583b: mov edi, dword ptr [ecx + 0x104c]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x104cu)));
  // 0x635841: fld dword ptr [eax - 4]
  y1=((double)rt_f32(R32((uint32_t)(eax+0xfffffffcu))));
  // 0x635844: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x635845: fstp dword ptr [edx + edi + 4]
  W32((uint32_t)(edx+edi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x635849: mov edi, dword ptr [ecx + 0x104c]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x104cu)));
  // 0x63584f: fld dword ptr [eax]
  y1=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x635851: add edx, 0x10
  { uint32_t a=edx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x635854: fstp dword ptr [edx + edi - 8]
  W32((uint32_t)(edx+edi+0xfffffff8u), rt_u32f((float)y1)); (void)0;
  // 0x635858: mov edi, dword ptr [ecx + 0x104c]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x104cu)));
  // 0x63585e: fld dword ptr [eax + 4]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x635861: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x635864: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x635866: fsub dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1-v; }
  // 0x63586c: fstp dword ptr [edx + edi - 4]
  W32((uint32_t)(edx+edi+0xfffffffcu), rt_u32f((float)y1)); (void)0;
  // 0x635870: cmp esi, dword ptr [ecx + 0x1058]
  { uint32_t a=esi, b=R32((uint32_t)(ecx+0x1058u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x635876: jb 0x63582f
  if ((fa<fb)) goto L_0063582f;
  // 0x635878: jmp 0x635ad7
  goto L_00635ad7;
L_0063587d:;
  // 0x63587d: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x63587f: cmp dword ptr [ecx + 0x1058], esi
  { uint32_t a=R32((uint32_t)(ecx+0x1058u)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x635885: jbe 0x635ad7
  if ((fa<=fb)) goto L_00635ad7;
  // 0x63588b: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x63588e: fld dword ptr [0x69004c]
  y1=((double)rt_f32(R32((uint32_t)(0x69004cu))));
  // 0x635894: fld dword ptr [0x68a754]
  y2=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x63589a: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x63589c: add eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_0063589f:;
  // 0x63589f: fld dword ptr [eax - 8]
  y3=((double)rt_f32(R32((uint32_t)(eax+0xfffffff8u))));
  // 0x6358a2: mov edi, dword ptr [ecx + 0x104c]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x104cu)));
  // 0x6358a8: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x6358aa: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x6358ab: fsub st(1)
  { double v=y2; y3=y3-v; }
  // 0x6358ad: fstp dword ptr [edx + edi]
  W32((uint32_t)(edx+edi), rt_u32f((float)y3)); (void)0;
  // 0x6358b0: mov edi, dword ptr [ecx + 0x104c]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x104cu)));
  // 0x6358b6: fld dword ptr [eax - 4]
  y3=((double)rt_f32(R32((uint32_t)(eax+0xfffffffcu))));
  // 0x6358b9: add edx, 0x10
  { uint32_t a=edx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x6358bc: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x6358be: fsub st(1)
  { double v=y2; y3=y3-v; }
  // 0x6358c0: fstp dword ptr [edx + edi - 0xc]
  W32((uint32_t)(edx+edi+0xfffffff4u), rt_u32f((float)y3)); (void)0;
  // 0x6358c4: mov edi, dword ptr [ecx + 0x104c]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x104cu)));
  // 0x6358ca: fld dword ptr [eax]
  y3=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x6358cc: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6358cf: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x6358d1: fsub st(1)
  { double v=y2; y3=y3-v; }
  // 0x6358d3: fstp dword ptr [edx + edi - 8]
  W32((uint32_t)(edx+edi+0xfffffff8u), rt_u32f((float)y3)); (void)0;
  // 0x6358d7: mov edi, dword ptr [ecx + 0x104c]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x104cu)));
  // 0x6358dd: fld dword ptr [eax - 0xc]
  y3=((double)rt_f32(R32((uint32_t)(eax+0xfffffff4u))));
  // 0x6358e0: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x6358e2: fsub st(1)
  { double v=y2; y3=y3-v; }
  // 0x6358e4: fstp dword ptr [edx + edi - 4]
  W32((uint32_t)(edx+edi+0xfffffffcu), rt_u32f((float)y3)); (void)0;
  // 0x6358e8: cmp esi, dword ptr [ecx + 0x1058]
  { uint32_t a=esi, b=R32((uint32_t)(ecx+0x1058u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6358ee: jb 0x63589f
  if ((fa<fb)) goto L_0063589f;
  // 0x6358f0: jmp 0x635ad3
  goto L_00635ad3;
L_006358f5:;
  // 0x6358f5: mov eax, dword ptr [ecx + 0x1048]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x1048u)));
  // 0x6358fb: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6358fc: je 0x63596e
  if (zf) goto L_0063596e;
  // 0x6358fe: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6358ff: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x635900: jne 0x635ad7
  if (!zf) goto L_00635ad7;
  // 0x635906: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x635908: cmp dword ptr [ecx + 0x1058], esi
  { uint32_t a=R32((uint32_t)(ecx+0x1058u)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63590e: jbe 0x635ad7
  if ((fa<=fb)) goto L_00635ad7;
  // 0x635914: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x635917: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x635919: add eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_0063591c:;
  // 0x63591c: mov edi, dword ptr [ecx + 0x104c]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x104cu)));
  // 0x635922: fld dword ptr [eax - 8]
  y1=((double)rt_f32(R32((uint32_t)(eax+0xfffffff8u))));
  // 0x635925: fstp dword ptr [edx + edi]
  W32((uint32_t)(edx+edi), rt_u32f((float)y1)); (void)0;
  // 0x635928: mov edi, dword ptr [ecx + 0x104c]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x104cu)));
  // 0x63592e: fld dword ptr [eax - 4]
  y1=((double)rt_f32(R32((uint32_t)(eax+0xfffffffcu))));
  // 0x635931: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x635932: fstp dword ptr [edx + edi + 4]
  W32((uint32_t)(edx+edi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x635936: mov edi, dword ptr [ecx + 0x104c]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x104cu)));
  // 0x63593c: fld dword ptr [eax]
  y1=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x63593e: add edx, 0x10
  { uint32_t a=edx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x635941: fstp dword ptr [edx + edi - 8]
  W32((uint32_t)(edx+edi+0xfffffff8u), rt_u32f((float)y1)); (void)0;
  // 0x635945: mov edi, dword ptr [ecx + 0x104c]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x104cu)));
  // 0x63594b: fld dword ptr [eax + 4]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x63594e: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x635951: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x635957: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x63595d: fstp dword ptr [edx + edi - 4]
  W32((uint32_t)(edx+edi+0xfffffffcu), rt_u32f((float)y1)); (void)0;
  // 0x635961: cmp esi, dword ptr [ecx + 0x1058]
  { uint32_t a=esi, b=R32((uint32_t)(ecx+0x1058u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x635967: jb 0x63591c
  if ((fa<fb)) goto L_0063591c;
  // 0x635969: jmp 0x635ad7
  goto L_00635ad7;
L_0063596e:;
  // 0x63596e: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x635970: cmp dword ptr [ecx + 0x1058], esi
  { uint32_t a=R32((uint32_t)(ecx+0x1058u)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x635976: jbe 0x635ad7
  if ((fa<=fb)) goto L_00635ad7;
  // 0x63597c: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x63597f: fld dword ptr [0x69004c]
  y1=((double)rt_f32(R32((uint32_t)(0x69004cu))));
  // 0x635985: fld dword ptr [0x68a754]
  y2=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x63598b: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x63598d: add eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_00635990:;
  // 0x635990: fld dword ptr [eax - 8]
  y3=((double)rt_f32(R32((uint32_t)(eax+0xfffffff8u))));
  // 0x635993: mov edi, dword ptr [ecx + 0x104c]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x104cu)));
  // 0x635999: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x63599b: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x63599c: fsub st(1)
  { double v=y2; y3=y3-v; }
  // 0x63599e: fstp dword ptr [edx + edi]
  W32((uint32_t)(edx+edi), rt_u32f((float)y3)); (void)0;
  // 0x6359a1: mov edi, dword ptr [ecx + 0x104c]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x104cu)));
  // 0x6359a7: fld dword ptr [eax - 4]
  y3=((double)rt_f32(R32((uint32_t)(eax+0xfffffffcu))));
  // 0x6359aa: add edx, 0x10
  { uint32_t a=edx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x6359ad: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x6359af: fsub st(1)
  { double v=y2; y3=y3-v; }
  // 0x6359b1: fstp dword ptr [edx + edi - 0xc]
  W32((uint32_t)(edx+edi+0xfffffff4u), rt_u32f((float)y3)); (void)0;
  // 0x6359b5: mov edi, dword ptr [ecx + 0x104c]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x104cu)));
  // 0x6359bb: fld dword ptr [eax]
  y3=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x6359bd: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6359c0: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x6359c2: fsub st(1)
  { double v=y2; y3=y3-v; }
  // 0x6359c4: fstp dword ptr [edx + edi - 8]
  W32((uint32_t)(edx+edi+0xfffffff8u), rt_u32f((float)y3)); (void)0;
  // 0x6359c8: mov edi, dword ptr [ecx + 0x104c]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x104cu)));
  // 0x6359ce: fld dword ptr [eax - 0xc]
  y3=((double)rt_f32(R32((uint32_t)(eax+0xfffffff4u))));
  // 0x6359d1: fstp dword ptr [edx + edi - 4]
  W32((uint32_t)(edx+edi+0xfffffffcu), rt_u32f((float)y3)); (void)0;
  // 0x6359d5: cmp esi, dword ptr [ecx + 0x1058]
  { uint32_t a=esi, b=R32((uint32_t)(ecx+0x1058u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6359db: jb 0x635990
  if ((fa<fb)) goto L_00635990;
  // 0x6359dd: jmp 0x635ad3
  goto L_00635ad3;
L_006359e2:;
  // 0x6359e2: mov eax, dword ptr [ecx + 0x1048]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x1048u)));
  // 0x6359e8: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6359e9: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6359ea: je 0x635a68
  if (zf) goto L_00635a68;
  // 0x6359ec: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6359ed: jne 0x635ad7
  if (!zf) goto L_00635ad7;
  // 0x6359f3: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x6359f5: cmp dword ptr [ecx + 0x1058], esi
  { uint32_t a=R32((uint32_t)(ecx+0x1058u)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6359fb: jbe 0x635ad7
  if ((fa<=fb)) goto L_00635ad7;
  // 0x635a01: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x635a04: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x635a0a: fld dword ptr [0x68a8f0]
  y2=((double)rt_f32(R32((uint32_t)(0x68a8f0u))));
  // 0x635a10: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x635a12: add eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_00635a15:;
  // 0x635a15: fld dword ptr [eax - 8]
  y3=((double)rt_f32(R32((uint32_t)(eax+0xfffffff8u))));
  // 0x635a18: mov edi, dword ptr [ecx + 0x104c]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x104cu)));
  // 0x635a1e: fadd st(2)
  { double v=y1; y3=y3+v; }
  // 0x635a20: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x635a21: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x635a23: fstp dword ptr [edx + edi]
  W32((uint32_t)(edx+edi), rt_u32f((float)y3)); (void)0;
  // 0x635a26: mov edi, dword ptr [ecx + 0x104c]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x104cu)));
  // 0x635a2c: fld dword ptr [eax - 4]
  y3=((double)rt_f32(R32((uint32_t)(eax+0xfffffffcu))));
  // 0x635a2f: add edx, 0x10
  { uint32_t a=edx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x635a32: fadd st(2)
  { double v=y1; y3=y3+v; }
  // 0x635a34: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x635a36: fstp dword ptr [edx + edi - 0xc]
  W32((uint32_t)(edx+edi+0xfffffff4u), rt_u32f((float)y3)); (void)0;
  // 0x635a3a: mov edi, dword ptr [ecx + 0x104c]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x104cu)));
  // 0x635a40: fld dword ptr [eax]
  y3=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x635a42: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x635a45: fadd st(2)
  { double v=y1; y3=y3+v; }
  // 0x635a47: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x635a49: fstp dword ptr [edx + edi - 8]
  W32((uint32_t)(edx+edi+0xfffffff8u), rt_u32f((float)y3)); (void)0;
  // 0x635a4d: mov edi, dword ptr [ecx + 0x104c]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x104cu)));
  // 0x635a53: fld dword ptr [eax - 0xc]
  y3=((double)rt_f32(R32((uint32_t)(eax+0xfffffff4u))));
  // 0x635a56: fadd st(2)
  { double v=y1; y3=y3+v; }
  // 0x635a58: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x635a5a: fstp dword ptr [edx + edi - 4]
  W32((uint32_t)(edx+edi+0xfffffffcu), rt_u32f((float)y3)); (void)0;
  // 0x635a5e: cmp esi, dword ptr [ecx + 0x1058]
  { uint32_t a=esi, b=R32((uint32_t)(ecx+0x1058u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x635a64: jb 0x635a15
  if ((fa<fb)) goto L_00635a15;
  // 0x635a66: jmp 0x635ad3
  goto L_00635ad3;
L_00635a68:;
  // 0x635a68: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x635a6a: cmp dword ptr [ecx + 0x1058], esi
  { uint32_t a=R32((uint32_t)(ecx+0x1058u)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x635a70: jbe 0x635ad7
  if ((fa<=fb)) goto L_00635ad7;
  // 0x635a72: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x635a75: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x635a7b: fld dword ptr [0x68a8f0]
  y2=((double)rt_f32(R32((uint32_t)(0x68a8f0u))));
  // 0x635a81: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x635a83: add eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_00635a86:;
  // 0x635a86: fld dword ptr [eax - 8]
  y3=((double)rt_f32(R32((uint32_t)(eax+0xfffffff8u))));
  // 0x635a89: mov edi, dword ptr [ecx + 0x104c]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x104cu)));
  // 0x635a8f: fadd st(2)
  { double v=y1; y3=y3+v; }
  // 0x635a91: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x635a92: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x635a94: fstp dword ptr [edx + edi]
  W32((uint32_t)(edx+edi), rt_u32f((float)y3)); (void)0;
  // 0x635a97: mov edi, dword ptr [ecx + 0x104c]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x104cu)));
  // 0x635a9d: fld dword ptr [eax - 4]
  y3=((double)rt_f32(R32((uint32_t)(eax+0xfffffffcu))));
  // 0x635aa0: add edx, 0x10
  { uint32_t a=edx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x635aa3: fadd st(2)
  { double v=y1; y3=y3+v; }
  // 0x635aa5: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x635aa7: fstp dword ptr [edx + edi - 0xc]
  W32((uint32_t)(edx+edi+0xfffffff4u), rt_u32f((float)y3)); (void)0;
  // 0x635aab: mov edi, dword ptr [ecx + 0x104c]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x104cu)));
  // 0x635ab1: fld dword ptr [eax]
  y3=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x635ab3: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x635ab6: fadd st(2)
  { double v=y1; y3=y3+v; }
  // 0x635ab8: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x635aba: fstp dword ptr [edx + edi - 8]
  W32((uint32_t)(edx+edi+0xfffffff8u), rt_u32f((float)y3)); (void)0;
  // 0x635abe: mov edi, dword ptr [ecx + 0x104c]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x104cu)));
  // 0x635ac4: fld dword ptr [eax - 0xc]
  y3=((double)rt_f32(R32((uint32_t)(eax+0xfffffff4u))));
  // 0x635ac7: fstp dword ptr [edx + edi - 4]
  W32((uint32_t)(edx+edi+0xfffffffcu), rt_u32f((float)y3)); (void)0;
  // 0x635acb: cmp esi, dword ptr [ecx + 0x1058]
  { uint32_t a=esi, b=R32((uint32_t)(ecx+0x1058u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x635ad1: jb 0x635a86
  if ((fa<fb)) goto L_00635a86;
L_00635ad3:;
  // 0x635ad3: fstp st(0)
  y2=y2; (void)0;
  // 0x635ad5: fstp st(0)
  y1=y1; (void)0;
L_00635ad7:;
  // 0x635ad7: mov eax, dword ptr [ecx + 0x104c]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x104cu)));
  // 0x635add: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x635ade: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x635adf: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x635ae0: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00635ae3(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x635ae3: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x635ae4: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x635ae6: fld dword ptr [0x68ee90]
  y1=((double)rt_f32(R32((uint32_t)(0x68ee90u))));
  // 0x635aec: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x635aee: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x635af1: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x635af3: shr edx, 0x10
  { uint32_t n=0x10u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x635af6: movzx edx, dl
  edx=(uint32_t)((edx&0xffu));
  // 0x635af9: mov dword ptr [ebp + 8], edx
  W32((uint32_t)(ebp+0x8u),edx);
  // 0x635afc: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x635afe: shr edx, 8
  { uint32_t n=0x8u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x635b01: fild dword ptr [ebp + 8]
  y2=((double)(int32_t)R32((uint32_t)(ebp+0x8u)));
  // 0x635b04: movzx edx, dl
  edx=(uint32_t)((edx&0xffu));
  // 0x635b07: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x635b09: mov dword ptr [ebp + 8], edx
  W32((uint32_t)(ebp+0x8u),edx);
  // 0x635b0c: movzx edx, cl
  edx=(uint32_t)((ecx&0xffu));
  // 0x635b0f: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y2)); (void)0;
  // 0x635b11: fild dword ptr [ebp + 8]
  y2=((double)(int32_t)R32((uint32_t)(ebp+0x8u)));
  // 0x635b14: mov dword ptr [ebp + 8], edx
  W32((uint32_t)(ebp+0x8u),edx);
  // 0x635b17: shr ecx, 0x18
  { uint32_t n=0x18u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x635b1a: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x635b1c: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)y2)); (void)0;
  // 0x635b1f: fild dword ptr [ebp + 8]
  y2=((double)(int32_t)R32((uint32_t)(ebp+0x8u)));
  // 0x635b22: mov dword ptr [ebp + 8], ecx
  W32((uint32_t)(ebp+0x8u),ecx);
  // 0x635b25: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x635b27: fstp dword ptr [eax + 8]
  W32((uint32_t)(eax+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x635b2a: fild dword ptr [ebp + 8]
  y2=((double)(int32_t)R32((uint32_t)(ebp+0x8u)));
  // 0x635b2d: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x635b2f: fstp dword ptr [eax + 0xc]
  W32((uint32_t)(eax+0xcu), rt_u32f((float)y2)); (void)0;
  // 0x635b32: fstp st(0)
  y1=y1; (void)0;
  // 0x635b34: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x635b35: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00635ba4(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x635ba4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00635ba5(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x635ba5: mov eax, 0x689743
  eax=(uint32_t)(0x689743u);
  // 0x635baa: call 0x665c30
  esp-=4; W32(esp,0x635bafu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00665c30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x635baf: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x635bb0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x635bb1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x635bb2: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x635bb4: mov dword ptr [ebp - 0x14], esi
  W32((uint32_t)(ebp+0xffffffecu),esi);
  // 0x635bb7: mov dword ptr [esi], 0x69e918
  W32((uint32_t)(esi),0x69e918u);
  // 0x635bbd: and dword ptr [ebp - 4], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x635bc1: cmp dword ptr [esi + 0x10bc], 0
  { uint32_t a=R32((uint32_t)(esi+0x10bcu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x635bc8: je 0x635c15
  if ((fa==fb)) goto L_00635c15;
  // 0x635bca: mov eax, dword ptr [esi + 0x10c0]
  eax=(uint32_t)(R32((uint32_t)(esi+0x10c0u)));
  // 0x635bd0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x635bd2: je 0x635c15
  if ((fr==0)) goto L_00635c15;
  // 0x635bd4: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x635bd5: mov ebx, dword ptr [esi + 0x109c]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x109cu)));
  // 0x635bdb: cmp ebx, dword ptr [esi + 0x10a0]
  { uint32_t a=ebx, b=R32((uint32_t)(esi+0x10a0u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x635be1: mov dword ptr [ebp - 0x10], eax
  W32((uint32_t)(ebp+0xfffffff0u),eax);
  // 0x635be4: jae 0x635c14
  if ((fa>=fb)) goto L_00635c14;
  // 0x635be6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
L_00635be7:;
  // 0x635be7: mov edi, dword ptr [esi + 0x1090]
  edi=(uint32_t)(R32((uint32_t)(esi+0x1090u)));
  // 0x635bed: jmp 0x635c02
  goto L_00635c02;
L_00635bef:;
  // 0x635bef: mov eax, dword ptr [ebp - 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x635bf2: push dword ptr [eax + 4]
  { uint32_t v=R32((uint32_t)(eax+0x4u)); esp-=4; W32(esp,v); }
  // 0x635bf5: call 0x66205d
  esp-=4; W32(esp,0x635bfau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x635bfa: add dword ptr [ebp - 0x10], 8
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff0u)), b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffff0u),r); }
  // 0x635bfe: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x635bff: add edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
L_00635c02:;
  // 0x635c02: cmp edi, dword ptr [esi + 0x1098]
  { uint32_t a=edi, b=R32((uint32_t)(esi+0x1098u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x635c08: jb 0x635bef
  if ((fa<fb)) goto L_00635bef;
  // 0x635c0a: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x635c0b: cmp ebx, dword ptr [esi + 0x10a0]
  { uint32_t a=ebx, b=R32((uint32_t)(esi+0x10a0u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x635c11: jb 0x635be7
  if ((fa<fb)) goto L_00635be7;
  // 0x635c13: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_00635c14:;
  // 0x635c14: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_00635c15:;
  // 0x635c15: push dword ptr [esi + 0x10b8]
  { uint32_t v=R32((uint32_t)(esi+0x10b8u)); esp-=4; W32(esp,v); }
  // 0x635c1b: call 0x66205d
  esp-=4; W32(esp,0x635c20u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x635c20: push dword ptr [esi + 0x10c0]
  { uint32_t v=R32((uint32_t)(esi+0x10c0u)); esp-=4; W32(esp,v); }
  // 0x635c26: call 0x66205d
  esp-=4; W32(esp,0x635c2bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x635c2b: or dword ptr [ebp - 4], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x635c2f: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x635c30: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x635c31: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x635c33: call 0x6357d3
  esp-=4; W32(esp,0x635c38u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006357d3(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x635c38: mov ecx, dword ptr [ebp - 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x635c3b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x635c3c: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x635c43: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x635c44: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00635c45(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x635c45: mov eax, 0x689757
  eax=(uint32_t)(0x689757u);
  // 0x635c4a: call 0x665c30
  esp-=4; W32(esp,0x635c4fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00665c30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x635c4f: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x635c52: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x635c53: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x635c54: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x635c57: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x635c59: add esi, dword ptr [ebx + 0x1034]
  { uint32_t a=esi, b=R32((uint32_t)(ebx+0x1034u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x635c5f: mov eax, dword ptr [ebx + 0x1040]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x1040u)));
  // 0x635c65: add dword ptr [ebp + 0xc], eax
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xcu),r); }
  // 0x635c68: cmp dword ptr [ebx + 0x10c0], 0
  { uint32_t a=R32((uint32_t)(ebx+0x10c0u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x635c6f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x635c70: mov dword ptr [ebp + 8], esi
  W32((uint32_t)(ebp+0x8u),esi);
  // 0x635c73: jne 0x635cbc
  if ((fa!=fb)) goto L_00635cbc;
  // 0x635c75: mov eax, dword ptr [ebx + 0x10a8]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x10a8u)));
  // 0x635c7b: imul eax, dword ptr [ebx + 0x10ac]
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)R32((uint32_t)(ebx+0x10acu)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x635c82: shl eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x635c85: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x635c86: call 0x662062
  esp-=4; W32(esp,0x635c8bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x635c8b: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x635c8d: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x635c8f: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x635c90: mov dword ptr [ebx + 0x10c0], edi
  W32((uint32_t)(ebx+0x10c0u),edi);
  // 0x635c96: je 0x63602e
  if ((fr==0)) goto L_0063602e;
  // 0x635c9c: mov ecx, dword ptr [ebx + 0x10a8]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x10a8u)));
  // 0x635ca2: imul ecx, dword ptr [ebx + 0x10ac]
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)R32((uint32_t)(ebx+0x10acu)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x635ca9: shl ecx, 3
  { uint32_t n=0x3u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x635cac: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x635cae: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x635cb1: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x635cb3: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x635cb5: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x635cb7: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x635cba: rep stosb byte ptr es:[edi], al
  { int32_t st=c->df?-1:1; if (!c->df && 1==1) { memset(mb+edi, eax&0xff, ecx); edi+=ecx; ecx=0; } else for (; ecx; ecx--) { W8(edi,(eax&0xffu)); edi+=st; } }
L_00635cbc:;
  // 0x635cbc: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x635cbf: sub eax, dword ptr [ebx + 0x109c]
  { uint32_t a=eax, b=R32((uint32_t)(ebx+0x109cu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x635cc5: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x635cc7: imul eax, dword ptr [ebx + 0x10a8]
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)R32((uint32_t)(ebx+0x10a8u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x635cce: sub ecx, dword ptr [ebx + 0x1090]
  { uint32_t a=ecx, b=R32((uint32_t)(ebx+0x1090u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x635cd4: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x635cd7: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x635cd9: mov ecx, dword ptr [ebx + 0x10c0]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x10c0u)));
  // 0x635cdf: lea edi, [ecx + eax*8]
  edi=(uint32_t)((uint32_t)(ecx+eax*8u));
  // 0x635ce2: cmp dword ptr [edi + 4], 0
  { uint32_t a=R32((uint32_t)(edi+0x4u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x635ce6: mov dword ptr [ebp - 0x10], edi
  W32((uint32_t)(ebp+0xfffffff0u),edi);
  // 0x635ce9: jne 0x635d3b
  if ((fa!=fb)) goto L_00635d3b;
  // 0x635ceb: mov eax, dword ptr [ebx + 0x10a4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x10a4u)));
  // 0x635cf1: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x635cf4: mov dword ptr [ebp - 0x18], eax
  W32((uint32_t)(ebp+0xffffffe8u),eax);
  // 0x635cf7: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x635cfa: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x635cfb: call 0x662062
  esp-=4; W32(esp,0x635d00u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x635d00: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x635d01: mov dword ptr [ebp - 0x14], eax
  W32((uint32_t)(ebp+0xffffffecu),eax);
  // 0x635d04: and dword ptr [ebp - 4], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x635d08: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x635d0a: je 0x635d21
  if ((fr==0)) goto L_00635d21;
  // 0x635d0c: push 0x626c04
  { uint32_t v=0x626c04u; esp-=4; W32(esp,v); }
  // 0x635d11: push dword ptr [ebp - 0x18]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffe8u)); esp-=4; W32(esp,v); }
  // 0x635d14: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x635d16: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x635d17: call 0x4142c0
  esp-=4; W32(esp,0x635d1cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004142c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x635d1c: mov eax, dword ptr [ebp - 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x635d1f: jmp 0x635d23
  goto L_00635d23;
L_00635d21:;
  // 0x635d21: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00635d23:;
  // 0x635d23: or dword ptr [ebp - 4], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x635d27: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x635d29: mov dword ptr [edi + 4], eax
  W32((uint32_t)(edi+0x4u),eax);
  // 0x635d2c: je 0x63602e
  if ((fr==0)) goto L_0063602e;
  // 0x635d32: and dword ptr [edi], 0
  { uint32_t r=R32((uint32_t)(edi))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(edi),r); }
  // 0x635d35: inc dword ptr [ebx + 0x10bc]
  { uint32_t r=(R32((uint32_t)(ebx+0x10bcu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebx+0x10bcu),r); }
L_00635d3b:;
  // 0x635d3b: cmp dword ptr [edi], 0
  { uint32_t a=R32((uint32_t)(edi)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x635d3e: jne 0x635e71
  if ((fa!=fb)) goto L_00635e71;
  // 0x635d44: mov eax, dword ptr [ebx + 0x103c]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x103cu)));
  // 0x635d4a: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x635d4c: pop edx
  { uint32_t v=R32(esp); esp+=4; edx=(uint32_t)(v); }
  // 0x635d4d: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x635d4f: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x635d51: jb 0x635d55
  if ((fa<fb)) goto L_00635d55;
  // 0x635d53: mov ecx, eax
  ecx=(uint32_t)(eax);
L_00635d55:;
  // 0x635d55: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x635d57: and eax, 3
  { uint32_t r=eax&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x635d5a: cmp eax, dword ptr [ebx + 0x1034]
  { uint32_t a=eax, b=R32((uint32_t)(ebx+0x1034u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x635d60: jb 0x635e09
  if ((fa<fb)) goto L_00635e09;
  // 0x635d66: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x635d69: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x635d6b: ja 0x635e09
  if ((fa>fb)) goto L_00635e09;
  // 0x635d71: mov eax, dword ptr [ebx + 0x1038]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x1038u)));
  // 0x635d77: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x635d79: mov dword ptr [ebp - 0x18], edx
  W32((uint32_t)(ebp+0xffffffe8u),edx);
  // 0x635d7c: jb 0x635d81
  if ((fa<fb)) goto L_00635d81;
  // 0x635d7e: mov dword ptr [ebp - 0x18], eax
  W32((uint32_t)(ebp+0xffffffe8u),eax);
L_00635d81:;
  // 0x635d81: mov eax, dword ptr [ebx + 0x108c]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x108cu)));
  // 0x635d87: cmp eax, dword ptr [ebx + 0x1030]
  { uint32_t a=eax, b=R32((uint32_t)(ebx+0x1030u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x635d8d: jae 0x635dc2
  if ((fa>=fb)) goto L_00635dc2;
  // 0x635d8f: shr eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x635d92: imul eax, dword ptr [ebx + 0x1080]
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)R32((uint32_t)(ebx+0x1080u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x635d99: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x635d9b: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x635d9e: imul ecx, dword ptr [ebx + 0x1050]
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)R32((uint32_t)(ebx+0x1050u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x635da5: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x635da7: mov ecx, dword ptr [ebx + 0x1054]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x1054u)));
  // 0x635dad: imul ecx, dword ptr [ebp + 0xc]
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)R32((uint32_t)(ebp+0xcu)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x635db1: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x635db3: add eax, dword ptr [ebx + 0x18]
  { uint32_t a=eax, b=R32((uint32_t)(ebx+0x18u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x635db6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x635db7: push dword ptr [edi + 4]
  { uint32_t v=R32((uint32_t)(edi+0x4u)); esp-=4; W32(esp,v); }
  // 0x635dba: call dword ptr [ebx + 0x1084]
  { uint32_t t=R32((uint32_t)(ebx+0x1084u)); esp-=4; W32(esp,0x635dc0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x635dc0: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x635dc1: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00635dc2:;
  // 0x635dc2: mov eax, dword ptr [ebx + 0x1094]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x1094u)));
  // 0x635dc8: cmp eax, dword ptr [ebp - 0x18]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xffffffe8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x635dcb: jbe 0x635e71
  if ((fa<=fb)) goto L_00635e71;
  // 0x635dd1: add eax, -4
  { uint32_t a=eax, b=0xfffffffcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x635dd4: shr eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x635dd7: imul eax, dword ptr [ebx + 0x1080]
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)R32((uint32_t)(ebx+0x1080u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x635dde: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x635de0: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x635de3: imul ecx, dword ptr [ebx + 0x1050]
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)R32((uint32_t)(ebx+0x1050u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x635dea: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x635dec: mov ecx, dword ptr [ebx + 0x1054]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x1054u)));
  // 0x635df2: imul ecx, dword ptr [ebp + 0xc]
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)R32((uint32_t)(ebp+0xcu)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x635df6: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x635df8: add eax, dword ptr [ebx + 0x18]
  { uint32_t a=eax, b=R32((uint32_t)(ebx+0x18u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x635dfb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x635dfc: push dword ptr [edi + 4]
  { uint32_t v=R32((uint32_t)(edi+0x4u)); esp-=4; W32(esp,v); }
  // 0x635dff: call dword ptr [ebx + 0x1084]
  { uint32_t t=R32((uint32_t)(ebx+0x1084u)); esp-=4; W32(esp,0x635e05u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x635e05: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x635e06: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x635e07: jmp 0x635e71
  goto L_00635e71;
L_00635e09:;
  // 0x635e09: mov eax, dword ptr [ebx + 0x108c]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x108cu)));
  // 0x635e0f: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x635e11: shr edi, 2
  { uint32_t n=0x2u, a=edi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x635e14: imul edi, dword ptr [ebx + 0x1050]
  { int64_t p=(int64_t)(int32_t)edi*(int32_t)R32((uint32_t)(ebx+0x1050u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edi=(uint32_t)(r); }
  // 0x635e1b: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x635e1d: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x635e20: imul ecx, dword ptr [ebx + 0x1080]
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)R32((uint32_t)(ebx+0x1080u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x635e27: add edi, ecx
  { uint32_t a=edi, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x635e29: mov ecx, dword ptr [ebx + 0x1054]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x1054u)));
  // 0x635e2f: imul ecx, dword ptr [ebp + 0xc]
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)R32((uint32_t)(ebp+0xcu)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x635e33: add edi, ecx
  { uint32_t a=edi, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x635e35: mov ecx, dword ptr [ebp - 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x635e38: mov ecx, dword ptr [ecx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x635e3b: add edi, dword ptr [ebx + 0x18]
  { uint32_t a=edi, b=R32((uint32_t)(ebx+0x18u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x635e3e: mov dword ptr [ebp - 0x14], ecx
  W32((uint32_t)(ebp+0xffffffecu),ecx);
  // 0x635e41: mov dword ptr [ebp - 0x18], eax
  W32((uint32_t)(ebp+0xffffffe8u),eax);
L_00635e44:;
  // 0x635e44: cmp eax, dword ptr [ebx + 0x1094]
  { uint32_t a=eax, b=R32((uint32_t)(ebx+0x1094u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x635e4a: jae 0x635e6e
  if ((fa>=fb)) goto L_00635e6e;
  // 0x635e4c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x635e4d: push dword ptr [ebp - 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffecu)); esp-=4; W32(esp,v); }
  // 0x635e50: call dword ptr [ebx + 0x1084]
  { uint32_t t=R32((uint32_t)(ebx+0x1084u)); esp-=4; W32(esp,0x635e56u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x635e56: add edi, dword ptr [ebx + 0x1080]
  { uint32_t a=edi, b=R32((uint32_t)(ebx+0x1080u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x635e5c: add dword ptr [ebp - 0x14], 0x100
  { uint32_t a=R32((uint32_t)(ebp+0xffffffecu)), b=0x100u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xffffffecu),r); }
  // 0x635e63: add dword ptr [ebp - 0x18], 4
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe8u)), b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xffffffe8u),r); }
  // 0x635e67: mov eax, dword ptr [ebp - 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x635e6a: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x635e6b: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x635e6c: jmp 0x635e44
  goto L_00635e44;
L_00635e6e:;
  // 0x635e6e: mov edi, dword ptr [ebp - 0x10]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
L_00635e71:;
  // 0x635e71: cmp dword ptr [ebx + 0x1048], 0
  { uint32_t a=R32((uint32_t)(ebx+0x1048u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x635e78: je 0x635e87
  if ((fa==fb)) goto L_00635e87;
  // 0x635e7a: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x635e7d: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x635e7f: call 0x6357ec
  esp-=4; W32(esp,0x635e84u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006357ec(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x635e84: mov dword ptr [ebp + 0x10], eax
  W32((uint32_t)(ebp+0x10u),eax);
L_00635e87:;
  // 0x635e87: mov eax, dword ptr [ebx + 0x1030]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x1030u)));
  // 0x635e8d: sub eax, dword ptr [ebx + 0x108c]
  { uint32_t a=eax, b=R32((uint32_t)(ebx+0x108cu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x635e93: mov edx, dword ptr [ebx + 0x1058]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x1058u)));
  // 0x635e99: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x635e9b: sub ecx, dword ptr [ebx + 0x1090]
  { uint32_t a=ecx, b=R32((uint32_t)(ebx+0x1090u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x635ea1: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x635ea3: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x635ea6: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x635ea8: jae 0x635eda
  if ((fa>=fb)) goto L_00635eda;
L_00635eaa:;
  // 0x635eaa: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x635eac: and edi, 0xfffffffc
  { uint32_t r=edi&0xfffffffcu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x635eaf: or edi, ecx
  { uint32_t r=edi|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x635eb1: shl edi, 2
  { uint32_t n=0x2u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x635eb4: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x635eb6: and esi, 3
  { uint32_t r=esi&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x635eb9: or edi, esi
  { uint32_t r=edi|esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x635ebb: mov esi, dword ptr [ebp - 0x10]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x635ebe: shl edi, 4
  { uint32_t n=0x4u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x635ec1: add edi, dword ptr [esi + 4]
  { uint32_t a=edi, b=R32((uint32_t)(esi+0x4u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x635ec4: mov esi, dword ptr [ebp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x635ec7: add dword ptr [ebp + 0x10], 0x10
  { uint32_t a=R32((uint32_t)(ebp+0x10u)), b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x10u),r); }
  // 0x635ecb: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x635ecc: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x635ecd: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x635ece: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x635ecf: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x635ed1: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x635ed2: jb 0x635eaa
  if (cf) goto L_00635eaa;
  // 0x635ed4: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x635ed7: mov edi, dword ptr [ebp - 0x10]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
L_00635eda:;
  // 0x635eda: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x635edc: sub eax, dword ptr [ebx + 0x1090]
  { uint32_t a=eax, b=R32((uint32_t)(ebx+0x1090u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x635ee2: and eax, 3
  { uint32_t r=eax&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x635ee5: cmp dword ptr [ebx + 0x1074], 0
  { uint32_t a=R32((uint32_t)(ebx+0x1074u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x635eec: jne 0x635ef9
  if ((fa!=fb)) goto L_00635ef9;
  // 0x635eee: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x635ef0: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x635ef1: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x635ef3: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x635ef5: or dword ptr [edi], edx
  { uint32_t r=R32((uint32_t)(edi))|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(edi),r); }
  // 0x635ef7: jmp 0x635f1d
  goto L_00635f1d;
L_00635ef9:;
  // 0x635ef9: and dword ptr [ebp + 0x10], 0
  { uint32_t r=R32((uint32_t)(ebp+0x10u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x10u),r); }
L_00635efd:;
  // 0x635efd: mov ecx, dword ptr [ebx + 0x107c]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x107cu)));
  // 0x635f03: and ecx, dword ptr [ebp + 0x10]
  { uint32_t r=ecx&R32((uint32_t)(ebp+0x10u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x635f06: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x635f08: jne 0x635f14
  if ((fa!=fb)) goto L_00635f14;
  // 0x635f0a: mov ecx, dword ptr [ebp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x635f0d: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x635f0f: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x635f10: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x635f12: or dword ptr [edi], edx
  { uint32_t r=R32((uint32_t)(edi))|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(edi),r); }
L_00635f14:;
  // 0x635f14: inc dword ptr [ebp + 0x10]
  { uint32_t r=(R32((uint32_t)(ebp+0x10u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x10u),r); }
  // 0x635f17: cmp dword ptr [ebp + 0x10], 4
  { uint32_t a=R32((uint32_t)(ebp+0x10u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x635f1b: jb 0x635efd
  if ((fa<fb)) goto L_00635efd;
L_00635f1d:;
  // 0x635f1d: cmp dword ptr [edi], 0xf
  { uint32_t a=R32((uint32_t)(edi)), b=0xfu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x635f20: jne 0x63602e
  if ((fa!=fb)) goto L_0063602e;
  // 0x635f26: mov eax, dword ptr [ebx + 0x108c]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x108cu)));
  // 0x635f2c: shr esi, 2
  { uint32_t n=0x2u, a=esi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x635f2f: imul esi, dword ptr [ebx + 0x1050]
  { int64_t p=(int64_t)(int32_t)esi*(int32_t)R32((uint32_t)(ebx+0x1050u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); esi=(uint32_t)(r); }
  // 0x635f36: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x635f38: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x635f3b: imul ecx, dword ptr [ebx + 0x1080]
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)R32((uint32_t)(ebx+0x1080u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x635f42: add esi, ecx
  { uint32_t a=esi, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x635f44: mov ecx, dword ptr [ebx + 0x1054]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x1054u)));
  // 0x635f4a: imul ecx, dword ptr [ebp + 0xc]
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)R32((uint32_t)(ebp+0xcu)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x635f4e: add esi, ecx
  { uint32_t a=esi, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x635f50: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x635f53: add esi, dword ptr [ebx + 0x18]
  { uint32_t a=esi, b=R32((uint32_t)(ebx+0x18u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x635f56: mov dword ptr [ebp + 0xc], ecx
  W32((uint32_t)(ebp+0xcu),ecx);
  // 0x635f59: mov dword ptr [ebp - 0x18], eax
  W32((uint32_t)(ebp+0xffffffe8u),eax);
  // 0x635f5c: jmp 0x635fd9
  goto L_00635fd9;
L_00635f5e:;
  // 0x635f5e: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x635f60: cmp dword ptr [ebx + 0x1074], eax
  { uint32_t a=R32((uint32_t)(ebx+0x1074u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x635f66: je 0x635fb6
  if ((fa==fb)) goto L_00635fb6;
  // 0x635f68: mov edx, dword ptr [ebp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
L_00635f6b:;
  // 0x635f6b: and dword ptr [ebp + 0x10], 0
  { uint32_t r=R32((uint32_t)(ebp+0x10u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x10u),r); }
  // 0x635f6f: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x635f71: shl ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x635f74: mov dword ptr [ebp + 8], edx
  W32((uint32_t)(ebp+0x8u),edx);
L_00635f77:;
  // 0x635f77: mov esi, dword ptr [ebp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x635f7a: mov edx, dword ptr [ebx + 0x107c]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x107cu)));
  // 0x635f80: and esi, dword ptr [ebx + 0x1078]
  { uint32_t r=esi&R32((uint32_t)(ebx+0x1078u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x635f86: and edx, eax
  { uint32_t r=edx&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x635f88: lea esi, [esi + edx*4]
  esi=(uint32_t)((uint32_t)(esi+edx*4u));
  // 0x635f8b: cmp ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x635f8d: je 0x635f9f
  if ((fa==fb)) goto L_00635f9f;
  // 0x635f8f: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x635f92: shl esi, 4
  { uint32_t n=0x4u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x635f95: add esi, dword ptr [ebp + 0xc]
  { uint32_t a=esi, b=R32((uint32_t)(ebp+0xcu)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x635f98: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x635f99: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x635f9a: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x635f9b: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x635f9c: mov edi, dword ptr [ebp - 0x10]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
L_00635f9f:;
  // 0x635f9f: inc dword ptr [ebp + 0x10]
  { uint32_t r=(R32((uint32_t)(ebp+0x10u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x10u),r); }
  // 0x635fa2: add dword ptr [ebp + 8], 0x10
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x8u),r); }
  // 0x635fa6: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x635fa7: cmp dword ptr [ebp + 0x10], 4
  { uint32_t a=R32((uint32_t)(ebp+0x10u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x635fab: jb 0x635f77
  if ((fa<fb)) goto L_00635f77;
  // 0x635fad: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x635fb0: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x635fb1: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x635fb4: jb 0x635f6b
  if ((fa<fb)) goto L_00635f6b;
L_00635fb6:;
  // 0x635fb6: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x635fb9: mov esi, dword ptr [ebp - 0x14]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x635fbc: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x635fbd: call dword ptr [ebx + 0x1088]
  { uint32_t t=R32((uint32_t)(ebx+0x1088u)); esp-=4; W32(esp,0x635fc3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x635fc3: add esi, dword ptr [ebx + 0x1080]
  { uint32_t a=esi, b=R32((uint32_t)(ebx+0x1080u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x635fc9: add dword ptr [ebp + 0xc], 0x100
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=0x100u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xcu),r); }
  // 0x635fd0: add dword ptr [ebp - 0x18], 4
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe8u)), b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xffffffe8u),r); }
  // 0x635fd4: mov eax, dword ptr [ebp - 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x635fd7: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x635fd8: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00635fd9:;
  // 0x635fd9: cmp eax, dword ptr [ebx + 0x1094]
  { uint32_t a=eax, b=R32((uint32_t)(ebx+0x1094u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x635fdf: mov dword ptr [ebp - 0x14], esi
  W32((uint32_t)(ebp+0xffffffecu),esi);
  // 0x635fe2: jb 0x635f5e
  if ((fa<fb)) goto L_00635f5e;
  // 0x635fe8: mov ecx, dword ptr [ebx + 0x10ac]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x10acu)));
  // 0x635fee: imul ecx, dword ptr [ebx + 0x10a8]
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)R32((uint32_t)(ebx+0x10a8u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x635ff5: mov edx, dword ptr [ebx + 0x10c0]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x10c0u)));
  // 0x635ffb: lea eax, [edi + 8]
  eax=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x635ffe: lea ecx, [edx + ecx*8]
  ecx=(uint32_t)((uint32_t)(edx+ecx*8u));
  // 0x636001: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x636003: jae 0x63601b
  if ((fa>=fb)) goto L_0063601b;
  // 0x636005: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x636007: cmp dword ptr [eax], ecx
  { uint32_t a=R32((uint32_t)(eax)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x636009: jne 0x63601b
  if ((fa!=fb)) goto L_0063601b;
  // 0x63600b: cmp dword ptr [edi + 0xc], ecx
  { uint32_t a=R32((uint32_t)(edi+0xcu)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63600e: jne 0x63601b
  if ((fa!=fb)) goto L_0063601b;
  // 0x636010: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x636013: mov dword ptr [edi + 0xc], eax
  W32((uint32_t)(edi+0xcu),eax);
  // 0x636016: mov dword ptr [edi + 4], ecx
  W32((uint32_t)(edi+0x4u),ecx);
  // 0x636019: jmp 0x63602a
  goto L_0063602a;
L_0063601b:;
  // 0x63601b: push dword ptr [edi + 4]
  { uint32_t v=R32((uint32_t)(edi+0x4u)); esp-=4; W32(esp,v); }
  // 0x63601e: call 0x66205d
  esp-=4; W32(esp,0x636023u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x636023: dec dword ptr [ebx + 0x10bc]
  { uint32_t a=R32((uint32_t)(ebx+0x10bcu)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebx+0x10bcu),r); }
  // 0x636029: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0063602a:;
  // 0x63602a: and dword ptr [edi + 4], 0
  { uint32_t r=R32((uint32_t)(edi+0x4u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(edi+0x4u),r); }
L_0063602e:;
  // 0x63602e: mov ecx, dword ptr [ebp - 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x636031: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x636032: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x636033: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x636034: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x63603b: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x63603c: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063603f(CPU *c) {
  uint32_t ft0=c->ftop; double ; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63603f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x636040: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x636041: fnstcw word ptr [esp]
  W16((uint32_t)(esp), c->fcw);
  // 0x636045: mov eax, dword ptr [esp]
  eax=(uint32_t)(R32((uint32_t)(esp)));
  // 0x636049: or eax, 0xc00
  { uint32_t r=eax|0xc00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63604e: mov dword ptr [esp + 4], eax
  W32((uint32_t)(esp+0x4u),eax);
  // 0x636052: fldcw word ptr [esp + 4]
  c->fcw=R16((uint32_t)(esp+0x4u));
  // 0x636056: mov eax, dword ptr [esp]
  eax=(uint32_t)(R32((uint32_t)(esp)));
  // 0x63605a: mov dword ptr [0x70e8b18], eax
  W32((uint32_t)(0x70e8b18u),eax);
  // 0x63605f: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x636060: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x636061: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00636081(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x636081: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x636082: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x636084: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x636087: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x636088: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x636089: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63608a: push 0x626c04
  { uint32_t v=0x626c04u; esp-=4; W32(esp,v); }
  // 0x63608f: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x636091: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x636096: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x636098: lea eax, [ebx + 0x30]
  eax=(uint32_t)((uint32_t)(ebx+0x30u));
  // 0x63609b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63609c: mov dword ptr [ebx], 0x69e908
  W32((uint32_t)(ebx),0x69e908u);
  // 0x6360a2: call 0x4142c0
  esp-=4; W32(esp,0x6360a7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004142c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x6360a7: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x6360aa: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x6360ac: mov dword ptr [ebx + 0x18], ecx
  W32((uint32_t)(ebx+0x18u),ecx);
  // 0x6360af: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x6360b2: mov dword ptr [ebx + 4], ecx
  W32((uint32_t)(ebx+0x4u),ecx);
  // 0x6360b5: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x6360b8: mov dword ptr [ebx + 0x1050], ecx
  W32((uint32_t)(ebx+0x1050u),ecx);
  // 0x6360be: mov ecx, dword ptr [eax + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x6360c1: mov dword ptr [ebx + 0x1054], ecx
  W32((uint32_t)(ebx+0x1054u),ecx);
  // 0x6360c7: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x6360c9: lea edi, [ebx + 0x1030]
  edi=(uint32_t)((uint32_t)(ebx+0x1030u));
  // 0x6360cf: lea esi, [eax + 0x28]
  esi=(uint32_t)((uint32_t)(eax+0x28u));
  // 0x6360d2: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6360d3: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x6360d5: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x6360d7: cmp dword ptr [eax + 0x40], esi
  { uint32_t a=R32((uint32_t)(eax+0x40u)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6360da: mov ecx, 0x725f98
  ecx=(uint32_t)(0x725f98u);
  // 0x6360df: jne 0x6360e6
  if ((fa!=fb)) goto L_006360e6;
  // 0x6360e1: mov ecx, 0x725f18
  ecx=(uint32_t)(0x725f18u);
L_006360e6:;
  // 0x6360e6: fld dword ptr [0x68ee90]
  y1=((double)rt_f32(R32((uint32_t)(0x68ee90u))));
  // 0x6360ec: mov dword ptr [ebx + 0x2c], ecx
  W32((uint32_t)(ebx+0x2cu),ecx);
  // 0x6360ef: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x6360f2: shr ecx, 3
  { uint32_t n=0x3u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x6360f5: mov dword ptr [ebx + 0x1068], ecx
  W32((uint32_t)(ebx+0x1068u),ecx);
  // 0x6360fb: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6360fd: cmp dword ptr [ebp + 0xc], esi
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x636100: mov dword ptr [ebx + 0x1048], esi
  W32((uint32_t)(ebx+0x1048u),esi);
  // 0x636106: setne cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x636109: mov dword ptr [ebx + 0x104c], esi
  W32((uint32_t)(ebx+0x104cu),esi);
  // 0x63610f: mov dword ptr [ebx + 0xc], ecx
  W32((uint32_t)(ebx+0xcu),ecx);
  // 0x636112: mov ecx, dword ptr [ebp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x636115: mov dword ptr [ebx + 8], ecx
  W32((uint32_t)(ebx+0x8u),ecx);
  // 0x636118: mov ecx, dword ptr [eax + 0x44]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x44u)));
  // 0x63611b: cmp ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63611d: mov dword ptr [ebx + 0x10], ecx
  W32((uint32_t)(ebx+0x10u),ecx);
  // 0x636120: je 0x636173
  if ((fa==fb)) goto L_00636173;
  // 0x636122: mov ecx, dword ptr [eax + 0x44]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x44u)));
  // 0x636125: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x636127: shr edx, 0x10
  { uint32_t n=0x10u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x63612a: movzx edx, dl
  edx=(uint32_t)((edx&0xffu));
  // 0x63612d: mov dword ptr [ebp + 0xc], edx
  W32((uint32_t)(ebp+0xcu),edx);
  // 0x636130: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x636132: shr edx, 8
  { uint32_t n=0x8u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x636135: fild dword ptr [ebp + 0xc]
  y2=((double)(int32_t)R32((uint32_t)(ebp+0xcu)));
  // 0x636138: movzx edx, dl
  edx=(uint32_t)((edx&0xffu));
  // 0x63613b: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x63613d: mov dword ptr [ebp + 0xc], edx
  W32((uint32_t)(ebp+0xcu),edx);
  // 0x636140: movzx edx, cl
  edx=(uint32_t)((ecx&0xffu));
  // 0x636143: fstp dword ptr [ebp - 0x10]
  W32((uint32_t)(ebp+0xfffffff0u), rt_u32f((float)y2)); (void)0;
  // 0x636146: fild dword ptr [ebp + 0xc]
  y2=((double)(int32_t)R32((uint32_t)(ebp+0xcu)));
  // 0x636149: mov dword ptr [ebp + 0xc], edx
  W32((uint32_t)(ebp+0xcu),edx);
  // 0x63614c: shr ecx, 0x18
  { uint32_t n=0x18u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x63614f: lea edi, [ebx + 0x1c]
  edi=(uint32_t)((uint32_t)(ebx+0x1cu));
  // 0x636152: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x636154: lea esi, [ebp - 0x10]
  esi=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x636157: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y2)); (void)0;
  // 0x63615a: fild dword ptr [ebp + 0xc]
  y2=((double)(int32_t)R32((uint32_t)(ebp+0xcu)));
  // 0x63615d: mov dword ptr [ebp + 0xc], ecx
  W32((uint32_t)(ebp+0xcu),ecx);
  // 0x636160: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x636162: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y2)); (void)0;
  // 0x636165: fild dword ptr [ebp + 0xc]
  y2=((double)(int32_t)R32((uint32_t)(ebp+0xcu)));
  // 0x636168: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x63616a: fstp dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)y2)); (void)0;
  // 0x63616d: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63616e: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63616f: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x636170: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x636171: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_00636173:;
  // 0x636173: mov ecx, dword ptr [ebx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x636176: cmp ecx, 0x29
  { uint32_t a=ecx, b=0x29u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x636179: je 0x63618a
  if ((fa==fb)) goto L_0063618a;
  // 0x63617b: cmp ecx, 0x28
  { uint32_t a=ecx, b=0x28u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63617e: je 0x63618a
  if ((fa==fb)) goto L_0063618a;
  // 0x636180: fstp st(0)
  y1=y1; (void)0;
  // 0x636182: mov dword ptr [ebx + 0x14], esi
  W32((uint32_t)(ebx+0x14u),esi);
  // 0x636185: jmp 0x636218
  goto L_00636218;
L_0063618a:;
  // 0x63618a: mov dword ptr [ebx + 0x14], 1
  W32((uint32_t)(ebx+0x14u),0x1u);
  // 0x636191: cmp dword ptr [eax + 0x48], esi
  { uint32_t a=R32((uint32_t)(eax+0x48u)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x636194: je 0x6361f5
  if ((fa==fb)) goto L_006361f5;
  // 0x636196: lea ecx, [ebx + 0x34]
  ecx=(uint32_t)((uint32_t)(ebx+0x34u));
L_00636199:;
  // 0x636199: mov edx, dword ptr [eax + 0x48]
  edx=(uint32_t)(R32((uint32_t)(eax+0x48u)));
  // 0x63619c: movzx edx, byte ptr [esi + edx]
  edx=(uint32_t)(R8((uint32_t)(esi+edx)));
  // 0x6361a0: mov dword ptr [ebp + 0xc], edx
  W32((uint32_t)(ebp+0xcu),edx);
  // 0x6361a3: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x6361a6: fild dword ptr [ebp + 0xc]
  y2=((double)(int32_t)R32((uint32_t)(ebp+0xcu)));
  // 0x6361a9: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x6361ab: fstp dword ptr [ecx - 4]
  W32((uint32_t)(ecx+0xfffffffcu), rt_u32f((float)y2)); (void)0;
  // 0x6361ae: mov edx, dword ptr [eax + 0x48]
  edx=(uint32_t)(R32((uint32_t)(eax+0x48u)));
  // 0x6361b1: movzx edx, byte ptr [esi + edx - 3]
  edx=(uint32_t)(R8((uint32_t)(esi+edx+0xfffffffdu)));
  // 0x6361b6: mov dword ptr [ebp + 0xc], edx
  W32((uint32_t)(ebp+0xcu),edx);
  // 0x6361b9: fild dword ptr [ebp + 0xc]
  y2=((double)(int32_t)R32((uint32_t)(ebp+0xcu)));
  // 0x6361bc: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x6361be: fstp dword ptr [ecx]
  W32((uint32_t)(ecx), rt_u32f((float)y2)); (void)0;
  // 0x6361c0: mov edx, dword ptr [eax + 0x48]
  edx=(uint32_t)(R32((uint32_t)(eax+0x48u)));
  // 0x6361c3: movzx edx, byte ptr [esi + edx - 2]
  edx=(uint32_t)(R8((uint32_t)(esi+edx+0xfffffffeu)));
  // 0x6361c8: mov dword ptr [ebp + 0xc], edx
  W32((uint32_t)(ebp+0xcu),edx);
  // 0x6361cb: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x6361ce: cmp esi, 0x400
  { uint32_t a=esi, b=0x400u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6361d4: fild dword ptr [ebp + 0xc]
  y2=((double)(int32_t)R32((uint32_t)(ebp+0xcu)));
  // 0x6361d7: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x6361d9: fstp dword ptr [ecx - 0xc]
  W32((uint32_t)(ecx+0xfffffff4u), rt_u32f((float)y2)); (void)0;
  // 0x6361dc: mov edx, dword ptr [eax + 0x48]
  edx=(uint32_t)(R32((uint32_t)(eax+0x48u)));
  // 0x6361df: movzx edx, byte ptr [esi + edx - 1]
  edx=(uint32_t)(R8((uint32_t)(esi+edx+0xffffffffu)));
  // 0x6361e4: mov dword ptr [ebp + 0xc], edx
  W32((uint32_t)(ebp+0xcu),edx);
  // 0x6361e7: fild dword ptr [ebp + 0xc]
  y2=((double)(int32_t)R32((uint32_t)(ebp+0xcu)));
  // 0x6361ea: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x6361ec: fstp dword ptr [ecx - 8]
  W32((uint32_t)(ecx+0xfffffff8u), rt_u32f((float)y2)); (void)0;
  // 0x6361ef: jb 0x636199
  if ((fa<fb)) goto L_00636199;
  // 0x6361f1: fstp st(0)
  y1=y1; (void)0;
  // 0x6361f3: jmp 0x636218
  goto L_00636218;
L_006361f5:;
  // 0x6361f5: fstp st(0)
  y1=y1; (void)0;
  // 0x6361f7: lea eax, [ebx + 0x38]
  eax=(uint32_t)((uint32_t)(ebx+0x38u));
  // 0x6361fa: mov ecx, 0x100
  ecx=(uint32_t)(0x100u);
L_006361ff:;
  // 0x6361ff: fld1 
  y1=(1.0);
  // 0x636201: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x636204: fld1 
  y1=(1.0);
  // 0x636206: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y1)); (void)0;
  // 0x636208: fld1 
  y1=(1.0);
  // 0x63620a: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x63620d: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x63620e: fstp dword ptr [eax - 0x14]
  W32((uint32_t)(eax+0xffffffecu), rt_u32f((float)y1)); (void)0;
  // 0x636211: fld1 
  y1=(1.0);
  // 0x636213: fstp dword ptr [eax - 0x18]
  W32((uint32_t)(eax+0xffffffe8u), rt_u32f((float)y1)); (void)0;
  // 0x636216: jne 0x6361ff
  if (!zf) goto L_006361ff;
L_00636218:;
  // 0x636218: mov eax, dword ptr [ebx + 0x1034]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x1034u)));
  // 0x63621e: mov edi, dword ptr [ebx + 0x103c]
  edi=(uint32_t)(R32((uint32_t)(ebx+0x103cu)));
  // 0x636224: mov ecx, dword ptr [ebx + 0x1038]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x1038u)));
  // 0x63622a: sub edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x63622c: mov eax, dword ptr [ebx + 0x1040]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x1040u)));
  // 0x636232: mov dword ptr [ebx + 0x105c], edi
  W32((uint32_t)(ebx+0x105cu),edi);
  // 0x636238: mov edi, dword ptr [ebx + 0x1044]
  edi=(uint32_t)(R32((uint32_t)(ebx+0x1044u)));
  // 0x63623e: sub edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x636240: mov eax, dword ptr [ebx + 0x1068]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x1068u)));
  // 0x636246: lea edx, [ebx + 0x1030]
  edx=(uint32_t)((uint32_t)(ebx+0x1030u));
  // 0x63624c: mov esi, dword ptr [edx]
  esi=(uint32_t)(R32((uint32_t)(edx)));
  // 0x63624e: sub ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x636250: mov dword ptr [ebx + 0x1060], edi
  W32((uint32_t)(ebx+0x1060u),edi);
  // 0x636256: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x636258: imul edi, ecx
  { int64_t p=(int64_t)(int32_t)edi*(int32_t)ecx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edi=(uint32_t)(r); }
  // 0x63625b: mov dword ptr [ebx + 0x1058], ecx
  W32((uint32_t)(ebx+0x1058u),ecx);
  // 0x636261: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x636263: cmp dword ptr [ebx + 0xc], ecx
  { uint32_t a=R32((uint32_t)(ebx+0xcu)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x636266: mov dword ptr [ebx + 0x1064], edi
  W32((uint32_t)(ebx+0x1064u),edi);
  // 0x63626c: je 0x6362c4
  if ((fa==fb)) goto L_006362c4;
  // 0x63626e: imul eax, esi
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)esi; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x636271: mov esi, dword ptr [ebx + 0x1050]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x1050u)));
  // 0x636277: imul esi, dword ptr [ebx + 0x1034]
  { int64_t p=(int64_t)(int32_t)esi*(int32_t)R32((uint32_t)(ebx+0x1034u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); esi=(uint32_t)(r); }
  // 0x63627e: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x636280: mov esi, dword ptr [ebx + 0x1054]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x1054u)));
  // 0x636286: imul esi, dword ptr [ebx + 0x1040]
  { int64_t p=(int64_t)(int32_t)esi*(int32_t)R32((uint32_t)(ebx+0x1040u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); esi=(uint32_t)(r); }
  // 0x63628d: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x63628f: add dword ptr [ebx + 0x18], eax
  { uint32_t a=R32((uint32_t)(ebx+0x18u)), b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebx+0x18u),r); }
  // 0x636292: mov eax, dword ptr [ebx + 0x1058]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x1058u)));
  // 0x636298: mov dword ptr [ebx + 0x1038], eax
  W32((uint32_t)(ebx+0x1038u),eax);
  // 0x63629e: mov eax, dword ptr [ebx + 0x105c]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x105cu)));
  // 0x6362a4: mov dword ptr [ebx + 0x103c], eax
  W32((uint32_t)(ebx+0x103cu),eax);
  // 0x6362aa: mov eax, dword ptr [ebx + 0x1060]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x1060u)));
  // 0x6362b0: mov dword ptr [edx], ecx
  W32((uint32_t)(edx),ecx);
  // 0x6362b2: mov dword ptr [ebx + 0x1034], ecx
  W32((uint32_t)(ebx+0x1034u),ecx);
  // 0x6362b8: mov dword ptr [ebx + 0x1040], ecx
  W32((uint32_t)(ebx+0x1040u),ecx);
  // 0x6362be: mov dword ptr [ebx + 0x1044], eax
  W32((uint32_t)(ebx+0x1044u),eax);
L_006362c4:;
  // 0x6362c4: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6362c5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6362c6: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x6362c8: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6362c9: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x6362ca: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_006362cd(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6362cd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6362ce: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x6362d0: call 0x6357d3
  esp-=4; W32(esp,0x6362d5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006357d3(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6362d5: test byte ptr [esp + 8], 1
  { uint32_t r=R8((uint32_t)(esp+0x8u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6362da: je 0x6362e3
  if ((fr==0)) goto L_006362e3;
  // 0x6362dc: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6362dd: call 0x66205d
  esp-=4; W32(esp,0x6362e2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6362e2: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_006362e3:;
  // 0x6362e3: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x6362e5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6362e6: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006362e9(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6362e9: mov eax, 0x68976b
  eax=(uint32_t)(0x68976bu);
  // 0x6362ee: call 0x665c30
  esp-=4; W32(esp,0x6362f3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00665c30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6362f3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x6362f4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6362f5: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x6362f7: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x6362fa: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x6362fd: cmp eax, dword ptr [ecx + 8]
  { uint32_t a=eax, b=R32((uint32_t)(ecx+0x8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x636300: je 0x636353
  if ((fa==fb)) goto L_00636353;
  // 0x636302: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x636303: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x636304: mov edi, dword ptr [esi + 0x1058]
  edi=(uint32_t)(R32((uint32_t)(esi+0x1058u)));
  // 0x63630a: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x63630c: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x63630f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x636310: call 0x662062
  esp-=4; W32(esp,0x636315u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x636315: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x636317: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x636318: mov dword ptr [ebp - 0x10], ebx
  W32((uint32_t)(ebp+0xfffffff0u),ebx);
  // 0x63631b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63631d: cmp ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63631f: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x636322: je 0x636334
  if ((fa==fb)) goto L_00636334;
  // 0x636324: push 0x626c04
  { uint32_t v=0x626c04u; esp-=4; W32(esp,v); }
  // 0x636329: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63632a: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x63632c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x63632d: call 0x4142c0
  esp-=4; W32(esp,0x636332u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004142c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x636332: mov eax, ebx
  eax=(uint32_t)(ebx);
L_00636334:;
  // 0x636334: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x636336: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x636337: mov dword ptr [esi + 0x104c], eax
  W32((uint32_t)(esi+0x104cu),eax);
  // 0x63633d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x63633e: jne 0x636347
  if ((fr!=0)) goto L_00636347;
  // 0x636340: mov eax, 0x8007000e
  eax=(uint32_t)(0x8007000eu);
  // 0x636345: jmp 0x636355
  goto L_00636355;
L_00636347:;
  // 0x636347: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x63634a: mov eax, dword ptr [eax + 8]
  eax=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x63634d: mov dword ptr [esi + 0x1048], eax
  W32((uint32_t)(esi+0x1048u),eax);
L_00636353:;
  // 0x636353: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00636355:;
  // 0x636355: mov ecx, dword ptr [ebp - 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x636358: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x636359: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x636360: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x636361: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00636364(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x636364: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x636365: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x636367: sub esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x63636a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x63636b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63636c: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x63636e: mov eax, dword ptr [esi + 0x1058]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1058u)));
  // 0x636374: mov ecx, dword ptr [esi + 0x1068]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x1068u)));
  // 0x63637a: mov dword ptr [ebp - 0xc], eax
  W32((uint32_t)(ebp+0xfffffff4u),eax);
  // 0x63637d: mov eax, dword ptr [esi + 0x1064]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1064u)));
  // 0x636383: mov dword ptr [ebp - 0x10], eax
  W32((uint32_t)(ebp+0xfffffff0u),eax);
  // 0x636386: mov eax, dword ptr [esi + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x636389: mov dword ptr [ebp - 0x14], eax
  W32((uint32_t)(ebp+0xffffffecu),eax);
  // 0x63638c: mov eax, dword ptr [esi + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x2cu)));
  // 0x63638f: mov dword ptr [ebp - 0x18], eax
  W32((uint32_t)(ebp+0xffffffe8u),eax);
  // 0x636392: mov eax, dword ptr [esi + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x636395: mov dword ptr [ebp - 0x1c], eax
  W32((uint32_t)(ebp+0xffffffe4u),eax);
  // 0x636398: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63639a: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63639b: mov dword ptr [esi + 0x1064], ecx
  W32((uint32_t)(esi+0x1064u),ecx);
  // 0x6363a1: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x6363a3: cmp dword ptr [esi + 8], eax
  { uint32_t a=R32((uint32_t)(esi+0x8u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6363a6: lea ecx, [ebp - 0x24]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffdcu));
  // 0x6363a9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6363aa: mov dword ptr [esi + 0x1058], eax
  W32((uint32_t)(esi+0x1058u),eax);
  // 0x6363b0: mov dword ptr [esi + 0x18], ecx
  W32((uint32_t)(esi+0x18u),ecx);
  // 0x6363b3: mov dword ptr [esi + 0x2c], 0x725f18
  W32((uint32_t)(esi+0x2cu),0x725f18u);
  // 0x6363ba: mov dword ptr [esi + 0x10], ebx
  W32((uint32_t)(esi+0x10u),ebx);
  // 0x6363bd: je 0x6363f0
  if ((fa==fb)) goto L_006363f0;
  // 0x6363bf: lea edi, [esi + 0x1048]
  edi=(uint32_t)((uint32_t)(esi+0x1048u));
  // 0x6363c5: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x6363c7: lea ebx, [esi + 0x104c]
  ebx=(uint32_t)((uint32_t)(esi+0x104cu));
  // 0x6363cd: mov dword ptr [ebp - 4], ecx
  W32((uint32_t)(ebp+0xfffffffcu),ecx);
  // 0x6363d0: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x6363d2: mov dword ptr [edi], eax
  W32((uint32_t)(edi),eax);
  // 0x6363d4: lea eax, [esi + 0x1c]
  eax=(uint32_t)((uint32_t)(esi+0x1cu));
  // 0x6363d7: mov dword ptr [ebp - 8], ecx
  W32((uint32_t)(ebp+0xfffffff8u),ecx);
  // 0x6363da: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6363db: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x6363dd: mov dword ptr [ebx], eax
  W32((uint32_t)(ebx),eax);
  // 0x6363df: call 0x6357ec
  esp-=4; W32(esp,0x6363e4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006357ec(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6363e4: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x6363e7: mov dword ptr [edi], eax
  W32((uint32_t)(edi),eax);
  // 0x6363e9: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x6363ec: mov dword ptr [ebx], eax
  W32((uint32_t)(ebx),eax);
  // 0x6363ee: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
L_006363f0:;
  // 0x6363f0: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x6363f2: lea edi, [esi + 0x1c]
  edi=(uint32_t)((uint32_t)(esi+0x1cu));
  // 0x6363f5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6363f6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6363f7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6363f8: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x6363fa: call dword ptr [eax + 8]
  { uint32_t t=R32((uint32_t)(eax+0x8u)); esp-=4; W32(esp,0x6363fdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6363fd: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x6363ff: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x636400: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x636401: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x636402: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x636404: call dword ptr [eax + 4]
  { uint32_t t=R32((uint32_t)(eax+0x4u)); esp-=4; W32(esp,0x636407u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x636407: mov eax, dword ptr [ebp - 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x63640a: mov dword ptr [esi + 0x1058], eax
  W32((uint32_t)(esi+0x1058u),eax);
  // 0x636410: mov eax, dword ptr [ebp - 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x636413: mov dword ptr [esi + 0x1064], eax
  W32((uint32_t)(esi+0x1064u),eax);
  // 0x636419: mov eax, dword ptr [ebp - 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x63641c: mov dword ptr [esi + 0x18], eax
  W32((uint32_t)(esi+0x18u),eax);
  // 0x63641f: mov eax, dword ptr [ebp - 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x636422: mov dword ptr [esi + 0x2c], eax
  W32((uint32_t)(esi+0x2cu),eax);
  // 0x636425: mov eax, dword ptr [ebp - 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x636428: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x636429: mov dword ptr [esi + 0x10], eax
  W32((uint32_t)(esi+0x10u),eax);
  // 0x63642c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63642d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x63642e: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x63642f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00636430(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x636430: mov eax, dword ptr [ecx + 0x1058]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x1058u)));
  // 0x636436: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x636437: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x63643b: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x63643e: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x636440: cmp esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x636442: jae 0x63649c
  if ((fa>=fb)) goto L_0063649c;
  // 0x636444: sub eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x636446: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x636447: shr eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x63644a: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63644b: lea edx, [esi + 8]
  edx=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x63644e: mov esi, eax
  esi=(uint32_t)(eax);
L_00636450:;
  // 0x636450: fld dword ptr [edx - 8]
  y1=((double)rt_f32(R32((uint32_t)(edx+0xfffffff8u))));
  // 0x636453: fcomp dword ptr [ecx + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x1cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x636456: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x636458: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x63645b: jp 0x636496
  if (pf) goto L_00636496;
  // 0x63645d: fld dword ptr [edx - 4]
  y1=((double)rt_f32(R32((uint32_t)(edx+0xfffffffcu))));
  // 0x636460: fcomp dword ptr [ecx + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x20u))); rt_fcom(c, y1, v); (void)0; }
  // 0x636463: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x636465: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x636468: jp 0x636496
  if (pf) goto L_00636496;
  // 0x63646a: fld dword ptr [edx]
  y1=((double)rt_f32(R32((uint32_t)(edx))));
  // 0x63646c: fcomp dword ptr [ecx + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x24u))); rt_fcom(c, y1, v); (void)0; }
  // 0x63646f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x636471: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x636474: jp 0x636496
  if (pf) goto L_00636496;
  // 0x636476: fld dword ptr [edx + 4]
  y1=((double)rt_f32(R32((uint32_t)(edx+0x4u))));
  // 0x636479: fcomp dword ptr [ecx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x28u))); rt_fcom(c, y1, v); (void)0; }
  // 0x63647c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x63647e: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x636481: jp 0x636496
  if (pf) goto L_00636496;
  // 0x636483: fldz 
  y1=(0.0);
  // 0x636485: fstp dword ptr [edx + 4]
  W32((uint32_t)(edx+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x636488: fldz 
  y1=(0.0);
  // 0x63648a: fstp dword ptr [edx]
  W32((uint32_t)(edx), rt_u32f((float)y1)); (void)0;
  // 0x63648c: fldz 
  y1=(0.0);
  // 0x63648e: fstp dword ptr [edx - 4]
  W32((uint32_t)(edx+0xfffffffcu), rt_u32f((float)y1)); (void)0;
  // 0x636491: fldz 
  y1=(0.0);
  // 0x636493: fstp dword ptr [edx - 8]
  W32((uint32_t)(edx+0xfffffff8u), rt_u32f((float)y1)); (void)0;
L_00636496:;
  // 0x636496: add edx, 0x10
  { uint32_t a=edx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x636499: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x63649a: jne 0x636450
  if (!zf) goto L_00636450;
L_0063649c:;
  // 0x63649c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63649d: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_006364a0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6364a0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6364a1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x6364a3: sub esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6364a6: mov dword ptr [ebp - 4], ecx
  W32((uint32_t)(ebp+0xfffffffcu),ecx);
  // 0x6364a9: cmp dword ptr [ecx + 0x1048], 0
  { uint32_t a=R32((uint32_t)(ecx+0x1048u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6364b0: je 0x6364c0
  if ((fa==fb)) goto L_006364c0;
  // 0x6364b2: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x6364b5: call 0x6357ec
  esp-=4; W32(esp,0x6364bau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006357ec(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x6364ba: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x6364bd: mov dword ptr [ebp + 0x10], eax
  W32((uint32_t)(ebp+0x10u),eax);
L_006364c0:;
  // 0x6364c0: mov edx, dword ptr [ecx + 0x1050]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x1050u)));
  // 0x6364c6: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x6364c9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6364ca: imul edx, eax
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)eax; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x6364cd: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x6364d0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6364d1: mov edi, dword ptr [ecx + 0x1054]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x1054u)));
  // 0x6364d7: imul edi, esi
  { int64_t p=(int64_t)(int32_t)edi*(int32_t)esi; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edi=(uint32_t)(r); }
  // 0x6364da: add edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x6364dc: add edx, dword ptr [ecx + 0x18]
  { uint32_t a=edx, b=R32((uint32_t)(ecx+0x18u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x6364df: mov ecx, dword ptr [ecx + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x2cu)));
  // 0x6364e2: and eax, 3
  { uint32_t r=eax&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6364e5: and esi, 3
  { uint32_t r=esi&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x6364e8: lea eax, [esi + eax*8]
  eax=(uint32_t)((uint32_t)(esi+eax*8u));
  // 0x6364eb: lea edi, [ecx + eax*4]
  edi=(uint32_t)((uint32_t)(ecx+eax*4u));
  // 0x6364ee: call 0x63603f
  esp-=4; W32(esp,0x6364f3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0063603f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x6364f3: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x6364f6: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6364f8: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x6364fa: cmp dword ptr [ecx + 0x1058], eax
  { uint32_t a=R32((uint32_t)(ecx+0x1058u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x636500: jbe 0x63657b
  if ((fa<=fb)) goto L_0063657b;
L_00636502:;
  // 0x636502: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x636504: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x636507: fld dword ptr [edi + ecx*4]
  y1=((double)rt_f32(R32((uint32_t)(edi+ecx*4u))));
  // 0x63650a: mov ecx, dword ptr [ebp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x63650d: fst dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y1));
  // 0x636510: fld dword ptr [eax + ecx + 8]
  y2=((double)rt_f32(R32((uint32_t)(eax+ecx+0x8u))));
  // 0x636514: fmul dword ptr [0x68e6fc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6fcu))); y2=y2*v; }
  // 0x63651a: fadd st(1)
  { double v=y1; y2=y2+v; }
  // 0x63651c: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y2)); (void)0;
  // 0x63651f: fstp st(0)
  y1=y1; (void)0;
  // 0x636521: fld dword ptr [ebp - 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x636524: fistp dword ptr [ebp - 0x10]
  W32((uint32_t)(ebp+0xfffffff0u), (uint32_t)rt_fist32(c, y1)); (void)0;
  // 0x636527: mov ecx, dword ptr [ebp - 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x63652a: mov byte ptr [edx], cl
  W8((uint32_t)(edx),(ecx&0xffu));
  // 0x63652c: mov ecx, dword ptr [ebp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x63652f: fld dword ptr [eax + ecx + 4]
  y1=((double)rt_f32(R32((uint32_t)(eax+ecx+0x4u))));
  // 0x636533: fmul dword ptr [0x68e6fc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6fcu))); y1=y1*v; }
  // 0x636539: fadd dword ptr [ebp - 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))); y1=y1+v; }
  // 0x63653c: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y1)); (void)0;
  // 0x63653f: fld dword ptr [ebp - 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x636542: fistp dword ptr [ebp - 0x14]
  W32((uint32_t)(ebp+0xffffffecu), (uint32_t)rt_fist32(c, y1)); (void)0;
  // 0x636545: mov ecx, dword ptr [ebp - 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x636548: mov byte ptr [edx + 1], cl
  W8((uint32_t)(edx+0x1u),(ecx&0xffu));
  // 0x63654b: mov ecx, dword ptr [ebp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x63654e: fld dword ptr [eax + ecx]
  y1=((double)rt_f32(R32((uint32_t)(eax+ecx))));
  // 0x636551: fmul dword ptr [0x68e6fc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6fcu))); y1=y1*v; }
  // 0x636557: fadd dword ptr [ebp - 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))); y1=y1+v; }
  // 0x63655a: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y1)); (void)0;
  // 0x63655d: fld dword ptr [ebp - 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x636560: fistp dword ptr [ebp - 0x18]
  W32((uint32_t)(ebp+0xffffffe8u), (uint32_t)rt_fist32(c, y1)); (void)0;
  // 0x636563: mov ecx, dword ptr [ebp - 0x18]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x636566: mov byte ptr [edx + 2], cl
  W8((uint32_t)(edx+0x2u),(ecx&0xffu));
  // 0x636569: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x63656c: add edx, 3
  { uint32_t a=edx, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x63656f: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x636570: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x636573: cmp esi, dword ptr [ecx + 0x1058]
  { uint32_t a=esi, b=R32((uint32_t)(ecx+0x1058u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x636579: jb 0x636502
  if ((fa<fb)) goto L_00636502;
L_0063657b:;
  // 0x63657b: mov eax, dword ptr [0x70e8b18]
  eax=(uint32_t)(R32((uint32_t)(0x70e8b18u)));
  // 0x636580: mov dword ptr [ebp - 0x18], eax
  W32((uint32_t)(ebp+0xffffffe8u),eax);
  // 0x636583: fldcw word ptr [ebp - 0x18]
  c->fcw=R16((uint32_t)(ebp+0xffffffe8u));
  // 0x636586: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x636587: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x636588: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x636589: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0063658c(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63658c: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x63658d: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x63658f: sub esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x636592: mov dword ptr [ebp - 4], ecx
  W32((uint32_t)(ebp+0xfffffffcu),ecx);
  // 0x636595: cmp dword ptr [ecx + 0x1048], 0
  { uint32_t a=R32((uint32_t)(ecx+0x1048u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63659c: je 0x6365ac
  if ((fa==fb)) goto L_006365ac;
  // 0x63659e: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x6365a1: call 0x6357ec
  esp-=4; W32(esp,0x6365a6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006357ec(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x6365a6: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x6365a9: mov dword ptr [ebp + 0x10], eax
  W32((uint32_t)(ebp+0x10u),eax);
L_006365ac:;
  // 0x6365ac: mov edx, dword ptr [ecx + 0x1050]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x1050u)));
  // 0x6365b2: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x6365b5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6365b6: imul edx, eax
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)eax; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x6365b9: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x6365bc: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6365bd: mov edi, dword ptr [ecx + 0x1054]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x1054u)));
  // 0x6365c3: imul edi, esi
  { int64_t p=(int64_t)(int32_t)edi*(int32_t)esi; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edi=(uint32_t)(r); }
  // 0x6365c6: add edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x6365c8: add edx, dword ptr [ecx + 0x18]
  { uint32_t a=edx, b=R32((uint32_t)(ecx+0x18u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x6365cb: mov ecx, dword ptr [ecx + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x2cu)));
  // 0x6365ce: and eax, 3
  { uint32_t r=eax&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6365d1: and esi, 3
  { uint32_t r=esi&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x6365d4: lea eax, [esi + eax*8]
  eax=(uint32_t)((uint32_t)(esi+eax*8u));
  // 0x6365d7: lea edi, [ecx + eax*4]
  edi=(uint32_t)((uint32_t)(ecx+eax*4u));
  // 0x6365da: call 0x63603f
  esp-=4; W32(esp,0x6365dfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0063603f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x6365df: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x6365e2: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x6365e4: cmp dword ptr [eax + 0x1058], esi
  { uint32_t a=R32((uint32_t)(eax+0x1058u)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6365ea: jbe 0x63669e
  if ((fa<=fb)) goto L_0063669e;
  // 0x6365f0: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6365f2: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
L_006365f3:;
  // 0x6365f3: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x6365f5: and eax, 3
  { uint32_t r=eax&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6365f8: fld dword ptr [edi + eax*4]
  y1=((double)rt_f32(R32((uint32_t)(edi+eax*4u))));
  // 0x6365fb: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x6365fe: fst dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y1));
  // 0x636601: fld dword ptr [ecx + eax]
  y2=((double)rt_f32(R32((uint32_t)(ecx+eax))));
  // 0x636604: fmul dword ptr [0x68e6fc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6fcu))); y2=y2*v; }
  // 0x63660a: fadd st(1)
  { double v=y1; y2=y2+v; }
  // 0x63660c: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y2)); (void)0;
  // 0x63660f: fstp st(0)
  y1=y1; (void)0;
  // 0x636611: fld dword ptr [ebp - 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x636614: fistp dword ptr [ebp - 0x10]
  W32((uint32_t)(ebp+0xfffffff0u), (uint32_t)rt_fist32(c, y1)); (void)0;
  // 0x636617: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x63661a: fld dword ptr [ecx + eax + 4]
  y1=((double)rt_f32(R32((uint32_t)(ecx+eax+0x4u))));
  // 0x63661e: mov ebx, dword ptr [ebp - 0x10]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x636621: fmul dword ptr [0x68e6fc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6fcu))); y1=y1*v; }
  // 0x636627: fadd dword ptr [ebp - 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))); y1=y1+v; }
  // 0x63662a: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y1)); (void)0;
  // 0x63662d: fld dword ptr [ebp - 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x636630: fistp dword ptr [ebp - 0x14]
  W32((uint32_t)(ebp+0xffffffecu), (uint32_t)rt_fist32(c, y1)); (void)0;
  // 0x636633: mov eax, dword ptr [ebp - 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x636636: mov dword ptr [ebp - 0x20], eax
  W32((uint32_t)(ebp+0xffffffe0u),eax);
  // 0x636639: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x63663c: fld dword ptr [ecx + eax + 8]
  y1=((double)rt_f32(R32((uint32_t)(ecx+eax+0x8u))));
  // 0x636640: fmul dword ptr [0x68e6fc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6fcu))); y1=y1*v; }
  // 0x636646: fadd dword ptr [ebp - 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))); y1=y1+v; }
  // 0x636649: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y1)); (void)0;
  // 0x63664c: fld dword ptr [ebp - 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x63664f: fistp dword ptr [ebp - 0x18]
  W32((uint32_t)(ebp+0xffffffe8u), (uint32_t)rt_fist32(c, y1)); (void)0;
  // 0x636652: mov eax, dword ptr [ebp - 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x636655: mov dword ptr [ebp - 0x24], eax
  W32((uint32_t)(ebp+0xffffffdcu),eax);
  // 0x636658: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x63665b: fld dword ptr [ecx + eax + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ecx+eax+0xcu))));
  // 0x63665f: fmul dword ptr [0x68e6fc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6fcu))); y1=y1*v; }
  // 0x636665: fadd dword ptr [ebp - 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))); y1=y1+v; }
  // 0x636668: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y1)); (void)0;
  // 0x63666b: fld dword ptr [ebp - 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x63666e: fistp dword ptr [ebp - 0x1c]
  W32((uint32_t)(ebp+0xffffffe4u), (uint32_t)rt_fist32(c, y1)); (void)0;
  // 0x636671: mov eax, dword ptr [ebp - 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x636674: shl eax, 8
  { uint32_t n=0x8u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x636677: or eax, ebx
  { uint32_t r=eax|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x636679: shl eax, 8
  { uint32_t n=0x8u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x63667c: or eax, dword ptr [ebp - 0x20]
  { uint32_t r=eax|R32((uint32_t)(ebp+0xffffffe0u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63667f: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x636682: shl eax, 8
  { uint32_t n=0x8u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x636685: or eax, dword ptr [ebp - 0x24]
  { uint32_t r=eax|R32((uint32_t)(ebp+0xffffffdcu)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x636688: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x63668a: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x63668d: add edx, 4
  { uint32_t a=edx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x636690: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x636691: cmp esi, dword ptr [eax + 0x1058]
  { uint32_t a=esi, b=R32((uint32_t)(eax+0x1058u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x636697: jb 0x6365f3
  if ((fa<fb)) goto L_006365f3;
  // 0x63669d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_0063669e:;
  // 0x63669e: mov eax, dword ptr [0x70e8b18]
  eax=(uint32_t)(R32((uint32_t)(0x70e8b18u)));
  // 0x6366a3: mov dword ptr [ebp - 0x24], eax
  W32((uint32_t)(ebp+0xffffffdcu),eax);
  // 0x6366a6: fldcw word ptr [ebp - 0x24]
  c->fcw=R16((uint32_t)(ebp+0xffffffdcu));
  // 0x6366a9: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6366aa: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6366ab: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x6366ac: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_006366af(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6366af: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6366b0: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x6366b2: sub esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6366b5: mov dword ptr [ebp - 4], ecx
  W32((uint32_t)(ebp+0xfffffffcu),ecx);
  // 0x6366b8: cmp dword ptr [ecx + 0x1048], 0
  { uint32_t a=R32((uint32_t)(ecx+0x1048u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6366bf: je 0x6366cf
  if ((fa==fb)) goto L_006366cf;
  // 0x6366c1: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x6366c4: call 0x6357ec
  esp-=4; W32(esp,0x6366c9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006357ec(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x6366c9: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x6366cc: mov dword ptr [ebp + 0x10], eax
  W32((uint32_t)(ebp+0x10u),eax);
L_006366cf:;
  // 0x6366cf: mov edx, dword ptr [ecx + 0x1050]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x1050u)));
  // 0x6366d5: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x6366d8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6366d9: imul edx, eax
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)eax; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x6366dc: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x6366df: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6366e0: mov edi, dword ptr [ecx + 0x1054]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x1054u)));
  // 0x6366e6: imul edi, esi
  { int64_t p=(int64_t)(int32_t)edi*(int32_t)esi; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edi=(uint32_t)(r); }
  // 0x6366e9: add edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x6366eb: add edx, dword ptr [ecx + 0x18]
  { uint32_t a=edx, b=R32((uint32_t)(ecx+0x18u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x6366ee: mov ecx, dword ptr [ecx + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x2cu)));
  // 0x6366f1: and eax, 3
  { uint32_t r=eax&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6366f4: and esi, 3
  { uint32_t r=esi&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x6366f7: lea eax, [esi + eax*8]
  eax=(uint32_t)((uint32_t)(esi+eax*8u));
  // 0x6366fa: lea edi, [ecx + eax*4]
  edi=(uint32_t)((uint32_t)(ecx+eax*4u));
  // 0x6366fd: call 0x63603f
  esp-=4; W32(esp,0x636702u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0063603f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x636702: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x636705: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x636707: cmp dword ptr [eax + 0x1058], esi
  { uint32_t a=R32((uint32_t)(eax+0x1058u)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63670d: jbe 0x63679f
  if ((fa<=fb)) goto L_0063679f;
  // 0x636713: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x636715: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
L_00636716:;
  // 0x636716: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x636718: and eax, 3
  { uint32_t r=eax&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63671b: fld dword ptr [edi + eax*4]
  y1=((double)rt_f32(R32((uint32_t)(edi+eax*4u))));
  // 0x63671e: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x636721: fst dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y1));
  // 0x636724: fld dword ptr [ecx + eax]
  y2=((double)rt_f32(R32((uint32_t)(ecx+eax))));
  // 0x636727: fmul dword ptr [0x68e6fc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6fcu))); y2=y2*v; }
  // 0x63672d: fadd st(1)
  { double v=y1; y2=y2+v; }
  // 0x63672f: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y2)); (void)0;
  // 0x636732: fstp st(0)
  y1=y1; (void)0;
  // 0x636734: fld dword ptr [ebp - 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x636737: fistp dword ptr [ebp - 0x10]
  W32((uint32_t)(ebp+0xfffffff0u), (uint32_t)rt_fist32(c, y1)); (void)0;
  // 0x63673a: mov ebx, dword ptr [ebp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x63673d: fld dword ptr [ecx + ebx + 4]
  y1=((double)rt_f32(R32((uint32_t)(ecx+ebx+0x4u))));
  // 0x636741: mov eax, dword ptr [ebp - 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x636744: fmul dword ptr [0x68e6fc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6fcu))); y1=y1*v; }
  // 0x63674a: fadd dword ptr [ebp - 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))); y1=y1+v; }
  // 0x63674d: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y1)); (void)0;
  // 0x636750: fld dword ptr [ebp - 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x636753: fistp dword ptr [ebp - 0x14]
  W32((uint32_t)(ebp+0xffffffecu), (uint32_t)rt_fist32(c, y1)); (void)0;
  // 0x636756: mov ebx, dword ptr [ebp - 0x14]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x636759: mov dword ptr [ebp - 0x1c], ebx
  W32((uint32_t)(ebp+0xffffffe4u),ebx);
  // 0x63675c: mov ebx, dword ptr [ebp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x63675f: fld dword ptr [ecx + ebx + 8]
  y1=((double)rt_f32(R32((uint32_t)(ecx+ebx+0x8u))));
  // 0x636763: fmul dword ptr [0x68e6fc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6fcu))); y1=y1*v; }
  // 0x636769: fadd dword ptr [ebp - 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))); y1=y1+v; }
  // 0x63676c: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y1)); (void)0;
  // 0x63676f: fld dword ptr [ebp - 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x636772: fistp dword ptr [ebp - 0x18]
  W32((uint32_t)(ebp+0xffffffe8u), (uint32_t)rt_fist32(c, y1)); (void)0;
  // 0x636775: mov ebx, dword ptr [ebp - 0x18]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x636778: shl eax, 8
  { uint32_t n=0x8u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x63677b: or eax, dword ptr [ebp - 0x1c]
  { uint32_t r=eax|R32((uint32_t)(ebp+0xffffffe4u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63677e: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x636781: shl eax, 8
  { uint32_t n=0x8u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x636784: or eax, ebx
  { uint32_t r=eax|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x636786: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x636788: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x63678b: add edx, 4
  { uint32_t a=edx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x63678e: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x63678f: cmp esi, dword ptr [eax + 0x1058]
  { uint32_t a=esi, b=R32((uint32_t)(eax+0x1058u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x636795: mov dword ptr [ebp - 0xc], ebx
  W32((uint32_t)(ebp+0xfffffff4u),ebx);
  // 0x636798: jb 0x636716
  if ((fa<fb)) goto L_00636716;
  // 0x63679e: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_0063679f:;
  // 0x63679f: mov eax, dword ptr [0x70e8b18]
  eax=(uint32_t)(R32((uint32_t)(0x70e8b18u)));
  // 0x6367a4: mov dword ptr [ebp - 0x1c], eax
  W32((uint32_t)(ebp+0xffffffe4u),eax);
  // 0x6367a7: fldcw word ptr [ebp - 0x1c]
  c->fcw=R16((uint32_t)(ebp+0xffffffe4u));
  // 0x6367aa: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6367ab: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6367ac: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x6367ad: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_006367b0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6367b0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6367b1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x6367b3: sub esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6367b6: mov dword ptr [ebp - 4], ecx
  W32((uint32_t)(ebp+0xfffffffcu),ecx);
  // 0x6367b9: cmp dword ptr [ecx + 0x1048], 0
  { uint32_t a=R32((uint32_t)(ecx+0x1048u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6367c0: je 0x6367d0
  if ((fa==fb)) goto L_006367d0;
  // 0x6367c2: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x6367c5: call 0x6357ec
  esp-=4; W32(esp,0x6367cau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006357ec(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x6367ca: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x6367cd: mov dword ptr [ebp + 0x10], eax
  W32((uint32_t)(ebp+0x10u),eax);
L_006367d0:;
  // 0x6367d0: mov edx, dword ptr [ecx + 0x1050]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x1050u)));
  // 0x6367d6: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x6367d9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6367da: imul edx, eax
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)eax; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x6367dd: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x6367e0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6367e1: mov edi, dword ptr [ecx + 0x1054]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x1054u)));
  // 0x6367e7: imul edi, esi
  { int64_t p=(int64_t)(int32_t)edi*(int32_t)esi; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edi=(uint32_t)(r); }
  // 0x6367ea: add edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x6367ec: add edx, dword ptr [ecx + 0x18]
  { uint32_t a=edx, b=R32((uint32_t)(ecx+0x18u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x6367ef: mov ecx, dword ptr [ecx + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x2cu)));
  // 0x6367f2: and eax, 3
  { uint32_t r=eax&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6367f5: and esi, 3
  { uint32_t r=esi&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x6367f8: lea eax, [esi + eax*8]
  eax=(uint32_t)((uint32_t)(esi+eax*8u));
  // 0x6367fb: lea edi, [ecx + eax*4]
  edi=(uint32_t)((uint32_t)(ecx+eax*4u));
  // 0x6367fe: call 0x63603f
  esp-=4; W32(esp,0x636803u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0063603f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x636803: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x636806: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x636808: cmp dword ptr [eax + 0x1058], esi
  { uint32_t a=R32((uint32_t)(eax+0x1058u)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63680e: jbe 0x6368a0
  if ((fa<=fb)) goto L_006368a0;
  // 0x636814: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x636816: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
L_00636817:;
  // 0x636817: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x636819: and eax, 3
  { uint32_t r=eax&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63681c: fld dword ptr [edi + eax*4]
  y1=((double)rt_f32(R32((uint32_t)(edi+eax*4u))));
  // 0x63681f: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x636822: fst dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y1));
  // 0x636825: fld dword ptr [ecx + eax]
  y2=((double)rt_f32(R32((uint32_t)(ecx+eax))));
  // 0x636828: fmul dword ptr [0x694d44]
  { double v=(double)rt_f32(R32((uint32_t)(0x694d44u))); y2=y2*v; }
  // 0x63682e: fadd st(1)
  { double v=y1; y2=y2+v; }
  // 0x636830: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y2)); (void)0;
  // 0x636833: fstp st(0)
  y1=y1; (void)0;
  // 0x636835: fld dword ptr [ebp - 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x636838: fistp dword ptr [ebp - 0x10]
  W32((uint32_t)(ebp+0xfffffff0u), (uint32_t)rt_fist32(c, y1)); (void)0;
  // 0x63683b: mov ebx, dword ptr [ebp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x63683e: fld dword ptr [ecx + ebx + 4]
  y1=((double)rt_f32(R32((uint32_t)(ecx+ebx+0x4u))));
  // 0x636842: mov eax, dword ptr [ebp - 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x636845: fmul dword ptr [0x69734c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69734cu))); y1=y1*v; }
  // 0x63684b: fadd dword ptr [ebp - 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))); y1=y1+v; }
  // 0x63684e: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y1)); (void)0;
  // 0x636851: fld dword ptr [ebp - 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x636854: fistp dword ptr [ebp - 0x14]
  W32((uint32_t)(ebp+0xffffffecu), (uint32_t)rt_fist32(c, y1)); (void)0;
  // 0x636857: mov ebx, dword ptr [ebp - 0x14]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x63685a: mov dword ptr [ebp - 0x1c], ebx
  W32((uint32_t)(ebp+0xffffffe4u),ebx);
  // 0x63685d: mov ebx, dword ptr [ebp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x636860: fld dword ptr [ecx + ebx + 8]
  y1=((double)rt_f32(R32((uint32_t)(ecx+ebx+0x8u))));
  // 0x636864: fmul dword ptr [0x694d44]
  { double v=(double)rt_f32(R32((uint32_t)(0x694d44u))); y1=y1*v; }
  // 0x63686a: fadd dword ptr [ebp - 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))); y1=y1+v; }
  // 0x63686d: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y1)); (void)0;
  // 0x636870: fld dword ptr [ebp - 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x636873: fistp dword ptr [ebp - 0x18]
  W32((uint32_t)(ebp+0xffffffe8u), (uint32_t)rt_fist32(c, y1)); (void)0;
  // 0x636876: mov ebx, dword ptr [ebp - 0x18]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x636879: shl eax, 6
  { uint32_t n=0x6u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x63687c: or eax, dword ptr [ebp - 0x1c]
  { uint32_t r=eax|R32((uint32_t)(ebp+0xffffffe4u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63687f: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x636882: shl eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x636885: or eax, ebx
  { uint32_t r=eax|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x636887: mov word ptr [edx], ax
  W16((uint32_t)(edx),(eax&0xffffu));
  // 0x63688a: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x63688d: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x63688e: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x63688f: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x636890: cmp esi, dword ptr [eax + 0x1058]
  { uint32_t a=esi, b=R32((uint32_t)(eax+0x1058u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x636896: mov dword ptr [ebp - 0xc], ebx
  W32((uint32_t)(ebp+0xfffffff4u),ebx);
  // 0x636899: jb 0x636817
  if ((fa<fb)) goto L_00636817;
  // 0x63689f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_006368a0:;
  // 0x6368a0: mov eax, dword ptr [0x70e8b18]
  eax=(uint32_t)(R32((uint32_t)(0x70e8b18u)));
  // 0x6368a5: mov dword ptr [ebp - 0x1c], eax
  W32((uint32_t)(ebp+0xffffffe4u),eax);
  // 0x6368a8: fldcw word ptr [ebp - 0x1c]
  c->fcw=R16((uint32_t)(ebp+0xffffffe4u));
  // 0x6368ab: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6368ac: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6368ad: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x6368ae: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_006368b1(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6368b1: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6368b2: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x6368b4: sub esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6368b7: mov dword ptr [ebp - 4], ecx
  W32((uint32_t)(ebp+0xfffffffcu),ecx);
  // 0x6368ba: cmp dword ptr [ecx + 0x1048], 0
  { uint32_t a=R32((uint32_t)(ecx+0x1048u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6368c1: je 0x6368d1
  if ((fa==fb)) goto L_006368d1;
  // 0x6368c3: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x6368c6: call 0x6357ec
  esp-=4; W32(esp,0x6368cbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006357ec(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x6368cb: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x6368ce: mov dword ptr [ebp + 0x10], eax
  W32((uint32_t)(ebp+0x10u),eax);
L_006368d1:;
  // 0x6368d1: mov edx, dword ptr [ecx + 0x1050]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x1050u)));
  // 0x6368d7: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x6368da: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6368db: imul edx, eax
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)eax; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x6368de: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x6368e1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6368e2: mov edi, dword ptr [ecx + 0x1054]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x1054u)));
  // 0x6368e8: imul edi, esi
  { int64_t p=(int64_t)(int32_t)edi*(int32_t)esi; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edi=(uint32_t)(r); }
  // 0x6368eb: add edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x6368ed: add edx, dword ptr [ecx + 0x18]
  { uint32_t a=edx, b=R32((uint32_t)(ecx+0x18u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x6368f0: mov ecx, dword ptr [ecx + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x2cu)));
  // 0x6368f3: and eax, 3
  { uint32_t r=eax&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6368f6: and esi, 3
  { uint32_t r=esi&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x6368f9: lea eax, [esi + eax*8]
  eax=(uint32_t)((uint32_t)(esi+eax*8u));
  // 0x6368fc: lea edi, [ecx + eax*4]
  edi=(uint32_t)((uint32_t)(ecx+eax*4u));
  // 0x6368ff: call 0x63603f
  esp-=4; W32(esp,0x636904u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0063603f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x636904: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x636907: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x636909: cmp dword ptr [eax + 0x1058], esi
  { uint32_t a=R32((uint32_t)(eax+0x1058u)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63690f: jbe 0x6369a1
  if ((fa<=fb)) goto L_006369a1;
  // 0x636915: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x636917: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
L_00636918:;
  // 0x636918: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x63691a: and eax, 3
  { uint32_t r=eax&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63691d: fld dword ptr [edi + eax*4]
  y1=((double)rt_f32(R32((uint32_t)(edi+eax*4u))));
  // 0x636920: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x636923: fst dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y1));
  // 0x636926: fld dword ptr [ecx + eax]
  y2=((double)rt_f32(R32((uint32_t)(ecx+eax))));
  // 0x636929: fmul dword ptr [0x694d44]
  { double v=(double)rt_f32(R32((uint32_t)(0x694d44u))); y2=y2*v; }
  // 0x63692f: fadd st(1)
  { double v=y1; y2=y2+v; }
  // 0x636931: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y2)); (void)0;
  // 0x636934: fstp st(0)
  y1=y1; (void)0;
  // 0x636936: fld dword ptr [ebp - 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x636939: fistp dword ptr [ebp - 0x10]
  W32((uint32_t)(ebp+0xfffffff0u), (uint32_t)rt_fist32(c, y1)); (void)0;
  // 0x63693c: mov ebx, dword ptr [ebp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x63693f: fld dword ptr [ecx + ebx + 4]
  y1=((double)rt_f32(R32((uint32_t)(ecx+ebx+0x4u))));
  // 0x636943: mov eax, dword ptr [ebp - 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x636946: fmul dword ptr [0x694d44]
  { double v=(double)rt_f32(R32((uint32_t)(0x694d44u))); y1=y1*v; }
  // 0x63694c: fadd dword ptr [ebp - 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))); y1=y1+v; }
  // 0x63694f: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y1)); (void)0;
  // 0x636952: fld dword ptr [ebp - 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x636955: fistp dword ptr [ebp - 0x14]
  W32((uint32_t)(ebp+0xffffffecu), (uint32_t)rt_fist32(c, y1)); (void)0;
  // 0x636958: mov ebx, dword ptr [ebp - 0x14]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x63695b: mov dword ptr [ebp - 0x1c], ebx
  W32((uint32_t)(ebp+0xffffffe4u),ebx);
  // 0x63695e: mov ebx, dword ptr [ebp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x636961: fld dword ptr [ecx + ebx + 8]
  y1=((double)rt_f32(R32((uint32_t)(ecx+ebx+0x8u))));
  // 0x636965: fmul dword ptr [0x694d44]
  { double v=(double)rt_f32(R32((uint32_t)(0x694d44u))); y1=y1*v; }
  // 0x63696b: fadd dword ptr [ebp - 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))); y1=y1+v; }
  // 0x63696e: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y1)); (void)0;
  // 0x636971: fld dword ptr [ebp - 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x636974: fistp dword ptr [ebp - 0x18]
  W32((uint32_t)(ebp+0xffffffe8u), (uint32_t)rt_fist32(c, y1)); (void)0;
  // 0x636977: mov ebx, dword ptr [ebp - 0x18]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x63697a: shl eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x63697d: or eax, dword ptr [ebp - 0x1c]
  { uint32_t r=eax|R32((uint32_t)(ebp+0xffffffe4u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x636980: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x636983: shl eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x636986: or eax, ebx
  { uint32_t r=eax|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x636988: mov word ptr [edx], ax
  W16((uint32_t)(edx),(eax&0xffffu));
  // 0x63698b: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x63698e: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x63698f: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x636990: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x636991: cmp esi, dword ptr [eax + 0x1058]
  { uint32_t a=esi, b=R32((uint32_t)(eax+0x1058u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x636997: mov dword ptr [ebp - 0xc], ebx
  W32((uint32_t)(ebp+0xfffffff4u),ebx);
  // 0x63699a: jb 0x636918
  if ((fa<fb)) goto L_00636918;
  // 0x6369a0: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_006369a1:;
  // 0x6369a1: mov eax, dword ptr [0x70e8b18]
  eax=(uint32_t)(R32((uint32_t)(0x70e8b18u)));
  // 0x6369a6: mov dword ptr [ebp - 0x1c], eax
  W32((uint32_t)(ebp+0xffffffe4u),eax);
  // 0x6369a9: fldcw word ptr [ebp - 0x1c]
  c->fcw=R16((uint32_t)(ebp+0xffffffe4u));
  // 0x6369ac: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6369ad: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6369ae: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x6369af: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}
