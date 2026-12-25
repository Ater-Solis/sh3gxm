#include "x86rt.h"
#include "x86_funcs.h"

void F_00459c00(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x459c00: sub esp, 0xd8
  { uint32_t a=esp, b=0xd8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x459c06: mov eax, dword ptr [0x72c270]
  eax=(uint32_t)(R32((uint32_t)(0x72c270u)));
  // 0x459c0b: mov dword ptr [esp + 0x6c], eax
  W32((uint32_t)(esp+0x6cu),eax);
  // 0x459c0f: call 0x45be30
  esp-=4; W32(esp,0x459c14u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0045be30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x459c14: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x459c16: mov dword ptr [esp + 0x4c], eax
  W32((uint32_t)(esp+0x4cu),eax);
  // 0x459c1a: je 0x45a4bb
  if ((fr==0)) goto L_0045a4bb;
  // 0x459c20: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x459c25: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x459c27: lea edx, [esp + 0x7c]
  edx=(uint32_t)((uint32_t)(esp+0x7cu));
  // 0x459c2b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x459c2c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x459c2e: mov dword ptr [esp + 0x84], 0x3f800000
  W32((uint32_t)(esp+0x84u),0x3f800000u);
  // 0x459c39: mov dword ptr [esp + 0x88], 0
  W32((uint32_t)(esp+0x88u),0x0u);
  // 0x459c44: mov dword ptr [esp + 0x8c], 0x3f000000
  W32((uint32_t)(esp+0x8cu),0x3f000000u);
  // 0x459c4f: mov dword ptr [esp + 0x90], 0x443f40a4
  W32((uint32_t)(esp+0x90u),0x443f40a4u);
  // 0x459c5a: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x459c5c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x459c5d: call dword ptr [ecx + 0x13c]
  { uint32_t t=R32((uint32_t)(ecx+0x13cu)); esp-=4; W32(esp,0x459c63u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x459c63: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x459c68: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x459c6a: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x459c6c: push 0x848c04
  { uint32_t v=0x848c04u; esp-=4; W32(esp,v); }
  // 0x459c71: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x459c73: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x459c74: call dword ptr [ecx + 0x13c]
  { uint32_t t=R32((uint32_t)(ecx+0x13cu)); esp-=4; W32(esp,0x459c7au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x459c7a: call 0x458340
  esp-=4; W32(esp,0x459c7fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00458340(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x459c7f: mov eax, dword ptr [0x848c44]
  eax=(uint32_t)(R32((uint32_t)(0x848c44u)));
  // 0x459c84: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x459c86: je 0x459c93
  if ((fr==0)) goto L_00459c93;
  // 0x459c88: add esp, 0xd8
  { uint32_t a=esp, b=0xd8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x459c8e: jmp 0x459760
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00459760(c); return;
L_00459c93:;
  // 0x459c93: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x459c94: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x459c95: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x459c96: call 0x678c40
  esp-=4; W32(esp,0x459c9bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x459c9b: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x459c9d: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x459c9f: mov dword ptr [esp + 0x4c], edi
  W32((uint32_t)(esp+0x4cu),edi);
  // 0x459ca3: mov dword ptr [esp + 0x60], eax
  W32((uint32_t)(esp+0x60u),eax);
L_00459ca7:;
  // 0x459ca7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x459ca8: call 0x44d0a0
  esp-=4; W32(esp,0x459cadu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0044d0a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x459cad: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x459caf: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x459cb0: mov dword ptr [esp + 0x5c], esi
  W32((uint32_t)(esp+0x5cu),esi);
  // 0x459cb4: call 0x44d0c0
  esp-=4; W32(esp,0x459cb9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0044d0c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x459cb9: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x459cbc: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x459cbe: je 0x45a4a6
  if ((fr==0)) goto L_0045a4a6;
  // 0x459cc4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x459cc5: call 0x44d0d0
  esp-=4; W32(esp,0x459ccau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0044d0d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x459cca: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x459ccd: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x459ccf: je 0x45a4a6
  if ((fr==0)) goto L_0045a4a6;
  // 0x459cd5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x459cd6: call 0x44d130
  esp-=4; W32(esp,0x459cdbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0044d130(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x459cdb: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x459cde: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x459ce0: jne 0x45a4a6
  if ((fr!=0)) goto L_0045a4a6;
  // 0x459ce6: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x459ce8: mov edx, dword ptr [esi + 0x834]
  edx=(uint32_t)(R32((uint32_t)(esi+0x834u)));
  // 0x459cee: mov esi, dword ptr [eax + 0x20]
  esi=(uint32_t)(R32((uint32_t)(eax+0x20u)));
  // 0x459cf1: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x459cf3: mov eax, dword ptr [esp + 0x58]
  eax=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x459cf7: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x459cf9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x459cfb: mov dword ptr [esp + 0x44], edx
  W32((uint32_t)(esp+0x44u),edx);
  // 0x459cff: mov dword ptr [esp + 0x5c], esi
  W32((uint32_t)(esp+0x5cu),esi);
  // 0x459d03: mov dword ptr [esp + 0x50], ebx
  W32((uint32_t)(esp+0x50u),ebx);
  // 0x459d07: jle 0x45a4a6
  if (((fr==0||((fr>>31)&1u)))) goto L_0045a4a6;
  // 0x459d0d: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_00459d10:;
  // 0x459d10: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x459d11: call 0x45c060
  esp-=4; W32(esp,0x459d16u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0045c060(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x459d16: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x459d19: mov dword ptr [esp + 0x74], eax
  W32((uint32_t)(esp+0x74u),eax);
  // 0x459d1d: call 0x461840
  esp-=4; W32(esp,0x459d22u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00461840(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x459d22: movsx ecx, word ptr [esi + 0x18]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0x18u)));
  // 0x459d26: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x459d29: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x459d2b: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x459d2d: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
  // 0x459d31: jle 0x45a48c
  if (((fr==0||((fr>>31)&1u)))) goto L_0045a48c;
  // 0x459d37: mov dword ptr [esp + 0x64], ecx
  W32((uint32_t)(esp+0x64u),ecx);
  // 0x459d3b: jmp 0x459d41
  goto L_00459d41;
L_00459d3d:;
  // 0x459d3d: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
L_00459d41:;
  // 0x459d41: movsx ecx, word ptr [eax + 0x16]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax+0x16u)));
  // 0x459d45: mov esi, dword ptr [eax + 4]
  esi=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x459d48: mov edx, dword ptr [ecx*4 + 0x6b46f0]
  edx=(uint32_t)(R32((uint32_t)(ecx*4u+0x6b46f0u)));
  // 0x459d4f: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x459d51: mov dword ptr [esp + 0x7c], edx
  W32((uint32_t)(esp+0x7cu),edx);
  // 0x459d55: mov dword ptr [esp + 0x30], esi
  W32((uint32_t)(esp+0x30u),esi);
  // 0x459d59: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_00459d60:;
  // 0x459d60: movsx ecx, word ptr [eax + 0x16]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax+0x16u)));
  // 0x459d64: mov eax, dword ptr [esi + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x459d67: and eax, 0xff
  { uint32_t r=eax&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x459d6c: lea eax, [eax + eax*4]
  eax=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x459d6f: movsx ebx, byte ptr [ecx + eax*2 + 0x6b4670]
  ebx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(ecx+eax*2u+0x6b4670u)));
  // 0x459d77: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x459d79: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x459d7d: mov dword ptr [esp + 0x28], ebx
  W32((uint32_t)(esp+0x28u),ebx);
  // 0x459d81: jl 0x459d88
  if ((((fr>>31)&1u))) goto L_00459d88;
  // 0x459d83: cmp ebx, 7
  { uint32_t a=ebx, b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x459d86: jl 0x459d94
  if (((int32_t)fa<(int32_t)fb)) goto L_00459d94;
L_00459d88:;
  // 0x459d88: mov dword ptr [esp + 0x28], 4
  W32((uint32_t)(esp+0x28u),0x4u);
  // 0x459d90: mov ebx, dword ptr [esp + 0x28]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
L_00459d94:;
  // 0x459d94: call 0x442cf0
  esp-=4; W32(esp,0x459d99u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00442cf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x459d99: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x459d9b: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x459d9f: je 0x459dc7
  if ((fr==0)) goto L_00459dc7;
  // 0x459da1: cmp ebx, 3
  { uint32_t a=ebx, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x459da4: jne 0x459db5
  if ((fa!=fb)) goto L_00459db5;
  // 0x459da6: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x459daa: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x459dab: call 0x442d20
  esp-=4; W32(esp,0x459db0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00442d20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x459db0: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x459db3: jmp 0x459dbf
  goto L_00459dbf;
L_00459db5:;
  // 0x459db5: cmp ebx, 6
  { uint32_t a=ebx, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x459db8: jne 0x459dc7
  if ((fa!=fb)) goto L_00459dc7;
  // 0x459dba: call 0x442d50
  esp-=4; W32(esp,0x459dbfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00442d50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_00459dbf:;
  // 0x459dbf: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x459dc1: jne 0x459dc7
  if ((fr!=0)) goto L_00459dc7;
  // 0x459dc3: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
L_00459dc7:;
  // 0x459dc7: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x459dc9: cmp ebx, 3
  { uint32_t a=ebx, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x459dcc: je 0x459dd4
  if ((fa==fb)) goto L_00459dd4;
  // 0x459dce: mov eax, dword ptr [0x84ac10]
  eax=(uint32_t)(R32((uint32_t)(0x84ac10u)));
  // 0x459dd3: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00459dd4:;
  // 0x459dd4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x459dd5: call 0x45f740
  esp-=4; W32(esp,0x459ddau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0045f740(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x459dda: movzx edx, byte ptr [esi + 0x1e]
  edx=(uint32_t)(R8((uint32_t)(esi+0x1eu)));
  // 0x459dde: movzx ecx, byte ptr [esi + 0x1c]
  ecx=(uint32_t)(R8((uint32_t)(esi+0x1cu)));
  // 0x459de2: mov dword ptr [esp + 0x74], eax
  W32((uint32_t)(esp+0x74u),eax);
  // 0x459de6: movzx eax, byte ptr [esi + 0x1d]
  eax=(uint32_t)(R8((uint32_t)(esi+0x1du)));
  // 0x459dea: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x459deb: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x459ded: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x459dee: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x459def: mov dword ptr [esp + 0x78], ebx
  W32((uint32_t)(esp+0x78u),ebx);
  // 0x459df3: mov dword ptr [esp + 0x2c], ebx
  W32((uint32_t)(esp+0x2cu),ebx);
  // 0x459df7: mov dword ptr [esp + 0x44], ebx
  W32((uint32_t)(esp+0x44u),ebx);
  // 0x459dfb: call 0x42cfd0
  esp-=4; W32(esp,0x459e00u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0042cfd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x459e00: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x459e03: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x459e05: mov dword ptr [esp + 0x80], eax
  W32((uint32_t)(esp+0x80u),eax);
  // 0x459e0c: mov dword ptr [esp + 0x18], ebx
  W32((uint32_t)(esp+0x18u),ebx);
  // 0x459e10: mov dword ptr [esp + 0x38], ebx
  W32((uint32_t)(esp+0x38u),ebx);
  // 0x459e14: je 0x45a034
  if ((fa==fb)) goto L_0045a034;
  // 0x459e1a: movzx edx, byte ptr [esi + 0x1f]
  edx=(uint32_t)(R8((uint32_t)(esi+0x1fu)));
  // 0x459e1e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x459e1f: call 0x42d170
  esp-=4; W32(esp,0x459e24u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0042d170(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x459e24: lea eax, [esp + 0x3c]
  eax=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x459e28: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x459e29: call 0x42d1e0
  esp-=4; W32(esp,0x459e2eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0042d1e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x459e2e: lea ecx, [esp + 0xdc]
  ecx=(uint32_t)((uint32_t)(esp+0xdcu));
  // 0x459e35: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x459e36: call 0x42d200
  esp-=4; W32(esp,0x459e3bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0042d200(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x459e3b: mov edx, dword ptr [esp + 0xe4]
  edx=(uint32_t)(R32((uint32_t)(esp+0xe4u)));
  // 0x459e42: mov esi, dword ptr [esp + 0xe0]
  esi=(uint32_t)(R32((uint32_t)(esp+0xe0u)));
  // 0x459e49: lea eax, [esp + 0xb0]
  eax=(uint32_t)((uint32_t)(esp+0xb0u));
  // 0x459e50: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x459e51: mov dword ptr [esp + 0x2c], edx
  W32((uint32_t)(esp+0x2cu),edx);
  // 0x459e55: call 0x42d280
  esp-=4; W32(esp,0x459e5au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0042d280(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x459e5a: lea ecx, [esp + 0xd4]
  ecx=(uint32_t)((uint32_t)(esp+0xd4u));
  // 0x459e61: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x459e62: call 0x42d2e0
  esp-=4; W32(esp,0x459e67u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0042d2e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x459e67: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x459e6a: call 0x42d1a0
  esp-=4; W32(esp,0x459e6fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0042d1a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x459e6f: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x459e71: sub eax, 0x61
  { uint32_t a=eax, b=0x61u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x459e74: mov ecx, 0x44
  ecx=(uint32_t)(0x44u);
  // 0x459e79: je 0x459ef4
  if ((fa==fb)) goto L_00459ef4;
  // 0x459e7b: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x459e7c: je 0x459ee5
  if (zf) goto L_00459ee5;
  // 0x459e7e: sub eax, 6
  { uint32_t a=eax, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x459e81: jne 0x459f05
  if ((fa!=fb)) goto L_00459f05;
  // 0x459e87: fld dword ptr [esp + 0xc4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xc4u))));
  // 0x459e8e: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x459e94: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x459e96: test cl, ah
  { uint32_t r=(ecx&0xffu)&((eax>>8)&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x459e98: jp 0x459ec9
  if (pf) goto L_00459ec9;
  // 0x459e9a: fld dword ptr [esp + 0xc8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xc8u))));
  // 0x459ea1: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x459ea7: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x459ea9: test cl, ah
  { uint32_t r=(ecx&0xffu)&((eax>>8)&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x459eab: jp 0x459ec9
  if (pf) goto L_00459ec9;
  // 0x459ead: mov dword ptr [esp + 0x18], 4
  W32((uint32_t)(esp+0x18u),0x4u);
  // 0x459eb5: mov ecx, 0x38
  ecx=(uint32_t)(0x38u);
  // 0x459eba: mov ebx, 0xb
  ebx=(uint32_t)(0xbu);
  // 0x459ebf: mov dword ptr [esp + 0x34], 8
  W32((uint32_t)(esp+0x34u),0x8u);
  // 0x459ec7: jmp 0x459f05
  goto L_00459f05;
L_00459ec9:;
  // 0x459ec9: mov dword ptr [esp + 0x18], 5
  W32((uint32_t)(esp+0x18u),0x5u);
  // 0x459ed1: mov ecx, 0x3a
  ecx=(uint32_t)(0x3au);
  // 0x459ed6: mov ebx, 0xb
  ebx=(uint32_t)(0xbu);
  // 0x459edb: mov dword ptr [esp + 0x34], 8
  W32((uint32_t)(esp+0x34u),0x8u);
  // 0x459ee3: jmp 0x459f05
  goto L_00459f05;
L_00459ee5:;
  // 0x459ee5: mov ebx, 0xa
  ebx=(uint32_t)(0xau);
  // 0x459eea: mov dword ptr [esp + 0x34], 9
  W32((uint32_t)(esp+0x34u),0x9u);
  // 0x459ef2: jmp 0x459efd
  goto L_00459efd;
L_00459ef4:;
  // 0x459ef4: mov ebx, 9
  ebx=(uint32_t)(0x9u);
  // 0x459ef9: mov dword ptr [esp + 0x34], ebx
  W32((uint32_t)(esp+0x34u),ebx);
L_00459efd:;
  // 0x459efd: mov dword ptr [esp + 0x18], 3
  W32((uint32_t)(esp+0x18u),0x3u);
L_00459f05:;
  // 0x459f05: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x459f0a: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x459f0c: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x459f0e: lea esi, [esp + 0xc8]
  esi=(uint32_t)((uint32_t)(esp+0xc8u));
  // 0x459f15: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x459f16: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x459f17: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x459f18: call dword ptr [edx + 0x13c]
  { uint32_t t=R32((uint32_t)(edx+0x13cu)); esp-=4; W32(esp,0x459f1eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x459f1e: fild dword ptr [esp + 0xa4]
  y1=((double)(int32_t)R32((uint32_t)(esp+0xa4u)));
  // 0x459f25: mov eax, dword ptr [esp + 0xa4]
  eax=(uint32_t)(R32((uint32_t)(esp+0xa4u)));
  // 0x459f2c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x459f2e: jge 0x459f36
  if ((!((fr>>31)&1u))) goto L_00459f36;
  // 0x459f30: fadd dword ptr [0x68a850]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a850u))); y1=y1+v; }
L_00459f36:;
  // 0x459f36: fmul dword ptr [0x68ee90]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee90u))); y1=y1*v; }
  // 0x459f3c: mov ecx, dword ptr [esp + 0xa8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xa8u)));
  // 0x459f43: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x459f45: fstp dword ptr [esp + 0xb4]
  W32((uint32_t)(esp+0xb4u), rt_u32f((float)y1)); (void)0;
  // 0x459f4c: fild dword ptr [esp + 0xa8]
  y1=((double)(int32_t)R32((uint32_t)(esp+0xa8u)));
  // 0x459f53: jge 0x459f5b
  if ((!((fr>>31)&1u))) goto L_00459f5b;
  // 0x459f55: fadd dword ptr [0x68a850]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a850u))); y1=y1+v; }
L_00459f5b:;
  // 0x459f5b: fmul dword ptr [0x68ee90]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee90u))); y1=y1*v; }
  // 0x459f61: mov edx, dword ptr [esp + 0xac]
  edx=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x459f68: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x459f6a: fstp dword ptr [esp + 0xb8]
  W32((uint32_t)(esp+0xb8u), rt_u32f((float)y1)); (void)0;
  // 0x459f71: fild dword ptr [esp + 0xac]
  y1=((double)(int32_t)R32((uint32_t)(esp+0xacu)));
  // 0x459f78: jge 0x459f80
  if ((!((fr>>31)&1u))) goto L_00459f80;
  // 0x459f7a: fadd dword ptr [0x68a850]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a850u))); y1=y1+v; }
L_00459f80:;
  // 0x459f80: fmul dword ptr [0x68ee90]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee90u))); y1=y1*v; }
  // 0x459f86: mov eax, dword ptr [esp + 0xb0]
  eax=(uint32_t)(R32((uint32_t)(esp+0xb0u)));
  // 0x459f8d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x459f8f: fstp dword ptr [esp + 0xbc]
  W32((uint32_t)(esp+0xbcu), rt_u32f((float)y1)); (void)0;
  // 0x459f96: fild dword ptr [esp + 0xb0]
  y1=((double)(int32_t)R32((uint32_t)(esp+0xb0u)));
  // 0x459f9d: jge 0x459fa5
  if ((!((fr>>31)&1u))) goto L_00459fa5;
  // 0x459f9f: fadd dword ptr [0x68a850]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a850u))); y1=y1+v; }
L_00459fa5:;
  // 0x459fa5: fmul dword ptr [0x68ee90]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee90u))); y1=y1*v; }
  // 0x459fab: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x459fb0: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x459fb2: lea edx, [esp + 0xb8]
  edx=(uint32_t)((uint32_t)(esp+0xb8u));
  // 0x459fb9: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x459fba: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x459fbc: fstp dword ptr [esp + 0xcc]
  W32((uint32_t)(esp+0xccu), rt_u32f((float)y1)); (void)0;
  // 0x459fc3: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x459fc5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x459fc6: call dword ptr [ecx + 0x16c]
  { uint32_t t=R32((uint32_t)(ecx+0x16cu)); esp-=4; W32(esp,0x459fccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x459fcc: fild dword ptr [esp + 0x1c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x1cu)));
  // 0x459fd0: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x459fd5: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x459fd7: fmul dword ptr [0x68ee90]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee90u))); y1=y1*v; }
  // 0x459fdd: lea edx, [esp + 0x98]
  edx=(uint32_t)((uint32_t)(esp+0x98u));
  // 0x459fe4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x459fe5: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x459fe7: fstp dword ptr [esp + 0xac]
  W32((uint32_t)(esp+0xacu), rt_u32f((float)y1)); (void)0;
  // 0x459fee: mov dword ptr [esp + 0xa0], 0
  W32((uint32_t)(esp+0xa0u),0x0u);
  // 0x459ff9: mov dword ptr [esp + 0xa4], 0
  W32((uint32_t)(esp+0xa4u),0x0u);
  // 0x45a004: mov dword ptr [esp + 0xa8], 0
  W32((uint32_t)(esp+0xa8u),0x0u);
  // 0x45a00f: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45a011: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45a012: call dword ptr [ecx + 0x16c]
  { uint32_t t=R32((uint32_t)(ecx+0x16cu)); esp-=4; W32(esp,0x45a018u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x45a018: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x45a019: call 0x45f740
  esp-=4; W32(esp,0x45a01eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0045f740(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x45a01e: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x45a020: mov dword ptr [esp + 0x70], eax
  W32((uint32_t)(esp+0x70u),eax);
  // 0x45a024: call 0x45f740
  esp-=4; W32(esp,0x45a029u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0045f740(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x45a029: mov esi, dword ptr [esp + 0x38]
  esi=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x45a02d: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45a030: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
L_0045a034:;
  // 0x45a034: mov ebx, dword ptr [esi + 4]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x45a037: add ebx, esi
  { uint32_t a=ebx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
L_0045a039:;
  // 0x45a039: mov eax, dword ptr [ebx + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x10u)));
  // 0x45a03c: mov esi, dword ptr [esp + 0x54]
  esi=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x45a040: mov dword ptr [esp + 0x48], eax
  W32((uint32_t)(esp+0x48u),eax);
  // 0x45a044: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x45a047: add eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45a049: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x45a04d: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x45a04f: mov dword ptr [esp + 0x3c], ebx
  W32((uint32_t)(esp+0x3cu),ebx);
  // 0x45a053: call 0x458440
  esp-=4; W32(esp,0x45a058u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00458440(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x45a058: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45a05a: je 0x45a438
  if ((fr==0)) goto L_0045a438;
  // 0x45a060: mov edx, dword ptr [0x84ac0c]
  edx=(uint32_t)(R32((uint32_t)(0x84ac0cu)));
  // 0x45a066: mov eax, dword ptr [0x84ac08]
  eax=(uint32_t)(R32((uint32_t)(0x84ac08u)));
  // 0x45a06b: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x45a06d: mov cl, byte ptr [ebx + 0x1c]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx+0x1cu)))&0xffu);
  // 0x45a070: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x45a071: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x45a075: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45a076: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x45a07a: and ecx, 0x40
  { uint32_t r=ecx&0x40u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x45a07d: shr ecx, 6
  { uint32_t n=0x6u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x45a080: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x45a082: mov ecx, dword ptr [0x84ac04]
  ecx=(uint32_t)(R32((uint32_t)(0x84ac04u)));
  // 0x45a088: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x45a089: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x45a08b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x45a08c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45a08d: call 0x45f930
  esp-=4; W32(esp,0x45a092u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0045f930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x45a092: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45a095: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45a097: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x45a09b: je 0x45a438
  if ((fr==0)) goto L_0045a438;
  // 0x45a0a1: mov ecx, dword ptr [esp + 0x7c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x7cu)));
  // 0x45a0a5: lea edx, [esi + ecx*2]
  edx=(uint32_t)((uint32_t)(esi+ecx*2u));
  // 0x45a0a8: mov eax, dword ptr [edx*4 + 0x6b46e0]
  eax=(uint32_t)(R32((uint32_t)(edx*4u+0x6b46e0u)));
  // 0x45a0af: mov dword ptr [esp + 0x6c], eax
  W32((uint32_t)(esp+0x6cu),eax);
  // 0x45a0b3: cmp dword ptr [ebx + 0x14], 3
  { uint32_t a=R32((uint32_t)(ebx+0x14u)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45a0b7: jne 0x45a0be
  if ((fa!=fb)) goto L_0045a0be;
  // 0x45a0b9: mov ebx, dword ptr [ebx + 0x18]
  ebx=(uint32_t)(R32((uint32_t)(ebx+0x18u)));
  // 0x45a0bc: jmp 0x45a0c0
  goto L_0045a0c0;
L_0045a0be:;
  // 0x45a0be: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
L_0045a0c0:;
  // 0x45a0c0: mov ecx, dword ptr [esp + 0x54]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x45a0c4: mov edx, dword ptr [ecx + 0x770]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x770u)));
  // 0x45a0ca: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x45a0cb: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x45a0cc: call 0x453550
  esp-=4; W32(esp,0x45a0d1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00453550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x45a0d1: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x45a0d3: mov eax, dword ptr [esp + 0x50]
  eax=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x45a0d7: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45a0d9: add eax, -2
  { uint32_t a=eax, b=0xfffffffeu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45a0dc: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45a0df: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45a0e1: mov dword ptr [esp + 0x40], edx
  W32((uint32_t)(esp+0x40u),edx);
  // 0x45a0e5: jle 0x45a434
  if (((fr==0||((fr>>31)&1u)))) goto L_0045a434;
  // 0x45a0eb: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x45a0ef: add ecx, 0x28
  { uint32_t a=ecx, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x45a0f2: mov dword ptr [esp + 0xc], ecx
  W32((uint32_t)(esp+0xcu),ecx);
  // 0x45a0f6: jmp 0x45a100
  goto L_0045a100;
L_0045a100:;
  // 0x45a100: mov eax, dword ptr [esp + 0x44]
  eax=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x45a104: cmp byte ptr [edx + eax], 0
  { uint32_t a=R8((uint32_t)(edx+eax)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45a108: je 0x45a415
  if ((fa==fb)) goto L_0045a415;
  // 0x45a10e: fld dword ptr [ecx - 0x20]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0xffffffe0u))));
  // 0x45a111: lea esi, [ecx - 0x28]
  esi=(uint32_t)((uint32_t)(ecx+0xffffffd8u));
  // 0x45a114: fmul dword ptr [ebx + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x18u))); y1=y1*v; }
  // 0x45a117: fld dword ptr [ecx - 0x24]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0xffffffdcu))));
  // 0x45a11a: fmul dword ptr [ebx + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x14u))); y2=y2*v; }
  // 0x45a11d: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x45a11f: fld dword ptr [ebx + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(ebx+0x10u))));
  // 0x45a122: fmul dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y2=y2*v; }
  // 0x45a124: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x45a126: fadd dword ptr [ebx + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x1cu))); y1=y1+v; }
  // 0x45a129: fmul dword ptr [edi + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x18u))); y1=y1*v; }
  // 0x45a12c: fld dword ptr [ecx - 0x20]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0xffffffe0u))));
  // 0x45a12f: fmul dword ptr [ebx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x8u))); y2=y2*v; }
  // 0x45a132: fld dword ptr [ecx - 0x24]
  y3=((double)rt_f32(R32((uint32_t)(ecx+0xffffffdcu))));
  // 0x45a135: fmul dword ptr [ebx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x4u))); y3=y3*v; }
  // 0x45a138: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x45a13a: fld dword ptr [ebx]
  y3=((double)rt_f32(R32((uint32_t)(ebx))));
  // 0x45a13c: fmul dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y3=y3*v; }
  // 0x45a13e: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x45a140: fadd dword ptr [ebx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0xcu))); y2=y2+v; }
  // 0x45a143: fmul dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y2=y2*v; }
  // 0x45a146: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x45a148: fld dword ptr [ecx - 0x24]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0xffffffdcu))));
  // 0x45a14b: fmul dword ptr [ebx + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x24u))); y2=y2*v; }
  // 0x45a14e: fld dword ptr [ecx - 0x20]
  y3=((double)rt_f32(R32((uint32_t)(ecx+0xffffffe0u))));
  // 0x45a151: fmul dword ptr [ebx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x28u))); y3=y3*v; }
  // 0x45a154: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x45a156: fld dword ptr [esi]
  y3=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x45a158: fmul dword ptr [ebx + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x20u))); y3=y3*v; }
  // 0x45a15b: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x45a15d: fadd dword ptr [ebx + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x2cu))); y2=y2+v; }
  // 0x45a160: fmul dword ptr [edi + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x28u))); y2=y2*v; }
  // 0x45a163: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x45a165: fadd dword ptr [edi + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x38u))); y1=y1+v; }
  // 0x45a168: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x45a16c: fld dword ptr [ecx + 4]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x4u))));
  // 0x45a16f: fmul dword ptr [ebx + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x18u))); y1=y1*v; }
  // 0x45a172: fld dword ptr [ecx]
  y2=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x45a174: fmul dword ptr [ebx + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x14u))); y2=y2*v; }
  // 0x45a177: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x45a179: fld dword ptr [ecx - 4]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0xfffffffcu))));
  // 0x45a17c: fmul dword ptr [ebx + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x10u))); y2=y2*v; }
  // 0x45a17f: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x45a181: fadd dword ptr [ebx + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x1cu))); y1=y1+v; }
  // 0x45a184: fmul dword ptr [edi + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x18u))); y1=y1*v; }
  // 0x45a187: fld dword ptr [ebx]
  y2=((double)rt_f32(R32((uint32_t)(ebx))));
  // 0x45a189: fmul dword ptr [ecx - 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xfffffffcu))); y2=y2*v; }
  // 0x45a18c: fld dword ptr [ecx + 4]
  y3=((double)rt_f32(R32((uint32_t)(ecx+0x4u))));
  // 0x45a18f: fmul dword ptr [ebx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x8u))); y3=y3*v; }
  // 0x45a192: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x45a194: fld dword ptr [ecx]
  y3=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x45a196: fmul dword ptr [ebx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x4u))); y3=y3*v; }
  // 0x45a199: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x45a19b: fadd dword ptr [ebx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0xcu))); y2=y2+v; }
  // 0x45a19e: fmul dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y2=y2*v; }
  // 0x45a1a1: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x45a1a3: fld dword ptr [ecx - 4]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0xfffffffcu))));
  // 0x45a1a6: fmul dword ptr [ebx + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x20u))); y2=y2*v; }
  // 0x45a1a9: fld dword ptr [ecx + 4]
  y3=((double)rt_f32(R32((uint32_t)(ecx+0x4u))));
  // 0x45a1ac: fmul dword ptr [ebx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x28u))); y3=y3*v; }
  // 0x45a1af: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x45a1b1: fld dword ptr [ecx]
  y3=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x45a1b3: fmul dword ptr [ebx + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x24u))); y3=y3*v; }
  // 0x45a1b6: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x45a1b8: fadd dword ptr [ebx + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x2cu))); y2=y2+v; }
  // 0x45a1bb: fmul dword ptr [edi + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x28u))); y2=y2*v; }
  // 0x45a1be: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x45a1c0: fadd dword ptr [edi + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x38u))); y1=y1+v; }
  // 0x45a1c3: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x45a1c7: fld dword ptr [ecx + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x28u))));
  // 0x45a1ca: fmul dword ptr [ebx + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x18u))); y1=y1*v; }
  // 0x45a1cd: fld dword ptr [ecx + 0x24]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x24u))));
  // 0x45a1d0: fmul dword ptr [ebx + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x14u))); y2=y2*v; }
  // 0x45a1d3: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x45a1d5: fld dword ptr [ecx + 0x20]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x20u))));
  // 0x45a1d8: fmul dword ptr [ebx + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x10u))); y2=y2*v; }
  // 0x45a1db: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x45a1dd: fadd dword ptr [ebx + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x1cu))); y1=y1+v; }
  // 0x45a1e0: fmul dword ptr [edi + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x18u))); y1=y1*v; }
  // 0x45a1e3: fld dword ptr [ecx + 0x28]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x28u))));
  // 0x45a1e6: fmul dword ptr [ebx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x8u))); y2=y2*v; }
  // 0x45a1e9: fld dword ptr [ecx + 0x24]
  y3=((double)rt_f32(R32((uint32_t)(ecx+0x24u))));
  // 0x45a1ec: fmul dword ptr [ebx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x4u))); y3=y3*v; }
  // 0x45a1ef: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x45a1f1: fld dword ptr [ebx]
  y3=((double)rt_f32(R32((uint32_t)(ebx))));
  // 0x45a1f3: fmul dword ptr [ecx + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x20u))); y3=y3*v; }
  // 0x45a1f6: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x45a1f8: fadd dword ptr [ebx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0xcu))); y2=y2+v; }
  // 0x45a1fb: fmul dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y2=y2*v; }
  // 0x45a1fe: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x45a200: fld dword ptr [ecx + 0x24]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x24u))));
  // 0x45a203: fmul dword ptr [ebx + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x24u))); y2=y2*v; }
  // 0x45a206: fld dword ptr [ecx + 0x20]
  y3=((double)rt_f32(R32((uint32_t)(ecx+0x20u))));
  // 0x45a209: fmul dword ptr [ebx + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x20u))); y3=y3*v; }
  // 0x45a20c: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x45a20e: fld dword ptr [ecx + 0x28]
  y3=((double)rt_f32(R32((uint32_t)(ecx+0x28u))));
  // 0x45a211: fmul dword ptr [ebx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x28u))); y3=y3*v; }
  // 0x45a214: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x45a216: fadd dword ptr [ebx + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x2cu))); y2=y2+v; }
  // 0x45a219: fmul dword ptr [edi + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x28u))); y2=y2*v; }
  // 0x45a21c: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x45a21e: fadd dword ptr [edi + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x38u))); y1=y1+v; }
  // 0x45a221: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x45a225: fcomp dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); rt_fcom(c, y2, v); (void)0; }
  // 0x45a229: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x45a22b: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x45a22e: jne 0x45a245
  if ((fr!=0)) goto L_0045a245;
  // 0x45a230: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x45a234: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x45a236: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x45a238: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x45a23b: jne 0x45a258
  if ((fr!=0)) goto L_0045a258;
  // 0x45a23d: fstp st(0)
  y1=y1; (void)0;
  // 0x45a23f: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x45a243: jmp 0x45a258
  goto L_0045a258;
L_0045a245:;
  // 0x45a245: fld dword ptr [esp + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x45a249: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x45a24b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x45a24d: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x45a250: jne 0x45a258
  if ((fr!=0)) goto L_0045a258;
  // 0x45a252: fstp st(0)
  y1=y1; (void)0;
  // 0x45a254: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
L_0045a258:;
  // 0x45a258: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x45a25e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x45a260: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x45a263: jnp 0x45a413
  if (!pf) goto L_0045a413;
  // 0x45a269: fcom dword ptr [esp + 0x78]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x78u))); rt_fcom(c, y1, v);  }
  // 0x45a26d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x45a26f: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x45a272: je 0x45a413
  if ((fr==0)) goto L_0045a413;
  // 0x45a278: call 0x662c40
  esp-=4; W32(esp,0x45a27du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x45a27d: mov ecx, dword ptr [esp + 0x74]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x74u)));
  // 0x45a281: mov edx, dword ptr [esp + 0x6c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x6cu)));
  // 0x45a285: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x45a286: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x45a287: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x45a28b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x45a28c: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x45a290: mov eax, dword ptr [esp + 0x7c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x7cu)));
  // 0x45a294: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45a295: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x45a296: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x45a298: call 0x5f5a30
  esp-=4; W32(esp,0x45a29du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f5a30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x45a29d: mov ecx, 9
  ecx=(uint32_t)(0x9u);
  // 0x45a2a2: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x45a2a4: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x45a2a6: mov ecx, dword ptr [esp + 0x58]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x45a2aa: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45a2ad: and ecx, 0x80000001
  { uint32_t r=ecx&0x80000001u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x45a2b3: jns 0x45a2ba
  if ((!((fr>>31)&1u))) goto L_0045a2ba;
  // 0x45a2b5: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x45a2b6: or ecx, 0xfffffffe
  { uint32_t r=ecx|0xfffffffeu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x45a2b9: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_0045a2ba:;
  // 0x45a2ba: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x45a2be: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x45a2c2: mov ecx, 9
  ecx=(uint32_t)(0x9u);
  // 0x45a2c7: lea edi, [eax + 0x24]
  edi=(uint32_t)((uint32_t)(eax+0x24u));
  // 0x45a2ca: jne 0x45a2d6
  if (!zf) goto L_0045a2d6;
  // 0x45a2cc: lea esi, [edx - 4]
  esi=(uint32_t)((uint32_t)(edx+0xfffffffcu));
  // 0x45a2cf: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x45a2d1: lea esi, [edx + 0x20]
  esi=(uint32_t)((uint32_t)(edx+0x20u));
  // 0x45a2d4: jmp 0x45a2de
  goto L_0045a2de;
L_0045a2d6:;
  // 0x45a2d6: lea esi, [edx + 0x20]
  esi=(uint32_t)((uint32_t)(edx+0x20u));
  // 0x45a2d9: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x45a2db: lea esi, [edx - 4]
  esi=(uint32_t)((uint32_t)(edx+0xfffffffcu));
L_0045a2de:;
  // 0x45a2de: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x45a2e2: lea edi, [eax + 0x48]
  edi=(uint32_t)((uint32_t)(eax+0x48u));
  // 0x45a2e5: mov ecx, 9
  ecx=(uint32_t)(0x9u);
  // 0x45a2ea: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x45a2eb: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x45a2ed: call 0x5f5ad0
  esp-=4; W32(esp,0x45a2f2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f5ad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x45a2f2: mov eax, dword ptr [esp + 0x84]
  eax=(uint32_t)(R32((uint32_t)(esp+0x84u)));
  // 0x45a2f9: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45a2fc: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45a2fe: je 0x45a409
  if ((fr==0)) goto L_0045a409;
  // 0x45a304: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x45a308: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x45a30c: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x45a310: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x45a312: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x45a314: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x45a316: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45a317: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x45a318: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x45a319: call 0x45f930
  esp-=4; W32(esp,0x45a31eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0045f930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x45a31e: mov ecx, dword ptr [esp + 0x50]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x45a322: mov edx, dword ptr [esp + 0x4c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x45a326: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x45a327: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x45a328: mov ecx, dword ptr [esp + 0x88]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x88u)));
  // 0x45a32f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x45a330: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x45a331: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45a332: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x45a334: call 0x5f5a30
  esp-=4; W32(esp,0x45a339u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f5a30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x45a339: mov esi, dword ptr [esp + 0x3c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x45a33d: mov edx, dword ptr [esp + 0x3c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x45a341: add esi, -0x28
  { uint32_t a=esi, b=0xffffffd8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x45a344: mov ecx, 9
  ecx=(uint32_t)(0x9u);
  // 0x45a349: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x45a34b: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x45a34d: mov ecx, dword ptr [esp + 0x44]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x45a351: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45a354: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45a356: lea edi, [eax + 0x24]
  edi=(uint32_t)((uint32_t)(eax+0x24u));
  // 0x45a359: mov ecx, 9
  ecx=(uint32_t)(0x9u);
  // 0x45a35e: jne 0x45a368
  if ((fr!=0)) goto L_0045a368;
  // 0x45a360: lea esi, [edx - 4]
  esi=(uint32_t)((uint32_t)(edx+0xfffffffcu));
  // 0x45a363: add edx, 0x20
  { uint32_t a=edx, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x45a366: jmp 0x45a36e
  goto L_0045a36e;
L_0045a368:;
  // 0x45a368: lea esi, [edx + 0x20]
  esi=(uint32_t)((uint32_t)(edx+0x20u));
  // 0x45a36b: add edx, -4
  { uint32_t a=edx, b=0xfffffffcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
L_0045a36e:;
  // 0x45a36e: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x45a370: mov esi, edx
  esi=(uint32_t)(edx);
  // 0x45a372: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x45a376: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45a377: lea edi, [eax + 0x48]
  edi=(uint32_t)((uint32_t)(eax+0x48u));
  // 0x45a37a: mov ecx, 9
  ecx=(uint32_t)(0x9u);
  // 0x45a37f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x45a380: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x45a382: call 0x5f5ad0
  esp-=4; W32(esp,0x45a387u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f5ad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x45a387: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x45a38b: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x45a38f: mov edx, dword ptr [esp + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x45a393: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x45a395: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x45a397: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x45a399: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45a39a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x45a39b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x45a39c: call 0x45f930
  esp-=4; W32(esp,0x45a3a1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0045f930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x45a3a1: mov ecx, dword ptr [esp + 0x54]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x45a3a5: mov edx, dword ptr [esp + 0x38]
  edx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x45a3a9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x45a3aa: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x45a3ab: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x45a3ad: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x45a3ae: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45a3af: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x45a3b1: call 0x5f5a30
  esp-=4; W32(esp,0x45a3b6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f5a30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x45a3b6: mov esi, dword ptr [esp + 0x40]
  esi=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x45a3ba: mov edx, dword ptr [esp + 0x40]
  edx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x45a3be: add esi, -0x28
  { uint32_t a=esi, b=0xffffffd8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x45a3c1: mov ecx, 9
  ecx=(uint32_t)(0x9u);
  // 0x45a3c6: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x45a3c8: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x45a3ca: mov ecx, dword ptr [esp + 0x48]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x45a3ce: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45a3d1: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45a3d3: lea edi, [eax + 0x24]
  edi=(uint32_t)((uint32_t)(eax+0x24u));
  // 0x45a3d6: mov ecx, 9
  ecx=(uint32_t)(0x9u);
  // 0x45a3db: jne 0x45a3e5
  if ((fr!=0)) goto L_0045a3e5;
  // 0x45a3dd: lea esi, [edx - 4]
  esi=(uint32_t)((uint32_t)(edx+0xfffffffcu));
  // 0x45a3e0: add edx, 0x20
  { uint32_t a=edx, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x45a3e3: jmp 0x45a3eb
  goto L_0045a3eb;
L_0045a3e5:;
  // 0x45a3e5: lea esi, [edx + 0x20]
  esi=(uint32_t)((uint32_t)(edx+0x20u));
  // 0x45a3e8: add edx, -4
  { uint32_t a=edx, b=0xfffffffcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
L_0045a3eb:;
  // 0x45a3eb: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x45a3ed: lea edi, [eax + 0x48]
  edi=(uint32_t)((uint32_t)(eax+0x48u));
  // 0x45a3f0: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x45a3f4: add eax, -2
  { uint32_t a=eax, b=0xfffffffeu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45a3f7: mov esi, edx
  esi=(uint32_t)(edx);
  // 0x45a3f9: mov ecx, 9
  ecx=(uint32_t)(0x9u);
  // 0x45a3fe: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45a3ff: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x45a401: call 0x5f5ad0
  esp-=4; W32(esp,0x45a406u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f5ad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x45a406: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0045a409:;
  // 0x45a409: mov edi, dword ptr [esp + 0x4c]
  edi=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x45a40d: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x45a411: jmp 0x45a415
  goto L_0045a415;
L_0045a413:;
  // 0x45a413: fstp st(0)
  y1=y1; (void)0;
L_0045a415:;
  // 0x45a415: mov edx, dword ptr [esp + 0x40]
  edx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x45a419: mov eax, dword ptr [esp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x45a41d: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45a41e: add ecx, 0x24
  { uint32_t a=ecx, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x45a421: add eax, -2
  { uint32_t a=eax, b=0xfffffffeu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45a424: cmp edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45a426: mov dword ptr [esp + 0x40], edx
  W32((uint32_t)(esp+0x40u),edx);
  // 0x45a42a: mov dword ptr [esp + 0xc], ecx
  W32((uint32_t)(esp+0xcu),ecx);
  // 0x45a42e: jl 0x45a100
  if (((int32_t)fa<(int32_t)fb)) goto L_0045a100;
L_0045a434:;
  // 0x45a434: mov ebx, dword ptr [esp + 0x3c]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
L_0045a438:;
  // 0x45a438: mov edx, dword ptr [esp + 0x44]
  edx=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x45a43c: mov ecx, dword ptr [esp + 0x48]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x45a440: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x45a442: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x45a444: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45a446: mov dword ptr [esp + 0x44], edx
  W32((uint32_t)(esp+0x44u),edx);
  // 0x45a44a: je 0x45a454
  if ((fr==0)) goto L_0045a454;
  // 0x45a44c: add ebx, dword ptr [ebx + 8]
  { uint32_t a=ebx, b=R32((uint32_t)(ebx+0x8u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x45a44f: jmp 0x45a039
  goto L_0045a039;
L_0045a454:;
  // 0x45a454: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x45a458: cmp dword ptr [eax], 0
  { uint32_t a=R32((uint32_t)(eax)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45a45b: je 0x45a46f
  if ((fa==fb)) goto L_0045a46f;
  // 0x45a45d: add eax, dword ptr [eax + 8]
  { uint32_t a=eax, b=R32((uint32_t)(eax+0x8u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45a460: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x45a464: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x45a466: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x45a46a: jmp 0x459d60
  goto L_00459d60;
L_0045a46f:;
  // 0x45a46f: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x45a473: add eax, dword ptr [eax + 8]
  { uint32_t a=eax, b=R32((uint32_t)(eax+0x8u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45a476: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
  // 0x45a47a: dec dword ptr [esp + 0x64]
  { uint32_t a=R32((uint32_t)(esp+0x64u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esp+0x64u),r); }
  // 0x45a47e: jne 0x459d3d
  if (!zf) goto L_00459d3d;
  // 0x45a484: mov ebx, dword ptr [esp + 0x50]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x45a488: mov esi, dword ptr [esp + 0x5c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
L_0045a48c:;
  // 0x45a48c: mov edx, dword ptr [esi + 8]
  edx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x45a48f: mov eax, dword ptr [esp + 0x58]
  eax=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x45a493: add esi, edx
  { uint32_t a=esi, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x45a495: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x45a496: cmp ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45a498: mov dword ptr [esp + 0x5c], esi
  W32((uint32_t)(esp+0x5cu),esi);
  // 0x45a49c: mov dword ptr [esp + 0x50], ebx
  W32((uint32_t)(esp+0x50u),ebx);
  // 0x45a4a0: jl 0x459d10
  if (((int32_t)fa<(int32_t)fb)) goto L_00459d10;
L_0045a4a6:;
  // 0x45a4a6: mov eax, dword ptr [esp + 0x60]
  eax=(uint32_t)(R32((uint32_t)(esp+0x60u)));
  // 0x45a4aa: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45a4ab: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45a4ae: mov dword ptr [esp + 0x60], eax
  W32((uint32_t)(esp+0x60u),eax);
  // 0x45a4b2: jl 0x459ca7
  if (((int32_t)fa<(int32_t)fb)) goto L_00459ca7;
  // 0x45a4b8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x45a4b9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x45a4ba: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_0045a4bb:;
  // 0x45a4bb: add esp, 0xd8
  { uint32_t a=esp, b=0xd8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45a4c1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0045a4e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x45a4e0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x45a4e4: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x45a4e8: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x45a4ec: mov dword ptr [0x84ac18], eax
  W32((uint32_t)(0x84ac18u),eax);
  // 0x45a4f1: mov dword ptr [0x84ac1c], ecx
  W32((uint32_t)(0x84ac1cu),ecx);
  // 0x45a4f7: mov dword ptr [0x84ac20], edx
  W32((uint32_t)(0x84ac20u),edx);
  // 0x45a4fd: call 0x42d420
  esp-=4; W32(esp,0x45a502u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0042d420(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45a502: mov byte ptr [0x84ac24], al
  W8((uint32_t)(0x84ac24u),(eax&0xffu));
  // 0x45a507: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0045a510(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x45a510: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x45a511: mov edi, dword ptr [esp + 8]
  edi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x45a515: mov ax, word ptr [edi + 6]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x6u)))&0xffffu);
  // 0x45a519: and ax, 0xff
  { uint32_t r=(eax&0xffffu)&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x45a51d: cmp ax, 9
  { uint32_t a=(eax&0xffffu), b=0x9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45a521: lea ecx, [edi + 0x20]
  ecx=(uint32_t)((uint32_t)(edi+0x20u));
  // 0x45a524: jne 0x45a52d
  if ((fa!=fb)) goto L_0045a52d;
  // 0x45a526: mov eax, 0x6b032c
  eax=(uint32_t)(0x6b032cu);
  // 0x45a52b: jmp 0x45a53d
  goto L_0045a53d;
L_0045a52d:;
  // 0x45a52d: cmp ax, 0xa
  { uint32_t a=(eax&0xffffu), b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45a531: mov eax, 0x6b05cc
  eax=(uint32_t)(0x6b05ccu);
  // 0x45a536: je 0x45a53d
  if ((fa==fb)) goto L_0045a53d;
  // 0x45a538: mov eax, 0x6b028c
  eax=(uint32_t)(0x6b028cu);
L_0045a53d:;
  // 0x45a53d: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x45a53e: and edx, 7
  { uint32_t r=edx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45a541: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45a543: sar eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x45a546: mov word ptr [ecx], ax
  W16((uint32_t)(ecx),(eax&0xffffu));
  // 0x45a549: mov eax, dword ptr [0x84ac1c]
  eax=(uint32_t)(R32((uint32_t)(0x84ac1cu)));
  // 0x45a54e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x45a54f: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x45a552: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x45a554: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45a556: jle 0x45a581
  if (((fr==0||((fr>>31)&1u)))) goto L_0045a581;
  // 0x45a558: mov eax, 0x6b02dc
  eax=(uint32_t)(0x6b02dcu);
  // 0x45a55d: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x45a55e: and edx, 7
  { uint32_t r=edx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45a561: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45a563: sar eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x45a566: jmp 0x45a570
  goto L_0045a570;
L_0045a570:;
  // 0x45a570: mov word ptr [ecx], ax
  W16((uint32_t)(ecx),(eax&0xffffu));
  // 0x45a573: mov edx, dword ptr [0x84ac1c]
  edx=(uint32_t)(R32((uint32_t)(0x84ac1cu)));
  // 0x45a579: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x45a57c: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x45a57d: cmp esi, edx
  { uint32_t a=esi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45a57f: jl 0x45a570
  if (((int32_t)fa<(int32_t)fb)) goto L_0045a570;
L_0045a581:;
  // 0x45a581: mov eax, dword ptr [0x84ac18]
  eax=(uint32_t)(R32((uint32_t)(0x84ac18u)));
  // 0x45a586: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x45a588: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45a58a: jle 0x45a5b1
  if (((fr==0||((fr>>31)&1u)))) goto L_0045a5b1;
  // 0x45a58c: mov eax, 0x6b031c
  eax=(uint32_t)(0x6b031cu);
  // 0x45a591: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x45a592: and edx, 7
  { uint32_t r=edx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45a595: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45a597: sar eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x45a59a: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_0045a5a0:;
  // 0x45a5a0: mov word ptr [ecx], ax
  W16((uint32_t)(ecx),(eax&0xffffu));
  // 0x45a5a3: mov edx, dword ptr [0x84ac18]
  edx=(uint32_t)(R32((uint32_t)(0x84ac18u)));
  // 0x45a5a9: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x45a5ac: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x45a5ad: cmp esi, edx
  { uint32_t a=esi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45a5af: jl 0x45a5a0
  if (((int32_t)fa<(int32_t)fb)) goto L_0045a5a0;
L_0045a5b1:;
  // 0x45a5b1: mov eax, dword ptr [0x84ac20]
  eax=(uint32_t)(R32((uint32_t)(0x84ac20u)));
  // 0x45a5b6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45a5b8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x45a5b9: je 0x45a5cf
  if ((fr==0)) goto L_0045a5cf;
  // 0x45a5bb: mov eax, 0x6b031c
  eax=(uint32_t)(0x6b031cu);
  // 0x45a5c0: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x45a5c1: and edx, 7
  { uint32_t r=edx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45a5c4: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45a5c6: sar eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x45a5c9: mov word ptr [ecx], ax
  W16((uint32_t)(ecx),(eax&0xffffu));
  // 0x45a5cc: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
L_0045a5cf:;
  // 0x45a5cf: mov eax, 0x6b02bc
  eax=(uint32_t)(0x6b02bcu);
  // 0x45a5d4: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x45a5d5: and edx, 7
  { uint32_t r=edx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45a5d8: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45a5da: sar eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x45a5dd: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x45a5df: movsx eax, word ptr [edi + 4]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi+0x4u)));
  // 0x45a5e3: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x45a5e6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x45a5e7: movsx ecx, word ptr [edi + 6]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi+0x6u)));
  // 0x45a5eb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x45a5ec: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45a5ed: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x45a5ee: call 0x42d140
  esp-=4; W32(esp,0x45a5f3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0042d140(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45a5f3: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45a5f6: mov word ptr [eax], 0
  W16((uint32_t)(eax),0x0u);
  // 0x45a5fb: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x45a5fc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0045a620(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x45a620: mov eax, 0x6b014c
  eax=(uint32_t)(0x6b014cu);
  // 0x45a625: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x45a626: and edx, 7
  { uint32_t r=edx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45a629: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45a62b: sar eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x45a62e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0045a6f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x45a6f0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x45a6f4: movsx edx, word ptr [eax + 4]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax+0x4u)));
  // 0x45a6f8: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x45a6fa: mov cl, byte ptr [eax + 6]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x6u)))&0xffu);
  // 0x45a6fd: and ecx, 0xff
  { uint32_t r=ecx&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x45a703: lea ecx, [ecx + ecx*4]
  ecx=(uint32_t)((uint32_t)(ecx+ecx*4u));
  // 0x45a706: lea ecx, [edx + ecx*2]
  ecx=(uint32_t)((uint32_t)(edx+ecx*2u));
  // 0x45a709: mov edx, dword ptr [ecx*4 + 0x6b4718]
  edx=(uint32_t)(R32((uint32_t)(ecx*4u+0x6b4718u)));
  // 0x45a710: mov dword ptr [eax + 0x10], edx
  W32((uint32_t)(eax+0x10u),edx);
  // 0x45a713: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0045a740(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x45a740: cmp dword ptr [esp + 8], 2
  { uint32_t a=R32((uint32_t)(esp+0x8u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45a745: je 0x45a76a
  if ((fa==fb)) goto L_0045a76a;
  // 0x45a747: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x45a74b: cmp eax, 6
  { uint32_t a=eax, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45a74e: je 0x45a76a
  if ((fa==fb)) goto L_0045a76a;
  // 0x45a750: cmp eax, 5
  { uint32_t a=eax, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45a753: je 0x45a76a
  if ((fa==fb)) goto L_0045a76a;
  // 0x45a755: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x45a759: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x45a75d: mov dword ptr [eax], 0xaa
  W32((uint32_t)(eax),0xaau);
  // 0x45a763: mov dword ptr [ecx], 0
  W32((uint32_t)(ecx),0x0u);
  // 0x45a769: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0045a76a:;
  // 0x45a76a: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x45a76e: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x45a772: mov dword ptr [edx], 0x8c
  W32((uint32_t)(edx),0x8cu);
  // 0x45a778: mov dword ptr [eax], 0xc8
  W32((uint32_t)(eax),0xc8u);
  // 0x45a77e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0045a780(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x45a780: cmp byte ptr [esp + 8], 2
  { uint32_t a=R8((uint32_t)(esp+0x8u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45a785: je 0x45a79a
  if ((fa==fb)) goto L_0045a79a;
  // 0x45a787: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x45a78b: cmp eax, 6
  { uint32_t a=eax, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45a78e: je 0x45a79a
  if ((fa==fb)) goto L_0045a79a;
  // 0x45a790: cmp eax, 5
  { uint32_t a=eax, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45a793: mov eax, 0x1c
  eax=(uint32_t)(0x1cu);
  // 0x45a798: jne 0x45a79f
  if ((fa!=fb)) goto L_0045a79f;
L_0045a79a:;
  // 0x45a79a: mov eax, 0x12
  eax=(uint32_t)(0x12u);
L_0045a79f:;
  // 0x45a79f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0045a7a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x45a7a0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x45a7a1: mov ebx, dword ptr [esp + 8]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x45a7a5: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45a7a7: mov al, byte ptr [ebx + 0xc]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx+0xcu)))&0xffu);
  // 0x45a7aa: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x45a7ab: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x45a7ac: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x45a7ad: lea edi, [ebx + 0x10]
  edi=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x45a7b0: mov ebp, edi
  ebp=(uint32_t)(edi);
  // 0x45a7b2: and eax, 0xff
  { uint32_t r=eax&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45a7b7: sub eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45a7ba: je 0x45a7e8
  if ((fa==fb)) goto L_0045a7e8;
  // 0x45a7bc: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45a7bd: je 0x45a7d4
  if (zf) goto L_0045a7d4;
  // 0x45a7bf: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45a7c0: mov eax, 0x6b03cc
  eax=(uint32_t)(0x6b03ccu);
  // 0x45a7c5: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x45a7c6: and edx, 7
  { uint32_t r=edx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45a7c9: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45a7cb: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x45a7cd: mov eax, 0x6b038c
  eax=(uint32_t)(0x6b038cu);
  // 0x45a7d2: jmp 0x45a7fa
  goto L_0045a7fa;
L_0045a7d4:;
  // 0x45a7d4: mov eax, 0x6b03dc
  eax=(uint32_t)(0x6b03dcu);
  // 0x45a7d9: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x45a7da: and edx, 7
  { uint32_t r=edx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45a7dd: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45a7df: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x45a7e1: mov eax, 0x6b03bc
  eax=(uint32_t)(0x6b03bcu);
  // 0x45a7e6: jmp 0x45a7fa
  goto L_0045a7fa;
L_0045a7e8:;
  // 0x45a7e8: mov eax, 0x6b03cc
  eax=(uint32_t)(0x6b03ccu);
  // 0x45a7ed: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x45a7ee: and edx, 7
  { uint32_t r=edx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45a7f1: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45a7f3: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x45a7f5: mov eax, 0x6b036c
  eax=(uint32_t)(0x6b036cu);
L_0045a7fa:;
  // 0x45a7fa: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x45a7fb: and edx, 7
  { uint32_t r=edx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45a7fe: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45a800: sar ecx, 3
  { uint32_t n=0x3u, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x45a803: or ecx, 0x14000000
  { uint32_t r=ecx|0x14000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x45a809: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x45a80b: mov dword ptr [edi], ecx
  W32((uint32_t)(edi),ecx);
  // 0x45a80d: mov eax, dword ptr [0x84ac1c]
  eax=(uint32_t)(R32((uint32_t)(0x84ac1cu)));
  // 0x45a812: sar esi, 3
  { uint32_t n=0x3u, a=esi, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x45a815: or esi, 0x14000000
  { uint32_t r=esi|0x14000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x45a81b: add edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x45a81e: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x45a820: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45a822: jle 0x45a850
  if (((fr==0||((fr>>31)&1u)))) goto L_0045a850;
  // 0x45a824: mov eax, 0x6b039c
  eax=(uint32_t)(0x6b039cu);
  // 0x45a829: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x45a82a: and edx, 7
  { uint32_t r=edx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45a82d: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45a82f: sar eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x45a832: or eax, 0x14000000
  { uint32_t r=eax|0x14000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45a837: jmp 0x45a840
  goto L_0045a840;
L_0045a840:;
  // 0x45a840: mov dword ptr [edi], eax
  W32((uint32_t)(edi),eax);
  // 0x45a842: mov edx, dword ptr [0x84ac1c]
  edx=(uint32_t)(R32((uint32_t)(0x84ac1cu)));
  // 0x45a848: add edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x45a84b: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x45a84c: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45a84e: jl 0x45a840
  if (((int32_t)fa<(int32_t)fb)) goto L_0045a840;
L_0045a850:;
  // 0x45a850: mov eax, dword ptr [0x84ac18]
  eax=(uint32_t)(R32((uint32_t)(0x84ac18u)));
  // 0x45a855: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x45a857: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45a859: jle 0x45a880
  if (((fr==0||((fr>>31)&1u)))) goto L_0045a880;
  // 0x45a85b: mov eax, 0x6b03ac
  eax=(uint32_t)(0x6b03acu);
  // 0x45a860: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x45a861: and edx, 7
  { uint32_t r=edx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45a864: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45a866: sar eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x45a869: or eax, 0x14000000
  { uint32_t r=eax|0x14000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45a86e: mov edi, edi
  edi=(uint32_t)(edi);
L_0045a870:;
  // 0x45a870: mov dword ptr [edi], eax
  W32((uint32_t)(edi),eax);
  // 0x45a872: mov edx, dword ptr [0x84ac18]
  edx=(uint32_t)(R32((uint32_t)(0x84ac18u)));
  // 0x45a878: add edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x45a87b: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x45a87c: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45a87e: jl 0x45a870
  if (((int32_t)fa<(int32_t)fb)) goto L_0045a870;
L_0045a880:;
  // 0x45a880: mov eax, dword ptr [0x84ac20]
  eax=(uint32_t)(R32((uint32_t)(0x84ac20u)));
  // 0x45a885: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45a887: je 0x45a8a1
  if ((fr==0)) goto L_0045a8a1;
  // 0x45a889: mov eax, 0x6b03ac
  eax=(uint32_t)(0x6b03acu);
  // 0x45a88e: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x45a88f: and edx, 7
  { uint32_t r=edx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45a892: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45a894: sar eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x45a897: or eax, 0x14000000
  { uint32_t r=eax|0x14000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45a89c: mov dword ptr [edi], eax
  W32((uint32_t)(edi),eax);
  // 0x45a89e: add edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
L_0045a8a1:;
  // 0x45a8a1: mov dword ptr [edi], esi
  W32((uint32_t)(edi),esi);
  // 0x45a8a3: mov eax, dword ptr [0x84ac18]
  eax=(uint32_t)(R32((uint32_t)(0x84ac18u)));
  // 0x45a8a8: add edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x45a8ab: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45a8ad: jne 0x45a8b8
  if ((fr!=0)) goto L_0045a8b8;
  // 0x45a8af: mov eax, dword ptr [0x84ac20]
  eax=(uint32_t)(R32((uint32_t)(0x84ac20u)));
  // 0x45a8b4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45a8b6: je 0x45a8e6
  if ((fr==0)) goto L_0045a8e6;
L_0045a8b8:;
  // 0x45a8b8: cmp byte ptr [ebx + 0xc], 2
  { uint32_t a=R8((uint32_t)(ebx+0xcu)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45a8bc: je 0x45a8c5
  if ((fa==fb)) goto L_0045a8c5;
  // 0x45a8be: cmp word ptr [ebx + 8], 6
  { uint32_t a=R16((uint32_t)(ebx+0x8u)), b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45a8c3: jne 0x45a8e6
  if ((fa!=fb)) goto L_0045a8e6;
L_0045a8c5:;
  // 0x45a8c5: mov eax, 0x6b035c
  eax=(uint32_t)(0x6b035cu);
  // 0x45a8ca: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x45a8cb: and edx, 7
  { uint32_t r=edx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45a8ce: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45a8d0: sar eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x45a8d3: or eax, 0x14000000
  { uint32_t r=eax|0x14000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45a8d8: mov dword ptr [edi], eax
  W32((uint32_t)(edi),eax);
  // 0x45a8da: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x45a8db: add edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x45a8de: call 0x4539f0
  esp-=4; W32(esp,0x45a8e3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004539f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45a8e3: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0045a8e6:;
  // 0x45a8e6: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x45a8e8: sub eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45a8ea: sar eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x45a8ed: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45a8ee: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x45a8f0: mov dword ptr [edi], 0x10000000
  W32((uint32_t)(edi),0x10000000u);
  // 0x45a8f6: or ecx, 0x10000000
  { uint32_t r=ecx|0x10000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x45a8fc: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45a8fd: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x45a900: mov dword ptr [ebx], ecx
  W32((uint32_t)(ebx),ecx);
  // 0x45a902: lea ecx, [eax + ebx]
  ecx=(uint32_t)((uint32_t)(eax+ebx));
  // 0x45a905: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45a907: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x45a909: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x45a90b: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x45a90e: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x45a911: add edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x45a914: cmp edi, ecx
  { uint32_t a=edi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45a916: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x45a919: mov dword ptr [ecx], 0x70000000
  W32((uint32_t)(ecx),0x70000000u);
  // 0x45a91f: jae 0x45a92c
  if ((fa>=fb)) goto L_0045a92c;
  // 0x45a921: sub ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x45a923: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x45a924: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x45a927: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x45a928: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45a92a: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
L_0045a92c:;
  // 0x45a92c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x45a92d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x45a92e: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x45a92f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x45a930: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0045a940(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x45a940: mov eax, 0x6b028c
  eax=(uint32_t)(0x6b028cu);
  // 0x45a945: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x45a946: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x45a947: and edx, 7
  { uint32_t r=edx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45a94a: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45a94c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x45a94d: mov edi, dword ptr [esp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x45a951: sar eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x45a954: lea ecx, [edi + 0x20]
  ecx=(uint32_t)((uint32_t)(edi+0x20u));
  // 0x45a957: mov word ptr [ecx], ax
  W16((uint32_t)(ecx),(eax&0xffffu));
  // 0x45a95a: mov eax, dword ptr [0x84ac1c]
  eax=(uint32_t)(R32((uint32_t)(0x84ac1cu)));
  // 0x45a95f: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x45a962: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x45a964: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45a966: jle 0x45a991
  if (((fr==0||((fr>>31)&1u)))) goto L_0045a991;
  // 0x45a968: mov eax, 0x6b02dc
  eax=(uint32_t)(0x6b02dcu);
  // 0x45a96d: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x45a96e: and edx, 7
  { uint32_t r=edx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45a971: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45a973: sar eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x45a976: jmp 0x45a980
  goto L_0045a980;
L_0045a980:;
  // 0x45a980: mov word ptr [ecx], ax
  W16((uint32_t)(ecx),(eax&0xffffu));
  // 0x45a983: mov edx, dword ptr [0x84ac1c]
  edx=(uint32_t)(R32((uint32_t)(0x84ac1cu)));
  // 0x45a989: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x45a98c: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x45a98d: cmp esi, edx
  { uint32_t a=esi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45a98f: jl 0x45a980
  if (((int32_t)fa<(int32_t)fb)) goto L_0045a980;
L_0045a991:;
  // 0x45a991: mov eax, dword ptr [0x84ac18]
  eax=(uint32_t)(R32((uint32_t)(0x84ac18u)));
  // 0x45a996: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x45a998: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45a99a: jle 0x45a9c1
  if (((fr==0||((fr>>31)&1u)))) goto L_0045a9c1;
  // 0x45a99c: mov eax, 0x6b031c
  eax=(uint32_t)(0x6b031cu);
  // 0x45a9a1: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x45a9a2: and edx, 7
  { uint32_t r=edx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45a9a5: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45a9a7: sar eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x45a9aa: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_0045a9b0:;
  // 0x45a9b0: mov word ptr [ecx], ax
  W16((uint32_t)(ecx),(eax&0xffffu));
  // 0x45a9b3: mov edx, dword ptr [0x84ac18]
  edx=(uint32_t)(R32((uint32_t)(0x84ac18u)));
  // 0x45a9b9: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x45a9bc: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x45a9bd: cmp esi, edx
  { uint32_t a=esi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45a9bf: jl 0x45a9b0
  if (((int32_t)fa<(int32_t)fb)) goto L_0045a9b0;
L_0045a9c1:;
  // 0x45a9c1: mov eax, dword ptr [0x84ac20]
  eax=(uint32_t)(R32((uint32_t)(0x84ac20u)));
  // 0x45a9c6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45a9c8: je 0x45a9de
  if ((fr==0)) goto L_0045a9de;
  // 0x45a9ca: mov eax, 0x6b031c
  eax=(uint32_t)(0x6b031cu);
  // 0x45a9cf: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x45a9d0: and edx, 7
  { uint32_t r=edx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45a9d3: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45a9d5: sar eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x45a9d8: mov word ptr [ecx], ax
  W16((uint32_t)(ecx),(eax&0xffffu));
  // 0x45a9db: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
L_0045a9de:;
  // 0x45a9de: movsx eax, word ptr [edi + 4]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi+0x4u)));
  // 0x45a9e2: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45a9e3: je 0x45aa19
  if (zf) goto L_0045aa19;
  // 0x45a9e5: sub eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45a9e8: je 0x45aa19
  if ((fa==fb)) goto L_0045aa19;
  // 0x45a9ea: mov eax, 0x6b029c
  eax=(uint32_t)(0x6b029cu);
  // 0x45a9ef: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x45a9f0: and edx, 7
  { uint32_t r=edx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45a9f3: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45a9f5: sar eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x45a9f8: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x45a9fa: movsx eax, word ptr [edi + 4]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi+0x4u)));
  // 0x45a9fe: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x45aa01: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x45aa02: movsx ecx, word ptr [edi + 6]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi+0x6u)));
  // 0x45aa06: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x45aa07: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45aa08: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x45aa09: call 0x42d140
  esp-=4; W32(esp,0x45aa0eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0042d140(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45aa0e: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45aa11: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x45aa12: mov word ptr [eax], 0
  W16((uint32_t)(eax),0x0u);
  // 0x45aa17: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x45aa18: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0045aa19:;
  // 0x45aa19: mov eax, 0x6b02ac
  eax=(uint32_t)(0x6b02acu);
  // 0x45aa1e: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x45aa1f: and edx, 7
  { uint32_t r=edx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45aa22: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45aa24: sar eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x45aa27: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x45aa29: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x45aa2c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x45aa2d: mov word ptr [ecx], 0
  W16((uint32_t)(ecx),0x0u);
  // 0x45aa32: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x45aa33: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0045aa40(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x45aa40: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x45aa41: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x45aa42: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x45aa43: mov edi, dword ptr [esp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x45aa47: mov ax, word ptr [edi + 6]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x6u)))&0xffffu);
  // 0x45aa4b: and ax, 0xff
  { uint32_t r=(eax&0xffffu)&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x45aa4f: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x45aa51: cmp ax, 9
  { uint32_t a=(eax&0xffffu), b=0x9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45aa55: lea esi, [edi + 0x20]
  esi=(uint32_t)((uint32_t)(edi+0x20u));
  // 0x45aa58: jne 0x45aa61
  if ((fa!=fb)) goto L_0045aa61;
  // 0x45aa5a: mov eax, 0x6b032c
  eax=(uint32_t)(0x6b032cu);
  // 0x45aa5f: jmp 0x45aa71
  goto L_0045aa71;
L_0045aa61:;
  // 0x45aa61: cmp ax, 0xa
  { uint32_t a=(eax&0xffffu), b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45aa65: jne 0x45aa80
  if ((fa!=fb)) goto L_0045aa80;
  // 0x45aa67: mov eax, 0x6b05cc
  eax=(uint32_t)(0x6b05ccu);
  // 0x45aa6c: mov ebx, 1
  ebx=(uint32_t)(0x1u);
L_0045aa71:;
  // 0x45aa71: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x45aa72: and edx, 7
  { uint32_t r=edx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45aa75: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45aa77: sar eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x45aa7a: mov word ptr [esi], ax
  W16((uint32_t)(esi),(eax&0xffffu));
  // 0x45aa7d: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
L_0045aa80:;
  // 0x45aa80: mov eax, dword ptr [0x84ac1c]
  eax=(uint32_t)(R32((uint32_t)(0x84ac1cu)));
  // 0x45aa85: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x45aa87: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45aa89: jle 0x45aab1
  if (((fr==0||((fr>>31)&1u)))) goto L_0045aab1;
  // 0x45aa8b: mov eax, 0x6b02dc
  eax=(uint32_t)(0x6b02dcu);
  // 0x45aa90: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x45aa91: and edx, 7
  { uint32_t r=edx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45aa94: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45aa96: sar eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x45aa99: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_0045aaa0:;
  // 0x45aaa0: mov word ptr [esi], ax
  W16((uint32_t)(esi),(eax&0xffffu));
  // 0x45aaa3: mov edx, dword ptr [0x84ac1c]
  edx=(uint32_t)(R32((uint32_t)(0x84ac1cu)));
  // 0x45aaa9: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x45aaac: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x45aaad: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45aaaf: jl 0x45aaa0
  if (((int32_t)fa<(int32_t)fb)) goto L_0045aaa0;
L_0045aab1:;
  // 0x45aab1: mov eax, dword ptr [0x84ac18]
  eax=(uint32_t)(R32((uint32_t)(0x84ac18u)));
  // 0x45aab6: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x45aab8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45aaba: jle 0x45aae1
  if (((fr==0||((fr>>31)&1u)))) goto L_0045aae1;
  // 0x45aabc: mov eax, 0x6b031c
  eax=(uint32_t)(0x6b031cu);
  // 0x45aac1: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x45aac2: and edx, 7
  { uint32_t r=edx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45aac5: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45aac7: sar eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x45aaca: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_0045aad0:;
  // 0x45aad0: mov word ptr [esi], ax
  W16((uint32_t)(esi),(eax&0xffffu));
  // 0x45aad3: mov edx, dword ptr [0x84ac18]
  edx=(uint32_t)(R32((uint32_t)(0x84ac18u)));
  // 0x45aad9: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x45aadc: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x45aadd: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45aadf: jl 0x45aad0
  if (((int32_t)fa<(int32_t)fb)) goto L_0045aad0;
L_0045aae1:;
  // 0x45aae1: mov eax, dword ptr [0x84ac20]
  eax=(uint32_t)(R32((uint32_t)(0x84ac20u)));
  // 0x45aae6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45aae8: je 0x45aafe
  if ((fr==0)) goto L_0045aafe;
  // 0x45aaea: mov eax, 0x6b031c
  eax=(uint32_t)(0x6b031cu);
  // 0x45aaef: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x45aaf0: and edx, 7
  { uint32_t r=edx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45aaf3: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45aaf5: sar eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x45aaf8: mov word ptr [esi], ax
  W16((uint32_t)(esi),(eax&0xffffu));
  // 0x45aafb: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
L_0045aafe:;
  // 0x45aafe: call 0x442cf0
  esp-=4; W32(esp,0x45ab03u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00442cf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45ab03: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45ab05: je 0x45ab23
  if ((fr==0)) goto L_0045ab23;
  // 0x45ab07: call 0x442d50
  esp-=4; W32(esp,0x45ab0cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00442d50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45ab0c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45ab0e: je 0x45ab23
  if ((fr==0)) goto L_0045ab23;
  // 0x45ab10: mov eax, 0x6b01dc
  eax=(uint32_t)(0x6b01dcu);
  // 0x45ab15: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x45ab16: and edx, 7
  { uint32_t r=edx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45ab19: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45ab1b: sar eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x45ab1e: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x45ab20: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
L_0045ab23:;
  // 0x45ab23: movsx eax, word ptr [edi + 4]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi+0x4u)));
  // 0x45ab27: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45ab28: je 0x45ab68
  if (zf) goto L_0045ab68;
  // 0x45ab2a: sub eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45ab2d: je 0x45ab68
  if ((fa==fb)) goto L_0045ab68;
  // 0x45ab2f: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45ab31: mov eax, 0x6b033c
  eax=(uint32_t)(0x6b033cu);
  // 0x45ab36: je 0x45ab3d
  if ((fr==0)) goto L_0045ab3d;
  // 0x45ab38: mov eax, 0x6b05ec
  eax=(uint32_t)(0x6b05ecu);
L_0045ab3d:;
  // 0x45ab3d: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x45ab3e: and edx, 7
  { uint32_t r=edx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45ab41: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45ab43: sar eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x45ab46: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x45ab48: movsx eax, word ptr [edi + 4]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi+0x4u)));
  // 0x45ab4c: movsx ecx, word ptr [edi + 6]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi+0x6u)));
  // 0x45ab50: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x45ab53: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x45ab54: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x45ab55: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45ab56: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x45ab57: call 0x42d140
  esp-=4; W32(esp,0x45ab5cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0042d140(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45ab5c: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45ab5f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x45ab60: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x45ab61: mov word ptr [eax], 0
  W16((uint32_t)(eax),0x0u);
  // 0x45ab66: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x45ab67: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0045ab68:;
  // 0x45ab68: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45ab6a: mov eax, 0x6b034c
  eax=(uint32_t)(0x6b034cu);
  // 0x45ab6f: je 0x45ab76
  if ((fr==0)) goto L_0045ab76;
  // 0x45ab71: mov eax, 0x6b05dc
  eax=(uint32_t)(0x6b05dcu);
L_0045ab76:;
  // 0x45ab76: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x45ab77: and edx, 7
  { uint32_t r=edx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45ab7a: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45ab7c: sar eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x45ab7f: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x45ab81: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x45ab84: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x45ab85: mov word ptr [esi], 0
  W16((uint32_t)(esi),0x0u);
  // 0x45ab8a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x45ab8b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x45ab8c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0045ab90(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x45ab90: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x45ab91: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x45ab92: mov edi, dword ptr [esp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x45ab96: mov ax, word ptr [edi + 6]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x6u)))&0xffffu);
  // 0x45ab9a: and ax, 0xff
  { uint32_t r=(eax&0xffffu)&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x45ab9e: cmp ax, 9
  { uint32_t a=(eax&0xffffu), b=0x9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45aba2: lea esi, [edi + 0x20]
  esi=(uint32_t)((uint32_t)(edi+0x20u));
  // 0x45aba5: jne 0x45abae
  if ((fa!=fb)) goto L_0045abae;
  // 0x45aba7: mov eax, 0x6b032c
  eax=(uint32_t)(0x6b032cu);
  // 0x45abac: jmp 0x45abbe
  goto L_0045abbe;
L_0045abae:;
  // 0x45abae: cmp ax, 0xa
  { uint32_t a=(eax&0xffffu), b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45abb2: mov eax, 0x6b05cc
  eax=(uint32_t)(0x6b05ccu);
  // 0x45abb7: je 0x45abbe
  if ((fa==fb)) goto L_0045abbe;
  // 0x45abb9: mov eax, 0x6b028c
  eax=(uint32_t)(0x6b028cu);
L_0045abbe:;
  // 0x45abbe: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x45abbf: and edx, 7
  { uint32_t r=edx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45abc2: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45abc4: sar eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x45abc7: mov word ptr [esi], ax
  W16((uint32_t)(esi),(eax&0xffffu));
  // 0x45abca: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x45abcd: call 0x442cf0
  esp-=4; W32(esp,0x45abd2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00442cf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45abd2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45abd4: je 0x45ac01
  if ((fr==0)) goto L_0045ac01;
  // 0x45abd6: movsx eax, word ptr [edi + 4]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi+0x4u)));
  // 0x45abda: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45abdb: call 0x442d20
  esp-=4; W32(esp,0x45abe0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00442d20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45abe0: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45abe3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45abe5: je 0x45ac01
  if ((fr==0)) goto L_0045ac01;
  // 0x45abe7: mov eax, 0x6b01dc
  eax=(uint32_t)(0x6b01dcu);
  // 0x45abec: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x45abed: and edx, 7
  { uint32_t r=edx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45abf0: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45abf2: sar eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x45abf5: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x45abf7: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x45abfa: mov eax, 0x6b01ec
  eax=(uint32_t)(0x6b01ecu);
  // 0x45abff: jmp 0x45ac21
  goto L_0045ac21;
L_0045ac01:;
  // 0x45ac01: mov ax, word ptr [edi + 4]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x4u)))&0xffffu);
  // 0x45ac05: cmp ax, 1
  { uint32_t a=(eax&0xffffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45ac09: je 0x45ac1c
  if ((fa==fb)) goto L_0045ac1c;
  // 0x45ac0b: cmp ax, 3
  { uint32_t a=(eax&0xffffu), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45ac0f: je 0x45ac1c
  if ((fa==fb)) goto L_0045ac1c;
  // 0x45ac11: cmp ax, 8
  { uint32_t a=(eax&0xffffu), b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45ac15: mov eax, 0x6b020c
  eax=(uint32_t)(0x6b020cu);
  // 0x45ac1a: jne 0x45ac21
  if ((fa!=fb)) goto L_0045ac21;
L_0045ac1c:;
  // 0x45ac1c: mov eax, 0x6b01fc
  eax=(uint32_t)(0x6b01fcu);
L_0045ac21:;
  // 0x45ac21: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x45ac22: and edx, 7
  { uint32_t r=edx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45ac25: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45ac27: sar eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x45ac2a: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x45ac2c: movsx ecx, word ptr [edi + 4]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi+0x4u)));
  // 0x45ac30: movsx edx, word ptr [edi + 6]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi+0x6u)));
  // 0x45ac34: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x45ac37: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x45ac38: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x45ac39: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x45ac3a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x45ac3b: call 0x42d140
  esp-=4; W32(esp,0x45ac40u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0042d140(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45ac40: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45ac43: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x45ac44: mov word ptr [eax], 0
  W16((uint32_t)(eax),0x0u);
  // 0x45ac49: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x45ac4a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0045ac50(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x45ac50: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x45ac51: mov edi, dword ptr [esp + 8]
  edi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x45ac55: mov ax, word ptr [edi + 6]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x6u)))&0xffffu);
  // 0x45ac59: and ax, 0xff
  { uint32_t r=(eax&0xffffu)&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x45ac5d: cmp ax, 9
  { uint32_t a=(eax&0xffffu), b=0x9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45ac61: lea ecx, [edi + 0x20]
  ecx=(uint32_t)((uint32_t)(edi+0x20u));
  // 0x45ac64: jne 0x45ac6d
  if ((fa!=fb)) goto L_0045ac6d;
  // 0x45ac66: mov eax, 0x6b032c
  eax=(uint32_t)(0x6b032cu);
  // 0x45ac6b: jmp 0x45ac7d
  goto L_0045ac7d;
L_0045ac6d:;
  // 0x45ac6d: cmp ax, 0xa
  { uint32_t a=(eax&0xffffu), b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45ac71: mov eax, 0x6b05cc
  eax=(uint32_t)(0x6b05ccu);
  // 0x45ac76: je 0x45ac7d
  if ((fa==fb)) goto L_0045ac7d;
  // 0x45ac78: mov eax, 0x6b028c
  eax=(uint32_t)(0x6b028cu);
L_0045ac7d:;
  // 0x45ac7d: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x45ac7e: and edx, 7
  { uint32_t r=edx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45ac81: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45ac83: sar eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x45ac86: mov word ptr [ecx], ax
  W16((uint32_t)(ecx),(eax&0xffffu));
  // 0x45ac89: mov eax, dword ptr [0x84ac1c]
  eax=(uint32_t)(R32((uint32_t)(0x84ac1cu)));
  // 0x45ac8e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x45ac8f: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x45ac92: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x45ac94: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45ac96: jle 0x45acc1
  if (((fr==0||((fr>>31)&1u)))) goto L_0045acc1;
  // 0x45ac98: mov eax, 0x6b02dc
  eax=(uint32_t)(0x6b02dcu);
  // 0x45ac9d: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x45ac9e: and edx, 7
  { uint32_t r=edx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45aca1: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45aca3: sar eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x45aca6: jmp 0x45acb0
  goto L_0045acb0;
L_0045acb0:;
  // 0x45acb0: mov word ptr [ecx], ax
  W16((uint32_t)(ecx),(eax&0xffffu));
  // 0x45acb3: mov edx, dword ptr [0x84ac1c]
  edx=(uint32_t)(R32((uint32_t)(0x84ac1cu)));
  // 0x45acb9: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x45acbc: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x45acbd: cmp esi, edx
  { uint32_t a=esi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45acbf: jl 0x45acb0
  if (((int32_t)fa<(int32_t)fb)) goto L_0045acb0;
L_0045acc1:;
  // 0x45acc1: mov eax, dword ptr [0x84ac18]
  eax=(uint32_t)(R32((uint32_t)(0x84ac18u)));
  // 0x45acc6: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x45acc8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45acca: jle 0x45acf1
  if (((fr==0||((fr>>31)&1u)))) goto L_0045acf1;
  // 0x45accc: mov eax, 0x6b031c
  eax=(uint32_t)(0x6b031cu);
  // 0x45acd1: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x45acd2: and edx, 7
  { uint32_t r=edx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45acd5: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45acd7: sar eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x45acda: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_0045ace0:;
  // 0x45ace0: mov word ptr [ecx], ax
  W16((uint32_t)(ecx),(eax&0xffffu));
  // 0x45ace3: mov edx, dword ptr [0x84ac18]
  edx=(uint32_t)(R32((uint32_t)(0x84ac18u)));
  // 0x45ace9: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x45acec: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x45aced: cmp esi, edx
  { uint32_t a=esi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45acef: jl 0x45ace0
  if (((int32_t)fa<(int32_t)fb)) goto L_0045ace0;
L_0045acf1:;
  // 0x45acf1: mov eax, dword ptr [0x84ac20]
  eax=(uint32_t)(R32((uint32_t)(0x84ac20u)));
  // 0x45acf6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45acf8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x45acf9: je 0x45ad0f
  if ((fr==0)) goto L_0045ad0f;
  // 0x45acfb: mov eax, 0x6b031c
  eax=(uint32_t)(0x6b031cu);
  // 0x45ad00: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x45ad01: and edx, 7
  { uint32_t r=edx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45ad04: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45ad06: sar eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x45ad09: mov word ptr [ecx], ax
  W16((uint32_t)(ecx),(eax&0xffffu));
  // 0x45ad0c: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
L_0045ad0f:;
  // 0x45ad0f: movsx eax, word ptr [edi + 4]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi+0x4u)));
  // 0x45ad13: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45ad14: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x45ad15: je 0x45ad33
  if (zf) goto L_0045ad33;
  // 0x45ad17: sub eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45ad1a: je 0x45ad33
  if ((fa==fb)) goto L_0045ad33;
  // 0x45ad1c: mov eax, 0x6b02fc
  eax=(uint32_t)(0x6b02fcu);
  // 0x45ad21: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x45ad22: and edx, 7
  { uint32_t r=edx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45ad25: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45ad27: sar eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x45ad2a: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x45ad2c: mov eax, 0x6b029c
  eax=(uint32_t)(0x6b029cu);
  // 0x45ad31: jmp 0x45ad48
  goto L_0045ad48;
L_0045ad33:;
  // 0x45ad33: mov eax, 0x6b030c
  eax=(uint32_t)(0x6b030cu);
  // 0x45ad38: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x45ad39: and edx, 7
  { uint32_t r=edx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45ad3c: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45ad3e: sar eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x45ad41: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x45ad43: mov eax, 0x6b02ac
  eax=(uint32_t)(0x6b02acu);
L_0045ad48:;
  // 0x45ad48: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x45ad49: and edx, 7
  { uint32_t r=edx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45ad4c: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45ad4e: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x45ad51: sar eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x45ad54: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x45ad56: mov eax, dword ptr [0x84ac18]
  eax=(uint32_t)(R32((uint32_t)(0x84ac18u)));
  // 0x45ad5b: mov edx, dword ptr [0x84ac20]
  edx=(uint32_t)(R32((uint32_t)(0x84ac20u)));
  // 0x45ad61: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x45ad63: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x45ad66: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45ad68: je 0x45ad7d
  if ((fr==0)) goto L_0045ad7d;
  // 0x45ad6a: mov eax, 0x6b01cc
  eax=(uint32_t)(0x6b01ccu);
  // 0x45ad6f: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x45ad70: and edx, 7
  { uint32_t r=edx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45ad73: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45ad75: sar eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x45ad78: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x45ad7a: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
L_0045ad7d:;
  // 0x45ad7d: mov word ptr [ecx], 0
  W16((uint32_t)(ecx),0x0u);
  // 0x45ad82: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0045ad90(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x45ad90: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x45ad94: lea ecx, [eax + 0x20]
  ecx=(uint32_t)((uint32_t)(eax+0x20u));
  // 0x45ad97: mov ax, word ptr [eax + 6]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0x6u)))&0xffffu);
  // 0x45ad9b: and ax, 0xff
  { uint32_t r=(eax&0xffffu)&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x45ad9f: cmp ax, 9
  { uint32_t a=(eax&0xffffu), b=0x9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45ada3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x45ada4: jne 0x45adbe
  if ((fa!=fb)) goto L_0045adbe;
  // 0x45ada6: mov eax, 0x6b032c
  eax=(uint32_t)(0x6b032cu);
  // 0x45adab: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x45adac: and edx, 7
  { uint32_t r=edx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45adaf: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45adb1: sar eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x45adb4: mov word ptr [ecx], ax
  W16((uint32_t)(ecx),(eax&0xffffu));
  // 0x45adb7: mov eax, 0x6b033c
  eax=(uint32_t)(0x6b033cu);
  // 0x45adbc: jmp 0x45adf2
  goto L_0045adf2;
L_0045adbe:;
  // 0x45adbe: cmp ax, 0xa
  { uint32_t a=(eax&0xffffu), b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45adc2: jne 0x45addc
  if ((fa!=fb)) goto L_0045addc;
  // 0x45adc4: mov eax, 0x6b05cc
  eax=(uint32_t)(0x6b05ccu);
  // 0x45adc9: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x45adca: and edx, 7
  { uint32_t r=edx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45adcd: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45adcf: sar eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x45add2: mov word ptr [ecx], ax
  W16((uint32_t)(ecx),(eax&0xffffu));
  // 0x45add5: mov eax, 0x6b05ec
  eax=(uint32_t)(0x6b05ecu);
  // 0x45adda: jmp 0x45adf2
  goto L_0045adf2;
L_0045addc:;
  // 0x45addc: mov eax, 0x6b028c
  eax=(uint32_t)(0x6b028cu);
  // 0x45ade1: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x45ade2: and edx, 7
  { uint32_t r=edx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45ade5: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45ade7: sar eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x45adea: mov word ptr [ecx], ax
  W16((uint32_t)(ecx),(eax&0xffffu));
  // 0x45aded: mov eax, 0x6b029c
  eax=(uint32_t)(0x6b029cu);
L_0045adf2:;
  // 0x45adf2: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x45adf3: and edx, 7
  { uint32_t r=edx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45adf6: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45adf8: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x45adfa: mov eax, dword ptr [0x84ac1c]
  eax=(uint32_t)(R32((uint32_t)(0x84ac1cu)));
  // 0x45adff: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x45ae00: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x45ae03: sar esi, 3
  { uint32_t n=0x3u, a=esi, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x45ae06: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x45ae08: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45ae0a: jle 0x45ae31
  if (((fr==0||((fr>>31)&1u)))) goto L_0045ae31;
  // 0x45ae0c: mov eax, 0x6b02dc
  eax=(uint32_t)(0x6b02dcu);
  // 0x45ae11: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x45ae12: and edx, 7
  { uint32_t r=edx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45ae15: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45ae17: sar eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x45ae1a: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_0045ae20:;
  // 0x45ae20: mov word ptr [ecx], ax
  W16((uint32_t)(ecx),(eax&0xffffu));
  // 0x45ae23: mov edx, dword ptr [0x84ac1c]
  edx=(uint32_t)(R32((uint32_t)(0x84ac1cu)));
  // 0x45ae29: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x45ae2c: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x45ae2d: cmp edi, edx
  { uint32_t a=edi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45ae2f: jl 0x45ae20
  if (((int32_t)fa<(int32_t)fb)) goto L_0045ae20;
L_0045ae31:;
  // 0x45ae31: mov edx, dword ptr [0x84ac18]
  edx=(uint32_t)(R32((uint32_t)(0x84ac18u)));
  // 0x45ae37: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x45ae39: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45ae3b: jle 0x45ae61
  if (((fr==0||((fr>>31)&1u)))) goto L_0045ae61;
  // 0x45ae3d: mov eax, 0x6b031c
  eax=(uint32_t)(0x6b031cu);
  // 0x45ae42: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x45ae43: and edx, 7
  { uint32_t r=edx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45ae46: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45ae48: sar eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x45ae4b: jmp 0x45ae50
  goto L_0045ae50;
L_0045ae50:;
  // 0x45ae50: mov word ptr [ecx], ax
  W16((uint32_t)(ecx),(eax&0xffffu));
  // 0x45ae53: mov edx, dword ptr [0x84ac18]
  edx=(uint32_t)(R32((uint32_t)(0x84ac18u)));
  // 0x45ae59: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x45ae5c: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x45ae5d: cmp edi, edx
  { uint32_t a=edi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45ae5f: jl 0x45ae50
  if (((int32_t)fa<(int32_t)fb)) goto L_0045ae50;
L_0045ae61:;
  // 0x45ae61: mov eax, dword ptr [0x84ac20]
  eax=(uint32_t)(R32((uint32_t)(0x84ac20u)));
  // 0x45ae66: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45ae68: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x45ae69: jne 0x45ae6f
  if ((fr!=0)) goto L_0045ae6f;
  // 0x45ae6b: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45ae6d: je 0x45ae83
  if ((fr==0)) goto L_0045ae83;
L_0045ae6f:;
  // 0x45ae6f: mov eax, 0x6b031c
  eax=(uint32_t)(0x6b031cu);
  // 0x45ae74: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x45ae75: and edx, 7
  { uint32_t r=edx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45ae78: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45ae7a: sar eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x45ae7d: mov word ptr [ecx], ax
  W16((uint32_t)(ecx),(eax&0xffffu));
  // 0x45ae80: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
L_0045ae83:;
  // 0x45ae83: mov eax, 0x6b02cc
  eax=(uint32_t)(0x6b02ccu);
  // 0x45ae88: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x45ae89: and edx, 7
  { uint32_t r=edx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45ae8c: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45ae8e: sar eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x45ae91: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x45ae93: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x45ae96: mov dword ptr [ecx], esi
  W32((uint32_t)(ecx),esi);
  // 0x45ae98: mov eax, dword ptr [0x84ac20]
  eax=(uint32_t)(R32((uint32_t)(0x84ac20u)));
  // 0x45ae9d: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x45aea0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45aea2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x45aea3: je 0x45aeb8
  if ((fr==0)) goto L_0045aeb8;
  // 0x45aea5: mov eax, 0x6b027c
  eax=(uint32_t)(0x6b027cu);
  // 0x45aeaa: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x45aeab: and edx, 7
  { uint32_t r=edx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45aeae: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45aeb0: sar eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x45aeb3: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x45aeb5: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
L_0045aeb8:;
  // 0x45aeb8: mov word ptr [ecx], 0
  W16((uint32_t)(ecx),0x0u);
  // 0x45aebd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0045aec0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x45aec0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x45aec4: lea ecx, [eax + 0x20]
  ecx=(uint32_t)((uint32_t)(eax+0x20u));
  // 0x45aec7: mov ax, word ptr [eax + 6]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0x6u)))&0xffffu);
  // 0x45aecb: and ax, 0xff
  { uint32_t r=(eax&0xffffu)&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x45aecf: cmp ax, 9
  { uint32_t a=(eax&0xffffu), b=0x9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45aed3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x45aed4: jne 0x45aeee
  if ((fa!=fb)) goto L_0045aeee;
  // 0x45aed6: mov eax, 0x6b032c
  eax=(uint32_t)(0x6b032cu);
  // 0x45aedb: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x45aedc: and edx, 7
  { uint32_t r=edx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45aedf: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45aee1: sar eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x45aee4: mov word ptr [ecx], ax
  W16((uint32_t)(ecx),(eax&0xffffu));
  // 0x45aee7: mov eax, 0x6b033c
  eax=(uint32_t)(0x6b033cu);
  // 0x45aeec: jmp 0x45af22
  goto L_0045af22;
L_0045aeee:;
  // 0x45aeee: cmp ax, 0xa
  { uint32_t a=(eax&0xffffu), b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45aef2: jne 0x45af0c
  if ((fa!=fb)) goto L_0045af0c;
  // 0x45aef4: mov eax, 0x6b05cc
  eax=(uint32_t)(0x6b05ccu);
  // 0x45aef9: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x45aefa: and edx, 7
  { uint32_t r=edx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45aefd: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45aeff: sar eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x45af02: mov word ptr [ecx], ax
  W16((uint32_t)(ecx),(eax&0xffffu));
  // 0x45af05: mov eax, 0x6b05ec
  eax=(uint32_t)(0x6b05ecu);
  // 0x45af0a: jmp 0x45af22
  goto L_0045af22;
L_0045af0c:;
  // 0x45af0c: mov eax, 0x6b028c
  eax=(uint32_t)(0x6b028cu);
  // 0x45af11: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x45af12: and edx, 7
  { uint32_t r=edx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45af15: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45af17: sar eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x45af1a: mov word ptr [ecx], ax
  W16((uint32_t)(ecx),(eax&0xffffu));
  // 0x45af1d: mov eax, 0x6b029c
  eax=(uint32_t)(0x6b029cu);
L_0045af22:;
  // 0x45af22: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x45af23: and edx, 7
  { uint32_t r=edx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45af26: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45af28: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x45af2a: mov eax, dword ptr [0x84ac1c]
  eax=(uint32_t)(R32((uint32_t)(0x84ac1cu)));
  // 0x45af2f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x45af30: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x45af33: sar esi, 3
  { uint32_t n=0x3u, a=esi, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x45af36: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x45af38: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45af3a: jle 0x45af61
  if (((fr==0||((fr>>31)&1u)))) goto L_0045af61;
  // 0x45af3c: mov eax, 0x6b02dc
  eax=(uint32_t)(0x6b02dcu);
  // 0x45af41: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x45af42: and edx, 7
  { uint32_t r=edx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45af45: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45af47: sar eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x45af4a: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_0045af50:;
  // 0x45af50: mov word ptr [ecx], ax
  W16((uint32_t)(ecx),(eax&0xffffu));
  // 0x45af53: mov edx, dword ptr [0x84ac1c]
  edx=(uint32_t)(R32((uint32_t)(0x84ac1cu)));
  // 0x45af59: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x45af5c: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x45af5d: cmp edi, edx
  { uint32_t a=edi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45af5f: jl 0x45af50
  if (((int32_t)fa<(int32_t)fb)) goto L_0045af50;
L_0045af61:;
  // 0x45af61: mov eax, dword ptr [0x84ac18]
  eax=(uint32_t)(R32((uint32_t)(0x84ac18u)));
  // 0x45af66: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x45af68: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45af6a: jle 0x45af91
  if (((fr==0||((fr>>31)&1u)))) goto L_0045af91;
  // 0x45af6c: mov eax, 0x6b031c
  eax=(uint32_t)(0x6b031cu);
  // 0x45af71: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x45af72: and edx, 7
  { uint32_t r=edx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45af75: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45af77: sar eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x45af7a: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_0045af80:;
  // 0x45af80: mov word ptr [ecx], ax
  W16((uint32_t)(ecx),(eax&0xffffu));
  // 0x45af83: mov edx, dword ptr [0x84ac18]
  edx=(uint32_t)(R32((uint32_t)(0x84ac18u)));
  // 0x45af89: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x45af8c: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x45af8d: cmp edi, edx
  { uint32_t a=edi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45af8f: jl 0x45af80
  if (((int32_t)fa<(int32_t)fb)) goto L_0045af80;
L_0045af91:;
  // 0x45af91: mov eax, dword ptr [0x84ac20]
  eax=(uint32_t)(R32((uint32_t)(0x84ac20u)));
  // 0x45af96: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45af98: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x45af99: je 0x45afaf
  if ((fr==0)) goto L_0045afaf;
  // 0x45af9b: mov eax, 0x6b031c
  eax=(uint32_t)(0x6b031cu);
  // 0x45afa0: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x45afa1: and edx, 7
  { uint32_t r=edx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45afa4: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45afa6: sar eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x45afa9: mov word ptr [ecx], ax
  W16((uint32_t)(ecx),(eax&0xffffu));
  // 0x45afac: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
L_0045afaf:;
  // 0x45afaf: mov eax, 0x6b02cc
  eax=(uint32_t)(0x6b02ccu);
  // 0x45afb4: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x45afb5: and edx, 7
  { uint32_t r=edx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45afb8: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45afba: sar eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x45afbd: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x45afbf: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x45afc2: mov dword ptr [ecx], esi
  W32((uint32_t)(ecx),esi);
  // 0x45afc4: mov eax, dword ptr [0x84ac20]
  eax=(uint32_t)(R32((uint32_t)(0x84ac20u)));
  // 0x45afc9: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x45afcc: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45afce: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x45afcf: jne 0x45afda
  if ((fr!=0)) goto L_0045afda;
  // 0x45afd1: mov eax, dword ptr [0x84ac18]
  eax=(uint32_t)(R32((uint32_t)(0x84ac18u)));
  // 0x45afd6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45afd8: je 0x45b000
  if ((fr==0)) goto L_0045b000;
L_0045afda:;
  // 0x45afda: mov eax, 0x6b01cc
  eax=(uint32_t)(0x6b01ccu);
  // 0x45afdf: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x45afe0: and edx, 7
  { uint32_t r=edx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45afe3: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45afe5: sar eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x45afe8: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x45afea: mov eax, 0x6b023c
  eax=(uint32_t)(0x6b023cu);
  // 0x45afef: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x45aff0: and edx, 7
  { uint32_t r=edx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45aff3: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45aff5: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x45aff8: sar eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x45affb: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x45affd: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
L_0045b000:;
  // 0x45b000: mov word ptr [ecx], 0
  W16((uint32_t)(ecx),0x0u);
  // 0x45b005: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0045b050(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x45b050: mov eax, dword ptr [0x86752c]
  eax=(uint32_t)(R32((uint32_t)(0x86752cu)));
  // 0x45b055: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45b056: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x45b057: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x45b05b: mov dword ptr [0x86752c], eax
  W32((uint32_t)(0x86752cu),eax);
  // 0x45b060: mov eax, dword ptr [esi + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esi+0x30u)));
  // 0x45b063: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45b065: je 0x45b081
  if ((fr==0)) goto L_0045b081;
  // 0x45b067: mov ecx, dword ptr [esi + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x34u)));
  // 0x45b06a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x45b06b: call 0x461ef0
  esp-=4; W32(esp,0x45b070u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00461ef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45b070: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45b073: mov dword ptr [esi + 0x30], 0
  W32((uint32_t)(esi+0x30u),0x0u);
  // 0x45b07a: mov dword ptr [esi + 0x34], 0
  W32((uint32_t)(esi+0x34u),0x0u);
L_0045b081:;
  // 0x45b081: mov edx, dword ptr [esi + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x45b084: mov eax, dword ptr [esi + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x45b087: mov dword ptr [edx + 0x1c], eax
  W32((uint32_t)(edx+0x1cu),eax);
  // 0x45b08a: mov ecx, dword ptr [esi + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x45b08d: mov edx, dword ptr [esi + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x45b090: mov dword ptr [ecx + 0x18], edx
  W32((uint32_t)(ecx+0x18u),edx);
  // 0x45b093: mov dword ptr [esi + 0x18], 0x84ac58
  W32((uint32_t)(esi+0x18u),0x84ac58u);
  // 0x45b09a: mov eax, dword ptr [0x84ac74]
  eax=(uint32_t)(R32((uint32_t)(0x84ac74u)));
  // 0x45b09f: mov dword ptr [esi + 0x1c], eax
  W32((uint32_t)(esi+0x1cu),eax);
  // 0x45b0a2: mov ecx, dword ptr [0x84ac74]
  ecx=(uint32_t)(R32((uint32_t)(0x84ac74u)));
  // 0x45b0a8: mov dword ptr [ecx + 0x18], esi
  W32((uint32_t)(ecx+0x18u),esi);
  // 0x45b0ab: mov edx, 0xffff
  edx=(uint32_t)(0xffffu);
  // 0x45b0b0: mov dword ptr [0x84ac74], esi
  W32((uint32_t)(0x84ac74u),esi);
  // 0x45b0b6: cmp word ptr [esi + 2], dx
  { uint32_t a=R16((uint32_t)(esi+0x2u)), b=(edx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45b0ba: je 0x45b0c3
  if ((fa==fb)) goto L_0045b0c3;
  // 0x45b0bc: dec word ptr [0x84ac50]
  { uint32_t a=R16((uint32_t)(0x84ac50u)); uint32_t r=(a-1u)&0xffffu; of=(a==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(0x84ac50u),r); }
L_0045b0c3:;
  // 0x45b0c3: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x45b0c5: mov cx, word ptr [esi + 2]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x2u)))&0xffffu);
  // 0x45b0c9: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x45b0cb: and eax, 0xf000
  { uint32_t r=eax&0xf000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45b0d0: cmp eax, 0xc000
  { uint32_t a=eax, b=0xc000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45b0d5: jg 0x45b133
  if (((int32_t)fa>(int32_t)fb)) goto L_0045b133;
  // 0x45b0d7: je 0x45b151
  if ((fa==fb)) goto L_0045b151;
  // 0x45b0d9: cmp eax, 0x5000
  { uint32_t a=eax, b=0x5000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45b0de: je 0x45b0ee
  if ((fa==fb)) goto L_0045b0ee;
  // 0x45b0e0: cmp eax, 0x6000
  { uint32_t a=eax, b=0x6000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45b0e5: je 0x45b0ee
  if ((fa==fb)) goto L_0045b0ee;
  // 0x45b0e7: cmp eax, 0x7000
  { uint32_t a=eax, b=0x7000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45b0ec: jne 0x45b148
  if ((fa!=fb)) goto L_0045b148;
L_0045b0ee:;
  // 0x45b0ee: cmp cx, 0x7000
  { uint32_t a=(ecx&0xffffu), b=0x7000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45b0f3: jb 0x45b105
  if ((fa<fb)) goto L_0045b105;
  // 0x45b0f5: dec word ptr [0x84ac38]
  { uint32_t a=R16((uint32_t)(0x84ac38u)); uint32_t r=(a-1u)&0xffffu; of=(a==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(0x84ac38u),r); }
  // 0x45b0fc: dec word ptr [0x84ac52]
  { uint32_t a=R16((uint32_t)(0x84ac52u)); uint32_t r=(a-1u)&0xffffu; of=(a==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(0x84ac52u),r); }
  // 0x45b103: jmp 0x45b161
  goto L_0045b161;
L_0045b105:;
  // 0x45b105: cmp cx, 0x1b58
  { uint32_t a=(ecx&0xffffu), b=0x1b58u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45b10a: jae 0x45b123
  if ((fa>=fb)) goto L_0045b123;
  // 0x45b10c: cmp cx, 0x1770
  { uint32_t a=(ecx&0xffffu), b=0x1770u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45b111: jb 0x45b123
  if ((fa<fb)) goto L_0045b123;
  // 0x45b113: dec word ptr [0x84ac3a]
  { uint32_t a=R16((uint32_t)(0x84ac3au)); uint32_t r=(a-1u)&0xffffu; of=(a==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(0x84ac3au),r); }
  // 0x45b11a: dec word ptr [0x84ac52]
  { uint32_t a=R16((uint32_t)(0x84ac52u)); uint32_t r=(a-1u)&0xffffu; of=(a==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(0x84ac52u),r); }
  // 0x45b121: jmp 0x45b161
  goto L_0045b161;
L_0045b123:;
  // 0x45b123: dec word ptr [0x84ac3c]
  { uint32_t a=R16((uint32_t)(0x84ac3cu)); uint32_t r=(a-1u)&0xffffu; of=(a==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(0x84ac3cu),r); }
  // 0x45b12a: dec word ptr [0x84ac52]
  { uint32_t a=R16((uint32_t)(0x84ac52u)); uint32_t r=(a-1u)&0xffffu; of=(a==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(0x84ac52u),r); }
  // 0x45b131: jmp 0x45b161
  goto L_0045b161;
L_0045b133:;
  // 0x45b133: cmp eax, 0xd000
  { uint32_t a=eax, b=0xd000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45b138: je 0x45b15a
  if ((fa==fb)) goto L_0045b15a;
  // 0x45b13a: cmp eax, 0xe000
  { uint32_t a=eax, b=0xe000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45b13f: je 0x45b151
  if ((fa==fb)) goto L_0045b151;
  // 0x45b141: cmp eax, 0xf000
  { uint32_t a=eax, b=0xf000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45b146: je 0x45b161
  if ((fa==fb)) goto L_0045b161;
L_0045b148:;
  // 0x45b148: dec word ptr [0x84ac48]
  { uint32_t a=R16((uint32_t)(0x84ac48u)); uint32_t r=(a-1u)&0xffffu; of=(a==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(0x84ac48u),r); }
  // 0x45b14f: jmp 0x45b161
  goto L_0045b161;
L_0045b151:;
  // 0x45b151: dec word ptr [0x84ac54]
  { uint32_t a=R16((uint32_t)(0x84ac54u)); uint32_t r=(a-1u)&0xffffu; of=(a==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(0x84ac54u),r); }
  // 0x45b158: jmp 0x45b161
  goto L_0045b161;
L_0045b15a:;
  // 0x45b15a: dec word ptr [0x84b590]
  { uint32_t a=R16((uint32_t)(0x84b590u)); uint32_t r=(a-1u)&0xffffu; of=(a==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(0x84b590u),r); }
L_0045b161:;
  // 0x45b161: mov word ptr [esi + 2], dx
  W16((uint32_t)(esi+0x2u),(edx&0xffffu));
  // 0x45b165: mov edx, dword ptr [0x86752c]
  edx=(uint32_t)(R32((uint32_t)(0x86752cu)));
  // 0x45b16b: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45b16c: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x45b16e: mov dword ptr [0x86752c], edx
  W32((uint32_t)(0x86752cu),edx);
  // 0x45b174: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x45b175: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0045b1e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x45b1e0: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x45b1e4: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x45b1e8: mov dword ptr [ecx + 0x30], eax
  W32((uint32_t)(ecx+0x30u),eax);
  // 0x45b1eb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0045b1f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x45b1f0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x45b1f4: mov ecx, dword ptr [eax + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x34u)));
  // 0x45b1f7: mov dword ptr [eax + 0x30], ecx
  W32((uint32_t)(eax+0x30u),ecx);
  // 0x45b1fa: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0045b200(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x45b200: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x45b204: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45b207: je 0x45b241
  if ((fa==fb)) goto L_0045b241;
  // 0x45b209: sub eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45b20c: je 0x45b239
  if ((fa==fb)) goto L_0045b239;
  // 0x45b20e: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45b20f: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x45b213: je 0x45b227
  if (zf) goto L_0045b227;
  // 0x45b215: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x45b219: lea eax, [eax + eax*2]
  eax=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x45b21c: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x45b21f: lea eax, [eax + ecx + 0x88]
  eax=(uint32_t)((uint32_t)(eax+ecx+0x88u));
  // 0x45b226: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0045b227:;
  // 0x45b227: lea edx, [eax + eax*2]
  edx=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x45b22a: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x45b22e: shl edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x45b231: lea eax, [edx + eax + 0x98]
  eax=(uint32_t)((uint32_t)(edx+eax+0x98u));
  // 0x45b238: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0045b239:;
  // 0x45b239: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x45b23d: add eax, 0x58
  { uint32_t a=eax, b=0x58u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45b240: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0045b241:;
  // 0x45b241: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x45b245: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x45b249: lea ecx, [eax + eax*2]
  ecx=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x45b24c: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x45b24f: lea eax, [ecx + edx + 0x78]
  eax=(uint32_t)((uint32_t)(ecx+edx+0x78u));
  // 0x45b253: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0045b260(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x45b260: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x45b264: mov ecx, dword ptr [eax + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x24u)));
  // 0x45b267: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x45b26b: movzx eax, byte ptr [ecx + edx + 0x10]
  eax=(uint32_t)(R8((uint32_t)(ecx+edx+0x10u)));
  // 0x45b270: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0045b3b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x45b3b0: sub esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45b3b3: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x45b3b7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x45b3b8: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x45b3b9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x45b3ba: mov esi, dword ptr [eax + 0x20]
  esi=(uint32_t)(R32((uint32_t)(eax+0x20u)));
  // 0x45b3bd: mov bl, byte ptr [esi + 0x1a]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x1au)))&0xffu);
  // 0x45b3c0: movzx ebp, word ptr [esi + 8]
  ebp=(uint32_t)(R16((uint32_t)(esi+0x8u)));
  // 0x45b3c4: mov eax, dword ptr [eax + 0x24]
  eax=(uint32_t)(R32((uint32_t)(eax+0x24u)));
  // 0x45b3c7: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x45b3c9: test bl, bl
  { uint32_t r=(ebx&0xffu)&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x45b3cb: setne cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fr!=0)?1u:0u))&0xffu);
  // 0x45b3ce: shr ebp, cl
  { uint32_t n=((ecx&0xffu)&31u), a=ebp, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); } }
  // 0x45b3d0: mov ecx, dword ptr [esp + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x45b3d4: mov ebx, 5
  ebx=(uint32_t)(0x5u);
  // 0x45b3d9: sub ebx, ecx
  { uint32_t a=ebx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x45b3db: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x45b3dc: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x45b3dd: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x45b3e1: shr ebp, 6
  { uint32_t n=0x6u, a=ebp, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); } }
  // 0x45b3e4: call 0x4459f0
  esp-=4; W32(esp,0x45b3e9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004459f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45b3e9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x45b3ea: mov dword ptr [esp + 0x3c], eax
  W32((uint32_t)(esp+0x3cu),eax);
  // 0x45b3ee: call 0x445a30
  esp-=4; W32(esp,0x45b3f3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00445a30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45b3f3: mov ecx, dword ptr [esp + 0x38]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x45b3f7: mov dword ptr [ecx + 0x398], ebx
  W32((uint32_t)(ecx+0x398u),ebx);
  // 0x45b3fd: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x45b3ff: add ecx, 0x398
  { uint32_t a=ecx, b=0x398u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x45b405: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x45b408: mov dword ptr [ecx + 8], 0x50
  W32((uint32_t)(ecx+0x8u),0x50u);
  // 0x45b40f: mov dword ptr [ecx + 0xc], 0
  W32((uint32_t)(ecx+0xcu),0x0u);
  // 0x45b416: movzx eax, byte ptr [esi + 0x18]
  eax=(uint32_t)(R8((uint32_t)(esi+0x18u)));
  // 0x45b41a: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x45b41b: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x45b41f: mov dword ptr [esp + 0x28], edx
  W32((uint32_t)(esp+0x28u),edx);
  // 0x45b423: shld edx, eax, 8
  { uint32_t n=(0x8u)&31u, d=edx, s=eax, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x45b427: shl eax, 8
  { uint32_t n=0x8u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x45b42a: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x45b42c: or edx, ebx
  { uint32_t r=edx|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45b42e: or eax, ebp
  { uint32_t r=eax|ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45b430: shld edx, eax, 0x10
  { uint32_t n=(0x10u)&31u, d=edx, s=eax, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x45b434: mov dword ptr [esp + 0x30], ebx
  W32((uint32_t)(esp+0x30u),ebx);
  // 0x45b438: mov ebx, dword ptr [esp + 0x3c]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x45b43c: shl eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x45b43f: or eax, ebx
  { uint32_t r=eax|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45b441: or edx, dword ptr [esp + 0x30]
  { uint32_t r=edx|R32((uint32_t)(esp+0x30u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45b445: mov ebx, dword ptr [esp + 0x24]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x45b449: shld edx, eax, 8
  { uint32_t n=(0x8u)&31u, d=edx, s=eax, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x45b44d: shl eax, 8
  { uint32_t n=0x8u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x45b450: or eax, ebx
  { uint32_t r=eax|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45b452: or edx, dword ptr [esp + 0x28]
  { uint32_t r=edx|R32((uint32_t)(esp+0x28u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45b456: shld edx, eax, 8
  { uint32_t n=(0x8u)&31u, d=edx, s=eax, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x45b45a: shl eax, 8
  { uint32_t n=0x8u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x45b45d: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x45b45f: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45b461: or edx, eax
  { uint32_t r=edx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45b463: or ebx, ebp
  { uint32_t r=ebx|ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x45b465: shld edx, ebx, 0x10
  { uint32_t n=(0x10u)&31u, d=edx, s=ebx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x45b469: shl ebx, 0x10
  { uint32_t n=0x10u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x45b46c: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x45b46f: mov dword ptr [ecx], ebx
  W32((uint32_t)(ecx),ebx);
  // 0x45b471: mov al, byte ptr [esi + 0x19]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x19u)))&0xffu);
  // 0x45b474: mov dl, al
  edx=(edx&0xffffff00u)|((uint32_t)((eax&0xffu))&0xffu);
  // 0x45b476: and dl, 0x13
  { uint32_t r=(edx&0xffu)&0x13u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); edx=(edx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x45b479: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45b47c: cmp dl, 0x13
  { uint32_t a=(edx&0xffu), b=0x13u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45b47f: je 0x45b4ac
  if ((fa==fb)) goto L_0045b4ac;
  // 0x45b481: test al, 0x14
  { uint32_t r=(eax&0xffu)&0x14u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x45b483: jne 0x45b4ac
  if ((fr!=0)) goto L_0045b4ac;
  // 0x45b485: mov edx, dword ptr [esp + 0x30]
  edx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x45b489: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x45b48b: mov dword ptr [edx + 0x408], 0x70000000
  W32((uint32_t)(edx+0x408u),0x70000000u);
  // 0x45b495: mov dword ptr [edx + 0x40c], ebx
  W32((uint32_t)(edx+0x40cu),ebx);
  // 0x45b49b: mov dword ptr [edx + 0x410], ebx
  W32((uint32_t)(edx+0x410u),ebx);
  // 0x45b4a1: mov dword ptr [edx + 0x414], ebx
  W32((uint32_t)(edx+0x414u),ebx);
  // 0x45b4a7: jmp 0x45b5e5
  goto L_0045b5e5;
L_0045b4ac:;
  // 0x45b4ac: add ecx, 0x80
  { uint32_t a=ecx, b=0x80u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x45b4b2: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45b4b4: or eax, 0x10000
  { uint32_t r=eax|0x10000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45b4b9: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x45b4bb: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x45b4bf: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x45b4c1: or edx, 0x10000
  { uint32_t r=edx|0x10000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45b4c7: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x45b4c9: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x45b4cc: mov edx, dword ptr [esp + 0x30]
  edx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x45b4d0: mov dword ptr [ecx + 8], 0x50
  W32((uint32_t)(ecx+0x8u),0x50u);
  // 0x45b4d7: mov dword ptr [ecx + 0xc], ebx
  W32((uint32_t)(ecx+0xcu),ebx);
  // 0x45b4da: movzx ebp, byte ptr [eax + 0xc]
  ebp=(uint32_t)(R8((uint32_t)(eax+0xcu)));
  // 0x45b4de: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45b4e0: cmp ebp, ebx
  { uint32_t a=ebp, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45b4e2: lea ecx, [edx + 0x88]
  ecx=(uint32_t)((uint32_t)(edx+0x88u));
  // 0x45b4e8: mov dword ptr [esp + 0x1c], ebp
  W32((uint32_t)(esp+0x1cu),ebp);
  // 0x45b4ec: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x45b4f0: jbe 0x45b5e5
  if ((fa<=fb)) goto L_0045b5e5;
  // 0x45b4f6: lea edx, [ecx - 0x10]
  edx=(uint32_t)((uint32_t)(ecx+0xfffffff0u));
  // 0x45b4f9: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x45b4fd: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_0045b500:;
  // 0x45b500: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x45b504: movzx eax, byte ptr [edx + eax + 0x10]
  eax=(uint32_t)(R8((uint32_t)(edx+eax+0x10u)));
  // 0x45b509: mov dword ptr [ecx + 0xc], ebx
  W32((uint32_t)(ecx+0xcu),ebx);
  // 0x45b50c: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x45b50e: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x45b510: mov dword ptr [ecx + 8], 6
  W32((uint32_t)(ecx+0x8u),0x6u);
  // 0x45b517: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x45b519: shld ebx, edx, 2
  { uint32_t n=(0x2u)&31u, d=ebx, s=edx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x45b51d: or ebx, ebp
  { uint32_t r=ebx|ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x45b51f: shl edx, 2
  { uint32_t n=0x2u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x45b522: or edx, eax
  { uint32_t r=edx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45b524: movzx eax, byte ptr [esi + 0x1d]
  eax=(uint32_t)(R8((uint32_t)(esi+0x1du)));
  // 0x45b528: shld ebx, edx, 5
  { uint32_t n=(0x5u)&31u, d=ebx, s=edx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x45b52c: shl edx, 5
  { uint32_t n=0x5u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x45b52f: mov ebp, edx
  ebp=(uint32_t)(edx);
  // 0x45b531: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x45b532: or ebp, eax
  { uint32_t r=ebp|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x45b534: movzx eax, byte ptr [esi + 0x1c]
  eax=(uint32_t)(R8((uint32_t)(esi+0x1cu)));
  // 0x45b538: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x45b53a: or ebp, 0x80000010
  { uint32_t r=ebp|0x80000010u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x45b540: shld ebx, ebp, 4
  { uint32_t n=(0x4u)&31u, d=ebx, s=ebp, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x45b544: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x45b545: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x45b547: shl ebp, 4
  { uint32_t n=0x4u, a=ebp, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); } }
  // 0x45b54a: or ebp, eax
  { uint32_t r=ebp|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x45b54c: movzx eax, byte ptr [esi + 0x19]
  eax=(uint32_t)(R8((uint32_t)(esi+0x19u)));
  // 0x45b550: shld ebx, ebp, 6
  { uint32_t n=(0x6u)&31u, d=ebx, s=ebp, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x45b554: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x45b555: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x45b557: shl ebp, 6
  { uint32_t n=0x6u, a=ebp, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); } }
  // 0x45b55a: or ebp, eax
  { uint32_t r=ebp|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x45b55c: mov ax, word ptr [esi + 8]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x8u)))&0xffffu);
  // 0x45b560: shld ebx, ebp, 6
  { uint32_t n=(0x6u)&31u, d=ebx, s=ebp, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x45b564: shr ax, 6
  { uint32_t n=0x6u, a=(eax&0xffffu), r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); } }
  // 0x45b568: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x45b56b: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x45b56c: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x45b56e: shl ebp, 6
  { uint32_t n=0x6u, a=ebp, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); } }
  // 0x45b571: or ebp, eax
  { uint32_t r=ebp|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x45b573: mov eax, dword ptr [esp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x45b577: shld ebx, ebp, 0xe
  { uint32_t n=(0xeu)&31u, d=ebx, s=ebp, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x45b57b: shl ebp, 0xe
  { uint32_t n=0xeu, a=ebp, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); } }
  // 0x45b57e: or ebp, eax
  { uint32_t r=ebp|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x45b580: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45b582: or ebx, eax
  { uint32_t r=ebx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x45b584: mov dword ptr [ecx + 4], ebx
  W32((uint32_t)(ecx+0x4u),ebx);
  // 0x45b587: mov dword ptr [ecx], ebp
  W32((uint32_t)(ecx),ebp);
  // 0x45b589: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x45b58d: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x45b591: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45b594: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x45b597: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x45b599: mov ebp, dword ptr [edx]
  ebp=(uint32_t)(R32((uint32_t)(edx)));
  // 0x45b59b: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x45b59d: mov dword ptr [ebx], ebp
  W32((uint32_t)(ebx),ebp);
  // 0x45b59f: mov ebp, dword ptr [edx + 4]
  ebp=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x45b5a2: mov dword ptr [ebx + 4], ebp
  W32((uint32_t)(ebx+0x4u),ebp);
  // 0x45b5a5: mov ebp, dword ptr [edx + 8]
  ebp=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x45b5a8: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x45b5ab: mov dword ptr [ebx + 8], ebp
  W32((uint32_t)(ebx+0x8u),ebp);
  // 0x45b5ae: mov dword ptr [ebx + 0xc], edx
  W32((uint32_t)(ebx+0xcu),edx);
  // 0x45b5b1: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x45b5b4: and edx, 0xfffffff7
  { uint32_t r=edx&0xfffffff7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45b5b7: add eax, 0x20
  { uint32_t a=eax, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45b5ba: or edx, 0x10
  { uint32_t r=edx|0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45b5bd: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x45b5c1: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x45b5c5: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x45b5c8: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x45b5cc: add ecx, 0x20
  { uint32_t a=ecx, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x45b5cf: add edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x45b5d2: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45b5d3: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x45b5d5: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45b5d7: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x45b5db: jb 0x45b500
  if ((fa<fb)) goto L_0045b500;
  // 0x45b5e1: mov edx, dword ptr [esp + 0x30]
  edx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
L_0045b5e5:;
  // 0x45b5e5: lea ecx, [edx + 0x58]
  ecx=(uint32_t)((uint32_t)(edx+0x58u));
  // 0x45b5e8: mov dword ptr [ecx + 0xc], ebx
  W32((uint32_t)(ecx+0xcu),ebx);
  // 0x45b5eb: mov dword ptr [ecx + 8], 6
  W32((uint32_t)(ecx+0x8u),0x6u);
  // 0x45b5f2: mov al, byte ptr [esi + 0x1d]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x1du)))&0xffu);
  // 0x45b5f5: or al, 0x10
  { uint32_t r=(eax&0xffu)|0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x45b5f7: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x45b5fa: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x45b5fb: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x45b5fd: shld ebx, edi, 7
  { uint32_t n=(0x7u)&31u, d=ebx, s=edi, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x45b601: or edx, ebx
  { uint32_t r=edx|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45b603: shl edi, 7
  { uint32_t n=0x7u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x45b606: or eax, edi
  { uint32_t r=eax|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45b608: shld edx, eax, 4
  { uint32_t n=(0x4u)&31u, d=edx, s=eax, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x45b60c: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x45b60f: mov dword ptr [esp + 0x1c], edi
  W32((uint32_t)(esp+0x1cu),edi);
  // 0x45b613: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x45b615: movzx eax, byte ptr [esi + 0x1c]
  eax=(uint32_t)(R8((uint32_t)(esi+0x1cu)));
  // 0x45b619: mov ebp, edx
  ebp=(uint32_t)(edx);
  // 0x45b61b: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x45b61c: or edi, eax
  { uint32_t r=edi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x45b61e: movzx eax, byte ptr [esi + 0x19]
  eax=(uint32_t)(R8((uint32_t)(esi+0x19u)));
  // 0x45b622: or ebp, edx
  { uint32_t r=ebp|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x45b624: shld ebp, edi, 6
  { uint32_t n=(0x6u)&31u, d=ebp, s=edi, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); } }
  // 0x45b628: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x45b629: or ebp, edx
  { uint32_t r=ebp|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x45b62b: mov dx, word ptr [esi + 8]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x8u)))&0xffffu);
  // 0x45b62f: shr dx, 6
  { uint32_t n=0x6u, a=(edx&0xffffu), r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); edx=(edx&0xffff0000u)|((uint32_t)(r)&0xffffu); } }
  // 0x45b633: shl edi, 6
  { uint32_t n=0x6u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x45b636: or edi, eax
  { uint32_t r=edi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x45b638: shld ebp, edi, 6
  { uint32_t n=(0x6u)&31u, d=ebp, s=edi, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); } }
  // 0x45b63c: movzx eax, dx
  eax=(uint32_t)((edx&0xffffu));
  // 0x45b63f: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x45b640: or ebp, edx
  { uint32_t r=ebp|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x45b642: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x45b646: shl edi, 6
  { uint32_t n=0x6u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x45b649: or edi, eax
  { uint32_t r=edi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x45b64b: shld ebp, edi, 0xe
  { uint32_t n=(0xeu)&31u, d=ebp, s=edi, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); } }
  // 0x45b64f: or ebp, edx
  { uint32_t r=ebp|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x45b651: mov dword ptr [ecx + 4], ebp
  W32((uint32_t)(ecx+0x4u),ebp);
  // 0x45b654: mov ebp, dword ptr [esp + 0x1c]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x45b658: shl edi, 0xe
  { uint32_t n=0xeu, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x45b65b: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x45b65d: mov edi, dword ptr [esp + 0x34]
  edi=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x45b661: or eax, edi
  { uint32_t r=eax|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45b663: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x45b665: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x45b668: mov dword ptr [ecx + 8], 7
  W32((uint32_t)(ecx+0x8u),0x7u);
  // 0x45b66f: mov dword ptr [ecx + 0xc], 0
  W32((uint32_t)(ecx+0xcu),0x0u);
  // 0x45b676: mov dl, byte ptr [esi + 0x1d]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x1du)))&0xffu);
  // 0x45b679: or dl, 0x10
  { uint32_t r=(edx&0xffu)|0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); edx=(edx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x45b67c: movzx eax, dl
  eax=(uint32_t)((edx&0xffu));
  // 0x45b67f: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x45b680: or eax, ebp
  { uint32_t r=eax|ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45b682: or edx, ebx
  { uint32_t r=edx|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45b684: shld edx, eax, 4
  { uint32_t n=(0x4u)&31u, d=edx, s=eax, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x45b688: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x45b68b: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x45b68d: movzx eax, byte ptr [esi + 0x1c]
  eax=(uint32_t)(R8((uint32_t)(esi+0x1cu)));
  // 0x45b691: mov ebp, edx
  ebp=(uint32_t)(edx);
  // 0x45b693: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x45b694: or ebx, eax
  { uint32_t r=ebx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x45b696: movzx eax, byte ptr [esi + 0x19]
  eax=(uint32_t)(R8((uint32_t)(esi+0x19u)));
  // 0x45b69a: or ebp, edx
  { uint32_t r=ebp|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x45b69c: shld ebp, ebx, 6
  { uint32_t n=(0x6u)&31u, d=ebp, s=ebx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); } }
  // 0x45b6a0: shl ebx, 6
  { uint32_t n=0x6u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x45b6a3: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x45b6a4: or ebx, eax
  { uint32_t r=ebx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x45b6a6: mov ax, word ptr [esi + 8]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x8u)))&0xffffu);
  // 0x45b6aa: or ebp, edx
  { uint32_t r=ebp|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x45b6ac: shld ebp, ebx, 6
  { uint32_t n=(0x6u)&31u, d=ebp, s=ebx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); } }
  // 0x45b6b0: shr ax, 6
  { uint32_t n=0x6u, a=(eax&0xffffu), r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); } }
  // 0x45b6b4: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x45b6b7: shl ebx, 6
  { uint32_t n=0x6u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x45b6ba: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x45b6bb: or ebx, eax
  { uint32_t r=ebx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x45b6bd: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x45b6c1: or ebp, edx
  { uint32_t r=ebp|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x45b6c3: shld ebp, ebx, 0xe
  { uint32_t n=(0xeu)&31u, d=ebp, s=ebx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); } }
  // 0x45b6c7: shl ebx, 0xe
  { uint32_t n=0xeu, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x45b6ca: or ebx, edi
  { uint32_t r=ebx|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x45b6cc: or ebp, eax
  { uint32_t r=ebp|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x45b6ce: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x45b6d0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x45b6d1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x45b6d2: mov dword ptr [ecx + 4], ebp
  W32((uint32_t)(ecx+0x4u),ebp);
  // 0x45b6d5: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x45b6d6: mov dword ptr [ecx], ebx
  W32((uint32_t)(ecx),ebx);
  // 0x45b6d8: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x45b6d9: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45b6dc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0045b750(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x45b750: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45b752: mov dword ptr [0x867508], eax
  W32((uint32_t)(0x867508u),eax);
  // 0x45b757: mov dword ptr [0x86750c], eax
  W32((uint32_t)(0x86750cu),eax);
  // 0x45b75c: mov dword ptr [0x867510], eax
  W32((uint32_t)(0x867510u),eax);
  // 0x45b761: mov dword ptr [0x867514], eax
  W32((uint32_t)(0x867514u),eax);
  // 0x45b766: mov dword ptr [0x867518], eax
  W32((uint32_t)(0x867518u),eax);
  // 0x45b76b: mov dword ptr [0x86751c], 0x866ec8
  W32((uint32_t)(0x86751cu),0x866ec8u);
  // 0x45b775: mov eax, 0x866ed8
  eax=(uint32_t)(0x866ed8u);
  // 0x45b77a: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x45b77c: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_0045b780:;
  // 0x45b780: mov dword ptr [eax - 0x10], ecx
  W32((uint32_t)(eax+0xfffffff0u),ecx);
  // 0x45b783: mov dword ptr [eax - 4], eax
  W32((uint32_t)(eax+0xfffffffcu),eax);
  // 0x45b786: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45b789: cmp eax, 0x867508
  { uint32_t a=eax, b=0x867508u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45b78e: jl 0x45b780
  if (((int32_t)fa<(int32_t)fb)) goto L_0045b780;
  // 0x45b790: mov dword ptr [0x867504], ecx
  W32((uint32_t)(0x867504u),ecx);
  // 0x45b796: mov dword ptr [0x867520], ecx
  W32((uint32_t)(0x867520u),ecx);
  // 0x45b79c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0045b860(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x45b860: mov edx, 0x867508
  edx=(uint32_t)(0x867508u);
  // 0x45b865: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
L_0045b866:;
  // 0x45b866: mov eax, dword ptr [edx]
  eax=(uint32_t)(R32((uint32_t)(edx)));
  // 0x45b868: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45b86a: je 0x45b88d
  if ((fr==0)) goto L_0045b88d;
  // 0x45b86c: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_0045b870:;
  // 0x45b870: mov ecx, dword ptr [eax + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x45b873: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45b875: mov dword ptr [eax], 0
  W32((uint32_t)(eax),0x0u);
  // 0x45b87b: mov esi, dword ptr [0x86751c]
  esi=(uint32_t)(R32((uint32_t)(0x86751cu)));
  // 0x45b881: mov dword ptr [eax + 0xc], esi
  W32((uint32_t)(eax+0xcu),esi);
  // 0x45b884: mov dword ptr [0x86751c], eax
  W32((uint32_t)(0x86751cu),eax);
  // 0x45b889: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x45b88b: jne 0x45b870
  if ((fr!=0)) goto L_0045b870;
L_0045b88d:;
  // 0x45b88d: mov dword ptr [edx], 0
  W32((uint32_t)(edx),0x0u);
  // 0x45b893: add edx, 4
  { uint32_t a=edx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x45b896: cmp edx, 0x86751c
  { uint32_t a=edx, b=0x86751cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45b89c: jl 0x45b866
  if (((int32_t)fa<(int32_t)fb)) goto L_0045b866;
  // 0x45b89e: mov dword ptr [0x867520], 0
  W32((uint32_t)(0x867520u),0x0u);
  // 0x45b8a8: mov dword ptr [0x867524], 0xffffffff
  W32((uint32_t)(0x867524u),0xffffffffu);
  // 0x45b8b2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x45b8b3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0045b8c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x45b8c0: mov eax, dword ptr [0x867528]
  eax=(uint32_t)(R32((uint32_t)(0x867528u)));
  // 0x45b8c5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x45b8c6: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x45b8c8: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45b8ca: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x45b8cb: je 0x45b8f5
  if ((fa==fb)) goto L_0045b8f5;
  // 0x45b8cd: mov eax, dword ptr [0x84b10c]
  eax=(uint32_t)(R32((uint32_t)(0x84b10cu)));
  // 0x45b8d2: cmp eax, 0x84b0f0
  { uint32_t a=eax, b=0x84b0f0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45b8d7: je 0x45b8f5
  if ((fa==fb)) goto L_0045b8f5;
  // 0x45b8d9: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_0045b8e0:;
  // 0x45b8e0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45b8e1: call 0x45b050
  esp-=4; W32(esp,0x45b8e6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0045b050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45b8e6: mov eax, dword ptr [0x84b10c]
  eax=(uint32_t)(R32((uint32_t)(0x84b10cu)));
  // 0x45b8eb: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45b8ee: cmp eax, 0x84b0f0
  { uint32_t a=eax, b=0x84b0f0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45b8f3: jne 0x45b8e0
  if ((fa!=fb)) goto L_0045b8e0;
L_0045b8f5:;
  // 0x45b8f5: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45b8f7: mov ecx, 0x7098
  ecx=(uint32_t)(0x7098u);
  // 0x45b8fc: mov edi, 0x84ac38
  edi=(uint32_t)(0x84ac38u);
  // 0x45b901: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x45b903: mov dword ptr [0x867528], 1
  W32((uint32_t)(0x867528u),0x1u);
  // 0x45b90d: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x45b90f: mov eax, 0x84b5b0
  eax=(uint32_t)(0x84b5b0u);
  // 0x45b914: mov edx, 0xffff
  edx=(uint32_t)(0xffffu);
  // 0x45b919: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_0045b920:;
  // 0x45b920: lea edi, [eax - 0x4b0]
  edi=(uint32_t)((uint32_t)(eax+0xfffffb50u));
  // 0x45b926: mov dword ptr [eax], edi
  W32((uint32_t)(eax),edi);
  // 0x45b928: lea edi, [eax + 0x480]
  edi=(uint32_t)((uint32_t)(eax+0x480u));
  // 0x45b92e: mov word ptr [eax - 0x18], cx
  W16((uint32_t)(eax+0xffffffe8u),(ecx&0xffffu));
  // 0x45b932: mov dword ptr [eax + 4], edi
  W32((uint32_t)(eax+0x4u),edi);
  // 0x45b935: mov word ptr [eax - 0x16], dx
  W16((uint32_t)(eax+0xffffffeau),(edx&0xffffu));
  // 0x45b939: add eax, 0x498
  { uint32_t a=eax, b=0x498u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45b93e: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x45b93f: cmp eax, 0x866eb0
  { uint32_t a=eax, b=0x866eb0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45b944: jl 0x45b920
  if (((int32_t)fa<(int32_t)fb)) goto L_0045b920;
  // 0x45b946: mov eax, 0x84ac58
  eax=(uint32_t)(0x84ac58u);
  // 0x45b94b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x45b94c: mov word ptr [0x84ac56], si
  W16((uint32_t)(0x84ac56u),(esi&0xffffu));
  // 0x45b953: mov word ptr [0x84ac54], si
  W16((uint32_t)(0x84ac54u),(esi&0xffffu));
  // 0x45b95a: mov word ptr [0x84ac52], si
  W16((uint32_t)(0x84ac52u),(esi&0xffffu));
  // 0x45b961: mov word ptr [0x84ac50], si
  W16((uint32_t)(0x84ac50u),(esi&0xffffu));
  // 0x45b968: mov word ptr [0x84ac4e], si
  W16((uint32_t)(0x84ac4eu),(esi&0xffffu));
  // 0x45b96f: mov word ptr [0x84ac4c], si
  W16((uint32_t)(0x84ac4cu),(esi&0xffffu));
  // 0x45b976: mov word ptr [0x84ac4a], si
  W16((uint32_t)(0x84ac4au),(esi&0xffffu));
  // 0x45b97d: mov word ptr [0x84ac48], si
  W16((uint32_t)(0x84ac48u),(esi&0xffffu));
  // 0x45b984: mov word ptr [0x84ac46], si
  W16((uint32_t)(0x84ac46u),(esi&0xffffu));
  // 0x45b98b: mov word ptr [0x84ac44], si
  W16((uint32_t)(0x84ac44u),(esi&0xffffu));
  // 0x45b992: mov word ptr [0x84ac42], si
  W16((uint32_t)(0x84ac42u),(esi&0xffffu));
  // 0x45b999: mov word ptr [0x84ac40], si
  W16((uint32_t)(0x84ac40u),(esi&0xffffu));
  // 0x45b9a0: mov word ptr [0x84ac3e], si
  W16((uint32_t)(0x84ac3eu),(esi&0xffffu));
  // 0x45b9a7: mov word ptr [0x84ac3c], si
  W16((uint32_t)(0x84ac3cu),(esi&0xffffu));
  // 0x45b9ae: mov word ptr [0x84ac3a], si
  W16((uint32_t)(0x84ac3au),(esi&0xffffu));
  // 0x45b9b5: mov word ptr [0x84ac38], si
  W16((uint32_t)(0x84ac38u),(esi&0xffffu));
  // 0x45b9bc: mov dword ptr [0x84b5b0], eax
  W32((uint32_t)(0x84b5b0u),eax);
  // 0x45b9c1: mov dword ptr [0x866a1c], eax
  W32((uint32_t)(0x866a1cu),eax);
  // 0x45b9c6: mov dword ptr [0x84ac74], 0x84b598
  W32((uint32_t)(0x84ac74u),0x84b598u);
  // 0x45b9d0: mov dword ptr [0x84ac70], 0x866a00
  W32((uint32_t)(0x84ac70u),0x866a00u);
  // 0x45b9da: mov dword ptr [0x84b108], 0x84b0f0
  W32((uint32_t)(0x84b108u),0x84b0f0u);
  // 0x45b9e4: mov dword ptr [0x84b10c], 0x84b0f0
  W32((uint32_t)(0x84b10cu),0x84b0f0u);
  // 0x45b9ee: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x45b9ef: jmp 0x45b750
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0045b750(c); return;
}

void F_0045ba00(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x45ba00: mov eax, dword ptr [0x86752c]
  eax=(uint32_t)(R32((uint32_t)(0x86752cu)));
  // 0x45ba05: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x45ba06: mov esi, dword ptr [0x84ac74]
  esi=(uint32_t)(R32((uint32_t)(0x84ac74u)));
  // 0x45ba0c: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45ba0d: cmp esi, 0x84ac58
  { uint32_t a=esi, b=0x84ac58u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45ba13: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x45ba14: mov dword ptr [0x86752c], eax
  W32((uint32_t)(0x86752cu),eax);
  // 0x45ba19: je 0x45ba51
  if ((fa==fb)) goto L_0045ba51;
  // 0x45ba1b: mov edi, dword ptr [esi + 0x1c]
  edi=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x45ba1e: mov edx, dword ptr [esi + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x45ba21: mov dword ptr [edx + 0x1c], edi
  W32((uint32_t)(edx+0x1cu),edi);
  // 0x45ba24: mov edx, dword ptr [esi + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x45ba27: mov edi, dword ptr [esi + 0x18]
  edi=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x45ba2a: lea eax, [esi + 0x1c]
  eax=(uint32_t)((uint32_t)(esi+0x1cu));
  // 0x45ba2d: lea ecx, [esi + 0x18]
  ecx=(uint32_t)((uint32_t)(esi+0x18u));
  // 0x45ba30: mov dword ptr [edx + 0x18], edi
  W32((uint32_t)(edx+0x18u),edi);
  // 0x45ba33: mov edx, dword ptr [0x84b10c]
  edx=(uint32_t)(R32((uint32_t)(0x84b10cu)));
  // 0x45ba39: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x45ba3b: mov dword ptr [ecx], 0x84b0f0
  W32((uint32_t)(ecx),0x84b0f0u);
  // 0x45ba41: mov eax, dword ptr [0x84b10c]
  eax=(uint32_t)(R32((uint32_t)(0x84b10cu)));
  // 0x45ba46: mov dword ptr [eax + 0x18], esi
  W32((uint32_t)(eax+0x18u),esi);
  // 0x45ba49: mov dword ptr [0x84b10c], esi
  W32((uint32_t)(0x84b10cu),esi);
  // 0x45ba4f: jmp 0x45ba55
  goto L_0045ba55;
L_0045ba51:;
  // 0x45ba51: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
L_0045ba55:;
  // 0x45ba55: mov edi, dword ptr [esp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x45ba59: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x45ba5a: call 0x461d90
  esp-=4; W32(esp,0x45ba5fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00461d90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45ba5f: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x45ba63: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x45ba67: mov dword ptr [esi + 0x34], eax
  W32((uint32_t)(esi+0x34u),eax);
  // 0x45ba6a: mov dword ptr [esi + 0x30], eax
  W32((uint32_t)(esi+0x30u),eax);
  // 0x45ba6d: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x45ba71: mov dword ptr [esi + 0x24], eax
  W32((uint32_t)(esi+0x24u),eax);
  // 0x45ba74: mov dword ptr [esi + 0x14], edx
  W32((uint32_t)(esi+0x14u),edx);
  // 0x45ba77: mov word ptr [esi + 6], 0xffff
  W16((uint32_t)(esi+0x6u),0xffffu);
  // 0x45ba7d: mov word ptr [esi + 2], cx
  W16((uint32_t)(esi+0x2u),(ecx&0xffffu));
  // 0x45ba81: mov dword ptr [esi + 0x20], edi
  W32((uint32_t)(esi+0x20u),edi);
  // 0x45ba84: movzx edx, byte ptr [edi + 0xd]
  edx=(uint32_t)(R8((uint32_t)(edi+0xdu)));
  // 0x45ba88: add eax, 0x30
  { uint32_t a=eax, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45ba8b: mov dword ptr [esi + 0x2c], eax
  W32((uint32_t)(esi+0x2cu),eax);
  // 0x45ba8e: lea edx, [edx + edi + 0x30]
  edx=(uint32_t)((uint32_t)(edx+edi+0x30u));
  // 0x45ba92: mov dword ptr [esi + 0x28], edx
  W32((uint32_t)(esi+0x28u),edx);
  // 0x45ba95: mov word ptr [esi + 8], 0
  W16((uint32_t)(esi+0x8u),0x0u);
  // 0x45ba9b: mov eax, dword ptr [0x84b588]
  eax=(uint32_t)(R32((uint32_t)(0x84b588u)));
  // 0x45baa0: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45baa3: inc word ptr [0x84ac50]
  { uint32_t r=(R16((uint32_t)(0x84ac50u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(0x84ac50u),r); }
  // 0x45baaa: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45baab: mov dword ptr [0x84b588], eax
  W32((uint32_t)(0x84b588u),eax);
  // 0x45bab0: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x45bab2: and eax, 0xf000
  { uint32_t r=eax&0xf000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45bab7: cmp eax, 0xc000
  { uint32_t a=eax, b=0xc000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45babc: jg 0x45bb4c
  if (((int32_t)fa>(int32_t)fb)) goto L_0045bb4c;
  // 0x45bac2: je 0x45bb71
  if ((fa==fb)) goto L_0045bb71;
  // 0x45bac8: cmp eax, 0x5000
  { uint32_t a=eax, b=0x5000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45bacd: je 0x45badd
  if ((fa==fb)) goto L_0045badd;
  // 0x45bacf: cmp eax, 0x6000
  { uint32_t a=eax, b=0x6000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45bad4: je 0x45badd
  if ((fa==fb)) goto L_0045badd;
  // 0x45bad6: cmp eax, 0x7000
  { uint32_t a=eax, b=0x7000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45badb: jne 0x45bb5a
  if ((fa!=fb)) goto L_0045bb5a;
L_0045badd:;
  // 0x45badd: cmp cx, 0x7000
  { uint32_t a=(ecx&0xffffu), b=0x7000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45bae2: jb 0x45bb02
  if ((fa<fb)) goto L_0045bb02;
  // 0x45bae4: inc word ptr [0x84ac38]
  { uint32_t r=(R16((uint32_t)(0x84ac38u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(0x84ac38u),r); }
  // 0x45baeb: mov eax, dword ptr [0x86752c]
  eax=(uint32_t)(R32((uint32_t)(0x86752cu)));
  // 0x45baf0: inc word ptr [0x84ac52]
  { uint32_t r=(R16((uint32_t)(0x84ac52u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(0x84ac52u),r); }
  // 0x45baf7: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45baf8: mov dword ptr [0x86752c], eax
  W32((uint32_t)(0x86752cu),eax);
  // 0x45bafd: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x45bafe: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x45bb00: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x45bb01: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0045bb02:;
  // 0x45bb02: cmp cx, 0x1b58
  { uint32_t a=(ecx&0xffffu), b=0x1b58u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45bb07: jae 0x45bb2e
  if ((fa>=fb)) goto L_0045bb2e;
  // 0x45bb09: cmp cx, 0x1770
  { uint32_t a=(ecx&0xffffu), b=0x1770u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45bb0e: jbe 0x45bb2e
  if ((fa<=fb)) goto L_0045bb2e;
  // 0x45bb10: inc word ptr [0x84ac3a]
  { uint32_t r=(R16((uint32_t)(0x84ac3au))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(0x84ac3au),r); }
  // 0x45bb17: mov eax, dword ptr [0x86752c]
  eax=(uint32_t)(R32((uint32_t)(0x86752cu)));
  // 0x45bb1c: inc word ptr [0x84ac52]
  { uint32_t r=(R16((uint32_t)(0x84ac52u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(0x84ac52u),r); }
  // 0x45bb23: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45bb24: mov dword ptr [0x86752c], eax
  W32((uint32_t)(0x86752cu),eax);
  // 0x45bb29: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x45bb2a: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x45bb2c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x45bb2d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0045bb2e:;
  // 0x45bb2e: inc word ptr [0x84ac3c]
  { uint32_t r=(R16((uint32_t)(0x84ac3cu))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(0x84ac3cu),r); }
  // 0x45bb35: mov eax, dword ptr [0x86752c]
  eax=(uint32_t)(R32((uint32_t)(0x86752cu)));
  // 0x45bb3a: inc word ptr [0x84ac52]
  { uint32_t r=(R16((uint32_t)(0x84ac52u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(0x84ac52u),r); }
  // 0x45bb41: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45bb42: mov dword ptr [0x86752c], eax
  W32((uint32_t)(0x86752cu),eax);
  // 0x45bb47: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x45bb48: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x45bb4a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x45bb4b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0045bb4c:;
  // 0x45bb4c: cmp eax, 0xd000
  { uint32_t a=eax, b=0xd000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45bb51: je 0x45bb88
  if ((fa==fb)) goto L_0045bb88;
  // 0x45bb53: cmp eax, 0xe000
  { uint32_t a=eax, b=0xe000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45bb58: je 0x45bb71
  if ((fa==fb)) goto L_0045bb71;
L_0045bb5a:;
  // 0x45bb5a: mov eax, dword ptr [0x86752c]
  eax=(uint32_t)(R32((uint32_t)(0x86752cu)));
  // 0x45bb5f: inc word ptr [0x84ac48]
  { uint32_t r=(R16((uint32_t)(0x84ac48u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(0x84ac48u),r); }
  // 0x45bb66: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45bb67: mov dword ptr [0x86752c], eax
  W32((uint32_t)(0x86752cu),eax);
  // 0x45bb6c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x45bb6d: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x45bb6f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x45bb70: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0045bb71:;
  // 0x45bb71: mov eax, dword ptr [0x86752c]
  eax=(uint32_t)(R32((uint32_t)(0x86752cu)));
  // 0x45bb76: inc word ptr [0x84ac54]
  { uint32_t r=(R16((uint32_t)(0x84ac54u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(0x84ac54u),r); }
  // 0x45bb7d: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45bb7e: mov dword ptr [0x86752c], eax
  W32((uint32_t)(0x86752cu),eax);
  // 0x45bb83: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x45bb84: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x45bb86: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x45bb87: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0045bb88:;
  // 0x45bb88: mov eax, dword ptr [0x86752c]
  eax=(uint32_t)(R32((uint32_t)(0x86752cu)));
  // 0x45bb8d: inc word ptr [0x84b590]
  { uint32_t r=(R16((uint32_t)(0x84b590u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(0x84b590u),r); }
  // 0x45bb94: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45bb95: mov dword ptr [0x86752c], eax
  W32((uint32_t)(0x86752cu),eax);
  // 0x45bb9a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x45bb9b: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x45bb9d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x45bb9e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0045bba0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x45bba0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x45bba4: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x45bba8: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x45bbaa: mov cx, word ptr [eax + 2]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0x2u)))&0xffffu);
  // 0x45bbae: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x45bbaf: mov ecx, dword ptr [eax + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x24u)));
  // 0x45bbb2: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x45bbb3: mov edx, dword ptr [eax + 0x20]
  edx=(uint32_t)(R32((uint32_t)(eax+0x20u)));
  // 0x45bbb6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x45bbb7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x45bbb8: call 0x45ba00
  esp-=4; W32(esp,0x45bbbdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0045ba00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45bbbd: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45bbc0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0045bbd0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x45bbd0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x45bbd1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x45bbd2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x45bbd3: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x45bbd5: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45bbd7: jmp 0x45bbe0
  goto L_0045bbe0;
L_0045bbe0:;
  // 0x45bbe0: mov ecx, dword ptr [eax*4 + 0x867508]
  ecx=(uint32_t)(R32((uint32_t)(eax*4u+0x867508u)));
  // 0x45bbe7: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45bbe9: je 0x45bbef
  if ((fr==0)) goto L_0045bbef;
  // 0x45bbeb: cmp dword ptr [ecx], edi
  { uint32_t a=R32((uint32_t)(ecx)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45bbed: je 0x45bc05
  if ((fa==fb)) goto L_0045bc05;
L_0045bbef:;
  // 0x45bbef: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45bbf0: cmp eax, 5
  { uint32_t a=eax, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45bbf3: jl 0x45bbe0
  if (((int32_t)fa<(int32_t)fb)) goto L_0045bbe0;
  // 0x45bbf5: mov eax, dword ptr [0x867524]
  eax=(uint32_t)(R32((uint32_t)(0x867524u)));
  // 0x45bbfa: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45bbfb: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x45bbfc: mov ecx, 5
  ecx=(uint32_t)(0x5u);
  // 0x45bc01: idiv ecx
  { int32_t d=(int32_t)ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x45bc01u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x45bc03: mov eax, edx
  eax=(uint32_t)(edx);
L_0045bc05:;
  // 0x45bc05: mov ecx, dword ptr [0x86751c]
  ecx=(uint32_t)(R32((uint32_t)(0x86751cu)));
  // 0x45bc0b: mov ebx, dword ptr [ecx + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x45bc0e: mov esi, dword ptr [eax*4 + 0x867508]
  esi=(uint32_t)(R32((uint32_t)(eax*4u+0x867508u)));
  // 0x45bc15: lea edx, [ecx + 0xc]
  edx=(uint32_t)((uint32_t)(ecx+0xcu));
  // 0x45bc18: mov dword ptr [0x86751c], ebx
  W32((uint32_t)(0x86751cu),ebx);
  // 0x45bc1e: mov word ptr [ecx + 6], ax
  W16((uint32_t)(ecx+0x6u),(eax&0xffffu));
  // 0x45bc22: mov dword ptr [ecx], edi
  W32((uint32_t)(ecx),edi);
  // 0x45bc24: mov edi, dword ptr [0x867520]
  edi=(uint32_t)(R32((uint32_t)(0x867520u)));
  // 0x45bc2a: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x45bc2b: mov dword ptr [0x867520], edi
  W32((uint32_t)(0x867520u),edi);
  // 0x45bc31: mov dword ptr [edx], esi
  W32((uint32_t)(edx),esi);
  // 0x45bc33: mov word ptr [ecx + 4], di
  W16((uint32_t)(ecx+0x4u),(edi&0xffffu));
  // 0x45bc37: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x45bc38: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x45bc39: mov dword ptr [eax*4 + 0x867508], ecx
  W32((uint32_t)(eax*4u+0x867508u),ecx);
  // 0x45bc40: mov dword ptr [0x867524], eax
  W32((uint32_t)(0x867524u),eax);
  // 0x45bc45: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x45bc46: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0045bc50(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x45bc50: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x45bc51: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x45bc55: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x45bc56: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x45bc58: call 0x45bbd0
  esp-=4; W32(esp,0x45bc5du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0045bbd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45bc5d: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x45bc5f: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x45bc63: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45bc64: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x45bc65: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x45bc66: call 0x45b3b0
  esp-=4; W32(esp,0x45bc6bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0045b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45bc6b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x45bc6c: call 0x5f6480
  esp-=4; W32(esp,0x45bc71u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f6480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45bc71: lea ecx, [esi + 0x378]
  ecx=(uint32_t)((uint32_t)(esi+0x378u));
  // 0x45bc77: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x45bc78: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x45bc79: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x45bc7a: call 0x5f6490
  esp-=4; W32(esp,0x45bc7fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f6490(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45bc7f: mov edx, dword ptr [esp + 0x30]
  edx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x45bc83: mov ecx, dword ptr [esp + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x45bc87: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x45bc89: mov dword ptr [ecx], edi
  W32((uint32_t)(ecx),edi);
  // 0x45bc8b: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45bc8e: mov dword ptr [esi + 0x10], edi
  W32((uint32_t)(esi+0x10u),edi);
  // 0x45bc91: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x45bc92: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
  // 0x45bc95: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x45bc96: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0045bd00(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x45bd00: mov dword ptr [ebx + 0x180], edx
  W32((uint32_t)(ebx+0x180u),edx);
  // 0x45bd06: mov eax, dword ptr [edx + 8]
  eax=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x45bd09: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x45bd0a: mov esi, dword ptr [edx + 0x14]
  esi=(uint32_t)(R32((uint32_t)(edx+0x14u)));
  // 0x45bd0d: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45bd0f: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x45bd11: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45bd13: jle 0x45bd58
  if (((fr==0||((fr>>31)&1u)))) goto L_0045bd58;
  // 0x45bd15: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x45bd16: lea edi, [ebx + 0x40]
  edi=(uint32_t)((uint32_t)(ebx+0x40u));
  // 0x45bd19: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_0045bd20:;
  // 0x45bd20: mov dword ptr [edi], eax
  W32((uint32_t)(edi),eax);
  // 0x45bd22: movzx esi, byte ptr [eax + 0xd]
  esi=(uint32_t)(R8((uint32_t)(eax+0xdu)));
  // 0x45bd26: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x45bd28: mov dword ptr [ebx + ecx*4], esi
  W32((uint32_t)(ebx+ecx*4u),esi);
  // 0x45bd2b: mov esi, dword ptr [eax + 0x20]
  esi=(uint32_t)(R32((uint32_t)(eax+0x20u)));
  // 0x45bd2e: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45bd30: jne 0x45bd3f
  if ((fr!=0)) goto L_0045bd3f;
  // 0x45bd32: mov esi, dword ptr [eax + 0x14]
  esi=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x45bd35: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x45bd37: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x45bd39: lea eax, [eax + esi + 0x30]
  eax=(uint32_t)((uint32_t)(eax+esi+0x30u));
  // 0x45bd3d: jmp 0x45bd42
  goto L_0045bd42;
L_0045bd3f:;
  // 0x45bd3f: add eax, dword ptr [eax + 0x14]
  { uint32_t a=eax, b=R32((uint32_t)(eax+0x14u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_0045bd42:;
  // 0x45bd42: mov esi, dword ptr [edx + 0x14]
  esi=(uint32_t)(R32((uint32_t)(edx+0x14u)));
  // 0x45bd45: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x45bd46: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x45bd49: cmp ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45bd4b: jl 0x45bd20
  if (((int32_t)fa<(int32_t)fb)) goto L_0045bd20;
  // 0x45bd4d: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x45bd4f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x45bd50: mov dword ptr [ebx + 0x18c], ecx
  W32((uint32_t)(ebx+0x18cu),ecx);
  // 0x45bd56: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x45bd57: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0045bd58:;
  // 0x45bd58: mov edx, dword ptr [edx + 0x14]
  edx=(uint32_t)(R32((uint32_t)(edx+0x14u)));
  // 0x45bd5b: mov dword ptr [ebx + 0x18c], edx
  W32((uint32_t)(ebx+0x18cu),edx);
  // 0x45bd61: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x45bd62: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0045bd70(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x45bd70: mov eax, dword ptr [ebx + 0x18c]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x18cu)));
  // 0x45bd76: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x45bd77: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x45bd79: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45bd7b: jle 0x45bdac
  if (((fr==0||((fr>>31)&1u)))) goto L_0045bdac;
  // 0x45bd7d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x45bd7e: lea esi, [ebx + 0x40]
  esi=(uint32_t)((uint32_t)(ebx+0x40u));
L_0045bd81:;
  // 0x45bd81: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x45bd83: mov ecx, dword ptr [eax + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x45bd86: lea edx, [edi + 0x7000]
  edx=(uint32_t)((uint32_t)(edi+0x7000u));
  // 0x45bd8c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x45bd8d: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x45bd8f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x45bd90: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x45bd91: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45bd92: call 0x45ba00
  esp-=4; W32(esp,0x45bd97u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0045ba00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45bd97: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45bd9a: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x45bd9d: mov eax, dword ptr [ebx + 0x18c]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x18cu)));
  // 0x45bda3: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x45bda4: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x45bda7: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45bda9: jl 0x45bd81
  if (((int32_t)fa<(int32_t)fb)) goto L_0045bd81;
  // 0x45bdab: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_0045bdac:;
  // 0x45bdac: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x45bdad: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0045bdb0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x45bdb0: mov eax, dword ptr [ebx + 0x18c]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x18cu)));
  // 0x45bdb6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x45bdb7: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x45bdb9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45bdbb: jle 0x45bddb
  if (((fr==0||((fr>>31)&1u)))) goto L_0045bddb;
  // 0x45bdbd: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x45bdbe: lea edi, [ebx + 0x44]
  edi=(uint32_t)((uint32_t)(ebx+0x44u));
L_0045bdc1:;
  // 0x45bdc1: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x45bdc3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45bdc4: call 0x45b050
  esp-=4; W32(esp,0x45bdc9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0045b050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45bdc9: mov eax, dword ptr [ebx + 0x18c]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x18cu)));
  // 0x45bdcf: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45bdd2: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x45bdd3: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x45bdd6: cmp esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45bdd8: jl 0x45bdc1
  if (((int32_t)fa<(int32_t)fb)) goto L_0045bdc1;
  // 0x45bdda: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_0045bddb:;
  // 0x45bddb: mov dword ptr [ebx + 0x18c], 0
  W32((uint32_t)(ebx+0x18cu),0x0u);
  // 0x45bde5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x45bde6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0045be20(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x45be20: mov eax, dword ptr [0x867e8c]
  eax=(uint32_t)(R32((uint32_t)(0x867e8cu)));
  // 0x45be25: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0045be30(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x45be30: mov eax, dword ptr [0x8676bc]
  eax=(uint32_t)(R32((uint32_t)(0x8676bcu)));
  // 0x45be35: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0045bf90(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x45bf90: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x45bf94: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x45bf98: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x45bf9a: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x45bf9d: mov edx, dword ptr [ecx + 0x867d44]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x867d44u)));
  // 0x45bfa3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45bfa4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x45bfa5: call 0x45b200
  esp-=4; W32(esp,0x45bfaau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0045b200(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45bfaa: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45bfad: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0045bfd0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x45bfd0: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x45bfd4: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x45bfd8: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x45bfdc: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x45bfde: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45bfdf: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x45bfe2: mov eax, dword ptr [ecx + edx + 0x44]
  eax=(uint32_t)(R32((uint32_t)(ecx+edx+0x44u)));
  // 0x45bfe6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45bfe7: call 0x45b200
  esp-=4; W32(esp,0x45bfecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0045b200(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45bfec: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45bfef: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0045bff0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x45bff0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x45bff4: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x45bff7: mov eax, dword ptr [eax + 0x867d44]
  eax=(uint32_t)(R32((uint32_t)(eax+0x867d44u)));
  // 0x45bffd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0045c010(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x45c010: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x45c014: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45c016: je 0x45c024
  if ((fr==0)) goto L_0045c024;
  // 0x45c018: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x45c01c: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x45c01f: mov eax, dword ptr [ecx + eax + 0x44]
  eax=(uint32_t)(R32((uint32_t)(ecx+eax+0x44u)));
  // 0x45c023: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0045c024:;
  // 0x45c024: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45c026: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0045c030(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x45c030: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x45c034: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x45c037: mov eax, dword ptr [eax + 0x867574]
  eax=(uint32_t)(R32((uint32_t)(eax+0x867574u)));
  // 0x45c03d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0045c040(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x45c040: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x45c044: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x45c047: mov ecx, dword ptr [eax + 0x867d44]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x867d44u)));
  // 0x45c04d: mov eax, dword ptr [ecx + 0x30]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x30u)));
  // 0x45c050: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0045c060(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x45c060: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x45c064: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x45c067: mov ecx, dword ptr [eax + 0x867574]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x867574u)));
  // 0x45c06d: mov eax, dword ptr [ecx + 0x30]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x30u)));
  // 0x45c070: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0045c080(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x45c080: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x45c081: mov ebx, 0x867d00
  ebx=(uint32_t)(0x867d00u);
  // 0x45c086: call 0x45bdb0
  esp-=4; W32(esp,0x45c08bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0045bdb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45c08b: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x45c08f: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45c091: je 0x45c09d
  if ((fr==0)) goto L_0045c09d;
  // 0x45c093: call 0x45bd00
  esp-=4; W32(esp,0x45c098u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0045bd00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45c098: call 0x45bd70
  esp-=4; W32(esp,0x45c09du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0045bd70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_0045c09d:;
  // 0x45c09d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x45c09e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0045c0a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x45c0a0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x45c0a1: mov ebx, dword ptr [esp + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x45c0a5: call 0x45bdb0
  esp-=4; W32(esp,0x45c0aau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0045bdb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45c0aa: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x45c0ae: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45c0b0: je 0x45c0bc
  if ((fr==0)) goto L_0045c0bc;
  // 0x45c0b2: call 0x45bd00
  esp-=4; W32(esp,0x45c0b7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0045bd00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45c0b7: call 0x45bd70
  esp-=4; W32(esp,0x45c0bcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0045bd70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_0045c0bc:;
  // 0x45c0bc: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x45c0bd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0045c0c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x45c0c0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x45c0c1: mov ebx, 0x867530
  ebx=(uint32_t)(0x867530u);
  // 0x45c0c6: call 0x45bdb0
  esp-=4; W32(esp,0x45c0cbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0045bdb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45c0cb: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x45c0cf: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45c0d1: je 0x45c0e7
  if ((fr==0)) goto L_0045c0e7;
  // 0x45c0d3: call 0x45bd00
  esp-=4; W32(esp,0x45c0d8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0045bd00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45c0d8: call 0x45bd70
  esp-=4; W32(esp,0x45c0ddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0045bd70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45c0dd: call 0x4537f0
  esp-=4; W32(esp,0x45c0e2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004537f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45c0e2: call 0x4473d0
  esp-=4; W32(esp,0x45c0e7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004473d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_0045c0e7:;
  // 0x45c0e7: call 0x4537f0
  esp-=4; W32(esp,0x45c0ecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004537f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45c0ec: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x45c0ed: jmp 0x4473d0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004473d0(c); return;
}

void F_0045c100(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x45c100: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x45c104: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45c106: jge 0x45c10e
  if ((!((fr>>31)&1u))) goto L_0045c10e;
  // 0x45c108: mov eax, 0x867e90
  eax=(uint32_t)(0x867e90u);
  // 0x45c10d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0045c10e:;
  // 0x45c10e: imul eax, eax, 0x190
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x190u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x45c114: add eax, 0x8676c0
  { uint32_t a=eax, b=0x8676c0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45c119: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0045c120(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x45c120: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x45c121: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45c123: mov ecx, 0x64
  ecx=(uint32_t)(0x64u);
  // 0x45c128: mov edi, 0x867d00
  edi=(uint32_t)(0x867d00u);
  // 0x45c12d: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x45c12f: mov ecx, 0x64
  ecx=(uint32_t)(0x64u);
  // 0x45c134: mov edi, 0x867e90
  edi=(uint32_t)(0x867e90u);
  // 0x45c139: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x45c13b: mov ecx, 0x64
  ecx=(uint32_t)(0x64u);
  // 0x45c140: mov edi, 0x867530
  edi=(uint32_t)(0x867530u);
  // 0x45c145: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x45c147: mov ecx, 0x190
  ecx=(uint32_t)(0x190u);
  // 0x45c14c: mov edi, 0x8676c0
  edi=(uint32_t)(0x8676c0u);
  // 0x45c151: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x45c153: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x45c154: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0045c160(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x45c160: sub esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45c163: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x45c164: mov ebp, dword ptr [esp + 0x4c]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x45c168: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x45c169: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x45c16a: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x45c16c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x45c16d: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x45c16f: mov dword ptr [esp + 0x10], 0
  W32((uint32_t)(esp+0x10u),0x0u);
  // 0x45c177: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x45c17f: mov dword ptr [esp + 0x18], 0x3f800000
  W32((uint32_t)(esp+0x18u),0x3f800000u);
  // 0x45c187: mov dword ptr [esp + 0x1c], 0x3f800000
  W32((uint32_t)(esp+0x1cu),0x3f800000u);
  // 0x45c18f: mov dword ptr [esp + 0x20], 0x3f000000
  W32((uint32_t)(esp+0x20u),0x3f000000u);
  // 0x45c197: mov dword ptr [esp + 0x24], 0x3f800000
  W32((uint32_t)(esp+0x24u),0x3f800000u);
  // 0x45c19f: mov dword ptr [esp + 0x28], 0x3f000000
  W32((uint32_t)(esp+0x28u),0x3f000000u);
  // 0x45c1a7: mov dword ptr [esp + 0x2c], 0
  W32((uint32_t)(esp+0x2cu),0x0u);
  // 0x45c1af: mov dword ptr [esp + 0x30], 0x3f000000
  W32((uint32_t)(esp+0x30u),0x3f000000u);
  // 0x45c1b7: mov dword ptr [esp + 0x34], 0
  W32((uint32_t)(esp+0x34u),0x0u);
  // 0x45c1bf: mov dword ptr [esp + 0x38], 0x3f000000
  W32((uint32_t)(esp+0x38u),0x3f000000u);
  // 0x45c1c7: mov dword ptr [esp + 0x3c], 0x3f800000
  W32((uint32_t)(esp+0x3cu),0x3f800000u);
  // 0x45c1cf: mov dword ptr [esp + 0x40], 0x3f800000
  W32((uint32_t)(esp+0x40u),0x3f800000u);
  // 0x45c1d7: mov dword ptr [esp + 0x44], 0x3f800000
  W32((uint32_t)(esp+0x44u),0x3f800000u);
  // 0x45c1df: mov dword ptr [esp + 0x48], 0
  W32((uint32_t)(esp+0x48u),0x0u);
  // 0x45c1e7: mov dword ptr [esp + 0x4c], 0
  W32((uint32_t)(esp+0x4cu),0x0u);
  // 0x45c1ef: call 0x445770
  esp-=4; W32(esp,0x45c1f4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00445770(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45c1f4: shl eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x45c1f7: mov dword ptr [esp + 0x58], eax
  W32((uint32_t)(esp+0x58u),eax);
  // 0x45c1fb: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45c1fd: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x45c1ff: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x45c201: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x45c204: mov dword ptr [ecx + 8], eax
  W32((uint32_t)(ecx+0x8u),eax);
  // 0x45c207: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x45c20a: mov dword ptr [esi], 0x1000000a
  W32((uint32_t)(esi),0x1000000au);
  // 0x45c210: mov dword ptr [esi + 0x10], 5
  W32((uint32_t)(esi+0x10u),0x5u);
  // 0x45c217: mov dword ptr [esi + 0x14], 0x10000000
  W32((uint32_t)(esi+0x14u),0x10000000u);
  // 0x45c21e: mov dword ptr [esi + 0x18], 0xe
  W32((uint32_t)(esi+0x18u),0xeu);
  // 0x45c225: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x45c227: mov dword ptr [esi + 0x1c], ecx
  W32((uint32_t)(esi+0x1cu),ecx);
  // 0x45c22a: mov dword ptr [esi + 0x20], ecx
  W32((uint32_t)(esi+0x20u),ecx);
  // 0x45c22d: mov dword ptr [esi + 0x24], ecx
  W32((uint32_t)(esi+0x24u),ecx);
  // 0x45c230: mov dword ptr [esi + 0x28], 0x3f
  W32((uint32_t)(esi+0x28u),0x3fu);
  // 0x45c237: mov dword ptr [esi + 0x2c], ecx
  W32((uint32_t)(esi+0x2cu),ecx);
  // 0x45c23a: mov eax, dword ptr [ebp]
  eax=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x45c23d: lea edx, [esi + 0x30]
  edx=(uint32_t)((uint32_t)(esi+0x30u));
  // 0x45c240: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x45c242: mov eax, dword ptr [ebp + 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x4u)));
  // 0x45c245: mov dword ptr [edx + 4], eax
  W32((uint32_t)(edx+0x4u),eax);
  // 0x45c248: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x45c24b: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x45c24e: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x45c251: mov dword ptr [edx + 0xc], eax
  W32((uint32_t)(edx+0xcu),eax);
  // 0x45c254: mov eax, dword ptr [esp + 0x54]
  eax=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x45c258: mov ebp, dword ptr [eax]
  ebp=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45c25a: lea edx, [esi + 0x40]
  edx=(uint32_t)((uint32_t)(esi+0x40u));
  // 0x45c25d: mov dword ptr [edx], ebp
  W32((uint32_t)(edx),ebp);
  // 0x45c25f: mov ebp, dword ptr [eax + 4]
  ebp=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x45c262: mov dword ptr [edx + 4], ebp
  W32((uint32_t)(edx+0x4u),ebp);
  // 0x45c265: mov ebp, dword ptr [eax + 8]
  ebp=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x45c268: mov dword ptr [edx + 8], ebp
  W32((uint32_t)(edx+0x8u),ebp);
  // 0x45c26b: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x45c26e: mov dword ptr [edx + 0xc], eax
  W32((uint32_t)(edx+0xcu),eax);
  // 0x45c271: mov eax, dword ptr [esp + 0x58]
  eax=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x45c275: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x45c276: or eax, 0x20010000
  { uint32_t r=eax|0x20010000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45c27b: mov dword ptr [esi + 0x50], eax
  W32((uint32_t)(esi+0x50u),eax);
  // 0x45c27e: mov eax, dword ptr [0x6b48e8]
  eax=(uint32_t)(R32((uint32_t)(0x6b48e8u)));
  // 0x45c283: or edx, 6
  { uint32_t r=edx|0x6u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45c286: mov dword ptr [esi + 0x58], 6
  W32((uint32_t)(esi+0x58u),0x6u);
  // 0x45c28d: mov dword ptr [esi + 0x5c], ecx
  W32((uint32_t)(esi+0x5cu),ecx);
  // 0x45c290: mov dword ptr [esi + 0x54], edx
  W32((uint32_t)(esi+0x54u),edx);
  // 0x45c293: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45c296: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45c298: mov dword ptr [esi + 0x68], 0x14
  W32((uint32_t)(esi+0x68u),0x14u);
  // 0x45c29f: mov dword ptr [esi + 0x6c], ecx
  W32((uint32_t)(esi+0x6cu),ecx);
  // 0x45c2a2: mov dword ptr [esi + 0x64], ecx
  W32((uint32_t)(esi+0x64u),ecx);
  // 0x45c2a5: je 0x45c2b0
  if ((fa==fb)) goto L_0045c2b0;
  // 0x45c2a7: mov dword ptr [esi + 0x60], 0x60
  W32((uint32_t)(esi+0x60u),0x60u);
  // 0x45c2ae: jmp 0x45c2b3
  goto L_0045c2b3;
L_0045c2b0:;
  // 0x45c2b0: mov dword ptr [esi + 0x60], ecx
  W32((uint32_t)(esi+0x60u),ecx);
L_0045c2b3:;
  // 0x45c2b3: mov dword ptr [esi + 0x70], 0x8001
  W32((uint32_t)(esi+0x70u),0x8001u);
  // 0x45c2ba: mov dword ptr [esi + 0x74], 0x702b4000
  W32((uint32_t)(esi+0x74u),0x702b4000u);
  // 0x45c2c1: mov dword ptr [esi + 0x78], 0xe512512
  W32((uint32_t)(esi+0x78u),0xe512512u);
  // 0x45c2c8: mov dword ptr [esi + 0x7c], ecx
  W32((uint32_t)(esi+0x7cu),ecx);
  // 0x45c2cb: mov dword ptr [esi + 0x88], 0x3f800000
  W32((uint32_t)(esi+0x88u),0x3f800000u);
  // 0x45c2d5: mov dword ptr [esi + 0x8c], ecx
  W32((uint32_t)(esi+0x8cu),ecx);
  // 0x45c2db: mov eax, dword ptr [esp + edi*8 + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+edi*8u+0x10u)));
  // 0x45c2df: mov dword ptr [esi + 0x84], eax
  W32((uint32_t)(esi+0x84u),eax);
  // 0x45c2e5: mov edx, dword ptr [esp + edi*8 + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+edi*8u+0xcu)));
  // 0x45c2e9: mov dword ptr [esi + 0x80], edx
  W32((uint32_t)(esi+0x80u),edx);
  // 0x45c2ef: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x45c2f1: mov ebp, dword ptr [eax]
  ebp=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45c2f3: lea edx, [esi + 0x90]
  edx=(uint32_t)((uint32_t)(esi+0x90u));
  // 0x45c2f9: mov dword ptr [edx], ebp
  W32((uint32_t)(edx),ebp);
  // 0x45c2fb: mov ebp, dword ptr [eax + 4]
  ebp=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x45c2fe: mov dword ptr [edx + 4], ebp
  W32((uint32_t)(edx+0x4u),ebp);
  // 0x45c301: mov ebp, dword ptr [eax + 8]
  ebp=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x45c304: mov dword ptr [edx + 8], ebp
  W32((uint32_t)(edx+0x8u),ebp);
  // 0x45c307: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x45c30a: mov dword ptr [edx + 0xc], eax
  W32((uint32_t)(edx+0xcu),eax);
  // 0x45c30d: mov dword ptr [esi + 0xa8], 0x10
  W32((uint32_t)(esi+0xa8u),0x10u);
  // 0x45c317: mov dword ptr [esi + 0xac], ecx
  W32((uint32_t)(esi+0xacu),ecx);
  // 0x45c31d: mov edx, dword ptr [0x86a984]
  edx=(uint32_t)(R32((uint32_t)(0x86a984u)));
  // 0x45c323: mov eax, dword ptr [0x86a988]
  eax=(uint32_t)(R32((uint32_t)(0x86a988u)));
  // 0x45c328: add edx, 0x7000
  { uint32_t a=edx, b=0x7000u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x45c32e: mov dword ptr [esi + 0xa0], edx
  W32((uint32_t)(esi+0xa0u),edx);
  // 0x45c334: mov edx, dword ptr [esp + edi*8 + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+edi*8u+0x1cu)));
  // 0x45c338: add eax, 0x7000
  { uint32_t a=eax, b=0x7000u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45c33d: mov dword ptr [esi + 0xa4], eax
  W32((uint32_t)(esi+0xa4u),eax);
  // 0x45c343: mov dword ptr [esi + 0xb0], edx
  W32((uint32_t)(esi+0xb0u),edx);
  // 0x45c349: mov eax, dword ptr [esp + edi*8 + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+edi*8u+0x20u)));
  // 0x45c34d: mov dword ptr [esi + 0xb4], eax
  W32((uint32_t)(esi+0xb4u),eax);
  // 0x45c353: mov dword ptr [esi + 0xb8], 0x3f800000
  W32((uint32_t)(esi+0xb8u),0x3f800000u);
  // 0x45c35d: mov dword ptr [esi + 0xbc], ecx
  W32((uint32_t)(esi+0xbcu),ecx);
  // 0x45c363: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x45c365: mov ebp, dword ptr [eax]
  ebp=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45c367: lea edx, [esi + 0xc0]
  edx=(uint32_t)((uint32_t)(esi+0xc0u));
  // 0x45c36d: mov dword ptr [edx], ebp
  W32((uint32_t)(edx),ebp);
  // 0x45c36f: mov ebp, dword ptr [eax + 4]
  ebp=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x45c372: mov dword ptr [edx + 4], ebp
  W32((uint32_t)(edx+0x4u),ebp);
  // 0x45c375: mov ebp, dword ptr [eax + 8]
  ebp=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x45c378: mov dword ptr [edx + 8], ebp
  W32((uint32_t)(edx+0x8u),ebp);
  // 0x45c37b: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x45c37e: mov dword ptr [edx + 0xc], eax
  W32((uint32_t)(edx+0xcu),eax);
  // 0x45c381: mov eax, dword ptr [esp + edi*8 + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+edi*8u+0x30u)));
  // 0x45c385: mov edx, dword ptr [esp + edi*8 + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+edi*8u+0x2cu)));
  // 0x45c389: mov dword ptr [esi + 0xd0], 0x8000
  W32((uint32_t)(esi+0xd0u),0x8000u);
  // 0x45c393: mov dword ptr [esi + 0xd4], 0x9000
  W32((uint32_t)(esi+0xd4u),0x9000u);
  // 0x45c39d: mov dword ptr [esi + 0xd8], 0x10
  W32((uint32_t)(esi+0xd8u),0x10u);
  // 0x45c3a7: mov dword ptr [esi + 0xdc], ecx
  W32((uint32_t)(esi+0xdcu),ecx);
  // 0x45c3ad: mov dword ptr [esi + 0xe8], 0x3f
  W32((uint32_t)(esi+0xe8u),0x3fu);
  // 0x45c3b7: mov dword ptr [esi + 0xec], ecx
  W32((uint32_t)(esi+0xecu),ecx);
  // 0x45c3bd: mov dword ptr [esi + 0xe0], ecx
  W32((uint32_t)(esi+0xe0u),ecx);
  // 0x45c3c3: mov dword ptr [esi + 0xe4], ecx
  W32((uint32_t)(esi+0xe4u),ecx);
  // 0x45c3c9: mov dword ptr [esi + 0xf0], 0x8001
  W32((uint32_t)(esi+0xf0u),0x8001u);
  // 0x45c3d3: mov dword ptr [esi + 0xf4], 0x702b4000
  W32((uint32_t)(esi+0xf4u),0x702b4000u);
  // 0x45c3dd: mov dword ptr [esi + 0xf8], 0xe512512
  W32((uint32_t)(esi+0xf8u),0xe512512u);
  // 0x45c3e7: mov dword ptr [esi + 0xfc], ecx
  W32((uint32_t)(esi+0xfcu),ecx);
  // 0x45c3ed: mov dword ptr [esi + 0x104], eax
  W32((uint32_t)(esi+0x104u),eax);
  // 0x45c3f3: mov dword ptr [esi + 0x100], edx
  W32((uint32_t)(esi+0x100u),edx);
  // 0x45c3f9: mov dword ptr [esi + 0x108], 0x3f800000
  W32((uint32_t)(esi+0x108u),0x3f800000u);
  // 0x45c403: mov dword ptr [esi + 0x10c], ecx
  W32((uint32_t)(esi+0x10cu),ecx);
  // 0x45c409: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x45c40b: mov ebp, dword ptr [eax]
  ebp=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45c40d: lea edx, [esi + 0x110]
  edx=(uint32_t)((uint32_t)(esi+0x110u));
  // 0x45c413: mov dword ptr [edx], ebp
  W32((uint32_t)(edx),ebp);
  // 0x45c415: mov ebp, dword ptr [eax + 4]
  ebp=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x45c418: mov dword ptr [edx + 4], ebp
  W32((uint32_t)(edx+0x4u),ebp);
  // 0x45c41b: mov ebp, dword ptr [eax + 8]
  ebp=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x45c41e: mov dword ptr [edx + 8], ebp
  W32((uint32_t)(edx+0x8u),ebp);
  // 0x45c421: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x45c424: mov dword ptr [edx + 0xc], eax
  W32((uint32_t)(edx+0xcu),eax);
  // 0x45c427: mov edx, dword ptr [esp + edi*8 + 0x3c]
  edx=(uint32_t)(R32((uint32_t)(esp+edi*8u+0x3cu)));
  // 0x45c42b: mov eax, 0x10
  eax=(uint32_t)(0x10u);
  // 0x45c430: mov dword ptr [esi + 0x120], 0x8000
  W32((uint32_t)(esi+0x120u),0x8000u);
  // 0x45c43a: mov dword ptr [esi + 0x124], 0x7000
  W32((uint32_t)(esi+0x124u),0x7000u);
  // 0x45c444: mov dword ptr [esi + 0x128], eax
  W32((uint32_t)(esi+0x128u),eax);
  // 0x45c44a: mov dword ptr [esi + 0x12c], ecx
  W32((uint32_t)(esi+0x12cu),ecx);
  // 0x45c450: mov dword ptr [esi + 0x130], edx
  W32((uint32_t)(esi+0x130u),edx);
  // 0x45c456: mov edx, dword ptr [esp + edi*8 + 0x40]
  edx=(uint32_t)(R32((uint32_t)(esp+edi*8u+0x40u)));
  // 0x45c45a: mov dword ptr [esi + 0x134], edx
  W32((uint32_t)(esi+0x134u),edx);
  // 0x45c460: mov dword ptr [esi + 0x13c], ecx
  W32((uint32_t)(esi+0x13cu),ecx);
  // 0x45c466: mov dword ptr [esi + 0x138], 0x3f800000
  W32((uint32_t)(esi+0x138u),0x3f800000u);
  // 0x45c470: mov edi, dword ptr [ebx]
  edi=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x45c472: lea edx, [esi + 0x140]
  edx=(uint32_t)((uint32_t)(esi+0x140u));
  // 0x45c478: mov dword ptr [edx], edi
  W32((uint32_t)(edx),edi);
  // 0x45c47a: mov edi, dword ptr [ebx + 4]
  edi=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x45c47d: mov dword ptr [edx + 4], edi
  W32((uint32_t)(edx+0x4u),edi);
  // 0x45c480: mov edi, dword ptr [ebx + 8]
  edi=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x45c483: mov dword ptr [edx + 8], edi
  W32((uint32_t)(edx+0x8u),edi);
  // 0x45c486: mov edi, dword ptr [ebx + 0xc]
  edi=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x45c489: mov dword ptr [edx + 0xc], edi
  W32((uint32_t)(edx+0xcu),edi);
  // 0x45c48c: mov edx, dword ptr [0x6b48e0]
  edx=(uint32_t)(R32((uint32_t)(0x6b48e0u)));
  // 0x45c492: mov dword ptr [esi + 0x158], eax
  W32((uint32_t)(esi+0x158u),eax);
  // 0x45c498: mov dword ptr [esi + 0x15c], ecx
  W32((uint32_t)(esi+0x15cu),ecx);
  // 0x45c49e: add edx, 0x9000
  { uint32_t a=edx, b=0x9000u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x45c4a4: mov dword ptr [esi + 0x150], edx
  W32((uint32_t)(esi+0x150u),edx);
  // 0x45c4aa: mov edx, dword ptr [0x6b48e4]
  edx=(uint32_t)(R32((uint32_t)(0x6b48e4u)));
  // 0x45c4b0: add edx, 0x9000
  { uint32_t a=edx, b=0x9000u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x45c4b6: mov dword ptr [esi + 0x154], edx
  W32((uint32_t)(esi+0x154u),edx);
  // 0x45c4bc: mov dword ptr [esi + 0x16c], ecx
  W32((uint32_t)(esi+0x16cu),ecx);
  // 0x45c4c2: mov dword ptr [esi + 0x160], ecx
  W32((uint32_t)(esi+0x160u),ecx);
  // 0x45c4c8: mov dword ptr [esi + 0x164], ecx
  W32((uint32_t)(esi+0x164u),ecx);
  // 0x45c4ce: mov dword ptr [esi + 0x168], 0x3f
  W32((uint32_t)(esi+0x168u),0x3fu);
  // 0x45c4d8: mov dword ptr [esi + 4], ecx
  W32((uint32_t)(esi+0x4u),ecx);
  // 0x45c4db: mov dword ptr [esi], 0x10000016
  W32((uint32_t)(esi),0x10000016u);
  // 0x45c4e1: mov dword ptr [esi + 8], 0x11000000
  W32((uint32_t)(esi+0x8u),0x11000000u);
  // 0x45c4e8: mov dword ptr [esi + 0xc], 0x50000016
  W32((uint32_t)(esi+0xcu),0x50000016u);
  // 0x45c4ef: add esi, 0x170
  { uint32_t a=esi, b=0x170u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x45c4f5: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45c4f7: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x45c4f9: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x45c4fb: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x45c4fe: mov dword ptr [ecx + 8], eax
  W32((uint32_t)(ecx+0x8u),eax);
  // 0x45c501: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x45c504: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x45c505: mov dword ptr [esi], 0x60000000
  W32((uint32_t)(esi),0x60000000u);
  // 0x45c50b: lea eax, [esi + 0x10]
  eax=(uint32_t)((uint32_t)(esi+0x10u));
  // 0x45c50e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x45c50f: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x45c510: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45c513: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0045c520(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x45c520: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45c523: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x45c524: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x45c525: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x45c526: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x45c527: call 0x450100
  esp-=4; W32(esp,0x45c52cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00450100(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45c52c: mov dword ptr [0x86a660], 0x8010
  W32((uint32_t)(0x86a660u),0x8010u);
  // 0x45c536: mov dword ptr [0x86a664], 0x30234000
  W32((uint32_t)(0x86a664u),0x30234000u);
  // 0x45c540: mov dword ptr [0x86a668], 0x551
  W32((uint32_t)(0x86a668u),0x551u);
  // 0x45c54a: mov dword ptr [0x86a66c], 0
  W32((uint32_t)(0x86a66cu),0x0u);
  // 0x45c554: mov edi, 1
  edi=(uint32_t)(0x1u);
  // 0x45c559: mov ecx, 0x7800
  ecx=(uint32_t)(0x7800u);
L_0045c55e:;
  // 0x45c55e: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x45c560: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x45c561: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x45c565: lea eax, [ecx + 0x400]
  eax=(uint32_t)((uint32_t)(ecx+0x400u));
  // 0x45c56b: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x45c56f: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x45c571: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x45c572: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x45c575: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x45c577: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x45c57b: add ecx, 0x86a660
  { uint32_t a=ecx, b=0x86a660u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x45c581: mov esi, 0x7800
  esi=(uint32_t)(0x7800u);
L_0045c586:;
  // 0x45c586: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x45c589: mov ebp, 0x80
  ebp=(uint32_t)(0x80u);
  // 0x45c58e: mov dword ptr [ecx - 0x10], ebp
  W32((uint32_t)(ecx+0xfffffff0u),ebp);
  // 0x45c591: mov dword ptr [ecx - 0xc], ebp
  W32((uint32_t)(ecx+0xfffffff4u),ebp);
  // 0x45c594: mov dword ptr [ecx - 8], ebp
  W32((uint32_t)(ecx+0xfffffff8u),ebp);
  // 0x45c597: mov dword ptr [ecx - 4], ebp
  W32((uint32_t)(ecx+0xfffffffcu),ebp);
  // 0x45c59a: mov ebp, dword ptr [esp + 0x18]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x45c59e: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x45c5a0: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x45c5a1: or eax, ebx
  { uint32_t r=eax|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45c5a3: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x45c5a5: or edx, ebp
  { uint32_t r=edx|ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45c5a7: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x45c5aa: add esi, 0x400
  { uint32_t a=esi, b=0x400u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x45c5b0: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x45c5b2: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x45c5b3: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x45c5b5: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45c5b7: mov dword ptr [ecx + 8], 0x10
  W32((uint32_t)(ecx+0x8u),0x10u);
  // 0x45c5be: mov dword ptr [ecx + 0xc], 0
  W32((uint32_t)(ecx+0xcu),0x0u);
  // 0x45c5c5: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x45c5c8: or ebp, eax
  { uint32_t r=ebp|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x45c5ca: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x45c5ce: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x45c5cf: or edx, eax
  { uint32_t r=edx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45c5d1: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x45c5d2: mov dword ptr [ecx], ebp
  W32((uint32_t)(ecx),ebp);
  // 0x45c5d4: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x45c5d7: mov dword ptr [ecx + 8], 0x10
  W32((uint32_t)(ecx+0x8u),0x10u);
  // 0x45c5de: mov dword ptr [ecx + 0xc], 0
  W32((uint32_t)(ecx+0xcu),0x0u);
  // 0x45c5e5: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x45c5e6: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x45c5e9: cmp esi, 0x8800
  { uint32_t a=esi, b=0x8800u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45c5ef: jl 0x45c586
  if (((int32_t)fa<(int32_t)fb)) goto L_0045c586;
  // 0x45c5f1: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x45c5f5: cmp ecx, 0x8800
  { uint32_t a=ecx, b=0x8800u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45c5fb: jl 0x45c55e
  if (((int32_t)fa<(int32_t)fb)) goto L_0045c55e;
  // 0x45c601: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x45c602: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x45c603: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x45c604: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x45c605: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45c608: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0045c610(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x45c610: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45c613: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x45c614: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x45c615: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x45c616: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x45c617: mov dword ptr [0x86a020], 0x8020
  W32((uint32_t)(0x86a020u),0x8020u);
  // 0x45c621: mov dword ptr [0x86a024], 0x30234000
  W32((uint32_t)(0x86a024u),0x30234000u);
  // 0x45c62b: mov dword ptr [0x86a028], 0x551
  W32((uint32_t)(0x86a028u),0x551u);
  // 0x45c635: mov dword ptr [0x86a02c], 0
  W32((uint32_t)(0x86a02cu),0x0u);
  // 0x45c63f: mov edi, 1
  edi=(uint32_t)(0x1u);
  // 0x45c644: mov ecx, 0x7800
  ecx=(uint32_t)(0x7800u);
L_0045c649:;
  // 0x45c649: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x45c64b: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x45c64c: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x45c650: lea eax, [ecx + 0x200]
  eax=(uint32_t)((uint32_t)(ecx+0x200u));
  // 0x45c656: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x45c65a: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x45c65c: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x45c65d: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x45c660: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x45c662: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x45c666: add ecx, 0x86a020
  { uint32_t a=ecx, b=0x86a020u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x45c66c: mov esi, 0x7800
  esi=(uint32_t)(0x7800u);
L_0045c671:;
  // 0x45c671: mov dword ptr [ecx + 0xc], 0x80
  W32((uint32_t)(ecx+0xcu),0x80u);
  // 0x45c678: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x45c67b: mov ebp, 0xff
  ebp=(uint32_t)(0xffu);
  // 0x45c680: mov dword ptr [ecx - 0x10], ebp
  W32((uint32_t)(ecx+0xfffffff0u),ebp);
  // 0x45c683: mov dword ptr [ecx - 0xc], ebp
  W32((uint32_t)(ecx+0xfffffff4u),ebp);
  // 0x45c686: mov dword ptr [ecx - 8], ebp
  W32((uint32_t)(ecx+0xfffffff8u),ebp);
  // 0x45c689: mov ebp, dword ptr [esp + 0x18]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x45c68d: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x45c68f: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x45c690: or eax, ebx
  { uint32_t r=eax|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45c692: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x45c694: or edx, ebp
  { uint32_t r=edx|ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45c696: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x45c699: add esi, 0x400
  { uint32_t a=esi, b=0x400u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x45c69f: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x45c6a1: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x45c6a2: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x45c6a4: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45c6a6: mov dword ptr [ecx + 8], 0x10
  W32((uint32_t)(ecx+0x8u),0x10u);
  // 0x45c6ad: mov dword ptr [ecx + 0xc], 0
  W32((uint32_t)(ecx+0xcu),0x0u);
  // 0x45c6b4: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x45c6b7: or ebp, eax
  { uint32_t r=ebp|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x45c6b9: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x45c6bd: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x45c6be: or edx, eax
  { uint32_t r=edx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45c6c0: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x45c6c1: mov dword ptr [ecx], ebp
  W32((uint32_t)(ecx),ebp);
  // 0x45c6c3: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x45c6c6: mov dword ptr [ecx + 8], 0x10
  W32((uint32_t)(ecx+0x8u),0x10u);
  // 0x45c6cd: mov dword ptr [ecx + 0xc], 0
  W32((uint32_t)(ecx+0xcu),0x0u);
  // 0x45c6d4: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x45c6d5: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x45c6d8: cmp esi, 0x8800
  { uint32_t a=esi, b=0x8800u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45c6de: jl 0x45c671
  if (((int32_t)fa<(int32_t)fb)) goto L_0045c671;
  // 0x45c6e0: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x45c6e4: cmp ecx, 0x8800
  { uint32_t a=ecx, b=0x8800u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45c6ea: jl 0x45c649
  if (((int32_t)fa<(int32_t)fb)) goto L_0045c649;
  // 0x45c6f0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x45c6f1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x45c6f2: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x45c6f3: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x45c6f4: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45c6f7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0045c700(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x45c700: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x45c704: mov dword ptr [eax + 0x10], 3
  W32((uint32_t)(eax+0x10u),0x3u);
  // 0x45c70b: mov dword ptr [eax + 0x14], 0x10000000
  W32((uint32_t)(eax+0x14u),0x10000000u);
  // 0x45c712: mov dword ptr [eax + 0x18], 0xe
  W32((uint32_t)(eax+0x18u),0xeu);
  // 0x45c719: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x45c71b: mov dword ptr [eax + 0x1c], ecx
  W32((uint32_t)(eax+0x1cu),ecx);
  // 0x45c71e: mov dword ptr [eax + 0x28], 0x3f
  W32((uint32_t)(eax+0x28u),0x3fu);
  // 0x45c725: mov dword ptr [eax + 0x2c], ecx
  W32((uint32_t)(eax+0x2cu),ecx);
  // 0x45c728: mov dword ptr [eax + 0x20], ecx
  W32((uint32_t)(eax+0x20u),ecx);
  // 0x45c72b: mov dword ptr [eax + 0x24], ecx
  W32((uint32_t)(eax+0x24u),ecx);
  // 0x45c72e: mov dword ptr [eax + 0x38], 0x47
  W32((uint32_t)(eax+0x38u),0x47u);
  // 0x45c735: mov dword ptr [eax + 0x3c], ecx
  W32((uint32_t)(eax+0x3cu),ecx);
  // 0x45c738: mov dword ptr [eax + 0x30], 0x38002
  W32((uint32_t)(eax+0x30u),0x38002u);
  // 0x45c73f: mov dword ptr [eax + 0x34], ecx
  W32((uint32_t)(eax+0x34u),ecx);
  // 0x45c742: mov dword ptr [eax + 0x4c], ecx
  W32((uint32_t)(eax+0x4cu),ecx);
  // 0x45c745: mov dword ptr [eax + 0x44], ecx
  W32((uint32_t)(eax+0x44u),ecx);
  // 0x45c748: mov edx, 0x42
  edx=(uint32_t)(0x42u);
  // 0x45c74d: mov dword ptr [eax + 0x48], edx
  W32((uint32_t)(eax+0x48u),edx);
  // 0x45c750: mov dword ptr [eax + 0x40], edx
  W32((uint32_t)(eax+0x40u),edx);
  // 0x45c753: mov dword ptr [eax + 0x50], 0x30000031
  W32((uint32_t)(eax+0x50u),0x30000031u);
  // 0x45c75a: mov dword ptr [eax + 0x58], ecx
  W32((uint32_t)(eax+0x58u),ecx);
  // 0x45c75d: mov dword ptr [eax + 0x5c], 0x50000031
  W32((uint32_t)(eax+0x5cu),0x50000031u);
  // 0x45c764: mov edx, 0x86a660
  edx=(uint32_t)(0x86a660u);
  // 0x45c769: and edx, 0x7fffffff
  { uint32_t r=edx&0x7fffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45c76f: mov dword ptr [eax + 0x54], edx
  W32((uint32_t)(eax+0x54u),edx);
  // 0x45c772: mov dword ptr [eax], 0x10000004
  W32((uint32_t)(eax),0x10000004u);
  // 0x45c778: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x45c77b: mov dword ptr [eax + 8], 0x11000000
  W32((uint32_t)(eax+0x8u),0x11000000u);
  // 0x45c782: mov dword ptr [eax + 0xc], 0x50000004
  W32((uint32_t)(eax+0xcu),0x50000004u);
  // 0x45c789: add eax, 0x60
  { uint32_t a=eax, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45c78c: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x45c78e: mov dword ptr [edx], ecx
  W32((uint32_t)(edx),ecx);
  // 0x45c790: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x45c793: mov dword ptr [edx + 8], ecx
  W32((uint32_t)(edx+0x8u),ecx);
  // 0x45c796: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x45c799: mov dword ptr [eax], 0x60000000
  W32((uint32_t)(eax),0x60000000u);
  // 0x45c79f: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45c7a2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0045c7b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x45c7b0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x45c7b1: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x45c7b5: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45c7b7: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x45c7b9: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x45c7bb: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x45c7be: mov dword ptr [ecx + 8], eax
  W32((uint32_t)(ecx+0x8u),eax);
  // 0x45c7c1: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x45c7c4: mov dword ptr [esi], 0x1000000a
  W32((uint32_t)(esi),0x1000000au);
  // 0x45c7ca: mov dword ptr [esi + 0x10], 3
  W32((uint32_t)(esi+0x10u),0x3u);
  // 0x45c7d1: mov dword ptr [esi + 0x14], 0x10000000
  W32((uint32_t)(esi+0x14u),0x10000000u);
  // 0x45c7d8: mov dword ptr [esi + 0x18], 0xe
  W32((uint32_t)(esi+0x18u),0xeu);
  // 0x45c7df: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x45c7e0: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x45c7e2: mov dword ptr [esi + 0x1c], edi
  W32((uint32_t)(esi+0x1cu),edi);
  // 0x45c7e5: mov dword ptr [esi + 0x20], edi
  W32((uint32_t)(esi+0x20u),edi);
  // 0x45c7e8: mov dword ptr [esi + 0x24], edi
  W32((uint32_t)(esi+0x24u),edi);
  // 0x45c7eb: mov dword ptr [esi + 0x28], 0x3f
  W32((uint32_t)(esi+0x28u),0x3fu);
  // 0x45c7f2: mov dword ptr [esi + 0x2c], edi
  W32((uint32_t)(esi+0x2cu),edi);
  // 0x45c7f5: mov dword ptr [esi + 0x38], 6
  W32((uint32_t)(esi+0x38u),0x6u);
  // 0x45c7fc: mov dword ptr [esi + 0x3c], edi
  W32((uint32_t)(esi+0x3cu),edi);
  // 0x45c7ff: call 0x450100
  esp-=4; W32(esp,0x45c804u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00450100(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45c804: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45c806: jne 0x45c81d
  if ((fr!=0)) goto L_0045c81d;
  // 0x45c808: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x45c80c: or edx, 0x64a20000
  { uint32_t r=edx|0x64a20000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45c812: or eax, 0xe
  { uint32_t r=eax|0xeu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45c815: mov dword ptr [esi + 0x30], edx
  W32((uint32_t)(esi+0x30u),edx);
  // 0x45c818: mov dword ptr [esi + 0x34], eax
  W32((uint32_t)(esi+0x34u),eax);
  // 0x45c81b: jmp 0x45c832
  goto L_0045c832;
L_0045c81d:;
  // 0x45c81d: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x45c821: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45c823: or ecx, 0x20a10000
  { uint32_t r=ecx|0x20a10000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x45c829: or edx, 0xe
  { uint32_t r=edx|0xeu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45c82c: mov dword ptr [esi + 0x30], ecx
  W32((uint32_t)(esi+0x30u),ecx);
  // 0x45c82f: mov dword ptr [esi + 0x34], edx
  W32((uint32_t)(esi+0x34u),edx);
L_0045c832:;
  // 0x45c832: mov dword ptr [esi + 0x4c], edi
  W32((uint32_t)(esi+0x4cu),edi);
  // 0x45c835: mov dword ptr [esi + 0x40], edi
  W32((uint32_t)(esi+0x40u),edi);
  // 0x45c838: mov dword ptr [esi + 0x44], edi
  W32((uint32_t)(esi+0x44u),edi);
  // 0x45c83b: mov dword ptr [esi + 0x48], 0x14
  W32((uint32_t)(esi+0x48u),0x14u);
  // 0x45c842: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x45c846: mov dword ptr [esi + 0x5c], edi
  W32((uint32_t)(esi+0x5cu),edi);
  // 0x45c849: mov dword ptr [esi + 0x58], 0xe512512
  W32((uint32_t)(esi+0x58u),0xe512512u);
  // 0x45c850: or eax, 0x16
  { uint32_t r=eax|0x16u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45c853: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x45c855: shl eax, 0xf
  { uint32_t n=0xfu, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x45c858: or ecx, 0x8001
  { uint32_t r=ecx|0x8001u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x45c85e: mov dword ptr [esi + 0x50], ecx
  W32((uint32_t)(esi+0x50u),ecx);
  // 0x45c861: or eax, 0x70004000
  { uint32_t r=eax|0x70004000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45c866: mov dword ptr [esi + 0x54], eax
  W32((uint32_t)(esi+0x54u),eax);
  // 0x45c869: mov dword ptr [esi + 0x60], edi
  W32((uint32_t)(esi+0x60u),edi);
  // 0x45c86c: mov dword ptr [esi + 0x64], edi
  W32((uint32_t)(esi+0x64u),edi);
  // 0x45c86f: mov dword ptr [esi + 0x6c], edi
  W32((uint32_t)(esi+0x6cu),edi);
  // 0x45c872: mov eax, 0x80
  eax=(uint32_t)(0x80u);
  // 0x45c877: mov ecx, 0x3f800000
  ecx=(uint32_t)(0x3f800000u);
  // 0x45c87c: mov dword ptr [esi + 0x68], ecx
  W32((uint32_t)(esi+0x68u),ecx);
  // 0x45c87f: mov dword ptr [esi + 0x7c], eax
  W32((uint32_t)(esi+0x7cu),eax);
  // 0x45c882: mov dword ptr [esi + 0x78], eax
  W32((uint32_t)(esi+0x78u),eax);
  // 0x45c885: mov dword ptr [esi + 0x74], eax
  W32((uint32_t)(esi+0x74u),eax);
  // 0x45c888: mov dword ptr [esi + 0x70], eax
  W32((uint32_t)(esi+0x70u),eax);
  // 0x45c88b: mov dword ptr [esi + 0x8c], edi
  W32((uint32_t)(esi+0x8cu),edi);
  // 0x45c891: mov edx, 0x7800
  edx=(uint32_t)(0x7800u);
  // 0x45c896: mov dword ptr [esi + 0x80], edx
  W32((uint32_t)(esi+0x80u),edx);
  // 0x45c89c: mov dword ptr [esi + 0x84], edx
  W32((uint32_t)(esi+0x84u),edx);
  // 0x45c8a2: mov edx, 0x10
  edx=(uint32_t)(0x10u);
  // 0x45c8a7: mov dword ptr [esi + 0x88], edx
  W32((uint32_t)(esi+0x88u),edx);
  // 0x45c8ad: mov dword ptr [esi + 0x90], ecx
  W32((uint32_t)(esi+0x90u),ecx);
  // 0x45c8b3: mov dword ptr [esi + 0x94], ecx
  W32((uint32_t)(esi+0x94u),ecx);
  // 0x45c8b9: mov dword ptr [esi + 0x98], ecx
  W32((uint32_t)(esi+0x98u),ecx);
  // 0x45c8bf: mov dword ptr [esi + 0x9c], edi
  W32((uint32_t)(esi+0x9cu),edi);
  // 0x45c8c5: mov dword ptr [esi + 0xac], eax
  W32((uint32_t)(esi+0xacu),eax);
  // 0x45c8cb: mov dword ptr [esi + 0xa8], eax
  W32((uint32_t)(esi+0xa8u),eax);
  // 0x45c8d1: mov dword ptr [esi + 0xa4], eax
  W32((uint32_t)(esi+0xa4u),eax);
  // 0x45c8d7: mov dword ptr [esi + 0xa0], eax
  W32((uint32_t)(esi+0xa0u),eax);
  // 0x45c8dd: mov dword ptr [esi + 0xb8], edx
  W32((uint32_t)(esi+0xb8u),edx);
  // 0x45c8e3: mov dword ptr [esi + 0xbc], edi
  W32((uint32_t)(esi+0xbcu),edi);
  // 0x45c8e9: mov eax, 0x8800
  eax=(uint32_t)(0x8800u);
  // 0x45c8ee: mov dword ptr [esi + 0xb0], eax
  W32((uint32_t)(esi+0xb0u),eax);
  // 0x45c8f4: mov dword ptr [esi + 0xb4], eax
  W32((uint32_t)(esi+0xb4u),eax);
  // 0x45c8fa: mov dword ptr [esi + 0xc0], edi
  W32((uint32_t)(esi+0xc0u),edi);
  // 0x45c900: mov dword ptr [esi + 0xc4], edi
  W32((uint32_t)(esi+0xc4u),edi);
  // 0x45c906: mov dword ptr [esi + 0xcc], edi
  W32((uint32_t)(esi+0xccu),edi);
  // 0x45c90c: mov dword ptr [esi + 0xc8], 0x3f
  W32((uint32_t)(esi+0xc8u),0x3fu);
  // 0x45c916: mov dword ptr [esi + 4], edi
  W32((uint32_t)(esi+0x4u),edi);
  // 0x45c919: lea eax, [esi + 0xd0]
  eax=(uint32_t)((uint32_t)(esi+0xd0u));
  // 0x45c91f: mov dword ptr [esi], 0x1000000c
  W32((uint32_t)(esi),0x1000000cu);
  // 0x45c925: mov dword ptr [esi + 8], 0x11000000
  W32((uint32_t)(esi+0x8u),0x11000000u);
  // 0x45c92c: mov dword ptr [esi + 0xc], 0x5000000c
  W32((uint32_t)(esi+0xcu),0x5000000cu);
  // 0x45c933: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45c935: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x45c937: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x45c939: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x45c93c: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x45c93f: mov dword ptr [ecx + 0xc], edx
  W32((uint32_t)(ecx+0xcu),edx);
  // 0x45c942: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x45c943: mov dword ptr [eax], 0x60000000
  W32((uint32_t)(eax),0x60000000u);
  // 0x45c949: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45c94c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x45c94d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0045c950(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x45c950: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x45c954: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x45c956: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x45c958: mov dword ptr [edx], ecx
  W32((uint32_t)(edx),ecx);
  // 0x45c95a: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x45c95d: mov dword ptr [edx + 8], ecx
  W32((uint32_t)(edx+0x8u),ecx);
  // 0x45c960: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x45c963: mov dword ptr [eax], 0x1000000a
  W32((uint32_t)(eax),0x1000000au);
  // 0x45c969: mov dword ptr [eax + 0x10], 3
  W32((uint32_t)(eax+0x10u),0x3u);
  // 0x45c970: mov dword ptr [eax + 0x14], 0x10000000
  W32((uint32_t)(eax+0x14u),0x10000000u);
  // 0x45c977: mov dword ptr [eax + 0x18], 0xe
  W32((uint32_t)(eax+0x18u),0xeu);
  // 0x45c97e: mov dword ptr [eax + 0x1c], ecx
  W32((uint32_t)(eax+0x1cu),ecx);
  // 0x45c981: mov dword ptr [eax + 0x20], ecx
  W32((uint32_t)(eax+0x20u),ecx);
  // 0x45c984: mov dword ptr [eax + 0x24], ecx
  W32((uint32_t)(eax+0x24u),ecx);
  // 0x45c987: mov dword ptr [eax + 0x28], 0x3f
  W32((uint32_t)(eax+0x28u),0x3fu);
  // 0x45c98e: mov dword ptr [eax + 0x2c], ecx
  W32((uint32_t)(eax+0x2cu),ecx);
  // 0x45c991: mov dword ptr [eax + 0x38], 6
  W32((uint32_t)(eax+0x38u),0x6u);
  // 0x45c998: mov dword ptr [eax + 0x3c], ecx
  W32((uint32_t)(eax+0x3cu),ecx);
  // 0x45c99b: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x45c99f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x45c9a0: or edx, 0x20010000
  { uint32_t r=edx|0x20010000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45c9a6: mov dword ptr [eax + 0x30], edx
  W32((uint32_t)(eax+0x30u),edx);
  // 0x45c9a9: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x45c9ab: mov edx, 0x80
  edx=(uint32_t)(0x80u);
  // 0x45c9b0: or esi, 0xe
  { uint32_t r=esi|0xeu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x45c9b3: mov dword ptr [eax + 0x34], esi
  W32((uint32_t)(eax+0x34u),esi);
  // 0x45c9b6: mov dword ptr [eax + 0x48], 0x14
  W32((uint32_t)(eax+0x48u),0x14u);
  // 0x45c9bd: mov dword ptr [eax + 0x4c], ecx
  W32((uint32_t)(eax+0x4cu),ecx);
  // 0x45c9c0: mov dword ptr [eax + 0x40], 0x60
  W32((uint32_t)(eax+0x40u),0x60u);
  // 0x45c9c7: mov dword ptr [eax + 0x44], ecx
  W32((uint32_t)(eax+0x44u),ecx);
  // 0x45c9ca: mov dword ptr [eax + 0x50], 0x8001
  W32((uint32_t)(eax+0x50u),0x8001u);
  // 0x45c9d1: mov dword ptr [eax + 0x54], 0x700b4000
  W32((uint32_t)(eax+0x54u),0x700b4000u);
  // 0x45c9d8: mov dword ptr [eax + 0x58], 0xe512512
  W32((uint32_t)(eax+0x58u),0xe512512u);
  // 0x45c9df: mov dword ptr [eax + 0x5c], ecx
  W32((uint32_t)(eax+0x5cu),ecx);
  // 0x45c9e2: mov dword ptr [eax + 0x6c], ecx
  W32((uint32_t)(eax+0x6cu),ecx);
  // 0x45c9e5: mov esi, 0x3f800000
  esi=(uint32_t)(0x3f800000u);
  // 0x45c9ea: mov dword ptr [eax + 0x60], esi
  W32((uint32_t)(eax+0x60u),esi);
  // 0x45c9ed: mov dword ptr [eax + 0x64], esi
  W32((uint32_t)(eax+0x64u),esi);
  // 0x45c9f0: mov dword ptr [eax + 0x68], esi
  W32((uint32_t)(eax+0x68u),esi);
  // 0x45c9f3: mov dword ptr [eax + 0x7c], edx
  W32((uint32_t)(eax+0x7cu),edx);
  // 0x45c9f6: mov dword ptr [eax + 0x78], edx
  W32((uint32_t)(eax+0x78u),edx);
  // 0x45c9f9: mov dword ptr [eax + 0x74], edx
  W32((uint32_t)(eax+0x74u),edx);
  // 0x45c9fc: mov dword ptr [eax + 0x70], edx
  W32((uint32_t)(eax+0x70u),edx);
  // 0x45c9ff: mov dword ptr [eax + 0x80], 0x7800
  W32((uint32_t)(eax+0x80u),0x7800u);
  // 0x45ca09: mov dword ptr [eax + 0x84], 0x7800
  W32((uint32_t)(eax+0x84u),0x7800u);
  // 0x45ca13: mov dword ptr [eax + 0x88], 0x10
  W32((uint32_t)(eax+0x88u),0x10u);
  // 0x45ca1d: mov dword ptr [eax + 0x8c], ecx
  W32((uint32_t)(eax+0x8cu),ecx);
  // 0x45ca23: mov dword ptr [eax + 0x98], esi
  W32((uint32_t)(eax+0x98u),esi);
  // 0x45ca29: mov dword ptr [eax + 0x90], ecx
  W32((uint32_t)(eax+0x90u),ecx);
  // 0x45ca2f: mov dword ptr [eax + 0x94], ecx
  W32((uint32_t)(eax+0x94u),ecx);
  // 0x45ca35: mov dword ptr [eax + 0x9c], ecx
  W32((uint32_t)(eax+0x9cu),ecx);
  // 0x45ca3b: mov dword ptr [eax + 0xac], edx
  W32((uint32_t)(eax+0xacu),edx);
  // 0x45ca41: mov dword ptr [eax + 0xa8], edx
  W32((uint32_t)(eax+0xa8u),edx);
  // 0x45ca47: mov dword ptr [eax + 0xa4], edx
  W32((uint32_t)(eax+0xa4u),edx);
  // 0x45ca4d: mov dword ptr [eax + 0xa0], edx
  W32((uint32_t)(eax+0xa0u),edx);
  // 0x45ca53: mov dword ptr [eax + 0xb8], 0x10
  W32((uint32_t)(eax+0xb8u),0x10u);
  // 0x45ca5d: mov dword ptr [eax + 0xbc], ecx
  W32((uint32_t)(eax+0xbcu),ecx);
  // 0x45ca63: mov edx, 0x8800
  edx=(uint32_t)(0x8800u);
  // 0x45ca68: mov dword ptr [eax + 0xb0], edx
  W32((uint32_t)(eax+0xb0u),edx);
  // 0x45ca6e: mov dword ptr [eax + 0xb4], edx
  W32((uint32_t)(eax+0xb4u),edx);
  // 0x45ca74: mov dword ptr [eax + 0xc0], ecx
  W32((uint32_t)(eax+0xc0u),ecx);
  // 0x45ca7a: mov dword ptr [eax + 0xc4], ecx
  W32((uint32_t)(eax+0xc4u),ecx);
  // 0x45ca80: mov dword ptr [eax + 0xc8], 0x3f
  W32((uint32_t)(eax+0xc8u),0x3fu);
  // 0x45ca8a: mov dword ptr [eax + 0xcc], ecx
  W32((uint32_t)(eax+0xccu),ecx);
  // 0x45ca90: mov dword ptr [eax], 0x1000000c
  W32((uint32_t)(eax),0x1000000cu);
  // 0x45ca96: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x45ca99: mov dword ptr [eax + 8], 0x11000000
  W32((uint32_t)(eax+0x8u),0x11000000u);
  // 0x45caa0: mov dword ptr [eax + 0xc], 0x5000000c
  W32((uint32_t)(eax+0xcu),0x5000000cu);
  // 0x45caa7: add eax, 0xd0
  { uint32_t a=eax, b=0xd0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45caac: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x45caae: mov dword ptr [edx], ecx
  W32((uint32_t)(edx),ecx);
  // 0x45cab0: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x45cab3: mov dword ptr [edx + 8], ecx
  W32((uint32_t)(edx+0x8u),ecx);
  // 0x45cab6: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x45cab9: mov dword ptr [eax], 0x60000000
  W32((uint32_t)(eax),0x60000000u);
  // 0x45cabf: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45cac2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x45cac3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}
