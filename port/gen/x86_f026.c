#include "x86rt.h"
#include "x86_funcs.h"

void F_00451c40(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x451c40: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x451c44: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x451c48: and edx, 0xf
  { uint32_t r=edx&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x451c4b: shl edx, 8
  { uint32_t n=0x8u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x451c4e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x451c4f: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x451c50: mov ebp, dword ptr [esp + 0x14]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x451c54: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x451c56: sar eax, 6
  { uint32_t n=0x6u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x451c59: and eax, 0x3f
  { uint32_t r=eax&0x3fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x451c5c: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x451c5e: shl eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x451c61: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x451c63: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x451c67: mov dl, al
  edx=(edx&0xffffff00u)|((uint32_t)((eax&0xffu))&0xffu);
  // 0x451c69: and dl, 2
  { uint32_t r=(edx&0xffu)&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); edx=(edx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x451c6c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x451c6d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x451c6e: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x451c70: neg dl
  { uint32_t a=(edx&0xffu); uint32_t r=(0u-a)&0xffu; cf=(a!=0); of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); edx=(edx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x451c72: mov esi, 0x200
  esi=(uint32_t)(0x200u);
  // 0x451c77: mov ebx, 0x800
  ebx=(uint32_t)(0x800u);
  // 0x451c7c: mov dword ptr [ecx + 8], 0x4c
  W32((uint32_t)(ecx+0x8u),0x4cu);
  // 0x451c83: mov dword ptr [ecx + 0xc], edi
  W32((uint32_t)(ecx+0xcu),edi);
  // 0x451c86: mov dword ptr [ecx + 0x18], 0x4e
  W32((uint32_t)(ecx+0x18u),0x4eu);
  // 0x451c8d: mov dword ptr [ecx + 0x1c], edi
  W32((uint32_t)(ecx+0x1cu),edi);
  // 0x451c90: sbb edx, edx
  { uint32_t a=edx, b=edx; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x451c92: and edx, 0xffffffc0
  { uint32_t r=edx&0xffffffc0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x451c95: add edx, 0x80
  { uint32_t a=edx, b=0x80u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x451c9b: sub esi, edx
  { uint32_t a=esi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x451c9d: and eax, 0xf
  { uint32_t r=eax&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x451ca0: shl eax, 0x18
  { uint32_t n=0x18u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x451ca3: or eax, esi
  { uint32_t r=eax|esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x451ca5: mov dword ptr [ecx + 0x10], eax
  W32((uint32_t)(ecx+0x10u),eax);
  // 0x451ca8: mov ax, word ptr [esp + 0x20]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x20u)))&0xffffu);
  // 0x451cad: mov dx, ax
  edx=(edx&0xffff0000u)|((uint32_t)((eax&0xffffu))&0xffffu);
  // 0x451cb0: sar dx, 1
  { uint32_t n=0x1u, a=(edx&0xffffu), r; { r=(uint32_t)((int32_t)(int16_t)a>>n)&0xffffu; cf=(uint32_t)((int32_t)(int16_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); edx=(edx&0xffff0000u)|((uint32_t)(r)&0xffffu); } }
  // 0x451cb3: movsx edx, dx
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)(edx&0xffffu));
  // 0x451cb6: mov esi, 0x800
  esi=(uint32_t)(0x800u);
  // 0x451cbb: sub esi, edx
  { uint32_t a=esi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x451cbd: shl esi, 4
  { uint32_t n=0x4u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x451cc0: mov si, bp
  esi=(esi&0xffff0000u)|((uint32_t)((ebp&0xffffu))&0xffffu);
  // 0x451cc3: sar si, 1
  { uint32_t n=0x1u, a=(esi&0xffffu), r; { r=(uint32_t)((int32_t)(int16_t)a>>n)&0xffffu; cf=(uint32_t)((int32_t)(int16_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); esi=(esi&0xffff0000u)|((uint32_t)(r)&0xffffu); } }
  // 0x451cc6: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x451cc8: movsx esi, si
  esi=(uint32_t)((uint32_t)(int32_t)(int16_t)(esi&0xffffu));
  // 0x451ccb: sub ebx, esi
  { uint32_t a=ebx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x451ccd: mov esi, dword ptr [ecx + 0x50]
  esi=(uint32_t)(R32((uint32_t)(ecx+0x50u)));
  // 0x451cd0: movsx eax, ax
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)(eax&0xffffu));
  // 0x451cd3: shl ebx, 4
  { uint32_t n=0x4u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x451cd6: or edx, ebx
  { uint32_t r=edx|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x451cd8: mov ebx, dword ptr [ecx + 0x40]
  ebx=(uint32_t)(R32((uint32_t)(ecx+0x40u)));
  // 0x451cdb: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x451cdc: mov dword ptr [ecx + 0x20], edx
  W32((uint32_t)(ecx+0x20u),edx);
  // 0x451cdf: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x451ce0: shl eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x451ce3: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x451ce5: movsx eax, bp
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)(ebp&0xffffu));
  // 0x451ce8: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x451ce9: shl eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x451cec: or edx, eax
  { uint32_t r=edx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x451cee: mov dword ptr [ecx + 0x30], edx
  W32((uint32_t)(ecx+0x30u),edx);
  // 0x451cf1: mov edx, dword ptr [ecx + 0x44]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x44u)));
  // 0x451cf4: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x451cf9: mov dword ptr [ecx + 0x44], edx
  W32((uint32_t)(ecx+0x44u),edx);
  // 0x451cfc: mov edx, dword ptr [ecx + 0x54]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x54u)));
  // 0x451cff: or ebx, eax
  { uint32_t r=ebx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x451d01: or esi, eax
  { uint32_t r=esi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x451d03: mov dword ptr [ecx + 0x54], edx
  W32((uint32_t)(ecx+0x54u),edx);
  // 0x451d06: mov dl, byte ptr [esp + 0x18]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x18u)))&0xffu);
  // 0x451d0a: mov dword ptr [ecx + 0x28], 0x18
  W32((uint32_t)(ecx+0x28u),0x18u);
  // 0x451d11: mov dword ptr [ecx + 0x2c], edi
  W32((uint32_t)(ecx+0x2cu),edi);
  // 0x451d14: mov dword ptr [ecx + 0x38], 0x40
  W32((uint32_t)(ecx+0x38u),0x40u);
  // 0x451d1b: mov dword ptr [ecx + 0x3c], edi
  W32((uint32_t)(ecx+0x3cu),edi);
  // 0x451d1e: mov dword ptr [ecx + 0x48], 0x1a
  W32((uint32_t)(ecx+0x48u),0x1au);
  // 0x451d25: mov dword ptr [ecx + 0x4c], edi
  W32((uint32_t)(ecx+0x4cu),edi);
  // 0x451d28: mov dword ptr [ecx + 0x40], ebx
  W32((uint32_t)(ecx+0x40u),ebx);
  // 0x451d2b: mov dword ptr [ecx + 0x58], 0x46
  W32((uint32_t)(ecx+0x58u),0x46u);
  // 0x451d32: mov dword ptr [ecx + 0x5c], edi
  W32((uint32_t)(ecx+0x5cu),edi);
  // 0x451d35: mov dword ptr [ecx + 0x50], esi
  W32((uint32_t)(ecx+0x50u),esi);
  // 0x451d38: mov dword ptr [ecx + 0x68], 0x45
  W32((uint32_t)(ecx+0x68u),0x45u);
  // 0x451d3f: mov dword ptr [ecx + 0x6c], edi
  W32((uint32_t)(ecx+0x6cu),edi);
  // 0x451d42: test dl, 2
  { uint32_t r=(edx&0xffu)&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x451d45: je 0x451d57
  if ((fr==0)) goto L_00451d57;
  // 0x451d47: mov edx, dword ptr [ecx + 0x60]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x60u)));
  // 0x451d4a: or edx, eax
  { uint32_t r=edx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x451d4c: mov eax, dword ptr [ecx + 0x64]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x64u)));
  // 0x451d4f: mov dword ptr [ecx + 0x60], edx
  W32((uint32_t)(ecx+0x60u),edx);
  // 0x451d52: mov dword ptr [ecx + 0x64], eax
  W32((uint32_t)(ecx+0x64u),eax);
  // 0x451d55: jmp 0x451d66
  goto L_00451d66;
L_00451d57:;
  // 0x451d57: mov eax, dword ptr [ecx + 0x60]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x60u)));
  // 0x451d5a: mov edx, dword ptr [ecx + 0x64]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x64u)));
  // 0x451d5d: and eax, 0xfffffffe
  { uint32_t r=eax&0xfffffffeu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x451d60: mov dword ptr [ecx + 0x60], eax
  W32((uint32_t)(ecx+0x60u),eax);
  // 0x451d63: mov dword ptr [ecx + 0x64], edx
  W32((uint32_t)(ecx+0x64u),edx);
L_00451d66:;
  // 0x451d66: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x451d6a: cmp ax, di
  { uint32_t a=(eax&0xffffu), b=(edi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x451d6d: mov dword ptr [ecx + 0x78], 0x47
  W32((uint32_t)(ecx+0x78u),0x47u);
  // 0x451d74: mov dword ptr [ecx + 0x7c], edi
  W32((uint32_t)(ecx+0x7cu),edi);
  // 0x451d77: je 0x451d91
  if ((fa==fb)) goto L_00451d91;
  // 0x451d79: and eax, 3
  { uint32_t r=eax&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x451d7c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x451d7d: shl eax, 0x11
  { uint32_t n=0x11u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x451d80: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x451d81: or eax, 0x10000
  { uint32_t r=eax|0x10000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x451d86: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x451d87: mov dword ptr [ecx + 0x70], eax
  W32((uint32_t)(ecx+0x70u),eax);
  // 0x451d8a: mov eax, 8
  eax=(uint32_t)(0x8u);
  // 0x451d8f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x451d90: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00451d91:;
  // 0x451d91: mov dword ptr [ecx + 0x70], edi
  W32((uint32_t)(ecx+0x70u),edi);
  // 0x451d94: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x451d95: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x451d96: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x451d97: mov eax, 8
  eax=(uint32_t)(0x8u);
  // 0x451d9c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x451d9d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00451da0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x451da0: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x451da4: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x451da8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x451da9: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x451daa: and edx, 0xf
  { uint32_t r=edx&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x451dad: shl edx, 0x18
  { uint32_t n=0x18u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x451db0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x451db1: or edx, 0x1c0
  { uint32_t r=edx|0x1c0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x451db7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x451db8: mov edi, dword ptr [esp + 0x18]
  edi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x451dbc: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x451dbe: sar eax, 6
  { uint32_t n=0x6u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x451dc1: and eax, 0x3f
  { uint32_t r=eax&0x3fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x451dc4: or eax, 0xa00
  { uint32_t r=eax|0xa00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x451dc9: shl eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x451dcc: mov dword ptr [ecx + 0x10], eax
  W32((uint32_t)(ecx+0x10u),eax);
  // 0x451dcf: mov ax, word ptr [esp + 0x1c]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x1cu)))&0xffffu);
  // 0x451dd4: mov dword ptr [ecx + 0x20], edx
  W32((uint32_t)(ecx+0x20u),edx);
  // 0x451dd7: mov dx, ax
  edx=(edx&0xffff0000u)|((uint32_t)((eax&0xffffu))&0xffffu);
  // 0x451dda: sar dx, 1
  { uint32_t n=0x1u, a=(edx&0xffffu), r; { r=(uint32_t)((int32_t)(int16_t)a>>n)&0xffffu; cf=(uint32_t)((int32_t)(int16_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); edx=(edx&0xffff0000u)|((uint32_t)(r)&0xffffu); } }
  // 0x451ddd: movsx edx, dx
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)(edx&0xffffu));
  // 0x451de0: mov ebx, 0x800
  ebx=(uint32_t)(0x800u);
  // 0x451de5: sub ebx, edx
  { uint32_t a=ebx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x451de7: shl ebx, 4
  { uint32_t n=0x4u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x451dea: movsx eax, ax
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)(eax&0xffffu));
  // 0x451ded: mov bx, di
  ebx=(ebx&0xffff0000u)|((uint32_t)((edi&0xffffu))&0xffffu);
  // 0x451df0: sar bx, 1
  { uint32_t n=0x1u, a=(ebx&0xffffu), r; { r=(uint32_t)((int32_t)(int16_t)a>>n)&0xffffu; cf=(uint32_t)((int32_t)(int16_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); ebx=(ebx&0xffff0000u)|((uint32_t)(r)&0xffffu); } }
  // 0x451df3: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x451df5: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x451df7: movsx ebx, bx
  ebx=(uint32_t)((uint32_t)(int32_t)(int16_t)(ebx&0xffffu));
  // 0x451dfa: mov ebp, 0x800
  ebp=(uint32_t)(0x800u);
  // 0x451dff: sub ebp, ebx
  { uint32_t a=ebp, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x451e01: shl ebp, 4
  { uint32_t n=0x4u, a=ebp, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); } }
  // 0x451e04: or edx, ebp
  { uint32_t r=edx|ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x451e06: mov ebp, dword ptr [ecx + 0x60]
  ebp=(uint32_t)(R32((uint32_t)(ecx+0x60u)));
  // 0x451e09: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x451e0a: mov ebx, dword ptr [ecx + 0x70]
  ebx=(uint32_t)(R32((uint32_t)(ecx+0x70u)));
  // 0x451e0d: mov dword ptr [ecx + 0x30], edx
  W32((uint32_t)(ecx+0x30u),edx);
  // 0x451e10: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x451e11: shl eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x451e14: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x451e16: movsx eax, di
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)(edi&0xffffu));
  // 0x451e19: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x451e1a: shl eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x451e1d: or edx, eax
  { uint32_t r=edx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x451e1f: mov dword ptr [ecx + 0x40], edx
  W32((uint32_t)(ecx+0x40u),edx);
  // 0x451e22: mov edx, dword ptr [ecx + 0x50]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x50u)));
  // 0x451e25: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x451e2a: or edx, eax
  { uint32_t r=edx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x451e2c: or ebp, eax
  { uint32_t r=ebp|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x451e2e: mov eax, dword ptr [ecx + 0x64]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x64u)));
  // 0x451e31: mov dword ptr [ecx + 0x64], eax
  W32((uint32_t)(ecx+0x64u),eax);
  // 0x451e34: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x451e38: mov dword ptr [ecx + 0x50], edx
  W32((uint32_t)(ecx+0x50u),edx);
  // 0x451e3b: mov edx, dword ptr [ecx + 0x54]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x54u)));
  // 0x451e3e: and eax, 3
  { uint32_t r=eax&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x451e41: and ebx, 0xfffffffe
  { uint32_t r=ebx&0xfffffffeu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x451e44: shl eax, 0x11
  { uint32_t n=0x11u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x451e47: mov dword ptr [ecx + 0x54], edx
  W32((uint32_t)(ecx+0x54u),edx);
  // 0x451e4a: mov edx, dword ptr [ecx + 0x74]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x74u)));
  // 0x451e4d: or eax, 0x10000
  { uint32_t r=eax|0x10000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x451e52: mov dword ptr [ecx + 0x18], 0x4c
  W32((uint32_t)(ecx+0x18u),0x4cu);
  // 0x451e59: mov dword ptr [ecx + 0x1c], esi
  W32((uint32_t)(ecx+0x1cu),esi);
  // 0x451e5c: mov dword ptr [ecx + 0x28], 0x4e
  W32((uint32_t)(ecx+0x28u),0x4eu);
  // 0x451e63: mov dword ptr [ecx + 0x2c], esi
  W32((uint32_t)(ecx+0x2cu),esi);
  // 0x451e66: mov dword ptr [ecx + 0x38], 0x18
  W32((uint32_t)(ecx+0x38u),0x18u);
  // 0x451e6d: mov dword ptr [ecx + 0x3c], esi
  W32((uint32_t)(ecx+0x3cu),esi);
  // 0x451e70: mov dword ptr [ecx + 0x48], 0x40
  W32((uint32_t)(ecx+0x48u),0x40u);
  // 0x451e77: mov dword ptr [ecx + 0x4c], esi
  W32((uint32_t)(ecx+0x4cu),esi);
  // 0x451e7a: mov dword ptr [ecx + 0x58], 0x1a
  W32((uint32_t)(ecx+0x58u),0x1au);
  // 0x451e81: mov dword ptr [ecx + 0x5c], esi
  W32((uint32_t)(ecx+0x5cu),esi);
  // 0x451e84: mov dword ptr [ecx + 0x68], 0x46
  W32((uint32_t)(ecx+0x68u),0x46u);
  // 0x451e8b: mov dword ptr [ecx + 0x6c], esi
  W32((uint32_t)(ecx+0x6cu),esi);
  // 0x451e8e: mov dword ptr [ecx + 0x60], ebp
  W32((uint32_t)(ecx+0x60u),ebp);
  // 0x451e91: mov dword ptr [ecx + 0x78], 0x45
  W32((uint32_t)(ecx+0x78u),0x45u);
  // 0x451e98: mov dword ptr [ecx + 0x7c], esi
  W32((uint32_t)(ecx+0x7cu),esi);
  // 0x451e9b: mov dword ptr [ecx + 0x70], ebx
  W32((uint32_t)(ecx+0x70u),ebx);
  // 0x451e9e: mov dword ptr [ecx + 0x74], edx
  W32((uint32_t)(ecx+0x74u),edx);
  // 0x451ea1: mov dword ptr [ecx + 0x88], 0x47
  W32((uint32_t)(ecx+0x88u),0x47u);
  // 0x451eab: mov dword ptr [ecx + 0x8c], esi
  W32((uint32_t)(ecx+0x8cu),esi);
  // 0x451eb1: mov dword ptr [ecx + 0x80], eax
  W32((uint32_t)(ecx+0x80u),eax);
  // 0x451eb7: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x451eb8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x451eb9: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x451eba: mov eax, 8
  eax=(uint32_t)(0x8u);
  // 0x451ebf: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x451ec0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00451ed0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x451ed0: mov cx, word ptr [esp + 4]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x4u)))&0xffffu);
  // 0x451ed5: movsx eax, word ptr [esp + 8]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esp+0x8u)));
  // 0x451eda: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x451edb: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x451edc: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x451edd: movsx esi, cx
  esi=(uint32_t)((uint32_t)(int32_t)(int16_t)(ecx&0xffffu));
  // 0x451ee0: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x451ee2: mov ebx, esi
  ebx=(uint32_t)(esi);
  // 0x451ee4: and ebx, 0xffffffc0
  { uint32_t r=ebx&0xffffffc0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x451ee7: shl ebx, 0xa
  { uint32_t n=0xau, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x451eea: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x451eeb: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x451eec: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x451ef0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x451ef1: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x451ef3: lea eax, [esi - 1]
  eax=(uint32_t)((uint32_t)(esi+0xffffffffu));
  // 0x451ef6: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x451ef7: or edi, eax
  { uint32_t r=edi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x451ef9: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x451efd: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x451eff: shld eax, edi, 0x10
  { uint32_t n=(0x10u)&31u, d=eax, s=edi, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x451f03: mov dword ptr [0x6b3b84], eax
  W32((uint32_t)(0x6b3b84u),eax);
  // 0x451f08: sar cx, 1
  { uint32_t n=0x1u, a=(ecx&0xffffu), r; { r=(uint32_t)((int32_t)(int16_t)a>>n)&0xffffu; cf=(uint32_t)((int32_t)(int16_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); ecx=(ecx&0xffff0000u)|((uint32_t)(r)&0xffffu); } }
  // 0x451f0b: movsx eax, cx
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)(ecx&0xffffu));
  // 0x451f0e: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x451f0f: shl edi, 0x10
  { uint32_t n=0x10u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x451f12: mov ecx, 0x800
  ecx=(uint32_t)(0x800u);
  // 0x451f17: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x451f19: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x451f1a: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x451f1c: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x451f1e: sbb eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x451f20: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x451f21: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x451f22: mov dword ptr [0x6b3b6c], ebp
  W32((uint32_t)(0x6b3b6cu),ebp);
  // 0x451f28: mov dword ptr [0x6b3b68], 0xe
  W32((uint32_t)(0x6b3b68u),0xeu);
  // 0x451f32: mov dword ptr [0x6b3b64], 0x10000000
  W32((uint32_t)(0x6b3b64u),0x10000000u);
  // 0x451f3c: mov dword ptr [0x6b3b60], 0x8005
  W32((uint32_t)(0x6b3b60u),0x8005u);
  // 0x451f46: mov dword ptr [0x6b3b70], ebx
  W32((uint32_t)(0x6b3b70u),ebx);
  // 0x451f4c: mov dword ptr [0x6b3b74], ebp
  W32((uint32_t)(0x6b3b74u),ebp);
  // 0x451f52: mov dword ptr [0x6b3b78], 0x4c
  W32((uint32_t)(0x6b3b78u),0x4cu);
  // 0x451f5c: mov dword ptr [0x6b3b7c], ebp
  W32((uint32_t)(0x6b3b7cu),ebp);
  // 0x451f62: mov dword ptr [0x6b3b80], edi
  W32((uint32_t)(0x6b3b80u),edi);
  // 0x451f68: mov dword ptr [0x6b3b88], 0x40
  W32((uint32_t)(0x6b3b88u),0x40u);
  // 0x451f72: mov dword ptr [0x6b3b8c], ebp
  W32((uint32_t)(0x6b3b8cu),ebp);
  // 0x451f78: mov dword ptr [0x6b3b98], 0x18
  W32((uint32_t)(0x6b3b98u),0x18u);
  // 0x451f82: mov dword ptr [0x6b3b9c], ebp
  W32((uint32_t)(0x6b3b9cu),ebp);
  // 0x451f88: call 0x662ec0
  esp-=4; W32(esp,0x451f8du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662ec0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x451f8d: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x451f8f: mov ax, word ptr [esp + 0x18]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x18u)))&0xffffu);
  // 0x451f94: sar ax, 1
  { uint32_t n=0x1u, a=(eax&0xffffu), r; { r=(uint32_t)((int32_t)(int16_t)a>>n)&0xffffu; cf=(uint32_t)((int32_t)(int16_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); } }
  // 0x451f97: movsx eax, ax
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)(eax&0xffffu));
  // 0x451f9a: mov edi, edx
  edi=(uint32_t)(edx);
  // 0x451f9c: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x451f9d: mov ecx, 0x800
  ecx=(uint32_t)(0x800u);
  // 0x451fa2: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x451fa4: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x451fa6: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x451fa8: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x451fa9: sbb eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x451fab: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x451fac: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x451fad: call 0x662ec0
  esp-=4; W32(esp,0x451fb2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662ec0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x451fb2: or esi, eax
  { uint32_t r=esi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x451fb4: or edi, edx
  { uint32_t r=edi|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x451fb6: mov dword ptr [0x6b3b94], edi
  W32((uint32_t)(0x6b3b94u),edi);
  // 0x451fbc: mov edi, 0x8001
  edi=(uint32_t)(0x8001u);
  // 0x451fc1: mov dword ptr [0x6b3b90], esi
  W32((uint32_t)(0x6b3b90u),esi);
  // 0x451fc7: mov dword ptr [0x6b3ba8], 0x4e
  W32((uint32_t)(0x6b3ba8u),0x4eu);
  // 0x451fd1: mov dword ptr [0x6b3bac], ebp
  W32((uint32_t)(0x6b3bacu),ebp);
  // 0x451fd7: mov dword ptr [0x6b3ba0], 0xa0001c0
  W32((uint32_t)(0x6b3ba0u),0xa0001c0u);
  // 0x451fe1: mov dword ptr [0x6b3ba4], 1
  W32((uint32_t)(0x6b3ba4u),0x1u);
  // 0x451feb: mov dword ptr [0x6b3bb8], 0x47
  W32((uint32_t)(0x6b3bb8u),0x47u);
  // 0x451ff5: mov dword ptr [0x6b3bbc], ebp
  W32((uint32_t)(0x6b3bbcu),ebp);
  // 0x451ffb: mov dword ptr [0x6b3bb0], 0x38002
  W32((uint32_t)(0x6b3bb0u),0x38002u);
  // 0x452005: mov dword ptr [0x6b3bb4], ebp
  W32((uint32_t)(0x6b3bb4u),ebp);
  // 0x45200b: mov dword ptr [0x6b3bcc], ebp
  W32((uint32_t)(0x6b3bccu),ebp);
  // 0x452011: mov dword ptr [0x6b3bc8], 0xe
  W32((uint32_t)(0x6b3bc8u),0xeu);
  // 0x45201b: mov dword ptr [0x6b3bc4], 0x10000000
  W32((uint32_t)(0x6b3bc4u),0x10000000u);
  // 0x452025: mov dword ptr [0x6b3bc0], edi
  W32((uint32_t)(0x6b3bc0u),edi);
  // 0x45202b: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x45202d: mov edx, dword ptr [0x6b3b78]
  edx=(uint32_t)(R32((uint32_t)(0x6b3b78u)));
  // 0x452033: mov dword ptr [0x6b3be0], edi
  W32((uint32_t)(0x6b3be0u),edi);
  // 0x452039: mov edi, dword ptr [0x6b3bc4]
  edi=(uint32_t)(R32((uint32_t)(0x6b3bc4u)));
  // 0x45203f: mov dword ptr [0x6b3be4], edi
  W32((uint32_t)(0x6b3be4u),edi);
  // 0x452045: mov edi, dword ptr [0x6b3bc8]
  edi=(uint32_t)(R32((uint32_t)(0x6b3bc8u)));
  // 0x45204b: mov dword ptr [0x6b3be8], edi
  W32((uint32_t)(0x6b3be8u),edi);
  // 0x452051: mov edi, ebp
  edi=(uint32_t)(ebp);
  // 0x452053: mov dword ptr [0x6b3bec], edi
  W32((uint32_t)(0x6b3becu),edi);
  // 0x452059: mov edi, dword ptr [0x6b3bc0]
  edi=(uint32_t)(R32((uint32_t)(0x6b3bc0u)));
  // 0x45205f: mov dword ptr [0x6b3c00], edi
  W32((uint32_t)(0x6b3c00u),edi);
  // 0x452065: mov edi, dword ptr [0x6b3bc4]
  edi=(uint32_t)(R32((uint32_t)(0x6b3bc4u)));
  // 0x45206b: mov dword ptr [0x6b3c04], edi
  W32((uint32_t)(0x6b3c04u),edi);
  // 0x452071: mov edi, dword ptr [0x6b3bc8]
  edi=(uint32_t)(R32((uint32_t)(0x6b3bc8u)));
  // 0x452077: mov dword ptr [0x6b3c08], edi
  W32((uint32_t)(0x6b3c08u),edi);
  // 0x45207d: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x45207f: mov dword ptr [0x6b3bf4], ecx
  W32((uint32_t)(0x6b3bf4u),ecx);
  // 0x452085: mov dword ptr [0x6b3c14], ecx
  W32((uint32_t)(0x6b3c14u),ecx);
  // 0x45208b: mov dword ptr [0x6b3bd4], ecx
  W32((uint32_t)(0x6b3bd4u),ecx);
  // 0x452091: mov esi, ebp
  esi=(uint32_t)(ebp);
  // 0x452093: mov dword ptr [0x6b3bdc], esi
  W32((uint32_t)(0x6b3bdcu),esi);
  // 0x452099: mov dword ptr [0x6b3bfc], esi
  W32((uint32_t)(0x6b3bfcu),esi);
  // 0x45209f: mov dword ptr [0x6b3c1c], esi
  W32((uint32_t)(0x6b3c1cu),esi);
  // 0x4520a5: mov dword ptr [0x6b3bd0], eax
  W32((uint32_t)(0x6b3bd0u),eax);
  // 0x4520aa: mov dword ptr [0x6b3bf0], eax
  W32((uint32_t)(0x6b3bf0u),eax);
  // 0x4520af: mov edi, ebp
  edi=(uint32_t)(ebp);
  // 0x4520b1: mov dword ptr [0x6b3c0c], edi
  W32((uint32_t)(0x6b3c0cu),edi);
  // 0x4520b7: mov dword ptr [0x6b3c10], eax
  W32((uint32_t)(0x6b3c10u),eax);
  // 0x4520bc: mov dword ptr [0x6b3bd8], edx
  W32((uint32_t)(0x6b3bd8u),edx);
  // 0x4520c2: mov dword ptr [0x6b3bf8], edx
  W32((uint32_t)(0x6b3bf8u),edx);
  // 0x4520c8: mov dword ptr [0x6b3bf4], 0xff000000
  W32((uint32_t)(0x6b3bf4u),0xff000000u);
  // 0x4520d2: mov dword ptr [0x6b3c18], edx
  W32((uint32_t)(0x6b3c18u),edx);
  // 0x4520d8: mov dword ptr [0x6b3c14], 0x80000000
  W32((uint32_t)(0x6b3c14u),0x80000000u);
  // 0x4520e2: mov ecx, 0x30
  ecx=(uint32_t)(0x30u);
  // 0x4520e7: mov esi, 0x6b3b60
  esi=(uint32_t)(0x6b3b60u);
  // 0x4520ec: mov edi, 0x6b3c20
  edi=(uint32_t)(0x6b3c20u);
  // 0x4520f1: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4520f3: mov ecx, 0x30
  ecx=(uint32_t)(0x30u);
  // 0x4520f8: mov esi, 0x6b3b60
  esi=(uint32_t)(0x6b3b60u);
  // 0x4520fd: mov edi, 0x6b3ce0
  edi=(uint32_t)(0x6b3ce0u);
  // 0x452102: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x452104: mov ecx, 0x30
  ecx=(uint32_t)(0x30u);
  // 0x452109: mov esi, 0x6b3b60
  esi=(uint32_t)(0x6b3b60u);
  // 0x45210e: mov edi, 0x6b3da0
  edi=(uint32_t)(0x6b3da0u);
  // 0x452113: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x452115: mov ecx, 0x30
  ecx=(uint32_t)(0x30u);
  // 0x45211a: mov esi, 0x6b3b60
  esi=(uint32_t)(0x6b3b60u);
  // 0x45211f: mov edi, 0x6b3e60
  edi=(uint32_t)(0x6b3e60u);
  // 0x452124: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x452126: mov ecx, 0x30
  ecx=(uint32_t)(0x30u);
  // 0x45212b: mov esi, 0x6b3b60
  esi=(uint32_t)(0x6b3b60u);
  // 0x452130: mov edi, 0x6b3f20
  edi=(uint32_t)(0x6b3f20u);
  // 0x452135: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x452137: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x452139: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x45213d: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x45213f: jmp 0x452143
  goto L_00452143;
L_00452141:;
  // 0x452141: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
L_00452143:;
  // 0x452143: shr eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x452145: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x452147: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x452148: mov esi, 3
  esi=(uint32_t)(0x3u);
  // 0x45214d: div esi
  { uint32_t d=esi; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x45214du); } uint64_t n=((uint64_t)edx<<32)|eax; eax=(uint32_t)(n/d); edx=(uint32_t)(n%d); }
  // 0x45214f: lea eax, [ecx + 0x6b3b70]
  eax=(uint32_t)((uint32_t)(ecx+0x6b3b70u));
  // 0x452155: mov edi, 0x4c
  edi=(uint32_t)(0x4cu);
  // 0x45215a: lea edx, [edx + edx*4]
  edx=(uint32_t)((uint32_t)(edx+edx*4u));
  // 0x45215d: mov esi, dword ptr [edx*8 + 0x6b2b64]
  esi=(uint32_t)(R32((uint32_t)(edx*8u+0x6b2b64u)));
  // 0x452164: and esi, 0x1ff
  { uint32_t r=esi&0x1ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x45216a: add esi, 0x40
  { uint32_t a=esi, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x45216d: mov dword ptr [ecx + 0x6b3b78], edi
  W32((uint32_t)(ecx+0x6b3b78u),edi);
  // 0x452173: mov dword ptr [ecx + 0x6b3c38], edi
  W32((uint32_t)(ecx+0x6b3c38u),edi);
  // 0x452179: mov dword ptr [ecx + 0x6b3b74], ebp
  W32((uint32_t)(ecx+0x6b3b74u),ebp);
  // 0x45217f: mov dword ptr [ecx + 0x6b3b7c], ebp
  W32((uint32_t)(ecx+0x6b3b7cu),ebp);
  // 0x452185: mov dword ptr [ecx + 0x6b3c34], ebp
  W32((uint32_t)(ecx+0x6b3c34u),ebp);
  // 0x45218b: mov dword ptr [ecx + 0x6b3c3c], ebp
  W32((uint32_t)(ecx+0x6b3c3cu),ebp);
  // 0x452191: mov edx, ebx
  edx=(uint32_t)(ebx);
  // 0x452193: or edx, esi
  { uint32_t r=edx|esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x452195: add esi, 0x20
  { uint32_t a=esi, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x452198: or esi, ebx
  { uint32_t r=esi|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x45219a: mov dword ptr [ecx + 0x6b3c30], esi
  W32((uint32_t)(ecx+0x6b3c30u),esi);
  // 0x4521a0: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x4521a2: lea edx, [ecx + 0x6b3c30]
  edx=(uint32_t)((uint32_t)(ecx+0x6b3c30u));
  // 0x4521a8: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x4521aa: mov ebp, dword ptr [edi]
  ebp=(uint32_t)(R32((uint32_t)(edi)));
  // 0x4521ac: lea esi, [ecx + 0x6b3bd0]
  esi=(uint32_t)((uint32_t)(ecx+0x6b3bd0u));
  // 0x4521b2: mov dword ptr [esi], ebp
  W32((uint32_t)(esi),ebp);
  // 0x4521b4: mov ebp, dword ptr [edi + 4]
  ebp=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4521b7: mov dword ptr [esi + 4], ebp
  W32((uint32_t)(esi+0x4u),ebp);
  // 0x4521ba: mov ebp, dword ptr [edi + 8]
  ebp=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x4521bd: mov edi, dword ptr [edi + 0xc]
  edi=(uint32_t)(R32((uint32_t)(edi+0xcu)));
  // 0x4521c0: mov dword ptr [esi + 8], ebp
  W32((uint32_t)(esi+0x8u),ebp);
  // 0x4521c3: mov dword ptr [esi + 0xc], edi
  W32((uint32_t)(esi+0xcu),edi);
  // 0x4521c6: mov edi, edx
  edi=(uint32_t)(edx);
  // 0x4521c8: mov ebp, dword ptr [edi]
  ebp=(uint32_t)(R32((uint32_t)(edi)));
  // 0x4521ca: lea esi, [ecx + 0x6b3c90]
  esi=(uint32_t)((uint32_t)(ecx+0x6b3c90u));
  // 0x4521d0: mov dword ptr [esi], ebp
  W32((uint32_t)(esi),ebp);
  // 0x4521d2: mov ebp, dword ptr [edi + 4]
  ebp=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4521d5: mov dword ptr [esi + 4], ebp
  W32((uint32_t)(esi+0x4u),ebp);
  // 0x4521d8: mov ebp, dword ptr [edi + 8]
  ebp=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x4521db: mov edi, dword ptr [edi + 0xc]
  edi=(uint32_t)(R32((uint32_t)(edi+0xcu)));
  // 0x4521de: mov dword ptr [esi + 8], ebp
  W32((uint32_t)(esi+0x8u),ebp);
  // 0x4521e1: mov dword ptr [esi + 0xc], edi
  W32((uint32_t)(esi+0xcu),edi);
  // 0x4521e4: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x4521e6: mov ebp, dword ptr [edi]
  ebp=(uint32_t)(R32((uint32_t)(edi)));
  // 0x4521e8: lea esi, [ecx + 0x6b3bf0]
  esi=(uint32_t)((uint32_t)(ecx+0x6b3bf0u));
  // 0x4521ee: mov dword ptr [esi], ebp
  W32((uint32_t)(esi),ebp);
  // 0x4521f0: mov ebp, dword ptr [edi + 4]
  ebp=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4521f3: mov dword ptr [esi + 4], ebp
  W32((uint32_t)(esi+0x4u),ebp);
  // 0x4521f6: mov ebp, dword ptr [edi + 8]
  ebp=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x4521f9: mov edi, dword ptr [edi + 0xc]
  edi=(uint32_t)(R32((uint32_t)(edi+0xcu)));
  // 0x4521fc: mov dword ptr [esi + 8], ebp
  W32((uint32_t)(esi+0x8u),ebp);
  // 0x4521ff: mov dword ptr [esi + 0xc], edi
  W32((uint32_t)(esi+0xcu),edi);
  // 0x452202: mov edi, edx
  edi=(uint32_t)(edx);
  // 0x452204: mov ebp, dword ptr [edi]
  ebp=(uint32_t)(R32((uint32_t)(edi)));
  // 0x452206: lea esi, [ecx + 0x6b3cb0]
  esi=(uint32_t)((uint32_t)(ecx+0x6b3cb0u));
  // 0x45220c: mov dword ptr [esi], ebp
  W32((uint32_t)(esi),ebp);
  // 0x45220e: mov ebp, dword ptr [edi + 4]
  ebp=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x452211: mov dword ptr [esi + 4], ebp
  W32((uint32_t)(esi+0x4u),ebp);
  // 0x452214: mov ebp, dword ptr [edi + 8]
  ebp=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x452217: mov edi, dword ptr [edi + 0xc]
  edi=(uint32_t)(R32((uint32_t)(edi+0xcu)));
  // 0x45221a: mov dword ptr [esi + 8], ebp
  W32((uint32_t)(esi+0x8u),ebp);
  // 0x45221d: mov dword ptr [esi + 0xc], edi
  W32((uint32_t)(esi+0xcu),edi);
  // 0x452220: mov edi, dword ptr [eax]
  edi=(uint32_t)(R32((uint32_t)(eax)));
  // 0x452222: lea esi, [ecx + 0x6b3c10]
  esi=(uint32_t)((uint32_t)(ecx+0x6b3c10u));
  // 0x452228: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x45222a: mov edi, dword ptr [eax + 4]
  edi=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x45222d: mov dword ptr [esi + 4], edi
  W32((uint32_t)(esi+0x4u),edi);
  // 0x452230: mov edi, dword ptr [eax + 8]
  edi=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x452233: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x452236: mov dword ptr [esi + 8], edi
  W32((uint32_t)(esi+0x8u),edi);
  // 0x452239: mov edi, dword ptr [edx]
  edi=(uint32_t)(R32((uint32_t)(edx)));
  // 0x45223b: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
  // 0x45223e: lea esi, [ecx + 0x6b3cd0]
  esi=(uint32_t)((uint32_t)(ecx+0x6b3cd0u));
  // 0x452244: mov eax, 0x80000000
  eax=(uint32_t)(0x80000000u);
  // 0x452249: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x45224b: mov edi, dword ptr [edx + 4]
  edi=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x45224e: mov dword ptr [ecx + 0x6b3bf4], 0xff000000
  W32((uint32_t)(ecx+0x6b3bf4u),0xff000000u);
  // 0x452258: mov dword ptr [ecx + 0x6b3cb4], 0xff000000
  W32((uint32_t)(ecx+0x6b3cb4u),0xff000000u);
  // 0x452262: mov dword ptr [ecx + 0x6b3c14], eax
  W32((uint32_t)(ecx+0x6b3c14u),eax);
  // 0x452268: mov dword ptr [esi + 4], edi
  W32((uint32_t)(esi+0x4u),edi);
  // 0x45226b: mov edi, dword ptr [edx + 8]
  edi=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x45226e: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x452271: mov dword ptr [esi + 8], edi
  W32((uint32_t)(esi+0x8u),edi);
  // 0x452274: mov dword ptr [esi + 0xc], edx
  W32((uint32_t)(esi+0xcu),edx);
  // 0x452277: mov dword ptr [ecx + 0x6b3cd4], eax
  W32((uint32_t)(ecx+0x6b3cd4u),eax);
  // 0x45227d: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x452281: add eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x452284: add ecx, 0x180
  { uint32_t a=ecx, b=0x180u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x45228a: cmp ecx, 0x480
  { uint32_t a=ecx, b=0x480u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x452290: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x452294: jb 0x452141
  if ((fa<fb)) goto L_00452141;
  // 0x45229a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x45229b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x45229c: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x45229d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x45229e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004522a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4522a0: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4522a2: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4522a3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4522a4: mov ecx, 0x42
  ecx=(uint32_t)(0x42u);
  // 0x4522a9: mov edx, 0x44
  edx=(uint32_t)(0x44u);
  // 0x4522ae: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4522af: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4522b1: mov ebx, 0x10000000
  ebx=(uint32_t)(0x10000000u);
  // 0x4522b6: mov edi, 0x47
  edi=(uint32_t)(0x47u);
  // 0x4522bb: mov dword ptr [0x6b3ff8], ecx
  W32((uint32_t)(0x6b3ff8u),ecx);
  // 0x4522c1: mov dword ptr [0x6b3ff0], edx
  W32((uint32_t)(0x6b3ff0u),edx);
  // 0x4522c7: mov dword ptr [0x6b4090], edx
  W32((uint32_t)(0x6b4090u),edx);
  // 0x4522cd: mov dword ptr [0x6b4098], ecx
  W32((uint32_t)(0x6b4098u),ecx);
  // 0x4522d3: mov dword ptr [0x6b3ffc], eax
  W32((uint32_t)(0x6b3ffcu),eax);
  // 0x4522d8: mov dword ptr [0x6b3ff4], esi
  W32((uint32_t)(0x6b3ff4u),esi);
  // 0x4522de: mov dword ptr [0x6b4008], edi
  W32((uint32_t)(0x6b4008u),edi);
  // 0x4522e4: mov dword ptr [0x6b400c], eax
  W32((uint32_t)(0x6b400cu),eax);
  // 0x4522e9: mov dword ptr [0x6b4000], 0x5000d
  W32((uint32_t)(0x6b4000u),0x5000du);
  // 0x4522f3: mov dword ptr [0x6b4004], eax
  W32((uint32_t)(0x6b4004u),eax);
  // 0x4522f8: mov dword ptr [0x6b4018], 8
  W32((uint32_t)(0x6b4018u),0x8u);
  // 0x452302: mov dword ptr [0x6b401c], eax
  W32((uint32_t)(0x6b401cu),eax);
  // 0x452307: mov dword ptr [0x6b4010], eax
  W32((uint32_t)(0x6b4010u),eax);
  // 0x45230c: mov dword ptr [0x6b4014], eax
  W32((uint32_t)(0x6b4014u),eax);
  // 0x452311: mov dword ptr [0x6b4028], 0x46
  W32((uint32_t)(0x6b4028u),0x46u);
  // 0x45231b: mov dword ptr [0x6b402c], eax
  W32((uint32_t)(0x6b402cu),eax);
  // 0x452320: mov dword ptr [0x6b4020], 1
  W32((uint32_t)(0x6b4020u),0x1u);
  // 0x45232a: mov dword ptr [0x6b4024], eax
  W32((uint32_t)(0x6b4024u),eax);
  // 0x45232f: mov dword ptr [0x6b4038], 0x4e
  W32((uint32_t)(0x6b4038u),0x4eu);
  // 0x452339: mov dword ptr [0x6b403c], eax
  W32((uint32_t)(0x6b403cu),eax);
  // 0x45233e: mov dword ptr [0x6b4030], 0x3a0001c0
  W32((uint32_t)(0x6b4030u),0x3a0001c0u);
  // 0x452348: mov dword ptr [0x6b4034], eax
  W32((uint32_t)(0x6b4034u),eax);
  // 0x45234d: mov dword ptr [0x6b4040], 0x60
  W32((uint32_t)(0x6b4040u),0x60u);
  // 0x452357: mov dword ptr [0x6b4044], eax
  W32((uint32_t)(0x6b4044u),eax);
  // 0x45235c: mov dword ptr [0x6b4048], 0x14
  W32((uint32_t)(0x6b4048u),0x14u);
  // 0x452366: mov dword ptr [0x6b404c], eax
  W32((uint32_t)(0x6b404cu),eax);
  // 0x45236b: mov dword ptr [0x6b4058], 0x3d
  W32((uint32_t)(0x6b4058u),0x3du);
  // 0x452375: mov dword ptr [0x6b405c], eax
  W32((uint32_t)(0x6b405cu),eax);
  // 0x45237a: mov dword ptr [0x6b4050], eax
  W32((uint32_t)(0x6b4050u),eax);
  // 0x45237f: mov dword ptr [0x6b4054], eax
  W32((uint32_t)(0x6b4054u),eax);
  // 0x452384: mov dword ptr [0x6b4068], 0x3b
  W32((uint32_t)(0x6b4068u),0x3bu);
  // 0x45238e: mov dword ptr [0x6b406c], eax
  W32((uint32_t)(0x6b406cu),eax);
  // 0x452393: mov dword ptr [0x6b4060], 0x40
  W32((uint32_t)(0x6b4060u),0x40u);
  // 0x45239d: mov dword ptr [0x6b4064], 0x80
  W32((uint32_t)(0x6b4064u),0x80u);
  // 0x4523a7: mov dword ptr [0x6b4078], 0x4a
  W32((uint32_t)(0x6b4078u),0x4au);
  // 0x4523b1: mov dword ptr [0x6b407c], eax
  W32((uint32_t)(0x6b407cu),eax);
  // 0x4523b6: mov dword ptr [0x6b4070], eax
  W32((uint32_t)(0x6b4070u),eax);
  // 0x4523bb: mov dword ptr [0x6b4074], eax
  W32((uint32_t)(0x6b4074u),eax);
  // 0x4523c0: mov dword ptr [0x6b3fec], eax
  W32((uint32_t)(0x6b3fecu),eax);
  // 0x4523c5: mov dword ptr [0x6b3fe8], 0xe
  W32((uint32_t)(0x6b3fe8u),0xeu);
  // 0x4523cf: mov dword ptr [0x6b3fe4], ebx
  W32((uint32_t)(0x6b3fe4u),ebx);
  // 0x4523d5: mov dword ptr [0x6b3fe0], 0x8009
  W32((uint32_t)(0x6b3fe0u),0x8009u);
  // 0x4523df: mov dword ptr [0x6b408c], eax
  W32((uint32_t)(0x6b408cu),eax);
  // 0x4523e4: mov dword ptr [0x6b4088], 0xe
  W32((uint32_t)(0x6b4088u),0xeu);
  // 0x4523ee: mov dword ptr [0x6b4084], ebx
  W32((uint32_t)(0x6b4084u),ebx);
  // 0x4523f4: mov dword ptr [0x6b4080], 0x8001
  W32((uint32_t)(0x6b4080u),0x8001u);
  // 0x4523fe: mov dword ptr [0x6b4094], esi
  W32((uint32_t)(0x6b4094u),esi);
  // 0x452404: mov dword ptr [0x6b409c], eax
  W32((uint32_t)(0x6b409cu),eax);
  // 0x452409: mov ecx, 0x6b40a0
  ecx=(uint32_t)(0x6b40a0u);
  // 0x45240e: mov edx, 4
  edx=(uint32_t)(0x4u);
L_00452413:;
  // 0x452413: mov ebx, dword ptr [0x6b4080]
  ebx=(uint32_t)(R32((uint32_t)(0x6b4080u)));
  // 0x452419: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x45241b: mov dword ptr [esi], ebx
  W32((uint32_t)(esi),ebx);
  // 0x45241d: mov ebx, dword ptr [0x6b4084]
  ebx=(uint32_t)(R32((uint32_t)(0x6b4084u)));
  // 0x452423: mov dword ptr [esi + 4], ebx
  W32((uint32_t)(esi+0x4u),ebx);
  // 0x452426: mov ebx, dword ptr [0x6b4088]
  ebx=(uint32_t)(R32((uint32_t)(0x6b4088u)));
  // 0x45242c: mov dword ptr [esi + 8], ebx
  W32((uint32_t)(esi+0x8u),ebx);
  // 0x45242f: mov ebx, dword ptr [0x6b408c]
  ebx=(uint32_t)(R32((uint32_t)(0x6b408cu)));
  // 0x452435: mov dword ptr [esi + 0xc], ebx
  W32((uint32_t)(esi+0xcu),ebx);
  // 0x452438: mov ebx, dword ptr [0x6b4090]
  ebx=(uint32_t)(R32((uint32_t)(0x6b4090u)));
  // 0x45243e: lea esi, [ecx + 0x10]
  esi=(uint32_t)((uint32_t)(ecx+0x10u));
  // 0x452441: mov dword ptr [esi], ebx
  W32((uint32_t)(esi),ebx);
  // 0x452443: mov ebx, dword ptr [0x6b4094]
  ebx=(uint32_t)(R32((uint32_t)(0x6b4094u)));
  // 0x452449: mov dword ptr [esi + 4], ebx
  W32((uint32_t)(esi+0x4u),ebx);
  // 0x45244c: mov ebx, dword ptr [0x6b4098]
  ebx=(uint32_t)(R32((uint32_t)(0x6b4098u)));
  // 0x452452: mov dword ptr [esi + 8], ebx
  W32((uint32_t)(esi+0x8u),ebx);
  // 0x452455: mov ebx, dword ptr [0x6b409c]
  ebx=(uint32_t)(R32((uint32_t)(0x6b409cu)));
  // 0x45245b: add ecx, 0x20
  { uint32_t a=ecx, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x45245e: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45245f: mov dword ptr [esi + 0xc], ebx
  W32((uint32_t)(esi+0xcu),ebx);
  // 0x452462: jne 0x452413
  if (!zf) goto L_00452413;
  // 0x452464: mov edx, dword ptr [0x6b4084]
  edx=(uint32_t)(R32((uint32_t)(0x6b4084u)));
  // 0x45246a: mov ecx, 0x42
  ecx=(uint32_t)(0x42u);
  // 0x45246f: mov dword ptr [0x6b40b8], ecx
  W32((uint32_t)(0x6b40b8u),ecx);
  // 0x452475: mov dword ptr [0x6b40d8], ecx
  W32((uint32_t)(0x6b40d8u),ecx);
  // 0x45247b: mov dword ptr [0x6b40d0], ecx
  W32((uint32_t)(0x6b40d0u),ecx);
  // 0x452481: mov dword ptr [0x6b40f8], ecx
  W32((uint32_t)(0x6b40f8u),ecx);
  // 0x452487: mov ecx, dword ptr [0x6b4080]
  ecx=(uint32_t)(R32((uint32_t)(0x6b4080u)));
  // 0x45248d: mov dword ptr [0x6b4120], ecx
  W32((uint32_t)(0x6b4120u),ecx);
  // 0x452493: mov ecx, dword ptr [0x6b4088]
  ecx=(uint32_t)(R32((uint32_t)(0x6b4088u)));
  // 0x452499: mov dword ptr [0x6b4124], edx
  W32((uint32_t)(0x6b4124u),edx);
  // 0x45249f: mov edx, dword ptr [0x6b408c]
  edx=(uint32_t)(R32((uint32_t)(0x6b408cu)));
  // 0x4524a5: mov dword ptr [0x6b4128], ecx
  W32((uint32_t)(0x6b4128u),ecx);
  // 0x4524ab: mov ecx, dword ptr [0x6b4000]
  ecx=(uint32_t)(R32((uint32_t)(0x6b4000u)));
  // 0x4524b1: mov dword ptr [0x6b412c], edx
  W32((uint32_t)(0x6b412cu),edx);
  // 0x4524b7: mov edx, dword ptr [0x6b4004]
  edx=(uint32_t)(R32((uint32_t)(0x6b4004u)));
  // 0x4524bd: mov dword ptr [0x6b4130], ecx
  W32((uint32_t)(0x6b4130u),ecx);
  // 0x4524c3: mov ecx, dword ptr [0x6b4008]
  ecx=(uint32_t)(R32((uint32_t)(0x6b4008u)));
  // 0x4524c9: mov dword ptr [0x6b4134], edx
  W32((uint32_t)(0x6b4134u),edx);
  // 0x4524cf: mov edx, dword ptr [0x6b400c]
  edx=(uint32_t)(R32((uint32_t)(0x6b400cu)));
  // 0x4524d5: mov dword ptr [0x6b4138], ecx
  W32((uint32_t)(0x6b4138u),ecx);
  // 0x4524db: mov dword ptr [0x6b413c], edx
  W32((uint32_t)(0x6b413cu),edx);
  // 0x4524e1: mov dword ptr [0x6b40bc], eax
  W32((uint32_t)(0x6b40bcu),eax);
  // 0x4524e6: mov dword ptr [0x6b40b0], 0x48
  W32((uint32_t)(0x6b40b0u),0x48u);
  // 0x4524f0: mov dword ptr [0x6b40b4], eax
  W32((uint32_t)(0x6b40b4u),eax);
  // 0x4524f5: mov dword ptr [0x6b40dc], eax
  W32((uint32_t)(0x6b40dcu),eax);
  // 0x4524fa: mov dword ptr [0x6b40d4], eax
  W32((uint32_t)(0x6b40d4u),eax);
  // 0x4524ff: mov dword ptr [0x6b40fc], eax
  W32((uint32_t)(0x6b40fcu),eax);
  // 0x452504: mov dword ptr [0x6b40f0], 0x88
  W32((uint32_t)(0x6b40f0u),0x88u);
  // 0x45250e: mov dword ptr [0x6b40f4], eax
  W32((uint32_t)(0x6b40f4u),eax);
  // 0x452513: mov ecx, 0x6b4140
  ecx=(uint32_t)(0x6b4140u);
  // 0x452518: mov edx, 4
  edx=(uint32_t)(0x4u);
  // 0x45251d: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_00452520:;
  // 0x452520: mov ebx, dword ptr [0x6b4120]
  ebx=(uint32_t)(R32((uint32_t)(0x6b4120u)));
  // 0x452526: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x452528: mov dword ptr [esi], ebx
  W32((uint32_t)(esi),ebx);
  // 0x45252a: mov ebx, dword ptr [0x6b4124]
  ebx=(uint32_t)(R32((uint32_t)(0x6b4124u)));
  // 0x452530: mov dword ptr [esi + 4], ebx
  W32((uint32_t)(esi+0x4u),ebx);
  // 0x452533: mov ebx, dword ptr [0x6b4128]
  ebx=(uint32_t)(R32((uint32_t)(0x6b4128u)));
  // 0x452539: mov dword ptr [esi + 8], ebx
  W32((uint32_t)(esi+0x8u),ebx);
  // 0x45253c: mov ebx, dword ptr [0x6b412c]
  ebx=(uint32_t)(R32((uint32_t)(0x6b412cu)));
  // 0x452542: mov dword ptr [esi + 0xc], ebx
  W32((uint32_t)(esi+0xcu),ebx);
  // 0x452545: mov ebx, dword ptr [0x6b4130]
  ebx=(uint32_t)(R32((uint32_t)(0x6b4130u)));
  // 0x45254b: lea esi, [ecx + 0x10]
  esi=(uint32_t)((uint32_t)(ecx+0x10u));
  // 0x45254e: mov dword ptr [esi], ebx
  W32((uint32_t)(esi),ebx);
  // 0x452550: mov ebx, dword ptr [0x6b4134]
  ebx=(uint32_t)(R32((uint32_t)(0x6b4134u)));
  // 0x452556: mov dword ptr [esi + 4], ebx
  W32((uint32_t)(esi+0x4u),ebx);
  // 0x452559: mov ebx, dword ptr [0x6b4138]
  ebx=(uint32_t)(R32((uint32_t)(0x6b4138u)));
  // 0x45255f: mov dword ptr [esi + 8], ebx
  W32((uint32_t)(esi+0x8u),ebx);
  // 0x452562: mov ebx, dword ptr [0x6b413c]
  ebx=(uint32_t)(R32((uint32_t)(0x6b413cu)));
  // 0x452568: add ecx, 0x20
  { uint32_t a=ecx, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x45256b: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45256c: mov dword ptr [esi + 0xc], ebx
  W32((uint32_t)(esi+0xcu),ebx);
  // 0x45256f: jne 0x452520
  if (!zf) goto L_00452520;
  // 0x452571: mov edx, dword ptr [0x6b4124]
  edx=(uint32_t)(R32((uint32_t)(0x6b4124u)));
  // 0x452577: mov esi, dword ptr [0x6b4128]
  esi=(uint32_t)(R32((uint32_t)(0x6b4128u)));
  // 0x45257d: mov ecx, dword ptr [0x6b4120]
  ecx=(uint32_t)(R32((uint32_t)(0x6b4120u)));
  // 0x452583: mov ebx, 0x4a
  ebx=(uint32_t)(0x4au);
  // 0x452588: mov dword ptr [0x6b4238], ebx
  W32((uint32_t)(0x6b4238u),ebx);
  // 0x45258e: mov dword ptr [0x6b4258], ebx
  W32((uint32_t)(0x6b4258u),ebx);
  // 0x452594: mov ebx, edx
  ebx=(uint32_t)(edx);
  // 0x452596: mov dword ptr [0x6b41c4], ebx
  W32((uint32_t)(0x6b41c4u),ebx);
  // 0x45259c: mov ebx, esi
  ebx=(uint32_t)(esi);
  // 0x45259e: mov dword ptr [0x6b41c8], ebx
  W32((uint32_t)(0x6b41c8u),ebx);
  // 0x4525a4: mov dword ptr [0x6b4158], edi
  W32((uint32_t)(0x6b4158u),edi);
  // 0x4525aa: mov dword ptr [0x6b4178], edi
  W32((uint32_t)(0x6b4178u),edi);
  // 0x4525b0: mov dword ptr [0x6b4198], edi
  W32((uint32_t)(0x6b4198u),edi);
  // 0x4525b6: mov edi, dword ptr [0x6b412c]
  edi=(uint32_t)(R32((uint32_t)(0x6b412cu)));
  // 0x4525bc: mov ebx, edi
  ebx=(uint32_t)(edi);
  // 0x4525be: mov dword ptr [0x6b41cc], ebx
  W32((uint32_t)(0x6b41ccu),ebx);
  // 0x4525c4: mov dword ptr [0x6b41b0], 0x8080
  W32((uint32_t)(0x6b41b0u),0x8080u);
  // 0x4525ce: mov ebx, dword ptr [0x6b41b0]
  ebx=(uint32_t)(R32((uint32_t)(0x6b41b0u)));
  // 0x4525d4: mov dword ptr [0x6b41d0], ebx
  W32((uint32_t)(0x6b41d0u),ebx);
  // 0x4525da: mov dword ptr [0x6b41b8], 0x3b
  W32((uint32_t)(0x6b41b8u),0x3bu);
  // 0x4525e4: mov ebx, dword ptr [0x6b41b8]
  ebx=(uint32_t)(R32((uint32_t)(0x6b41b8u)));
  // 0x4525ea: mov dword ptr [0x6b41d8], ebx
  W32((uint32_t)(0x6b41d8u),ebx);
  // 0x4525f0: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x4525f2: mov dword ptr [0x6b41dc], ebx
  W32((uint32_t)(0x6b41dcu),ebx);
  // 0x4525f8: mov ebx, dword ptr [0x6b4030]
  ebx=(uint32_t)(R32((uint32_t)(0x6b4030u)));
  // 0x4525fe: mov dword ptr [0x6b41f0], ebx
  W32((uint32_t)(0x6b41f0u),ebx);
  // 0x452604: mov ebx, dword ptr [0x6b4034]
  ebx=(uint32_t)(R32((uint32_t)(0x6b4034u)));
  // 0x45260a: mov dword ptr [0x6b41f4], ebx
  W32((uint32_t)(0x6b41f4u),ebx);
  // 0x452610: mov ebx, dword ptr [0x6b4038]
  ebx=(uint32_t)(R32((uint32_t)(0x6b4038u)));
  // 0x452616: mov dword ptr [0x6b41f8], ebx
  W32((uint32_t)(0x6b41f8u),ebx);
  // 0x45261c: mov ebx, dword ptr [0x6b403c]
  ebx=(uint32_t)(R32((uint32_t)(0x6b403cu)));
  // 0x452622: mov dword ptr [0x6b4228], esi
  W32((uint32_t)(0x6b4228u),esi);
  // 0x452628: mov dword ptr [0x6b4248], esi
  W32((uint32_t)(0x6b4248u),esi);
  // 0x45262e: mov dword ptr [0x6b41a8], esi
  W32((uint32_t)(0x6b41a8u),esi);
  // 0x452634: mov dword ptr [0x6b41d4], eax
  W32((uint32_t)(0x6b41d4u),eax);
  // 0x452639: mov dword ptr [0x6b41e8], esi
  W32((uint32_t)(0x6b41e8u),esi);
  // 0x45263f: mov dword ptr [0x6b4208], esi
  W32((uint32_t)(0x6b4208u),esi);
  // 0x452645: mov dword ptr [0x6b415c], eax
  W32((uint32_t)(0x6b415cu),eax);
  // 0x45264a: mov dword ptr [0x6b4150], 0x38000
  W32((uint32_t)(0x6b4150u),0x38000u);
  // 0x452654: mov dword ptr [0x6b4154], eax
  W32((uint32_t)(0x6b4154u),eax);
  // 0x452659: mov dword ptr [0x6b417c], eax
  W32((uint32_t)(0x6b417cu),eax);
  // 0x45265e: mov dword ptr [0x6b4170], 0x3c000
  W32((uint32_t)(0x6b4170u),0x3c000u);
  // 0x452668: mov dword ptr [0x6b4174], eax
  W32((uint32_t)(0x6b4174u),eax);
  // 0x45266d: mov dword ptr [0x6b419c], eax
  W32((uint32_t)(0x6b419cu),eax);
  // 0x452672: mov dword ptr [0x6b4190], 0x34000
  W32((uint32_t)(0x6b4190u),0x34000u);
  // 0x45267c: mov dword ptr [0x6b4194], eax
  W32((uint32_t)(0x6b4194u),eax);
  // 0x452681: mov dword ptr [0x6b4220], ecx
  W32((uint32_t)(0x6b4220u),ecx);
  // 0x452687: mov dword ptr [0x6b4224], edx
  W32((uint32_t)(0x6b4224u),edx);
  // 0x45268d: mov dword ptr [0x6b422c], edi
  W32((uint32_t)(0x6b422cu),edi);
  // 0x452693: mov dword ptr [0x6b423c], eax
  W32((uint32_t)(0x6b423cu),eax);
  // 0x452698: mov dword ptr [0x6b4230], eax
  W32((uint32_t)(0x6b4230u),eax);
  // 0x45269d: mov dword ptr [0x6b4234], eax
  W32((uint32_t)(0x6b4234u),eax);
  // 0x4526a2: mov dword ptr [0x6b4240], ecx
  W32((uint32_t)(0x6b4240u),ecx);
  // 0x4526a8: mov dword ptr [0x6b4244], edx
  W32((uint32_t)(0x6b4244u),edx);
  // 0x4526ae: mov dword ptr [0x6b424c], edi
  W32((uint32_t)(0x6b424cu),edi);
  // 0x4526b4: mov dword ptr [0x6b425c], eax
  W32((uint32_t)(0x6b425cu),eax);
  // 0x4526b9: mov dword ptr [0x6b4250], 1
  W32((uint32_t)(0x6b4250u),0x1u);
  // 0x4526c3: mov dword ptr [0x6b4254], eax
  W32((uint32_t)(0x6b4254u),eax);
  // 0x4526c8: mov dword ptr [0x6b41a0], ecx
  W32((uint32_t)(0x6b41a0u),ecx);
  // 0x4526ce: mov dword ptr [0x6b41a4], edx
  W32((uint32_t)(0x6b41a4u),edx);
  // 0x4526d4: mov dword ptr [0x6b41ac], edi
  W32((uint32_t)(0x6b41acu),edi);
  // 0x4526da: mov dword ptr [0x6b41bc], eax
  W32((uint32_t)(0x6b41bcu),eax);
  // 0x4526df: mov dword ptr [0x6b41b4], eax
  W32((uint32_t)(0x6b41b4u),eax);
  // 0x4526e4: mov dword ptr [0x6b41c0], ecx
  W32((uint32_t)(0x6b41c0u),ecx);
  // 0x4526ea: mov dword ptr [0x6b41d8], 0x3b
  W32((uint32_t)(0x6b41d8u),0x3bu);
  // 0x4526f4: mov dword ptr [0x6b41dc], eax
  W32((uint32_t)(0x6b41dcu),eax);
  // 0x4526f9: mov dword ptr [0x6b41d0], 0x80
  W32((uint32_t)(0x6b41d0u),0x80u);
  // 0x452703: mov dword ptr [0x6b41d4], eax
  W32((uint32_t)(0x6b41d4u),eax);
  // 0x452708: mov dword ptr [0x6b41e0], ecx
  W32((uint32_t)(0x6b41e0u),ecx);
  // 0x45270e: mov dword ptr [0x6b41e4], edx
  W32((uint32_t)(0x6b41e4u),edx);
  // 0x452714: mov dword ptr [0x6b41ec], edi
  W32((uint32_t)(0x6b41ecu),edi);
  // 0x45271a: mov dword ptr [0x6b41fc], ebx
  W32((uint32_t)(0x6b41fcu),ebx);
  // 0x452720: mov dword ptr [0x6b4200], ecx
  W32((uint32_t)(0x6b4200u),ecx);
  // 0x452726: mov dword ptr [0x6b4204], edx
  W32((uint32_t)(0x6b4204u),edx);
  // 0x45272c: mov dword ptr [0x6b420c], edi
  W32((uint32_t)(0x6b420cu),edi);
  // 0x452732: mov dword ptr [0x6b4218], 0x4e
  W32((uint32_t)(0x6b4218u),0x4eu);
  // 0x45273c: mov dword ptr [0x6b421c], eax
  W32((uint32_t)(0x6b421cu),eax);
  // 0x452741: mov dword ptr [0x6b4210], 0xa0001c0
  W32((uint32_t)(0x6b4210u),0xa0001c0u);
  // 0x45274b: mov dword ptr [0x6b4214], 1
  W32((uint32_t)(0x6b4214u),0x1u);
  // 0x452755: mov dword ptr [0x6b426c], eax
  W32((uint32_t)(0x6b426cu),eax);
  // 0x45275a: mov esi, 0xe
  esi=(uint32_t)(0xeu);
  // 0x45275f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x452760: mov dword ptr [0x6b4268], esi
  W32((uint32_t)(0x6b4268u),esi);
  // 0x452766: mov edx, 0x10000000
  edx=(uint32_t)(0x10000000u);
  // 0x45276b: mov ecx, 0x8001
  ecx=(uint32_t)(0x8001u);
  // 0x452770: mov dword ptr [0x6b4288], esi
  W32((uint32_t)(0x6b4288u),esi);
  // 0x452776: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x452777: mov dword ptr [0x6b4264], edx
  W32((uint32_t)(0x6b4264u),edx);
  // 0x45277d: mov dword ptr [0x6b4260], ecx
  W32((uint32_t)(0x6b4260u),ecx);
  // 0x452783: mov dword ptr [0x6b4278], 0x62
  W32((uint32_t)(0x6b4278u),0x62u);
  // 0x45278d: mov dword ptr [0x6b427c], eax
  W32((uint32_t)(0x6b427cu),eax);
  // 0x452792: mov dword ptr [0x6b4274], eax
  W32((uint32_t)(0x6b4274u),eax);
  // 0x452797: mov dword ptr [0x6b4270], eax
  W32((uint32_t)(0x6b4270u),eax);
  // 0x45279c: mov dword ptr [0x6b428c], eax
  W32((uint32_t)(0x6b428cu),eax);
  // 0x4527a1: mov dword ptr [0x6b4284], edx
  W32((uint32_t)(0x6b4284u),edx);
  // 0x4527a7: mov dword ptr [0x6b4280], ecx
  W32((uint32_t)(0x6b4280u),ecx);
  // 0x4527ad: mov dword ptr [0x6b4298], 0x3f
  W32((uint32_t)(0x6b4298u),0x3fu);
  // 0x4527b7: mov dword ptr [0x6b429c], eax
  W32((uint32_t)(0x6b429cu),eax);
  // 0x4527bc: mov dword ptr [0x6b4290], eax
  W32((uint32_t)(0x6b4290u),eax);
  // 0x4527c1: mov dword ptr [0x6b4294], eax
  W32((uint32_t)(0x6b4294u),eax);
  // 0x4527c6: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4527c7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004527d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4527d0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4527d1: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4527d5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4527d6: mov edi, dword ptr [esp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4527da: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x4527dc: mov dword ptr [0x82e4f0], esi
  W32((uint32_t)(0x82e4f0u),esi);
  // 0x4527e2: mov dword ptr [0x82e4f4], edi
  W32((uint32_t)(0x82e4f4u),edi);
  // 0x4527e8: call 0x60b330
  esp-=4; W32(esp,0x4527edu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060b330(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4527ed: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4527f0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4527f2: jne 0x452810
  if ((fr!=0)) goto L_00452810;
  // 0x4527f4: add edi, 0x32
  { uint32_t a=edi, b=0x32u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4527f7: shl edi, 0xc
  { uint32_t n=0xcu, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x4527fa: lea eax, [esi + esi*4 + 0x28c]
  eax=(uint32_t)((uint32_t)(esi+esi*4u+0x28cu));
  // 0x452801: and eax, 0xfff
  { uint32_t r=eax&0xfffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x452806: and edi, 0xfff000
  { uint32_t r=edi&0xfff000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x45280c: or eax, edi
  { uint32_t r=eax|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45280e: jmp 0x45281e
  goto L_0045281e;
L_00452810:;
  // 0x452810: lea eax, [edi + 0x48]
  eax=(uint32_t)((uint32_t)(edi+0x48u));
  // 0x452813: shl eax, 0xc
  { uint32_t n=0xcu, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x452816: add esi, 0x290
  { uint32_t a=esi, b=0x290u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x45281c: or eax, esi
  { uint32_t r=eax|esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0045281e:;
  // 0x45281e: or eax, 0x2000000
  { uint32_t r=eax|0x2000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x452823: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x452824: mov dword ptr [0x6b2b6c], eax
  W32((uint32_t)(0x6b2b6cu),eax);
  // 0x452829: mov dword ptr [0x6b2b94], eax
  W32((uint32_t)(0x6b2b94u),eax);
  // 0x45282e: mov dword ptr [0x6b2bbc], eax
  W32((uint32_t)(0x6b2bbcu),eax);
  // 0x452833: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x452834: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004528a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4528a0: sub esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4528a3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4528a4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4528a5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4528a6: mov esi, dword ptr [esp + 0x30]
  esi=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x4528aa: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4528ac: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4528ad: mov edi, dword ptr [esp + 0x38]
  edi=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x4528b1: mov dword ptr [0x82e4f4], ebp
  W32((uint32_t)(0x82e4f4u),ebp);
  // 0x4528b7: mov dword ptr [0x82e4f0], ebp
  W32((uint32_t)(0x82e4f0u),ebp);
  // 0x4528bd: mov ebx, 0x6b2b54
  ebx=(uint32_t)(0x6b2b54u);
  // 0x4528c2: mov dword ptr [esp + 0x10], 3
  W32((uint32_t)(esp+0x10u),0x3u);
  // 0x4528ca: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_004528d0:;
  // 0x4528d0: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x4528d4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4528d5: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4528d6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4528d7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4528d8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4528d9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4528da: call 0x451aa0
  esp-=4; W32(esp,0x4528dfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00451aa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4528df: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x4528e3: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4528e6: add ebx, 0x28
  { uint32_t a=ebx, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x4528e9: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4528ea: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x4528ee: jne 0x4528d0
  if (!zf) goto L_004528d0;
  // 0x4528f0: mov ebx, 0x6b2be0
  ebx=(uint32_t)(0x6b2be0u);
  // 0x4528f5: mov dword ptr [esp + 0x10], 3
  W32((uint32_t)(esp+0x10u),0x3u);
  // 0x4528fd: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_00452900:;
  // 0x452900: mov ecx, dword ptr [esp + 0x40]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x452904: mov edx, dword ptr [esp + 0x3c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x452908: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x45290c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x45290d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x45290e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x45290f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x452910: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x452911: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x452912: call 0x451c40
  esp-=4; W32(esp,0x452917u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00451c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x452917: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x45291b: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45291e: add ebx, 0x2a0
  { uint32_t a=ebx, b=0x2a0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x452924: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x452925: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x452929: jne 0x452900
  if (!zf) goto L_00452900;
  // 0x45292b: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x45292d: mov cx, di
  ecx=(ecx&0xffff0000u)|((uint32_t)((edi&0xffffu))&0xffffu);
  // 0x452930: sar cx, 1
  { uint32_t n=0x1u, a=(ecx&0xffffu), r; { r=(uint32_t)((int32_t)(int16_t)a>>n)&0xffffu; cf=(uint32_t)((int32_t)(int16_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); ecx=(ecx&0xffff0000u)|((uint32_t)(r)&0xffffu); } }
  // 0x452933: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x452935: mov dx, si
  edx=(edx&0xffff0000u)|((uint32_t)((esi&0xffffu))&0xffffu);
  // 0x452938: sar dx, 1
  { uint32_t n=0x1u, a=(edx&0xffffu), r; { r=(uint32_t)((int32_t)(int16_t)a>>n)&0xffffu; cf=(uint32_t)((int32_t)(int16_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); edx=(edx&0xffff0000u)|((uint32_t)(r)&0xffffu); } }
  // 0x45293b: mov eax, 0x800
  eax=(uint32_t)(0x800u);
  // 0x452940: mov ebx, 0x6b2cb0
  ebx=(uint32_t)(0x6b2cb0u);
  // 0x452945: mov dword ptr [esp + 0x10], 3
  W32((uint32_t)(esp+0x10u),0x3u);
  // 0x45294d: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45294f: mov ecx, 0x800
  ecx=(uint32_t)(0x800u);
  // 0x452954: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x452958: sub ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x45295a: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x45295e: jmp 0x452968
  goto L_00452968;
L_00452960:;
  // 0x452960: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x452964: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
L_00452968:;
  // 0x452968: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x452969: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x45296a: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x45296b: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x45296c: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x45296d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x45296e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x45296f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x452970: mov eax, dword ptr [esp + 0x5c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x452974: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x452975: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x452976: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x452977: call 0x678850
  esp-=4; W32(esp,0x45297cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678850(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45297c: mov eax, dword ptr [esp + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x452980: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x452983: add ebx, 0x2a0
  { uint32_t a=ebx, b=0x2a0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x452989: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45298a: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x45298e: jne 0x452960
  if (!zf) goto L_00452960;
  // 0x452990: mov eax, 0x6b2bd0
  eax=(uint32_t)(0x6b2bd0u);
  // 0x452995: mov edx, 3
  edx=(uint32_t)(0x3u);
  // 0x45299a: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_004529a0:;
  // 0x4529a0: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4529a2: mov esi, dword ptr [eax + 4]
  esi=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4529a5: and ecx, 0xffff8013
  { uint32_t r=ecx&0xffff8013u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4529ab: or ecx, 0x13
  { uint32_t r=ecx|0x13u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4529ae: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x4529b0: mov dword ptr [eax + 4], esi
  W32((uint32_t)(eax+0x4u),esi);
  // 0x4529b3: mov edi, ecx
  edi=(uint32_t)(ecx);
  // 0x4529b5: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x4529b7: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x4529ba: and ecx, 0xfffffff
  { uint32_t r=ecx&0xfffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4529c0: or edi, 0x8000
  { uint32_t r=edi|0x8000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4529c6: mov dword ptr [eax], edi
  W32((uint32_t)(eax),edi);
  // 0x4529c8: or ecx, 0x10000000
  { uint32_t r=ecx|0x10000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4529ce: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x4529d1: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4529d4: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x4529d6: mov dword ptr [eax], esi
  W32((uint32_t)(eax),esi);
  // 0x4529d8: mov esi, dword ptr [eax + 0xc]
  esi=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x4529db: mov dword ptr [eax + 0xc], esi
  W32((uint32_t)(eax+0xcu),esi);
  // 0x4529de: and ecx, 0xfffffffe
  { uint32_t r=ecx&0xfffffffeu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4529e1: or ecx, 0xe
  { uint32_t r=ecx|0xeu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4529e4: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x4529e7: lea ecx, [eax + 0x140]
  ecx=(uint32_t)((uint32_t)(eax+0x140u));
  // 0x4529ed: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4529ef: mov ebx, dword ptr [esi]
  ebx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4529f1: mov edi, ecx
  edi=(uint32_t)(ecx);
  // 0x4529f3: mov dword ptr [edi], ebx
  W32((uint32_t)(edi),ebx);
  // 0x4529f5: mov ebx, dword ptr [esi + 4]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4529f8: mov dword ptr [edi + 4], ebx
  W32((uint32_t)(edi+0x4u),ebx);
  // 0x4529fb: mov ebx, dword ptr [esi + 8]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x4529fe: mov esi, dword ptr [esi + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x452a01: mov dword ptr [edi + 8], ebx
  W32((uint32_t)(edi+0x8u),ebx);
  // 0x452a04: mov dword ptr [edi + 0xc], esi
  W32((uint32_t)(edi+0xcu),esi);
  // 0x452a07: mov esi, dword ptr [ecx]
  esi=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x452a09: mov edi, dword ptr [ecx + 4]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x452a0c: and esi, 0xffff800d
  { uint32_t r=esi&0xffff800du; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x452a12: or esi, 0xd
  { uint32_t r=esi|0xdu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x452a15: mov dword ptr [ecx], esi
  W32((uint32_t)(ecx),esi);
  // 0x452a17: mov dword ptr [ecx + 4], edi
  W32((uint32_t)(ecx+0x4u),edi);
  // 0x452a1a: lea esi, [eax + 0x10]
  esi=(uint32_t)((uint32_t)(eax+0x10u));
  // 0x452a1d: lea edi, [eax + 0x150]
  edi=(uint32_t)((uint32_t)(eax+0x150u));
  // 0x452a23: mov ecx, 0x20
  ecx=(uint32_t)(0x20u);
  // 0x452a28: add eax, 0x2a0
  { uint32_t a=eax, b=0x2a0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x452a2d: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x452a2e: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x452a30: jne 0x4529a0
  if (!zf) goto L_004529a0;
  // 0x452a36: mov edx, 0x6b2aa4
  edx=(uint32_t)(0x6b2aa4u);
  // 0x452a3b: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x452a3d: mov eax, 0x6b2d20
  eax=(uint32_t)(0x6b2d20u);
  // 0x452a42: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x452a46: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x452a4a: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_00452a50:;
  // 0x452a50: mov ebx, dword ptr [ecx + 0x6b2b64]
  ebx=(uint32_t)(R32((uint32_t)(ecx+0x6b2b64u)));
  // 0x452a56: mov esi, dword ptr [edx + 0xc]
  esi=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x452a59: xor esi, ebx
  { uint32_t r=esi^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x452a5b: and esi, 0x1ff
  { uint32_t r=esi&0x1ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x452a61: xor ebx, esi
  { uint32_t r=ebx^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x452a63: mov esi, dword ptr [eax - 0x13c]
  esi=(uint32_t)(R32((uint32_t)(eax+0xfffffec4u)));
  // 0x452a69: mov dword ptr [ecx + 0x6b2b64], ebx
  W32((uint32_t)(ecx+0x6b2b64u),ebx);
  // 0x452a6f: mov ecx, dword ptr [edx]
  ecx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x452a71: mov edx, dword ptr [eax - 0x140]
  edx=(uint32_t)(R32((uint32_t)(eax+0xfffffec0u)));
  // 0x452a77: or esi, ebp
  { uint32_t r=esi|ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x452a79: mov dword ptr [eax - 0x13c], esi
  W32((uint32_t)(eax+0xfffffec4u),esi);
  // 0x452a7f: mov esi, dword ptr [eax + 4]
  esi=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x452a82: or esi, ebp
  { uint32_t r=esi|ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x452a84: and ecx, 0x1ff
  { uint32_t r=ecx&0x1ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x452a8a: and edx, 0xfffffe00
  { uint32_t r=edx&0xfffffe00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x452a90: or edx, ecx
  { uint32_t r=edx|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x452a92: mov dword ptr [eax + 4], esi
  W32((uint32_t)(eax+0x4u),esi);
  // 0x452a95: mov esi, dword ptr [eax - 0x13c]
  esi=(uint32_t)(R32((uint32_t)(eax+0xfffffec4u)));
  // 0x452a9b: mov ebx, esi
  ebx=(uint32_t)(esi);
  // 0x452a9d: mov dword ptr [eax - 0x140], edx
  W32((uint32_t)(eax+0xfffffec0u),edx);
  // 0x452aa3: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x452aa5: mov edi, dword ptr [eax - 0x140]
  edi=(uint32_t)(R32((uint32_t)(eax+0xfffffec0u)));
  // 0x452aab: and edx, 0xfffffe00
  { uint32_t r=edx&0xfffffe00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x452ab1: or edx, ecx
  { uint32_t r=edx|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x452ab3: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x452ab5: shrd edi, esi, 0x10
  { uint32_t n=(0x10u)&31u, d=edi, s=esi, r; if (n) { r=(d>>n)|(s<<(32u-n)); cf=(d>>(n-1u))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x452ab9: shrd ecx, ebx, 0x18
  { uint32_t n=(0x18u)&31u, d=ecx, s=ebx, r; if (n) { r=(d>>n)|(s<<(32u-n)); cf=(d>>(n-1u))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x452abd: and edi, 0x3f
  { uint32_t r=edi&0x3fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x452ac0: shr esi, 0x10
  { uint32_t n=0x10u, a=esi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x452ac3: mov esi, dword ptr [eax - 0x140]
  esi=(uint32_t)(R32((uint32_t)(eax+0xfffffec0u)));
  // 0x452ac9: and ecx, 0x3f
  { uint32_t r=ecx&0x3fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x452acc: and esi, 0x1ff
  { uint32_t r=esi&0x1ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x452ad2: mov dword ptr [eax + 0xdc], ebp
  W32((uint32_t)(eax+0xdcu),ebp);
  // 0x452ad8: mov dword ptr [eax + 0xd8], 0xe
  W32((uint32_t)(eax+0xd8u),0xeu);
  // 0x452ae2: mov dword ptr [eax + 0xd4], 0x10000000
  W32((uint32_t)(eax+0xd4u),0x10000000u);
  // 0x452aec: mov dword ptr [eax + 0xd0], 0x8001
  W32((uint32_t)(eax+0xd0u),0x8001u);
  // 0x452af6: shr ebx, 0x18
  { uint32_t n=0x18u, a=ebx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x452af9: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x452afc: or ecx, edi
  { uint32_t r=ecx|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x452afe: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x452b00: lea edx, [eax + 0xd0]
  edx=(uint32_t)((uint32_t)(eax+0xd0u));
  // 0x452b06: shl ecx, 0x10
  { uint32_t n=0x10u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x452b09: or ecx, esi
  { uint32_t r=ecx|esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x452b0b: mov edi, edx
  edi=(uint32_t)(edx);
  // 0x452b0d: mov ebx, dword ptr [edi]
  ebx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x452b0f: lea esi, [eax + 0xf0]
  esi=(uint32_t)((uint32_t)(eax+0xf0u));
  // 0x452b15: mov dword ptr [esi], ebx
  W32((uint32_t)(esi),ebx);
  // 0x452b17: mov ebx, dword ptr [edi + 4]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x452b1a: mov dword ptr [esi + 4], ebx
  W32((uint32_t)(esi+0x4u),ebx);
  // 0x452b1d: mov ebx, dword ptr [edi + 8]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x452b20: mov edi, dword ptr [edi + 0xc]
  edi=(uint32_t)(R32((uint32_t)(edi+0xcu)));
  // 0x452b23: mov dword ptr [esi + 8], ebx
  W32((uint32_t)(esi+0x8u),ebx);
  // 0x452b26: mov dword ptr [esi + 0xc], edi
  W32((uint32_t)(esi+0xcu),edi);
  // 0x452b29: mov edi, edx
  edi=(uint32_t)(edx);
  // 0x452b2b: mov ebx, dword ptr [edi]
  ebx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x452b2d: lea esi, [eax + 0x110]
  esi=(uint32_t)((uint32_t)(eax+0x110u));
  // 0x452b33: mov dword ptr [esi], ebx
  W32((uint32_t)(esi),ebx);
  // 0x452b35: mov ebx, dword ptr [edi + 4]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x452b38: mov dword ptr [esi + 4], ebx
  W32((uint32_t)(esi+0x4u),ebx);
  // 0x452b3b: mov ebx, dword ptr [edi + 8]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x452b3e: mov edi, dword ptr [edi + 0xc]
  edi=(uint32_t)(R32((uint32_t)(edi+0xcu)));
  // 0x452b41: mov dword ptr [esi + 8], ebx
  W32((uint32_t)(esi+0x8u),ebx);
  // 0x452b44: mov ebx, dword ptr [edx]
  ebx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x452b46: mov dword ptr [esi + 0xc], edi
  W32((uint32_t)(esi+0xcu),edi);
  // 0x452b49: lea edi, [eax + 0x130]
  edi=(uint32_t)((uint32_t)(eax+0x130u));
  // 0x452b4f: mov dword ptr [edi], ebx
  W32((uint32_t)(edi),ebx);
  // 0x452b51: mov ebx, dword ptr [edx + 4]
  ebx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x452b54: mov esi, 0x4c
  esi=(uint32_t)(0x4cu);
  // 0x452b59: mov dword ptr [eax + 0xe0], ecx
  W32((uint32_t)(eax+0xe0u),ecx);
  // 0x452b5f: mov dword ptr [eax + 0xe4], ebp
  W32((uint32_t)(eax+0xe4u),ebp);
  // 0x452b65: mov dword ptr [eax + 0xe8], 0x4c
  W32((uint32_t)(eax+0xe8u),0x4cu);
  // 0x452b6f: mov dword ptr [eax + 0xec], ebp
  W32((uint32_t)(eax+0xecu),ebp);
  // 0x452b75: mov dword ptr [eax + 0x100], ecx
  W32((uint32_t)(eax+0x100u),ecx);
  // 0x452b7b: mov dword ptr [eax + 0x104], 0xff000000
  W32((uint32_t)(eax+0x104u),0xff000000u);
  // 0x452b85: mov dword ptr [eax + 0x108], 0x4c
  W32((uint32_t)(eax+0x108u),0x4cu);
  // 0x452b8f: mov dword ptr [eax + 0x10c], ebp
  W32((uint32_t)(eax+0x10cu),ebp);
  // 0x452b95: mov dword ptr [eax + 0x120], ecx
  W32((uint32_t)(eax+0x120u),ecx);
  // 0x452b9b: mov dword ptr [eax + 0x124], 0x80000000
  W32((uint32_t)(eax+0x124u),0x80000000u);
  // 0x452ba5: mov dword ptr [eax + 0x128], esi
  W32((uint32_t)(eax+0x128u),esi);
  // 0x452bab: mov dword ptr [eax + 0x12c], ebp
  W32((uint32_t)(eax+0x12cu),ebp);
  // 0x452bb1: mov dword ptr [edi + 4], ebx
  W32((uint32_t)(edi+0x4u),ebx);
  // 0x452bb4: mov ebx, dword ptr [edx + 8]
  ebx=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x452bb7: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x452bba: mov dword ptr [eax + 0x140], ecx
  W32((uint32_t)(eax+0x140u),ecx);
  // 0x452bc0: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x452bc4: mov dword ptr [edi + 8], ebx
  W32((uint32_t)(edi+0x8u),ebx);
  // 0x452bc7: mov dword ptr [edi + 0xc], edx
  W32((uint32_t)(edi+0xcu),edx);
  // 0x452bca: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x452bce: add ecx, 0x28
  { uint32_t a=ecx, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x452bd1: mov dword ptr [eax + 0x144], 0xffffff
  W32((uint32_t)(eax+0x144u),0xffffffu);
  // 0x452bdb: mov dword ptr [eax + 0x148], esi
  W32((uint32_t)(eax+0x148u),esi);
  // 0x452be1: mov dword ptr [eax + 0x14c], ebp
  W32((uint32_t)(eax+0x14cu),ebp);
  // 0x452be7: add edx, 4
  { uint32_t a=edx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x452bea: add eax, 0x2a0
  { uint32_t a=eax, b=0x2a0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x452bef: cmp ecx, 0x78
  { uint32_t a=ecx, b=0x78u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x452bf2: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x452bf6: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x452bfa: jb 0x452a50
  if ((fa<fb)) goto L_00452a50;
  // 0x452c00: movsx eax, word ptr [esp + 0x34]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esp+0x34u)));
  // 0x452c05: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x452c06: and edx, 0x3f
  { uint32_t r=edx&0x3fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x452c09: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x452c0b: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x452c0d: movsx eax, word ptr [esp + 0x2c]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esp+0x2cu)));
  // 0x452c12: shl eax, 8
  { uint32_t n=0x8u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x452c15: sar esi, 6
  { uint32_t n=0x6u, a=esi, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x452c18: or esi, eax
  { uint32_t r=esi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x452c1a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x452c1c: mov al, byte ptr [esp + 0x40]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x40u)))&0xffu);
  // 0x452c20: shl esi, 0x10
  { uint32_t n=0x10u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x452c23: and eax, 0xf
  { uint32_t r=eax&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x452c26: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x452c27: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x452c29: shld ecx, eax, 0x18
  { uint32_t n=(0x18u)&31u, d=ecx, s=eax, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x452c2d: shl eax, 0x18
  { uint32_t n=0x18u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x452c30: mov edi, ecx
  edi=(uint32_t)(ecx);
  // 0x452c32: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x452c34: or edi, 1
  { uint32_t r=edi|0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x452c37: or edx, 0x1c0
  { uint32_t r=edx|0x1c0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x452c3d: mov dword ptr [esp + 0x24], edi
  W32((uint32_t)(esp+0x24u),edi);
  // 0x452c41: mov eax, 0x6b2c68
  eax=(uint32_t)(0x6b2c68u);
  // 0x452c46: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x452c48: jmp 0x452c50
  goto L_00452c50;
L_00452c4a:;
  // 0x452c4a: mov edi, dword ptr [esp + 0x24]
  edi=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x452c4e: mov edi, edi
  edi=(uint32_t)(edi);
L_00452c50:;
  // 0x452c50: mov ebx, dword ptr [ecx + 0x6b2aa4]
  ebx=(uint32_t)(R32((uint32_t)(ecx+0x6b2aa4u)));
  // 0x452c56: mov dword ptr [eax + 0xc], edi
  W32((uint32_t)(eax+0xcu),edi);
  // 0x452c59: mov edi, dword ptr [eax - 0x68]
  edi=(uint32_t)(R32((uint32_t)(eax+0xffffff98u)));
  // 0x452c5c: mov dword ptr [eax + 0x18], edi
  W32((uint32_t)(eax+0x18u),edi);
  // 0x452c5f: mov edi, dword ptr [eax - 0x58]
  edi=(uint32_t)(R32((uint32_t)(eax+0xffffffa8u)));
  // 0x452c62: mov dword ptr [eax + 0x28], edi
  W32((uint32_t)(eax+0x28u),edi);
  // 0x452c65: mov edi, dword ptr [eax - 0x18]
  edi=(uint32_t)(R32((uint32_t)(eax+0xffffffe8u)));
  // 0x452c68: mov dword ptr [eax + 0x38], edi
  W32((uint32_t)(eax+0x38u),edi);
  // 0x452c6b: or ebx, esi
  { uint32_t r=ebx|esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x452c6d: mov dword ptr [eax - 8], ebx
  W32((uint32_t)(eax+0xfffffff8u),ebx);
  // 0x452c70: lea edi, [eax + 0x138]
  edi=(uint32_t)((uint32_t)(eax+0x138u));
  // 0x452c76: mov dword ptr [edi], ebx
  W32((uint32_t)(edi),ebx);
  // 0x452c78: mov ebx, ebp
  ebx=(uint32_t)(ebp);
  // 0x452c7a: mov dword ptr [edi + 4], ebx
  W32((uint32_t)(edi+0x4u),ebx);
  // 0x452c7d: mov dword ptr [eax - 4], ebp
  W32((uint32_t)(eax+0xfffffffcu),ebp);
  // 0x452c80: mov dword ptr [eax], 0x4d
  W32((uint32_t)(eax),0x4du);
  // 0x452c86: mov dword ptr [eax + 4], ebp
  W32((uint32_t)(eax+0x4u),ebp);
  // 0x452c89: mov ebx, dword ptr [eax]
  ebx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x452c8b: mov dword ptr [edi + 8], ebx
  W32((uint32_t)(edi+0x8u),ebx);
  // 0x452c8e: mov ebx, ebp
  ebx=(uint32_t)(ebp);
  // 0x452c90: mov dword ptr [edi + 0xc], ebx
  W32((uint32_t)(edi+0xcu),ebx);
  // 0x452c93: lea edi, [eax + 0x148]
  edi=(uint32_t)((uint32_t)(eax+0x148u));
  // 0x452c99: mov ebx, edx
  ebx=(uint32_t)(edx);
  // 0x452c9b: mov dword ptr [edi], ebx
  W32((uint32_t)(edi),ebx);
  // 0x452c9d: mov dword ptr [eax + 0x10], 0x4f
  W32((uint32_t)(eax+0x10u),0x4fu);
  // 0x452ca4: mov dword ptr [eax + 0x14], ebp
  W32((uint32_t)(eax+0x14u),ebp);
  // 0x452ca7: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x452caa: mov ebx, dword ptr [eax + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x452cad: mov dword ptr [edi + 4], ebx
  W32((uint32_t)(edi+0x4u),ebx);
  // 0x452cb0: mov ebx, dword ptr [eax + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(eax+0x10u)));
  // 0x452cb3: mov dword ptr [edi + 8], ebx
  W32((uint32_t)(edi+0x8u),ebx);
  // 0x452cb6: mov ebx, ebp
  ebx=(uint32_t)(ebp);
  // 0x452cb8: mov dword ptr [edi + 0xc], ebx
  W32((uint32_t)(edi+0xcu),ebx);
  // 0x452cbb: mov dword ptr [eax + 0x20], 0x19
  W32((uint32_t)(eax+0x20u),0x19u);
  // 0x452cc2: mov dword ptr [eax + 0x24], ebp
  W32((uint32_t)(eax+0x24u),ebp);
  // 0x452cc5: mov dword ptr [eax + 0x1c], ebp
  W32((uint32_t)(eax+0x1cu),ebp);
  // 0x452cc8: mov ebx, dword ptr [eax + 0x18]
  ebx=(uint32_t)(R32((uint32_t)(eax+0x18u)));
  // 0x452ccb: lea edi, [eax + 0x158]
  edi=(uint32_t)((uint32_t)(eax+0x158u));
  // 0x452cd1: mov dword ptr [edi], ebx
  W32((uint32_t)(edi),ebx);
  // 0x452cd3: mov ebx, ebp
  ebx=(uint32_t)(ebp);
  // 0x452cd5: mov dword ptr [edi + 4], ebx
  W32((uint32_t)(edi+0x4u),ebx);
  // 0x452cd8: mov ebx, dword ptr [eax + 0x20]
  ebx=(uint32_t)(R32((uint32_t)(eax+0x20u)));
  // 0x452cdb: mov dword ptr [edi + 8], ebx
  W32((uint32_t)(edi+0x8u),ebx);
  // 0x452cde: mov ebx, ebp
  ebx=(uint32_t)(ebp);
  // 0x452ce0: mov dword ptr [edi + 0xc], ebx
  W32((uint32_t)(edi+0xcu),ebx);
  // 0x452ce3: mov dword ptr [eax + 0x30], 0x41
  W32((uint32_t)(eax+0x30u),0x41u);
  // 0x452cea: mov dword ptr [eax + 0x34], ebp
  W32((uint32_t)(eax+0x34u),ebp);
  // 0x452ced: mov dword ptr [eax + 0x2c], ebp
  W32((uint32_t)(eax+0x2cu),ebp);
  // 0x452cf0: mov ebx, dword ptr [eax + 0x28]
  ebx=(uint32_t)(R32((uint32_t)(eax+0x28u)));
  // 0x452cf3: lea edi, [eax + 0x168]
  edi=(uint32_t)((uint32_t)(eax+0x168u));
  // 0x452cf9: mov dword ptr [edi], ebx
  W32((uint32_t)(edi),ebx);
  // 0x452cfb: mov ebx, ebp
  ebx=(uint32_t)(ebp);
  // 0x452cfd: mov dword ptr [edi + 4], ebx
  W32((uint32_t)(edi+0x4u),ebx);
  // 0x452d00: mov ebx, dword ptr [eax + 0x30]
  ebx=(uint32_t)(R32((uint32_t)(eax+0x30u)));
  // 0x452d03: mov dword ptr [edi + 8], ebx
  W32((uint32_t)(edi+0x8u),ebx);
  // 0x452d06: mov ebx, ebp
  ebx=(uint32_t)(ebp);
  // 0x452d08: mov dword ptr [edi + 0xc], ebx
  W32((uint32_t)(edi+0xcu),ebx);
  // 0x452d0b: mov dword ptr [eax + 0x40], 0x48
  W32((uint32_t)(eax+0x40u),0x48u);
  // 0x452d12: mov dword ptr [eax + 0x44], ebp
  W32((uint32_t)(eax+0x44u),ebp);
  // 0x452d15: mov dword ptr [eax + 0x3c], ebp
  W32((uint32_t)(eax+0x3cu),ebp);
  // 0x452d18: mov ebx, dword ptr [eax + 0x38]
  ebx=(uint32_t)(R32((uint32_t)(eax+0x38u)));
  // 0x452d1b: lea edi, [eax + 0x178]
  edi=(uint32_t)((uint32_t)(eax+0x178u));
  // 0x452d21: mov dword ptr [edi], ebx
  W32((uint32_t)(edi),ebx);
  // 0x452d23: mov ebx, ebp
  ebx=(uint32_t)(ebp);
  // 0x452d25: mov dword ptr [edi + 4], ebx
  W32((uint32_t)(edi+0x4u),ebx);
  // 0x452d28: mov ebx, dword ptr [eax + 0x40]
  ebx=(uint32_t)(R32((uint32_t)(eax+0x40u)));
  // 0x452d2b: mov dword ptr [edi + 8], ebx
  W32((uint32_t)(edi+0x8u),ebx);
  // 0x452d2e: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x452d31: mov ebx, ebp
  ebx=(uint32_t)(ebp);
  // 0x452d33: add eax, 0x2a0
  { uint32_t a=eax, b=0x2a0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x452d38: cmp ecx, 0xc
  { uint32_t a=ecx, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x452d3b: mov dword ptr [edi + 0xc], ebx
  W32((uint32_t)(edi+0xcu),ebx);
  // 0x452d3e: jb 0x452c4a
  if ((fa<fb)) goto L_00452c4a;
  // 0x452d44: mov dword ptr [0x82dccc], ebp
  W32((uint32_t)(0x82dcccu),ebp);
  // 0x452d4a: mov dword ptr [0x82dcc8], 0xe
  W32((uint32_t)(0x82dcc8u),0xeu);
  // 0x452d54: mov dword ptr [0x82dcc4], 0x10000000
  W32((uint32_t)(0x82dcc4u),0x10000000u);
  // 0x452d5e: mov dword ptr [0x82dcc0], 0x8001
  W32((uint32_t)(0x82dcc0u),0x8001u);
  // 0x452d68: mov dword ptr [0x82dcd8], 0x47
  W32((uint32_t)(0x82dcd8u),0x47u);
  // 0x452d72: mov dword ptr [0x82dcdc], ebp
  W32((uint32_t)(0x82dcdcu),ebp);
  // 0x452d78: mov dword ptr [0x82dcd0], 0x38002
  W32((uint32_t)(0x82dcd0u),0x38002u);
  // 0x452d82: mov dword ptr [0x82dcd4], ebp
  W32((uint32_t)(0x82dcd4u),ebp);
  // 0x452d88: mov dword ptr [0x82dce0], 0x8010
  W32((uint32_t)(0x82dce0u),0x8010u);
  // 0x452d92: mov dword ptr [0x82dce4], 0x30034000
  W32((uint32_t)(0x82dce4u),0x30034000u);
  // 0x452d9c: mov dword ptr [0x82dce8], 0x551
  W32((uint32_t)(0x82dce8u),0x551u);
  // 0x452da6: mov dword ptr [0x82dcec], ebp
  W32((uint32_t)(0x82dcecu),ebp);
  // 0x452dac: mov edi, 4
  edi=(uint32_t)(0x4u);
  // 0x452db1: mov ecx, 0x7800
  ecx=(uint32_t)(0x7800u);
L_00452db6:;
  // 0x452db6: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x452db8: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x452db9: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x452dbd: lea eax, [ecx + 0x400]
  eax=(uint32_t)((uint32_t)(ecx+0x400u));
  // 0x452dc3: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x452dc7: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x452dc9: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x452dca: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x452dcd: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x452dd1: add ecx, 0x82dcb0
  { uint32_t a=ecx, b=0x82dcb0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x452dd7: mov esi, 0x7800
  esi=(uint32_t)(0x7800u);
L_00452ddc:;
  // 0x452ddc: mov ebx, 0x80
  ebx=(uint32_t)(0x80u);
  // 0x452de1: mov dword ptr [ecx], ebx
  W32((uint32_t)(ecx),ebx);
  // 0x452de3: mov dword ptr [ecx + 4], ebx
  W32((uint32_t)(ecx+0x4u),ebx);
  // 0x452de6: mov dword ptr [ecx + 8], ebx
  W32((uint32_t)(ecx+0x8u),ebx);
  // 0x452de9: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x452deb: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x452dec: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x452dee: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x452df0: or ebx, eax
  { uint32_t r=ebx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x452df2: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x452df6: mov dword ptr [ecx + 0xc], 0x70
  W32((uint32_t)(ecx+0xcu),0x70u);
  // 0x452dfd: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x452e00: or edx, eax
  { uint32_t r=edx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x452e02: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x452e05: add esi, 0x400
  { uint32_t a=esi, b=0x400u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x452e0b: mov dword ptr [ecx], ebx
  W32((uint32_t)(ecx),ebx);
  // 0x452e0d: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x452e0f: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x452e10: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x452e12: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x452e14: mov dword ptr [ecx + 8], 0x10
  W32((uint32_t)(ecx+0x8u),0x10u);
  // 0x452e1b: mov dword ptr [ecx + 0xc], ebp
  W32((uint32_t)(ecx+0xcu),ebp);
  // 0x452e1e: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x452e21: or ebx, eax
  { uint32_t r=ebx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x452e23: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x452e27: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x452e28: or edx, eax
  { uint32_t r=edx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x452e2a: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x452e2b: mov dword ptr [ecx], ebx
  W32((uint32_t)(ecx),ebx);
  // 0x452e2d: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x452e30: mov dword ptr [ecx + 8], 0x10
  W32((uint32_t)(ecx+0x8u),0x10u);
  // 0x452e37: mov dword ptr [ecx + 0xc], ebp
  W32((uint32_t)(ecx+0xcu),ebp);
  // 0x452e3a: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x452e3b: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x452e3e: cmp esi, 0x8800
  { uint32_t a=esi, b=0x8800u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x452e44: jl 0x452ddc
  if (((int32_t)fa<(int32_t)fb)) goto L_00452ddc;
  // 0x452e46: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x452e4a: cmp ecx, 0x8800
  { uint32_t a=ecx, b=0x8800u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x452e50: jl 0x452db6
  if (((int32_t)fa<(int32_t)fb)) goto L_00452db6;
  // 0x452e56: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x452e58: mov dword ptr [0x82dcb0], edx
  W32((uint32_t)(0x82dcb0u),edx);
  // 0x452e5e: lea eax, [edi - 1]
  eax=(uint32_t)((uint32_t)(edi+0xffffffffu));
  // 0x452e61: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x452e62: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x452e64: mov dword ptr [0x82dcb4], edx
  W32((uint32_t)(0x82dcb4u),edx);
  // 0x452e6a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x452e6b: or ecx, 0x60000000
  { uint32_t r=ecx|0x60000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x452e71: mov dword ptr [0x82dcb8], edx
  W32((uint32_t)(0x82dcb8u),edx);
  // 0x452e77: or eax, 0x50000000
  { uint32_t r=eax|0x50000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x452e7c: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x452e7d: mov dword ptr [0x82dcbc], edx
  W32((uint32_t)(0x82dcbcu),edx);
  // 0x452e83: mov dword ptr [0x82dcb0], ecx
  W32((uint32_t)(0x82dcb0u),ecx);
  // 0x452e89: mov dword ptr [0x82dcbc], eax
  W32((uint32_t)(0x82dcbcu),eax);
  // 0x452e8e: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x452e8f: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x452e92: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00452ea0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x452ea0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x452ea1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x452ea2: mov ebx, dword ptr [esp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x452ea6: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x452ea7: mov ebp, dword ptr [esp + 0x18]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x452eab: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x452eac: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x452ead: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x452eaf: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_00452eb1:;
  // 0x452eb1: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x452eb5: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x452eb9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x452eba: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x452ebb: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x452ebc: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x452ebd: lea edx, [edi + 0x6b33b0]
  edx=(uint32_t)((uint32_t)(edi+0x6b33b0u));
  // 0x452ec3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x452ec4: call 0x451da0
  esp-=4; W32(esp,0x452ec9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00451da0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x452ec9: mov dword ptr [edi + 0x6b34bc], esi
  W32((uint32_t)(edi+0x6b34bcu),esi);
  // 0x452ecf: mov dword ptr [edi + 0x6b34b8], 0xe
  W32((uint32_t)(edi+0x6b34b8u),0xeu);
  // 0x452ed9: mov dword ptr [edi + 0x6b34b4], 0x10000000
  W32((uint32_t)(edi+0x6b34b4u),0x10000000u);
  // 0x452ee3: mov dword ptr [edi + 0x6b34b0], 0x8002
  W32((uint32_t)(edi+0x6b34b0u),0x8002u);
  // 0x452eed: mov dword ptr [edi + 0x6b34c8], 0x47
  W32((uint32_t)(edi+0x6b34c8u),0x47u);
  // 0x452ef7: mov dword ptr [edi + 0x6b34cc], esi
  W32((uint32_t)(edi+0x6b34ccu),esi);
  // 0x452efd: mov dword ptr [edi + 0x6b34c0], 0x58002
  W32((uint32_t)(edi+0x6b34c0u),0x58002u);
  // 0x452f07: mov dword ptr [edi + 0x6b34c4], esi
  W32((uint32_t)(edi+0x6b34c4u),esi);
  // 0x452f0d: add edi, 0x290
  { uint32_t a=edi, b=0x290u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x452f13: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x452f16: cmp edi, 0x7b0
  { uint32_t a=edi, b=0x7b0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x452f1c: jb 0x452eb1
  if ((fa<fb)) goto L_00452eb1;
  // 0x452f1e: mov eax, 0x6b33b0
  eax=(uint32_t)(0x6b33b0u);
  // 0x452f23: mov edx, 3
  edx=(uint32_t)(0x3u);
  // 0x452f28: jmp 0x452f30
  goto L_00452f30;
L_00452f30:;
  // 0x452f30: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x452f32: mov edi, dword ptr [eax + 4]
  edi=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x452f35: and ecx, 0xffff800f
  { uint32_t r=ecx&0xffff800fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x452f3b: or ecx, 0xf
  { uint32_t r=ecx|0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x452f3e: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x452f40: mov dword ptr [eax + 4], edi
  W32((uint32_t)(eax+0x4u),edi);
  // 0x452f43: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x452f45: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x452f47: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x452f4a: and ecx, 0xfffffff
  { uint32_t r=ecx&0xfffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x452f50: or ebx, 0x8000
  { uint32_t r=ebx|0x8000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x452f56: mov dword ptr [eax], ebx
  W32((uint32_t)(eax),ebx);
  // 0x452f58: or ecx, 0x10000000
  { uint32_t r=ecx|0x10000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x452f5e: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x452f61: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x452f64: mov edi, ebx
  edi=(uint32_t)(ebx);
  // 0x452f66: mov dword ptr [eax], edi
  W32((uint32_t)(eax),edi);
  // 0x452f68: mov edi, dword ptr [eax + 0xc]
  edi=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x452f6b: mov dword ptr [eax + 0xc], edi
  W32((uint32_t)(eax+0xcu),edi);
  // 0x452f6e: and ecx, 0xfffffffe
  { uint32_t r=ecx&0xfffffffeu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x452f71: or ecx, 0xe
  { uint32_t r=ecx|0xeu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x452f74: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x452f77: lea ecx, [eax + 0x130]
  ecx=(uint32_t)((uint32_t)(eax+0x130u));
  // 0x452f7d: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x452f7f: mov ebp, dword ptr [edi]
  ebp=(uint32_t)(R32((uint32_t)(edi)));
  // 0x452f81: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x452f83: mov dword ptr [ebx], ebp
  W32((uint32_t)(ebx),ebp);
  // 0x452f85: mov ebp, dword ptr [edi + 4]
  ebp=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x452f88: mov dword ptr [ebx + 4], ebp
  W32((uint32_t)(ebx+0x4u),ebp);
  // 0x452f8b: mov ebp, dword ptr [edi + 8]
  ebp=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x452f8e: mov edi, dword ptr [edi + 0xc]
  edi=(uint32_t)(R32((uint32_t)(edi+0xcu)));
  // 0x452f91: mov dword ptr [ebx + 8], ebp
  W32((uint32_t)(ebx+0x8u),ebp);
  // 0x452f94: mov dword ptr [ebx + 0xc], edi
  W32((uint32_t)(ebx+0xcu),edi);
  // 0x452f97: mov edi, dword ptr [ecx]
  edi=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x452f99: mov ebx, dword ptr [ecx + 4]
  ebx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x452f9c: and edi, 0xffff800f
  { uint32_t r=edi&0xffff800fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x452fa2: or edi, 0xf
  { uint32_t r=edi|0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x452fa5: add eax, 0x290
  { uint32_t a=eax, b=0x290u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x452faa: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x452fab: mov dword ptr [ecx], edi
  W32((uint32_t)(ecx),edi);
  // 0x452fad: mov dword ptr [ecx + 4], ebx
  W32((uint32_t)(ecx+0x4u),ebx);
  // 0x452fb0: jne 0x452f30
  if (!zf) goto L_00452f30;
  // 0x452fb6: movsx eax, word ptr [esp + 0x18]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esp+0x18u)));
  // 0x452fbb: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x452fbc: and edx, 0x3f
  { uint32_t r=edx&0x3fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x452fbf: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x452fc1: sar eax, 6
  { uint32_t n=0x6u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x452fc4: or eax, 0xa00
  { uint32_t r=eax|0xa00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x452fc9: shl eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x452fcc: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x452fd0: mov ecx, 0x6b34f0
  ecx=(uint32_t)(0x6b34f0u);
  // 0x452fd5: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x452fd7: jmp 0x452fe0
  goto L_00452fe0;
L_00452fe0:;
  // 0x452fe0: mov eax, dword ptr [ecx - 0x130]
  eax=(uint32_t)(R32((uint32_t)(ecx+0xfffffed0u)));
  // 0x452fe6: mov edx, dword ptr [edi + 0x6b2b28]
  edx=(uint32_t)(R32((uint32_t)(edi+0x6b2b28u)));
  // 0x452fec: mov ebx, dword ptr [ecx - 0x12c]
  ebx=(uint32_t)(R32((uint32_t)(ecx+0xfffffed4u)));
  // 0x452ff2: mov ebp, dword ptr [edi + 0x6b2b28]
  ebp=(uint32_t)(R32((uint32_t)(edi+0x6b2b28u)));
  // 0x452ff8: and eax, 0xfffffe00
  { uint32_t r=eax&0xfffffe00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x452ffd: or ebx, esi
  { uint32_t r=ebx|esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x452fff: mov dword ptr [ecx - 0x12c], ebx
  W32((uint32_t)(ecx+0xfffffed4u),ebx);
  // 0x453005: mov ebx, dword ptr [ecx + 4]
  ebx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x453008: and edx, 0x1ff
  { uint32_t r=edx&0x1ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45300e: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x453010: mov dword ptr [ecx - 0x130], eax
  W32((uint32_t)(ecx+0xfffffed0u),eax);
  // 0x453016: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x453018: and eax, 0xfffffe00
  { uint32_t r=eax&0xfffffe00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45301d: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45301f: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x453021: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x453025: or eax, ebp
  { uint32_t r=eax|ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x453027: mov dword ptr [ecx - 0x20], eax
  W32((uint32_t)(ecx+0xffffffe0u),eax);
  // 0x45302a: or ebx, esi
  { uint32_t r=ebx|esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x45302c: mov dword ptr [ecx + 4], ebx
  W32((uint32_t)(ecx+0x4u),ebx);
  // 0x45302f: mov dword ptr [ecx - 0x1c], 0xff000000
  W32((uint32_t)(ecx+0xffffffe4u),0xff000000u);
  // 0x453036: mov dword ptr [ecx - 0x18], 0x4c
  W32((uint32_t)(ecx+0xffffffe8u),0x4cu);
  // 0x45303d: mov dword ptr [ecx - 0x14], esi
  W32((uint32_t)(ecx+0xffffffecu),esi);
  // 0x453040: lea edx, [ecx - 0x20]
  edx=(uint32_t)((uint32_t)(ecx+0xffffffe0u));
  // 0x453043: mov ebx, edx
  ebx=(uint32_t)(edx);
  // 0x453045: mov ebp, dword ptr [ebx]
  ebp=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x453047: lea eax, [ecx + 0x100]
  eax=(uint32_t)((uint32_t)(ecx+0x100u));
  // 0x45304d: mov dword ptr [eax], ebp
  W32((uint32_t)(eax),ebp);
  // 0x45304f: mov ebp, dword ptr [ebx + 4]
  ebp=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x453052: mov dword ptr [eax + 4], ebp
  W32((uint32_t)(eax+0x4u),ebp);
  // 0x453055: mov ebp, dword ptr [ebx + 8]
  ebp=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x453058: mov ebx, dword ptr [ebx + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x45305b: mov dword ptr [eax + 8], ebp
  W32((uint32_t)(eax+0x8u),ebp);
  // 0x45305e: mov dword ptr [eax + 0xc], ebx
  W32((uint32_t)(eax+0xcu),ebx);
  // 0x453061: mov ebx, edx
  ebx=(uint32_t)(edx);
  // 0x453063: mov ebp, dword ptr [ebx]
  ebp=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x453065: lea eax, [ecx + 0x120]
  eax=(uint32_t)((uint32_t)(ecx+0x120u));
  // 0x45306b: mov dword ptr [eax], ebp
  W32((uint32_t)(eax),ebp);
  // 0x45306d: mov ebp, dword ptr [ebx + 4]
  ebp=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x453070: mov dword ptr [eax + 4], ebp
  W32((uint32_t)(eax+0x4u),ebp);
  // 0x453073: mov ebp, dword ptr [ebx + 8]
  ebp=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x453076: mov ebx, dword ptr [ebx + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x453079: mov dword ptr [eax + 8], ebp
  W32((uint32_t)(eax+0x8u),ebp);
  // 0x45307c: mov dword ptr [eax + 0xc], ebx
  W32((uint32_t)(eax+0xcu),ebx);
  // 0x45307f: mov ebx, dword ptr [edx]
  ebx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x453081: lea eax, [ecx + 0x140]
  eax=(uint32_t)((uint32_t)(ecx+0x140u));
  // 0x453087: mov dword ptr [eax], ebx
  W32((uint32_t)(eax),ebx);
  // 0x453089: mov ebx, dword ptr [edx + 4]
  ebx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x45308c: mov dword ptr [eax + 4], ebx
  W32((uint32_t)(eax+0x4u),ebx);
  // 0x45308f: mov ebx, dword ptr [edx + 8]
  ebx=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x453092: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x453095: mov dword ptr [eax + 8], ebx
  W32((uint32_t)(eax+0x8u),ebx);
  // 0x453098: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x45309b: mov dword ptr [ecx + 0xfc], esi
  W32((uint32_t)(ecx+0xfcu),esi);
  // 0x4530a1: mov dword ptr [ecx + 0xf8], 0xe
  W32((uint32_t)(ecx+0xf8u),0xeu);
  // 0x4530ab: mov dword ptr [ecx + 0xf4], 0x10000000
  W32((uint32_t)(ecx+0xf4u),0x10000000u);
  // 0x4530b5: mov dword ptr [ecx + 0xf0], 0x8001
  W32((uint32_t)(ecx+0xf0u),0x8001u);
  // 0x4530bf: mov dword ptr [ecx + 0x104], esi
  W32((uint32_t)(ecx+0x104u),esi);
  // 0x4530c5: mov dword ptr [ecx + 0x11c], esi
  W32((uint32_t)(ecx+0x11cu),esi);
  // 0x4530cb: mov dword ptr [ecx + 0x118], 0xe
  W32((uint32_t)(ecx+0x118u),0xeu);
  // 0x4530d5: mov dword ptr [ecx + 0x114], 0x10000000
  W32((uint32_t)(ecx+0x114u),0x10000000u);
  // 0x4530df: mov dword ptr [ecx + 0x110], 0x8001
  W32((uint32_t)(ecx+0x110u),0x8001u);
  // 0x4530e9: mov dword ptr [ecx + 0x13c], esi
  W32((uint32_t)(ecx+0x13cu),esi);
  // 0x4530ef: mov dword ptr [ecx + 0x138], 0xe
  W32((uint32_t)(ecx+0x138u),0xeu);
  // 0x4530f9: mov dword ptr [ecx + 0x134], 0x10000000
  W32((uint32_t)(ecx+0x134u),0x10000000u);
  // 0x453103: mov dword ptr [ecx + 0x130], 0x8001
  W32((uint32_t)(ecx+0x130u),0x8001u);
  // 0x45310d: mov dword ptr [ecx + 0x144], 0x80000000
  W32((uint32_t)(ecx+0x144u),0x80000000u);
  // 0x453117: add edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x45311a: add ecx, 0x290
  { uint32_t a=ecx, b=0x290u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x453120: cmp edi, 0xc
  { uint32_t a=edi, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x453123: jb 0x452fe0
  if ((fa<fb)) goto L_00452fe0;
  // 0x453129: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45312b: mov edi, 0x19
  edi=(uint32_t)(0x19u);
  // 0x453130: mov edx, 0x41
  edx=(uint32_t)(0x41u);
  // 0x453135: mov ecx, 0x43
  ecx=(uint32_t)(0x43u);
L_0045313a:;
  // 0x45313a: mov ebp, dword ptr [eax + 0x6b34d0]
  ebp=(uint32_t)(R32((uint32_t)(eax+0x6b34d0u)));
  // 0x453140: mov dword ptr [eax + 0x6b3450], ebp
  W32((uint32_t)(eax+0x6b3450u),ebp);
  // 0x453146: mov ebp, dword ptr [eax + 0x6b34d4]
  ebp=(uint32_t)(R32((uint32_t)(eax+0x6b34d4u)));
  // 0x45314c: mov dword ptr [eax + 0x6b3454], ebp
  W32((uint32_t)(eax+0x6b3454u),ebp);
  // 0x453152: mov ebp, dword ptr [eax + 0x6b33d0]
  ebp=(uint32_t)(R32((uint32_t)(eax+0x6b33d0u)));
  // 0x453158: mov dword ptr [eax + 0x6b3460], ebp
  W32((uint32_t)(eax+0x6b3460u),ebp);
  // 0x45315e: mov ebp, dword ptr [eax + 0x6b33e0]
  ebp=(uint32_t)(R32((uint32_t)(eax+0x6b33e0u)));
  // 0x453164: mov dword ptr [eax + 0x6b3470], ebp
  W32((uint32_t)(eax+0x6b3470u),ebp);
  // 0x45316a: mov ebp, dword ptr [eax + 0x6b33f0]
  ebp=(uint32_t)(R32((uint32_t)(eax+0x6b33f0u)));
  // 0x453170: mov dword ptr [eax + 0x6b3480], ebp
  W32((uint32_t)(eax+0x6b3480u),ebp);
  // 0x453176: mov ebx, 0x42
  ebx=(uint32_t)(0x42u);
  // 0x45317b: mov dword ptr [eax + 0x6b3448], ebx
  W32((uint32_t)(eax+0x6b3448u),ebx);
  // 0x453181: mov dword ptr [eax + 0x6b3490], ebx
  W32((uint32_t)(eax+0x6b3490u),ebx);
  // 0x453187: mov ebx, dword ptr [eax + 0x6b3430]
  ebx=(uint32_t)(R32((uint32_t)(eax+0x6b3430u)));
  // 0x45318d: mov dword ptr [eax + 0x6b34a0], ebx
  W32((uint32_t)(eax+0x6b34a0u),ebx);
  // 0x453193: mov dword ptr [eax + 0x6b344c], esi
  W32((uint32_t)(eax+0x6b344cu),esi);
  // 0x453199: mov dword ptr [eax + 0x6b3440], 0x48
  W32((uint32_t)(eax+0x6b3440u),0x48u);
  // 0x4531a3: mov dword ptr [eax + 0x6b3444], esi
  W32((uint32_t)(eax+0x6b3444u),esi);
  // 0x4531a9: mov ebp, dword ptr [eax + 0x6b3440]
  ebp=(uint32_t)(R32((uint32_t)(eax+0x6b3440u)));
  // 0x4531af: lea ebx, [eax + 0x6b3570]
  ebx=(uint32_t)((uint32_t)(eax+0x6b3570u));
  // 0x4531b5: mov dword ptr [ebx], ebp
  W32((uint32_t)(ebx),ebp);
  // 0x4531b7: mov ebp, esi
  ebp=(uint32_t)(esi);
  // 0x4531b9: mov dword ptr [ebx + 4], ebp
  W32((uint32_t)(ebx+0x4u),ebp);
  // 0x4531bc: mov ebp, dword ptr [eax + 0x6b3448]
  ebp=(uint32_t)(R32((uint32_t)(eax+0x6b3448u)));
  // 0x4531c2: mov dword ptr [ebx + 8], ebp
  W32((uint32_t)(ebx+0x8u),ebp);
  // 0x4531c5: mov ebp, dword ptr [eax + 0x6b344c]
  ebp=(uint32_t)(R32((uint32_t)(eax+0x6b344cu)));
  // 0x4531cb: mov dword ptr [ebx + 0xc], ebp
  W32((uint32_t)(ebx+0xcu),ebp);
  // 0x4531ce: mov dword ptr [eax + 0x6b3458], 0x4d
  W32((uint32_t)(eax+0x6b3458u),0x4du);
  // 0x4531d8: mov dword ptr [eax + 0x6b345c], esi
  W32((uint32_t)(eax+0x6b345cu),esi);
  // 0x4531de: mov ebp, dword ptr [eax + 0x6b3450]
  ebp=(uint32_t)(R32((uint32_t)(eax+0x6b3450u)));
  // 0x4531e4: lea ebx, [eax + 0x6b3580]
  ebx=(uint32_t)((uint32_t)(eax+0x6b3580u));
  // 0x4531ea: mov dword ptr [ebx], ebp
  W32((uint32_t)(ebx),ebp);
  // 0x4531ec: mov ebp, dword ptr [eax + 0x6b3454]
  ebp=(uint32_t)(R32((uint32_t)(eax+0x6b3454u)));
  // 0x4531f2: mov dword ptr [ebx + 4], ebp
  W32((uint32_t)(ebx+0x4u),ebp);
  // 0x4531f5: mov ebp, dword ptr [eax + 0x6b3458]
  ebp=(uint32_t)(R32((uint32_t)(eax+0x6b3458u)));
  // 0x4531fb: mov dword ptr [ebx + 8], ebp
  W32((uint32_t)(ebx+0x8u),ebp);
  // 0x4531fe: mov ebp, dword ptr [eax + 0x6b345c]
  ebp=(uint32_t)(R32((uint32_t)(eax+0x6b345cu)));
  // 0x453204: mov dword ptr [ebx + 0xc], ebp
  W32((uint32_t)(ebx+0xcu),ebp);
  // 0x453207: mov dword ptr [eax + 0x6b3468], 0x4f
  W32((uint32_t)(eax+0x6b3468u),0x4fu);
  // 0x453211: mov dword ptr [eax + 0x6b346c], esi
  W32((uint32_t)(eax+0x6b346cu),esi);
  // 0x453217: mov dword ptr [eax + 0x6b3464], esi
  W32((uint32_t)(eax+0x6b3464u),esi);
  // 0x45321d: mov ebp, dword ptr [eax + 0x6b3460]
  ebp=(uint32_t)(R32((uint32_t)(eax+0x6b3460u)));
  // 0x453223: lea ebx, [eax + 0x6b3590]
  ebx=(uint32_t)((uint32_t)(eax+0x6b3590u));
  // 0x453229: mov dword ptr [ebx], ebp
  W32((uint32_t)(ebx),ebp);
  // 0x45322b: mov ebp, esi
  ebp=(uint32_t)(esi);
  // 0x45322d: mov dword ptr [ebx + 4], ebp
  W32((uint32_t)(ebx+0x4u),ebp);
  // 0x453230: mov ebp, dword ptr [eax + 0x6b3468]
  ebp=(uint32_t)(R32((uint32_t)(eax+0x6b3468u)));
  // 0x453236: mov dword ptr [ebx + 8], ebp
  W32((uint32_t)(ebx+0x8u),ebp);
  // 0x453239: mov ebp, dword ptr [eax + 0x6b346c]
  ebp=(uint32_t)(R32((uint32_t)(eax+0x6b346cu)));
  // 0x45323f: mov dword ptr [ebx + 0xc], ebp
  W32((uint32_t)(ebx+0xcu),ebp);
  // 0x453242: mov dword ptr [eax + 0x6b3478], edi
  W32((uint32_t)(eax+0x6b3478u),edi);
  // 0x453248: mov dword ptr [eax + 0x6b347c], esi
  W32((uint32_t)(eax+0x6b347cu),esi);
  // 0x45324e: mov dword ptr [eax + 0x6b3474], esi
  W32((uint32_t)(eax+0x6b3474u),esi);
  // 0x453254: mov ebp, dword ptr [eax + 0x6b3470]
  ebp=(uint32_t)(R32((uint32_t)(eax+0x6b3470u)));
  // 0x45325a: lea ebx, [eax + 0x6b35a0]
  ebx=(uint32_t)((uint32_t)(eax+0x6b35a0u));
  // 0x453260: mov dword ptr [ebx], ebp
  W32((uint32_t)(ebx),ebp);
  // 0x453262: mov ebp, esi
  ebp=(uint32_t)(esi);
  // 0x453264: mov dword ptr [ebx + 4], ebp
  W32((uint32_t)(ebx+0x4u),ebp);
  // 0x453267: mov ebp, dword ptr [eax + 0x6b3478]
  ebp=(uint32_t)(R32((uint32_t)(eax+0x6b3478u)));
  // 0x45326d: mov dword ptr [ebx + 8], ebp
  W32((uint32_t)(ebx+0x8u),ebp);
  // 0x453270: mov ebp, dword ptr [eax + 0x6b347c]
  ebp=(uint32_t)(R32((uint32_t)(eax+0x6b347cu)));
  // 0x453276: mov dword ptr [ebx + 0xc], ebp
  W32((uint32_t)(ebx+0xcu),ebp);
  // 0x453279: mov dword ptr [eax + 0x6b3488], edx
  W32((uint32_t)(eax+0x6b3488u),edx);
  // 0x45327f: mov dword ptr [eax + 0x6b348c], esi
  W32((uint32_t)(eax+0x6b348cu),esi);
  // 0x453285: mov dword ptr [eax + 0x6b3484], esi
  W32((uint32_t)(eax+0x6b3484u),esi);
  // 0x45328b: mov ebp, dword ptr [eax + 0x6b3480]
  ebp=(uint32_t)(R32((uint32_t)(eax+0x6b3480u)));
  // 0x453291: lea ebx, [eax + 0x6b35b0]
  ebx=(uint32_t)((uint32_t)(eax+0x6b35b0u));
  // 0x453297: mov dword ptr [ebx], ebp
  W32((uint32_t)(ebx),ebp);
  // 0x453299: mov ebp, esi
  ebp=(uint32_t)(esi);
  // 0x45329b: mov dword ptr [ebx + 4], ebp
  W32((uint32_t)(ebx+0x4u),ebp);
  // 0x45329e: mov ebp, dword ptr [eax + 0x6b3488]
  ebp=(uint32_t)(R32((uint32_t)(eax+0x6b3488u)));
  // 0x4532a4: mov dword ptr [ebx + 8], ebp
  W32((uint32_t)(ebx+0x8u),ebp);
  // 0x4532a7: mov ebp, dword ptr [eax + 0x6b348c]
  ebp=(uint32_t)(R32((uint32_t)(eax+0x6b348cu)));
  // 0x4532ad: mov dword ptr [ebx + 0xc], ebp
  W32((uint32_t)(ebx+0xcu),ebp);
  // 0x4532b0: mov dword ptr [eax + 0x6b3498], ecx
  W32((uint32_t)(eax+0x6b3498u),ecx);
  // 0x4532b6: mov dword ptr [eax + 0x6b349c], esi
  W32((uint32_t)(eax+0x6b349cu),esi);
  // 0x4532bc: mov dword ptr [eax + 0x6b3494], esi
  W32((uint32_t)(eax+0x6b3494u),esi);
  // 0x4532c2: mov dword ptr [eax + 0x6b34a8], 0x48
  W32((uint32_t)(eax+0x6b34a8u),0x48u);
  // 0x4532cc: mov dword ptr [eax + 0x6b34ac], esi
  W32((uint32_t)(eax+0x6b34acu),esi);
  // 0x4532d2: mov dword ptr [eax + 0x6b34a4], esi
  W32((uint32_t)(eax+0x6b34a4u),esi);
  // 0x4532d8: lea ebx, [eax + 0x6b35c0]
  ebx=(uint32_t)((uint32_t)(eax+0x6b35c0u));
  // 0x4532de: mov ebp, dword ptr [eax + 0x6b3490]
  ebp=(uint32_t)(R32((uint32_t)(eax+0x6b3490u)));
  // 0x4532e4: mov dword ptr [ebx], ebp
  W32((uint32_t)(ebx),ebp);
  // 0x4532e6: mov ebp, esi
  ebp=(uint32_t)(esi);
  // 0x4532e8: mov dword ptr [ebx + 4], ebp
  W32((uint32_t)(ebx+0x4u),ebp);
  // 0x4532eb: mov ebp, dword ptr [eax + 0x6b3498]
  ebp=(uint32_t)(R32((uint32_t)(eax+0x6b3498u)));
  // 0x4532f1: mov dword ptr [ebx + 8], ebp
  W32((uint32_t)(ebx+0x8u),ebp);
  // 0x4532f4: mov ebp, dword ptr [eax + 0x6b349c]
  ebp=(uint32_t)(R32((uint32_t)(eax+0x6b349cu)));
  // 0x4532fa: mov dword ptr [ebx + 0xc], ebp
  W32((uint32_t)(ebx+0xcu),ebp);
  // 0x4532fd: mov ebp, dword ptr [eax + 0x6b34a0]
  ebp=(uint32_t)(R32((uint32_t)(eax+0x6b34a0u)));
  // 0x453303: lea ebx, [eax + 0x6b35d0]
  ebx=(uint32_t)((uint32_t)(eax+0x6b35d0u));
  // 0x453309: mov dword ptr [ebx], ebp
  W32((uint32_t)(ebx),ebp);
  // 0x45330b: mov ebp, esi
  ebp=(uint32_t)(esi);
  // 0x45330d: mov dword ptr [ebx + 4], ebp
  W32((uint32_t)(ebx+0x4u),ebp);
  // 0x453310: mov ebp, dword ptr [eax + 0x6b34a8]
  ebp=(uint32_t)(R32((uint32_t)(eax+0x6b34a8u)));
  // 0x453316: mov dword ptr [ebx + 8], ebp
  W32((uint32_t)(ebx+0x8u),ebp);
  // 0x453319: mov ebp, dword ptr [eax + 0x6b34ac]
  ebp=(uint32_t)(R32((uint32_t)(eax+0x6b34acu)));
  // 0x45331f: add eax, 0x290
  { uint32_t a=eax, b=0x290u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x453324: cmp eax, 0x7b0
  { uint32_t a=eax, b=0x7b0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x453329: mov dword ptr [ebx + 0xc], ebp
  W32((uint32_t)(ebx+0xcu),ebp);
  // 0x45332c: jb 0x45313a
  if ((fa<fb)) goto L_0045313a;
  // 0x453332: call 0x45c520
  esp-=4; W32(esp,0x453337u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0045c520(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x453337: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x453338: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x453339: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x45333a: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x45333b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45333e: jmp 0x45c610
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0045c610(c); return;
}

void F_00453350(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x453350: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x453352: push 0x3a
  { uint32_t v=0x3au; esp-=4; W32(esp,v); }
  // 0x453354: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x453356: push 0x200
  { uint32_t v=0x200u; esp-=4; W32(esp,v); }
  // 0x45335b: push 0x200
  { uint32_t v=0x200u; esp-=4; W32(esp,v); }
  // 0x453360: call 0x452ea0
  esp-=4; W32(esp,0x453365u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00452ea0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x453365: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x453368: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00453370(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x453370: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x453371: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x453373: push 0x3a
  { uint32_t v=0x3au; esp-=4; W32(esp,v); }
  // 0x453375: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x453377: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x45337c: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x453381: call 0x452ea0
  esp-=4; W32(esp,0x453386u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00452ea0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x453386: mov edx, dword ptr [0x6b2b28]
  edx=(uint32_t)(R32((uint32_t)(0x6b2b28u)));
  // 0x45338c: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45338e: add edx, 0x10
  { uint32_t a=edx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x453391: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x453393: or edx, 0x3a000000
  { uint32_t r=edx|0x3a000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x453399: or esi, 1
  { uint32_t r=esi|0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x45339c: mov ecx, 0x4e
  ecx=(uint32_t)(0x4eu);
  // 0x4533a1: mov dword ptr [0x6b33dc], eax
  W32((uint32_t)(0x6b33dcu),eax);
  // 0x4533a6: mov dword ptr [0x6b33d0], edx
  W32((uint32_t)(0x6b33d0u),edx);
  // 0x4533ac: mov edx, dword ptr [0x6b2b2c]
  edx=(uint32_t)(R32((uint32_t)(0x6b2b2cu)));
  // 0x4533b2: mov dword ptr [0x6b366c], eax
  W32((uint32_t)(0x6b366cu),eax);
  // 0x4533b7: mov dword ptr [0x6b38fc], eax
  W32((uint32_t)(0x6b38fcu),eax);
  // 0x4533bc: mov eax, dword ptr [0x6b2b30]
  eax=(uint32_t)(R32((uint32_t)(0x6b2b30u)));
  // 0x4533c1: mov dword ptr [0x6b33d4], esi
  W32((uint32_t)(0x6b33d4u),esi);
  // 0x4533c7: mov dword ptr [0x6b33d8], ecx
  W32((uint32_t)(0x6b33d8u),ecx);
  // 0x4533cd: mov dword ptr [0x6b3668], ecx
  W32((uint32_t)(0x6b3668u),ecx);
  // 0x4533d3: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4533d5: mov dword ptr [0x6b38f8], ecx
  W32((uint32_t)(0x6b38f8u),ecx);
  // 0x4533db: add edx, 0x10
  { uint32_t a=edx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4533de: or esi, 1
  { uint32_t r=esi|0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4533e1: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4533e4: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4533e6: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4533e9: or edx, 0x3a000000
  { uint32_t r=edx|0x3a000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4533ef: or eax, 0x3a000000
  { uint32_t r=eax|0x3a000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4533f4: or ecx, 1
  { uint32_t r=ecx|0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4533f7: mov dword ptr [0x6b3664], esi
  W32((uint32_t)(0x6b3664u),esi);
  // 0x4533fd: mov dword ptr [0x6b3660], edx
  W32((uint32_t)(0x6b3660u),edx);
  // 0x453403: mov dword ptr [0x6b38f0], eax
  W32((uint32_t)(0x6b38f0u),eax);
  // 0x453408: mov dword ptr [0x6b38f4], ecx
  W32((uint32_t)(0x6b38f4u),ecx);
  // 0x45340e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x45340f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00453410(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x453410: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x453412: mov eax, 0x82e4f8
  eax=(uint32_t)(0x82e4f8u);
  // 0x453417: mov dword ptr [0x8375f8], edx
  W32((uint32_t)(0x8375f8u),edx);
  // 0x45341d: mov dword ptr [0x837604], eax
  W32((uint32_t)(0x837604u),eax);
L_00453422:;
  // 0x453422: lea ecx, [eax + 0x3a0]
  ecx=(uint32_t)((uint32_t)(eax+0x3a0u));
  // 0x453428: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x45342a: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x45342c: cmp eax, 0x837258
  { uint32_t a=eax, b=0x837258u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x453431: jl 0x453422
  if (((int32_t)fa<(int32_t)fb)) goto L_00453422;
  // 0x453433: mov dword ptr [0x837258], edx
  W32((uint32_t)(0x837258u),edx);
  // 0x453439: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00453480(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x453480: mov eax, dword ptr [0x837604]
  eax=(uint32_t)(R32((uint32_t)(0x837604u)));
  // 0x453485: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x453487: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x453489: je 0x453495
  if ((fa==fb)) goto L_00453495;
  // 0x45348b: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45348d: mov dword ptr [0x837604], edx
  W32((uint32_t)(0x837604u),edx);
  // 0x453493: jmp 0x453497
  goto L_00453497;
L_00453495:;
  // 0x453495: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00453497:;
  // 0x453497: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x45349b: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x45349d: inc dword ptr [0x8375f8]
  { uint32_t r=(R32((uint32_t)(0x8375f8u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x8375f8u),r); }
  // 0x4534a3: mov dword ptr [eax + 0x358], ecx
  W32((uint32_t)(eax+0x358u),ecx);
  // 0x4534a9: mov dword ptr [eax + 0xc], ecx
  W32((uint32_t)(eax+0xcu),ecx);
  // 0x4534ac: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004534f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4534f0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4534f4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4534f6: je 0x45350b
  if ((fr==0)) goto L_0045350b;
  // 0x4534f8: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4534fc: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_00453500:;
  // 0x453500: cmp dword ptr [eax + 8], ecx
  { uint32_t a=R32((uint32_t)(eax+0x8u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x453503: je 0x45350e
  if ((fa==fb)) goto L_0045350e;
  // 0x453505: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x453507: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x453509: jne 0x453500
  if ((fr!=0)) goto L_00453500;
L_0045350b:;
  // 0x45350b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45350d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0045350e:;
  // 0x45350e: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x453511: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00453550(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x453550: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x453554: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x453556: je 0x45356b
  if ((fr==0)) goto L_0045356b;
  // 0x453558: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x45355c: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_00453560:;
  // 0x453560: cmp dword ptr [eax + 8], ecx
  { uint32_t a=R32((uint32_t)(eax+0x8u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x453563: je 0x45356e
  if ((fa==fb)) goto L_0045356e;
  // 0x453565: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x453567: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x453569: jne 0x453560
  if ((fr!=0)) goto L_00453560;
L_0045356b:;
  // 0x45356b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45356d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0045356e:;
  // 0x45356e: add eax, 0xa0
  { uint32_t a=eax, b=0xa0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x453573: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004535b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4535b0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4535b1: mov ebx, dword ptr [esp + 8]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4535b5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4535b6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4535b7: mov edi, dword ptr [esp + 0x14]
  edi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4535bb: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4535bd: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_004535c0:;
  // 0x4535c0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4535c1: call 0x44d140
  esp-=4; W32(esp,0x4535c6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0044d140(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4535c6: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4535c9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4535cb: je 0x4535e0
  if ((fr==0)) goto L_004535e0;
  // 0x4535cd: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_004535d0:;
  // 0x4535d0: cmp dword ptr [eax + 4], ebx
  { uint32_t a=R32((uint32_t)(eax+0x4u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4535d3: jne 0x4535da
  if ((fa!=fb)) goto L_004535da;
  // 0x4535d5: cmp dword ptr [eax + 8], edi
  { uint32_t a=R32((uint32_t)(eax+0x8u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4535d8: je 0x4535e8
  if ((fa==fb)) goto L_004535e8;
L_004535da:;
  // 0x4535da: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4535dc: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4535de: jne 0x4535d0
  if ((fr!=0)) goto L_004535d0;
L_004535e0:;
  // 0x4535e0: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4535e1: cmp esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4535e4: jl 0x4535c0
  if (((int32_t)fa<(int32_t)fb)) goto L_004535c0;
  // 0x4535e6: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_004535e8:;
  // 0x4535e8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4535e9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4535ea: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4535eb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004535f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4535f0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4535f4: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4535f6: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4535f8: je 0x45360c
  if ((fa==fb)) goto L_0045360c;
  // 0x4535fa: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_00453600:;
  // 0x453600: mov dword ptr [eax + 0x358], ecx
  W32((uint32_t)(eax+0x358u),ecx);
  // 0x453606: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x453608: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45360a: jne 0x453600
  if ((fa!=fb)) goto L_00453600;
L_0045360c:;
  // 0x45360c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00453630(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x453630: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x453634: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x453636: je 0x45365c
  if ((fr==0)) goto L_0045365c;
L_00453638:;
  // 0x453638: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45363a: je 0x45365c
  if ((fr==0)) goto L_0045365c;
  // 0x45363c: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45363e: mov edx, dword ptr [0x837604]
  edx=(uint32_t)(R32((uint32_t)(0x837604u)));
  // 0x453644: mov dword ptr [0x837604], eax
  W32((uint32_t)(0x837604u),eax);
  // 0x453649: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x45364b: mov eax, dword ptr [0x8375f8]
  eax=(uint32_t)(R32((uint32_t)(0x8375f8u)));
  // 0x453650: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x453651: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x453653: mov dword ptr [0x8375f8], eax
  W32((uint32_t)(0x8375f8u),eax);
  // 0x453658: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x45365a: jne 0x453638
  if ((fr!=0)) goto L_00453638;
L_0045365c:;
  // 0x45365c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00453670(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x453670: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x453672: mov dword ptr [0x837608], ecx
  W32((uint32_t)(0x837608u),ecx);
  // 0x453678: mov dword ptr [0x837614], 0x837618
  W32((uint32_t)(0x837614u),0x837618u);
  // 0x453682: mov dword ptr [0x837610], ecx
  W32((uint32_t)(0x837610u),ecx);
  // 0x453688: mov eax, 0x837624
  eax=(uint32_t)(0x837624u);
  // 0x45368d: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_00453690:;
  // 0x453690: lea edx, [eax + 0x84]
  edx=(uint32_t)((uint32_t)(eax+0x84u));
  // 0x453696: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x453698: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x45369b: mov byte ptr [eax + 8], cl
  W8((uint32_t)(eax+0x8u),(ecx&0xffu));
  // 0x45369e: add eax, 0x90
  { uint32_t a=eax, b=0x90u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4536a3: cmp eax, 0x83e614
  { uint32_t a=eax, b=0x83e614u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4536a8: jl 0x453690
  if (((int32_t)fa<(int32_t)fb)) goto L_00453690;
  // 0x4536aa: mov dword ptr [0x83e614], ecx
  W32((uint32_t)(0x83e614u),ecx);
  // 0x4536b0: mov dword ptr [0x83e618], ecx
  W32((uint32_t)(0x83e618u),ecx);
  // 0x4536b6: mov byte ptr [0x83e61c], cl
  W8((uint32_t)(0x83e61cu),(ecx&0xffu));
  // 0x4536bc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004536c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4536c0: mov edx, dword ptr [0x837614]
  edx=(uint32_t)(R32((uint32_t)(0x837614u)));
  // 0x4536c6: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4536c8: je 0x45370b
  if ((fr==0)) goto L_0045370b;
  // 0x4536ca: mov eax, dword ptr [edx + 0xc]
  eax=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x4536cd: mov dword ptr [0x837614], eax
  W32((uint32_t)(0x837614u),eax);
  // 0x4536d2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4536d3: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4536d5: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x4536da: lea edi, [edx + 0x20]
  edi=(uint32_t)((uint32_t)(edx+0x20u));
  // 0x4536dd: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x4536df: mov eax, 0x3f800000
  eax=(uint32_t)(0x3f800000u);
  // 0x4536e4: mov dword ptr [edx + 0x88], eax
  W32((uint32_t)(edx+0x88u),eax);
  // 0x4536ea: mov dword ptr [edx + 0x74], eax
  W32((uint32_t)(edx+0x74u),eax);
  // 0x4536ed: mov dword ptr [edx + 0x80], eax
  W32((uint32_t)(edx+0x80u),eax);
  // 0x4536f3: mov dword ptr [edx + 0x84], 0x437a0000
  W32((uint32_t)(edx+0x84u),0x437a0000u);
  // 0x4536fd: mov dword ptr [edx + 0x8c], 0x3f000000
  W32((uint32_t)(edx+0x8cu),0x3f000000u);
  // 0x453707: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x453709: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x45370a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0045370b:;
  // 0x45370b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45370d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00453710(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x453710: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x453711: call 0x4536c0
  esp-=4; W32(esp,0x453716u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004536c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x453716: mov cx, word ptr [esp + 0xc]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0xcu)))&0xffffu);
  // 0x45371b: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x45371d: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x453721: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
  // 0x453724: mov edx, dword ptr [0x837608]
  edx=(uint32_t)(R32((uint32_t)(0x837608u)));
  // 0x45372a: mov al, byte ptr [esp + 0x18]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x18u)))&0xffu);
  // 0x45372e: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45372f: mov dword ptr [0x837608], edx
  W32((uint32_t)(0x837608u),edx);
  // 0x453735: mov dx, word ptr [esp + 0x10]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x10u)))&0xffffu);
  // 0x45373a: mov word ptr [esi + 4], cx
  W16((uint32_t)(esi+0x4u),(ecx&0xffffu));
  // 0x45373e: mov cl, byte ptr [esp + 0x14]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x14u)))&0xffu);
  // 0x453742: mov word ptr [esi + 6], dx
  W16((uint32_t)(esi+0x6u),(edx&0xffffu));
  // 0x453746: mov dl, byte ptr [esp + 0x1c]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x1cu)))&0xffu);
  // 0x45374a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x45374b: mov byte ptr [esi + 0x22], al
  W8((uint32_t)(esi+0x22u),(eax&0xffu));
  // 0x45374e: mov byte ptr [esi + 0x23], cl
  W8((uint32_t)(esi+0x23u),(ecx&0xffu));
  // 0x453751: mov byte ptr [esi + 0x5e], dl
  W8((uint32_t)(esi+0x5eu),(edx&0xffu));
  // 0x453754: mov byte ptr [esi + 0x18], al
  W8((uint32_t)(esi+0x18u),(eax&0xffu));
  // 0x453757: mov byte ptr [esi + 0x17], cl
  W8((uint32_t)(esi+0x17u),(ecx&0xffu));
  // 0x45375a: mov byte ptr [esi + 0x19], dl
  W8((uint32_t)(esi+0x19u),(edx&0xffu));
  // 0x45375d: call 0x45a6f0
  esp-=4; W32(esp,0x453762u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0045a6f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x453762: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x453765: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x453767: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x453768: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00453770(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x453770: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x453774: add eax, 0x60
  { uint32_t a=eax, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x453777: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004537b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4537b0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4537b4: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4537b5: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4537b7: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4537b9: je 0x4537ec
  if ((fa==fb)) goto L_004537ec;
  // 0x4537bb: jmp 0x4537c0
  goto L_004537c0;
L_004537c0:;
  // 0x4537c0: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4537c2: je 0x4537ec
  if ((fa==fb)) goto L_004537ec;
  // 0x4537c4: mov ecx, dword ptr [eax + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x4537c7: mov edx, dword ptr [0x837614]
  edx=(uint32_t)(R32((uint32_t)(0x837614u)));
  // 0x4537cd: mov dword ptr [0x837614], eax
  W32((uint32_t)(0x837614u),eax);
  // 0x4537d2: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x4537d5: mov byte ptr [eax + 0x14], bl
  W8((uint32_t)(eax+0x14u),(ebx&0xffu));
  // 0x4537d8: mov dword ptr [eax + 0x10], ebx
  W32((uint32_t)(eax+0x10u),ebx);
  // 0x4537db: mov eax, dword ptr [0x837608]
  eax=(uint32_t)(R32((uint32_t)(0x837608u)));
  // 0x4537e0: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4537e1: cmp ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4537e3: mov dword ptr [0x837608], eax
  W32((uint32_t)(0x837608u),eax);
  // 0x4537e8: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x4537ea: jne 0x4537c0
  if ((fa!=fb)) goto L_004537c0;
L_004537ec:;
  // 0x4537ec: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4537ed: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004537f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4537f0: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4537f2: mov dword ptr [0x83e698], ecx
  W32((uint32_t)(0x83e698u),ecx);
  // 0x4537f8: mov dword ptr [0x83e6a4], 0x83e6a8
  W32((uint32_t)(0x83e6a4u),0x83e6a8u);
  // 0x453802: mov dword ptr [0x83e6a0], ecx
  W32((uint32_t)(0x83e6a0u),ecx);
  // 0x453808: mov eax, 0x83e6ac
  eax=(uint32_t)(0x83e6acu);
  // 0x45380d: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_00453810:;
  // 0x453810: lea edx, [eax + 0x6c]
  edx=(uint32_t)((uint32_t)(eax+0x6cu));
  // 0x453813: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x453815: add eax, 0x70
  { uint32_t a=eax, b=0x70u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x453818: cmp eax, 0x83f43c
  { uint32_t a=eax, b=0x83f43cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45381d: jl 0x453810
  if (((int32_t)fa<(int32_t)fb)) goto L_00453810;
  // 0x45381f: mov dword ptr [0x83f43c], ecx
  W32((uint32_t)(0x83f43cu),ecx);
  // 0x453825: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00453830(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x453830: mov eax, dword ptr [0x83e6a4]
  eax=(uint32_t)(R32((uint32_t)(0x83e6a4u)));
  // 0x453835: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x453837: je 0x453878
  if ((fr==0)) goto L_00453878;
  // 0x453839: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x45383c: mov dword ptr [0x83e6a4], ecx
  W32((uint32_t)(0x83e6a4u),ecx);
  // 0x453842: mov dword ptr [eax], 0x10000001
  W32((uint32_t)(eax),0x10000001u);
  // 0x453848: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45384a: lea ecx, [eax + 0x10]
  ecx=(uint32_t)((uint32_t)(eax+0x10u));
  // 0x45384d: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x45384f: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x453852: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x453855: mov dword ptr [ecx + 0xc], edx
  W32((uint32_t)(ecx+0xcu),edx);
  // 0x453858: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x453859: lea ecx, [eax + 0x20]
  ecx=(uint32_t)((uint32_t)(eax+0x20u));
  // 0x45385c: mov dword ptr [eax + 0x1c], 0x10000000
  W32((uint32_t)(eax+0x1cu),0x10000000u);
  // 0x453863: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x453865: mov dword ptr [esi], edx
  W32((uint32_t)(esi),edx);
  // 0x453867: mov dword ptr [esi + 4], edx
  W32((uint32_t)(esi+0x4u),edx);
  // 0x45386a: mov dword ptr [esi + 8], edx
  W32((uint32_t)(esi+0x8u),edx);
  // 0x45386d: mov dword ptr [esi + 0xc], edx
  W32((uint32_t)(esi+0xcu),edx);
  // 0x453870: mov dword ptr [ecx], 0x70000000
  W32((uint32_t)(ecx),0x70000000u);
  // 0x453876: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x453877: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00453878:;
  // 0x453878: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45387a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00453880(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x453880: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x453881: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x453882: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x453883: call 0x453830
  esp-=4; W32(esp,0x453888u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00453830(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x453888: mov edi, dword ptr [esp + 0x14]
  edi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x45388c: mov ebx, dword ptr [esp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x453890: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x453892: mov eax, dword ptr [0x83e6a0]
  eax=(uint32_t)(R32((uint32_t)(0x83e6a0u)));
  // 0x453897: lea ecx, [esi + 0x44]
  ecx=(uint32_t)((uint32_t)(esi+0x44u));
  // 0x45389a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x45389b: lea edx, [esi + 0x40]
  edx=(uint32_t)((uint32_t)(esi+0x40u));
  // 0x45389e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x45389f: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x4538a2: mov dword ptr [0x83e6a0], esi
  W32((uint32_t)(0x83e6a0u),esi);
  // 0x4538a8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4538a9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4538aa: mov word ptr [esi + 8], bx
  W16((uint32_t)(esi+0x8u),(ebx&0xffffu));
  // 0x4538ae: mov word ptr [esi + 0xc], di
  W16((uint32_t)(esi+0xcu),(edi&0xffffu));
  // 0x4538b2: call 0x45a740
  esp-=4; W32(esp,0x4538b7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0045a740(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4538b7: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4538ba: cmp edi, 2
  { uint32_t a=edi, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4538bd: je 0x4538c4
  if ((fa==fb)) goto L_004538c4;
  // 0x4538bf: cmp ebx, 6
  { uint32_t a=ebx, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4538c2: jne 0x4538e7
  if ((fa!=fb)) goto L_004538e7;
L_004538c4:;
  // 0x4538c4: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4538c8: fld dword ptr [eax + 4]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x4538cb: fmul dword ptr [0x68ee94]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee94u))); y1=y1*v; }
  // 0x4538d1: fstp dword ptr [esi + 0x60]
  W32((uint32_t)(esi+0x60u), rt_u32f((float)y1)); (void)0;
  // 0x4538d4: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4538d6: mov dword ptr [esi + 0x64], eax
  W32((uint32_t)(esi+0x64u),eax);
  // 0x4538d9: mov dword ptr [esi + 0x68], 0x3f000000
  W32((uint32_t)(esi+0x68u),0x3f000000u);
  // 0x4538e0: mov dword ptr [esi + 0x6c], 0x3c23d70a
  W32((uint32_t)(esi+0x6cu),0x3c23d70au);
L_004538e7:;
  // 0x4538e7: mov eax, dword ptr [0x83e698]
  eax=(uint32_t)(R32((uint32_t)(0x83e698u)));
  // 0x4538ec: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4538ed: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4538ee: mov dword ptr [0x83e698], eax
  W32((uint32_t)(0x83e698u),eax);
  // 0x4538f3: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4538f5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4538f6: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4538f7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00453900(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x453900: mov eax, dword ptr [0x83e6a0]
  eax=(uint32_t)(R32((uint32_t)(0x83e6a0u)));
  // 0x453905: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x453907: je 0x45394a
  if ((fr==0)) goto L_0045394a;
  // 0x453909: lea edx, [eax + 4]
  edx=(uint32_t)((uint32_t)(eax+0x4u));
  // 0x45390c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x45390d: cmp dword ptr [edx], 0
  { uint32_t a=R32((uint32_t)(edx)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x453910: je 0x453928
  if ((fa==fb)) goto L_00453928;
L_00453912:;
  // 0x453912: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x453914: je 0x453928
  if ((fa==fb)) goto L_00453928;
  // 0x453916: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x453918: mov eax, dword ptr [edx]
  eax=(uint32_t)(R32((uint32_t)(edx)));
  // 0x45391a: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45391c: je 0x45394b
  if ((fa==fb)) goto L_0045394b;
  // 0x45391e: mov esi, dword ptr [eax + 4]
  esi=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x453921: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x453923: lea edx, [eax + 4]
  edx=(uint32_t)((uint32_t)(eax+0x4u));
  // 0x453926: jne 0x453912
  if ((fr!=0)) goto L_00453912;
L_00453928:;
  // 0x453928: mov eax, dword ptr [0x83e6a4]
  eax=(uint32_t)(R32((uint32_t)(0x83e6a4u)));
  // 0x45392d: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45392f: je 0x453949
  if ((fa==fb)) goto L_00453949;
  // 0x453931: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x453934: mov dword ptr [0x83e6a0], edx
  W32((uint32_t)(0x83e6a0u),edx);
  // 0x45393a: dec dword ptr [0x83e698]
  { uint32_t a=R32((uint32_t)(0x83e698u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x83e698u),r); }
  // 0x453940: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x453943: mov dword ptr [0x83e6a4], ecx
  W32((uint32_t)(0x83e6a4u),ecx);
L_00453949:;
  // 0x453949: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_0045394a:;
  // 0x45394a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0045394b:;
  // 0x45394b: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x45394e: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x453951: mov eax, dword ptr [0x83e698]
  eax=(uint32_t)(R32((uint32_t)(0x83e698u)));
  // 0x453956: mov edx, dword ptr [0x83e6a4]
  edx=(uint32_t)(R32((uint32_t)(0x83e6a4u)));
  // 0x45395c: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45395d: mov dword ptr [0x83e698], eax
  W32((uint32_t)(0x83e698u),eax);
  // 0x453962: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x453965: mov dword ptr [0x83e6a4], ecx
  W32((uint32_t)(0x83e6a4u),ecx);
  // 0x45396b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x45396c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00453970(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x453970: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x453971: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
L_00453975:;
  // 0x453975: cmp dword ptr [esi], -1
  { uint32_t a=R32((uint32_t)(esi)), b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x453978: jne 0x453985
  if ((fa!=fb)) goto L_00453985;
  // 0x45397a: cmp dword ptr [esi + 4], -1
  { uint32_t a=R32((uint32_t)(esi+0x4u)), b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45397e: je 0x453992
  if ((fa==fb)) goto L_00453992;
  // 0x453980: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x453983: jmp 0x453975
  goto L_00453975;
L_00453985:;
  // 0x453985: mov ecx, dword ptr [esi + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x453988: call 0x453900
  esp-=4; W32(esp,0x45398du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00453900(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45398d: mov esi, dword ptr [esi + 8]
  esi=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x453990: jmp 0x453975
  goto L_00453975;
L_00453992:;
  // 0x453992: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x453993: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004539a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4539a0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4539a4: add eax, 0x40
  { uint32_t a=eax, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4539a7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004539b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4539b0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4539b4: add eax, 0x50
  { uint32_t a=eax, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4539b7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004539f0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4539f0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4539f4: fld dword ptr [eax + 0x64]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x64u))));
  // 0x4539f7: mov ecx, dword ptr [eax + 0x60]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x60u)));
  // 0x4539fa: fst dword ptr [eax + 0x54]
  W32((uint32_t)(eax+0x54u), rt_u32f((float)y1));
  // 0x4539fd: mov dword ptr [eax + 0x50], ecx
  W32((uint32_t)(eax+0x50u),ecx);
  // 0x453a00: fld dword ptr [eax + 0x68]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x68u))));
  // 0x453a03: fsub dword ptr [eax + 0x6c]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x6cu))); y2=y2-v; }
  // 0x453a06: fdivp st(1)
  y1=y1/y2; (void)0;
  // 0x453a08: fst dword ptr [eax + 0x5c]
  W32((uint32_t)(eax+0x5cu), rt_u32f((float)y1));
  // 0x453a0b: fmul dword ptr [eax + 0x6c]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x6cu))); y1=y1*v; }
  // 0x453a0e: fchs 
  y1=-y1;
  // 0x453a10: fstp dword ptr [eax + 0x58]
  W32((uint32_t)(eax+0x58u), rt_u32f((float)y1)); (void)0;
  // 0x453a13: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00453a80(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x453a80: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x453a81: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x453a83: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x453a86: sub esp, 0x58
  { uint32_t a=esp, b=0x58u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x453a89: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x453a8a: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x453a8c: cmp ebx, esi
  { uint32_t a=ebx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x453a8e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x453a8f: jne 0x453aa0
  if ((fa!=fb)) goto L_00453aa0;
  // 0x453a91: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x453a96: lea edi, [esp + 0x20]
  edi=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x453a9a: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x453a9c: lea esi, [esp + 0x20]
  esi=(uint32_t)((uint32_t)(esp+0x20u));
L_00453aa0:;
  // 0x453aa0: lea eax, [esi + 0x30]
  eax=(uint32_t)((uint32_t)(esi+0x30u));
  // 0x453aa3: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x453aa5: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x453aa8: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x453aac: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x453aaf: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x453ab3: mov edx, dword ptr [eax + 0xc]
  edx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x453ab6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x453ab7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x453ab8: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x453abc: mov dword ptr [esp + 0x24], edx
  W32((uint32_t)(esp+0x24u),edx);
  // 0x453ac0: call 0x62b1e5
  esp-=4; W32(esp,0x453ac5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062b1e5(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x453ac5: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x453ac6: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x453aca: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x453acb: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x453acf: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x453ad0: call 0x62a89d
  esp-=4; W32(esp,0x453ad5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a89d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x453ad5: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x453ad9: fchs 
  y1=-y1;
  // 0x453adb: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x453add: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x453ae1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x453ae2: fchs 
  y2=-y2;
  // 0x453ae4: mov dword ptr [ebx + 0x3c], 0x3f800000
  W32((uint32_t)(ebx+0x3cu),0x3f800000u);
  // 0x453aeb: fld dword ptr [esp + 0x14]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x453aef: mov dword ptr [ebx + 0xc], eax
  W32((uint32_t)(ebx+0xcu),eax);
  // 0x453af2: fchs 
  y3=-y3;
  // 0x453af4: mov dword ptr [ebx + 0x1c], eax
  W32((uint32_t)(ebx+0x1cu),eax);
  // 0x453af7: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y3)); (void)0;
  // 0x453afb: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x453aff: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x453b01: mov dword ptr [ebx + 0x38], edx
  W32((uint32_t)(ebx+0x38u),edx);
  // 0x453b04: fstp dword ptr [ebx + 0x30]
  W32((uint32_t)(ebx+0x30u), rt_u32f((float)y2)); (void)0;
  // 0x453b07: mov dword ptr [ebx + 0x2c], eax
  W32((uint32_t)(ebx+0x2cu),eax);
  // 0x453b0a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x453b0b: fstp dword ptr [ebx + 0x34]
  W32((uint32_t)(ebx+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x453b0e: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x453b10: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x453b11: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00453bd0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x453bd0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x453bd1: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x453bd5: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x453bd7: je 0x453c5c
  if ((fr==0)) goto L_00453c5c;
  // 0x453bdd: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x453bde: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x453bdf: nop 
L_00453be0:;
  // 0x453be0: mov eax, dword ptr [esi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x453be3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x453be5: je 0x453bef
  if ((fr==0)) goto L_00453bef;
  // 0x453be7: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x453be9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x453bea: call eax
  { uint32_t t=eax; esp-=4; W32(esp,0x453becu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x453bec: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00453bef:;
  // 0x453bef: mov eax, dword ptr [esi + 0x354]
  eax=(uint32_t)(R32((uint32_t)(esi+0x354u)));
  // 0x453bf5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x453bf7: mov dword ptr [esi + 0x358], 1
  W32((uint32_t)(esi+0x358u),0x1u);
  // 0x453c01: je 0x453c3a
  if ((fr==0)) goto L_00453c3a;
  // 0x453c03: lea edi, [esi + 0x360]
  edi=(uint32_t)((uint32_t)(esi+0x360u));
  // 0x453c09: lea eax, [esi + 0x60]
  eax=(uint32_t)((uint32_t)(esi+0x60u));
  // 0x453c0c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x453c0d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x453c0e: call 0x678070
  esp-=4; W32(esp,0x453c13u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678070(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x453c13: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x453c16: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x453c17: lea ecx, [esi + 0xa0]
  ecx=(uint32_t)((uint32_t)(esi+0xa0u));
  // 0x453c1d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x453c1e: call 0x62b1e5
  esp-=4; W32(esp,0x453c23u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062b1e5(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x453c23: lea ebx, [esi + 0xe0]
  ebx=(uint32_t)((uint32_t)(esi+0xe0u));
  // 0x453c29: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x453c2b: call 0x453a80
  esp-=4; W32(esp,0x453c30u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00453a80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x453c30: mov dword ptr [esi + 0x354], 0
  W32((uint32_t)(esi+0x354u),0x0u);
L_00453c3a:;
  // 0x453c3a: lea edx, [esi + 0x120]
  edx=(uint32_t)((uint32_t)(esi+0x120u));
  // 0x453c40: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x453c41: lea eax, [esi + 0xe0]
  eax=(uint32_t)((uint32_t)(esi+0xe0u));
  // 0x453c47: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x453c48: lea ecx, [esi + 0x60]
  ecx=(uint32_t)((uint32_t)(esi+0x60u));
  // 0x453c4b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x453c4c: call 0x44c970
  esp-=4; W32(esp,0x453c51u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0044c970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x453c51: mov esi, dword ptr [esi]
  esi=(uint32_t)(R32((uint32_t)(esi)));
  // 0x453c53: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x453c56: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x453c58: jne 0x453be0
  if ((fr!=0)) goto L_00453be0;
  // 0x453c5a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x453c5b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_00453c5c:;
  // 0x453c5c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x453c5d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00453c60(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x453c60: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x453c62: mov dword ptr [0x845658], 0
  W32((uint32_t)(0x845658u),0x0u);
  // 0x453c6c: call 0x678870
  esp-=4; W32(esp,0x453c71u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678870(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x453c71: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x453c74: mov dword ptr [0x845658], eax
  W32((uint32_t)(0x845658u),eax);
  // 0x453c79: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00453e10(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x453e10: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x453e14: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x453e15: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x453e19: mov eax, dword ptr [esi + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x453e1c: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x453e1e: and eax, ecx
  { uint32_t r=eax&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x453e20: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x453e23: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x453e25: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x453e27: mov ecx, dword ptr [esi + 8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x453e2a: shr edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x453e2c: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x453e30: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x453e31: mov byte ptr [ecx + 2], dl
  W8((uint32_t)(ecx+0x2u),(edx&0xffu));
  // 0x453e34: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x453e37: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x453e3a: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x453e3d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00453e40(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x453e40: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x453e44: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x453e45: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x453e49: mov eax, dword ptr [esi + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x453e4c: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x453e4e: and eax, ecx
  { uint32_t r=eax&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x453e50: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x453e53: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x453e55: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x453e57: mov ecx, dword ptr [esi + 8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x453e5a: shr edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x453e5c: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x453e60: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x453e61: mov byte ptr [ecx + 2], dl
  W8((uint32_t)(ecx+0x2u),(edx&0xffu));
  // 0x453e64: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x453e67: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x453e6a: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x453e6e: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x453e71: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00454000(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x454000: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x454004: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x454008: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x454009: mov ebx, dword ptr [esp + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x45400d: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x45400f: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x454011: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x454012: mov ebp, dword ptr [esp + 0x18]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x454016: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x454017: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x45401c: shl eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x45401e: mov dword ptr [edx + 8], ebx
  W32((uint32_t)(edx+0x8u),ebx);
  // 0x454021: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x454023: mov esi, 1
  esi=(uint32_t)(0x1u);
  // 0x454028: shl esi, cl
  { uint32_t n=((ecx&0xffu)&31u), a=esi, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x45402a: lea ecx, [ebx + ebp]
  ecx=(uint32_t)((uint32_t)(ebx+ebp));
  // 0x45402d: mov dword ptr [edx + 0x10], eax
  W32((uint32_t)(edx+0x10u),eax);
  // 0x454030: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x454031: mov ebx, 1
  ebx=(uint32_t)(0x1u);
  // 0x454036: shl ebx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=ebx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x454038: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x45403a: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x45403d: mov dword ptr [edx + 0x14], esi
  W32((uint32_t)(edx+0x14u),esi);
  // 0x454040: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x454042: sub ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x454044: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x454047: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x454048: mov edi, dword ptr [esp + 0x24]
  edi=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x45404c: mov dword ptr [edx + 0x18], eax
  W32((uint32_t)(edx+0x18u),eax);
  // 0x45404f: dec ebx
  { uint32_t a=ebx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x454050: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x454052: mov dword ptr [edx + 4], edi
  W32((uint32_t)(edx+0x4u),edi);
  // 0x454055: mov dword ptr [edx + 0xc], ebp
  W32((uint32_t)(edx+0xcu),ebp);
  // 0x454058: mov dword ptr [edx + 0x1c], ebx
  W32((uint32_t)(edx+0x1cu),ebx);
  // 0x45405b: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x45405d: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x45405f: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x454062: rep stosb byte ptr es:[edi], al
  { int32_t st=c->df?-1:1; if (!c->df && 1==1) { memset(mb+edi, eax&0xff, ecx); edi+=ecx; ecx=0; } else for (; ecx; ecx--) { W8(edi,(eax&0xffu)); edi+=st; } }
  // 0x454064: mov esi, dword ptr [edx + 0x14]
  esi=(uint32_t)(R32((uint32_t)(edx+0x14u)));
  // 0x454067: mov ecx, dword ptr [edx + 4]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x45406a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45406c: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45406e: jbe 0x454081
  if ((fr==0)) goto L_00454081;
  // 0x454070: add ecx, 3
  { uint32_t a=ecx, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
L_00454073:;
  // 0x454073: mov byte ptr [ecx], 0x20
  W8((uint32_t)(ecx),0x20u);
  // 0x454076: mov esi, dword ptr [edx + 0x14]
  esi=(uint32_t)(R32((uint32_t)(edx+0x14u)));
  // 0x454079: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45407a: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x45407d: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45407f: jb 0x454073
  if ((fa<fb)) goto L_00454073;
L_00454081:;
  // 0x454081: mov ecx, dword ptr [edx + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x10u)));
  // 0x454084: mov edi, dword ptr [edx]
  edi=(uint32_t)(R32((uint32_t)(edx)));
  // 0x454086: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x454089: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x45408b: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x45408e: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x454090: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x454092: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x454094: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x454097: rep stosb byte ptr es:[edi], al
  { int32_t st=c->df?-1:1; if (!c->df && 1==1) { memset(mb+edi, eax&0xff, ecx); edi+=ecx; ecx=0; } else for (; ecx; ecx--) { W8(edi,(eax&0xffu)); edi+=st; } }
  // 0x454099: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x45409a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x45409b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x45409c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x45409d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00454150(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x454150: mov ecx, dword ptr [0x84565c]
  ecx=(uint32_t)(R32((uint32_t)(0x84565cu)));
  // 0x454156: mov eax, dword ptr [ecx + 0x824]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x824u)));
  // 0x45415c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x45415d: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x454161: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x454163: shl edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x454166: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x454167: mov edi, dword ptr [ecx + 0x828]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x828u)));
  // 0x45416d: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x45416f: cmp edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x454171: jbe 0x454185
  if ((fa<=fb)) goto L_00454185;
  // 0x454173: push 0x68f238
  { uint32_t v=0x68f238u; esp-=4; W32(esp,v); }
  // 0x454178: call 0x41b6a0
  esp-=4; W32(esp,0x45417du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45417d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x454180: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x454181: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x454183: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x454184: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00454185:;
  // 0x454185: mov dword ptr [ecx + 0x824], edx
  W32((uint32_t)(ecx+0x824u),edx);
  // 0x45418b: mov edx, dword ptr [ecx + 0x830]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x830u)));
  // 0x454191: add edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x454193: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x454194: mov dword ptr [ecx + 0x830], edx
  W32((uint32_t)(ecx+0x830u),edx);
  // 0x45419a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x45419b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004541a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4541a0: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4541a4: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4541a8: mov edx, dword ptr [0x84565c]
  edx=(uint32_t)(R32((uint32_t)(0x84565cu)));
  // 0x4541ae: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4541af: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4541b0: add edx, 0x800
  { uint32_t a=edx, b=0x800u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4541b6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4541b7: call 0x453e10
  esp-=4; W32(esp,0x4541bcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00453e10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4541bc: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4541bf: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004543b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4543b0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4543b4: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x4543b7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004543c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4543c0: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4543c4: mov eax, dword ptr [ecx + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x10u)));
  // 0x4543c7: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4543c9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004543d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4543d0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4543d4: mov eax, dword ptr [eax + 0x4c]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4cu)));
  // 0x4543d7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004543e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4543e0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4543e1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4543e2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4543e3: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x4543e5: call 0x454150
  esp-=4; W32(esp,0x4543eau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00454150(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4543ea: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4543ed: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x4543ef: call 0x44b000
  esp-=4; W32(esp,0x4543f4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0044b000(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4543f4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4543f6: jne 0x454415
  if ((fr!=0)) goto L_00454415;
  // 0x4543f8: call 0x4397f0
  esp-=4; W32(esp,0x4543fdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004397f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4543fd: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4543ff: jne 0x454415
  if ((fr!=0)) goto L_00454415;
  // 0x454401: mov eax, dword ptr [0x6b45c0]
  eax=(uint32_t)(R32((uint32_t)(0x6b45c0u)));
  // 0x454406: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x454409: or eax, 0x5000d
  { uint32_t r=eax|0x5000du; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45440e: mov dword ptr [0x6b456c], eax
  W32((uint32_t)(0x6b456cu),eax);
  // 0x454413: jmp 0x45441f
  goto L_0045441f;
L_00454415:;
  // 0x454415: mov dword ptr [0x6b456c], 0x5000d
  W32((uint32_t)(0x6b456cu),0x5000du);
L_0045441f:;
  // 0x45441f: call 0x420b70
  esp-=4; W32(esp,0x454424u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00420b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x454424: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x454426: je 0x454449
  if ((fr==0)) goto L_00454449;
  // 0x454428: call 0x44adf0
  esp-=4; W32(esp,0x45442du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0044adf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45442d: mov ecx, dword ptr [0x6b45c4]
  ecx=(uint32_t)(R32((uint32_t)(0x6b45c4u)));
  // 0x454433: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x454436: or ecx, 0x5000b
  { uint32_t r=ecx|0x5000bu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x45443c: mov dword ptr [0x6b457c], eax
  W32((uint32_t)(0x6b457cu),eax);
  // 0x454441: mov dword ptr [0x6b456c], ecx
  W32((uint32_t)(0x6b456cu),ecx);
  // 0x454447: jmp 0x454453
  goto L_00454453;
L_00454449:;
  // 0x454449: mov dword ptr [0x6b457c], 0
  W32((uint32_t)(0x6b457cu),0x0u);
L_00454453:;
  // 0x454453: mov ecx, 0x1a
  ecx=(uint32_t)(0x1au);
  // 0x454458: mov esi, 0x6b4558
  esi=(uint32_t)(0x6b4558u);
  // 0x45445d: mov edi, ebx
  edi=(uint32_t)(ebx);
  // 0x45445f: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x454461: mov edx, dword ptr [0x7119dbc]
  edx=(uint32_t)(R32((uint32_t)(0x7119dbcu)));
  // 0x454467: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x454468: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x45446a: mov dword ptr [ebx + 0x34], edx
  W32((uint32_t)(ebx+0x34u),edx);
  // 0x45446d: call 0x4541a0
  esp-=4; W32(esp,0x454472u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004541a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x454472: add ebx, 0x3c
  { uint32_t a=ebx, b=0x3cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x454475: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x454476: push 0xfff
  { uint32_t v=0xfffu; esp-=4; W32(esp,v); }
  // 0x45447b: call 0x4541a0
  esp-=4; W32(esp,0x454480u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004541a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x454480: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x454483: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x454484: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x454485: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x454486: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00454540(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x454540: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x454544: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x454545: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x454546: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x45454b: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45454d: call 0x663d90
  esp-=4; W32(esp,0x454552u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00663d90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x454552: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x454556: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x454558: mov edi, edx
  edi=(uint32_t)(edx);
  // 0x45455a: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x45455f: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x454561: call 0x663d90
  esp-=4; W32(esp,0x454566u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00663d90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x454566: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x45456a: or esi, eax
  { uint32_t r=esi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x45456c: or edi, edx
  { uint32_t r=edi|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x45456e: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x454573: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x454575: call 0x663d90
  esp-=4; W32(esp,0x45457au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00663d90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45457a: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x45457e: or esi, eax
  { uint32_t r=esi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x454580: or edi, edx
  { uint32_t r=edi|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x454582: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x454587: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x454589: call 0x663d90
  esp-=4; W32(esp,0x45458eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00663d90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45458e: or esi, eax
  { uint32_t r=esi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x454590: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x454594: mov ecx, dword ptr [eax + 0x2d0]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x2d0u)));
  // 0x45459a: or edi, edx
  { uint32_t r=edi|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x45459c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x45459d: or esi, 1
  { uint32_t r=esi|0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4545a0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4545a1: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x4545a3: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x4545a5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4545a6: call 0x45df50
  esp-=4; W32(esp,0x4545abu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0045df50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4545ab: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4545ae: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x4545b0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4545b1: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4545b3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4545b4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00454670(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x454670: call 0x43a0f0
  esp-=4; W32(esp,0x454675u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0043a0f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x454675: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x454677: je 0x45469e
  if ((fr==0)) goto L_0045469e;
  // 0x454679: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x45467d: mov ecx, dword ptr [eax + 0x78]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x78u)));
  // 0x454680: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x454684: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x454688: and ecx, 0x2000
  { uint32_t r=ecx&0x2000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x45468e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x45468f: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x454693: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x454694: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x454695: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x454696: call 0x45f5d0
  esp-=4; W32(esp,0x45469bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0045f5d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45469b: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0045469e:;
  // 0x45469e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004546a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4546a0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4546a1: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4546a5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4546a6: mov ecx, 0x2c
  ecx=(uint32_t)(0x2cu);
  // 0x4546ab: mov edi, 0x845660
  edi=(uint32_t)(0x845660u);
  // 0x4546b0: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4546b2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4546b3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4546b4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00454720(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x454720: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x454724: mov eax, dword ptr [eax*4 + 0x8456f8]
  eax=(uint32_t)(R32((uint32_t)(eax*4u+0x8456f8u)));
  // 0x45472b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00454843(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x454843: test byte ptr [eax], al
  { uint32_t r=R8((uint32_t)(eax))&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x454845: mov eax, dword ptr [eax + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(eax+0x1cu)));
  // 0x454848: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00454850(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x454850: mov eax, 0x846d50
  eax=(uint32_t)(0x846d50u);
  // 0x454855: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00454860(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x454860: mov eax, 0x846230
  eax=(uint32_t)(0x846230u);
  // 0x454865: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00454870(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x454870: mov eax, 0x847870
  eax=(uint32_t)(0x847870u);
  // 0x454875: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00454880(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x454880: mov eax, 0x845710
  eax=(uint32_t)(0x845710u);
  // 0x454885: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00454890(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x454890: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x454892: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x454893: mov dword ptr [0x846d50], ecx
  W32((uint32_t)(0x846d50u),ecx);
  // 0x454899: mov dword ptr [0x846d54], ecx
  W32((uint32_t)(0x846d54u),ecx);
  // 0x45489f: mov dword ptr [0x846d58], ecx
  W32((uint32_t)(0x846d58u),ecx);
  // 0x4548a5: mov dword ptr [0x846d5c], ecx
  W32((uint32_t)(0x846d5cu),ecx);
  // 0x4548ab: mov dword ptr [0x846d60], ecx
  W32((uint32_t)(0x846d60u),ecx);
  // 0x4548b1: mov dword ptr [0x846d68], ecx
  W32((uint32_t)(0x846d68u),ecx);
  // 0x4548b7: mov dword ptr [0x846d6c], ecx
  W32((uint32_t)(0x846d6cu),ecx);
  // 0x4548bd: mov eax, 0x847694
  eax=(uint32_t)(0x847694u);
  // 0x4548c2: mov edx, 4
  edx=(uint32_t)(0x4u);
  // 0x4548c7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
L_004548c8:;
  // 0x4548c8: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4548ca: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x4548cc: mov dword ptr [edi], esi
  W32((uint32_t)(edi),esi);
  // 0x4548ce: mov dword ptr [edi + 4], esi
  W32((uint32_t)(edi+0x4u),esi);
  // 0x4548d1: mov dword ptr [edi + 8], esi
  W32((uint32_t)(edi+0x8u),esi);
  // 0x4548d4: mov dword ptr [edi + 0xc], esi
  W32((uint32_t)(edi+0xcu),esi);
  // 0x4548d7: lea edi, [eax + 0xc0]
  edi=(uint32_t)((uint32_t)(eax+0xc0u));
  // 0x4548dd: mov dword ptr [edi], esi
  W32((uint32_t)(edi),esi);
  // 0x4548df: mov dword ptr [edi + 4], esi
  W32((uint32_t)(edi+0x4u),esi);
  // 0x4548e2: mov dword ptr [edi + 8], esi
  W32((uint32_t)(edi+0x8u),esi);
  // 0x4548e5: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4548e8: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4548e9: mov dword ptr [edi + 0xc], esi
  W32((uint32_t)(edi+0xcu),esi);
  // 0x4548ec: jne 0x4548c8
  if (!zf) goto L_004548c8;
  // 0x4548ee: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4548ef: mov dword ptr [0x846230], ecx
  W32((uint32_t)(0x846230u),ecx);
  // 0x4548f5: mov dword ptr [0x846234], ecx
  W32((uint32_t)(0x846234u),ecx);
  // 0x4548fb: mov dword ptr [0x846238], ecx
  W32((uint32_t)(0x846238u),ecx);
  // 0x454901: mov dword ptr [0x84623c], ecx
  W32((uint32_t)(0x84623cu),ecx);
  // 0x454907: mov dword ptr [0x846240], ecx
  W32((uint32_t)(0x846240u),ecx);
  // 0x45490d: mov dword ptr [0x846248], ecx
  W32((uint32_t)(0x846248u),ecx);
  // 0x454913: mov dword ptr [0x84624c], ecx
  W32((uint32_t)(0x84624cu),ecx);
  // 0x454919: mov dword ptr [0x847870], ecx
  W32((uint32_t)(0x847870u),ecx);
  // 0x45491f: mov dword ptr [0x847874], ecx
  W32((uint32_t)(0x847874u),ecx);
  // 0x454925: mov dword ptr [0x847878], ecx
  W32((uint32_t)(0x847878u),ecx);
  // 0x45492b: mov dword ptr [0x84787c], ecx
  W32((uint32_t)(0x84787cu),ecx);
  // 0x454931: mov dword ptr [0x847880], ecx
  W32((uint32_t)(0x847880u),ecx);
  // 0x454937: mov dword ptr [0x847888], ecx
  W32((uint32_t)(0x847888u),ecx);
  // 0x45493d: mov dword ptr [0x84788c], ecx
  W32((uint32_t)(0x84788cu),ecx);
  // 0x454943: mov dword ptr [0x845710], ecx
  W32((uint32_t)(0x845710u),ecx);
  // 0x454949: mov dword ptr [0x845714], ecx
  W32((uint32_t)(0x845714u),ecx);
  // 0x45494f: mov dword ptr [0x845718], ecx
  W32((uint32_t)(0x845718u),ecx);
  // 0x454955: mov dword ptr [0x84571c], ecx
  W32((uint32_t)(0x84571cu),ecx);
  // 0x45495b: mov dword ptr [0x845720], ecx
  W32((uint32_t)(0x845720u),ecx);
  // 0x454961: mov dword ptr [0x845728], ecx
  W32((uint32_t)(0x845728u),ecx);
  // 0x454967: mov dword ptr [0x84572c], ecx
  W32((uint32_t)(0x84572cu),ecx);
  // 0x45496d: mov dword ptr [0x846d64], ecx
  W32((uint32_t)(0x846d64u),ecx);
  // 0x454973: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x454974: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00454980(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x454980: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x454984: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x454985: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x454986: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x454987: mov edi, dword ptr [esp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x45498b: mov ebx, dword ptr [edi + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x10u)));
  // 0x45498e: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x454990: shl eax, 6
  { uint32_t n=0x6u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x454993: lea esi, [eax + edi]
  esi=(uint32_t)((uint32_t)(eax+edi));
  // 0x454996: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x454997: lea edx, [esi + 0x674]
  edx=(uint32_t)((uint32_t)(esi+0x674u));
  // 0x45499d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x45499e: call 0x678050
  esp-=4; W32(esp,0x4549a3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4549a3: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4549a7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4549a8: lea ecx, [esi + 0x664]
  ecx=(uint32_t)((uint32_t)(esi+0x664u));
  // 0x4549ae: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4549af: call 0x678050
  esp-=4; W32(esp,0x4549b4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4549b4: mov edx, dword ptr [esp + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x4549b8: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4549bb: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4549bc: mov dword ptr [esi + 0x694], edx
  W32((uint32_t)(esi+0x694u),edx);
  // 0x4549c2: mov dword ptr [edi + 0x10], ebx
  W32((uint32_t)(edi+0x10u),ebx);
  // 0x4549c5: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4549c6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4549c7: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4549c8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00454a10(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x454a10: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x454a14: mov ecx, dword ptr [eax + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x18u)));
  // 0x454a17: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x454a18: mov esi, dword ptr [eax + 4]
  esi=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x454a1b: lea edx, [ecx + 1]
  edx=(uint32_t)((uint32_t)(ecx+0x1u));
  // 0x454a1e: lea ecx, [ecx + ecx*4]
  ecx=(uint32_t)((uint32_t)(ecx+ecx*4u));
  // 0x454a21: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x454a22: mov dword ptr [eax + 0x18], edx
  W32((uint32_t)(eax+0x18u),edx);
  // 0x454a25: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x454a29: mov dword ptr [eax + 4], esi
  W32((uint32_t)(eax+0x4u),esi);
  // 0x454a2c: shl ecx, 5
  { uint32_t n=0x5u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x454a2f: lea esi, [ecx + eax + 0x24]
  esi=(uint32_t)((uint32_t)(ecx+eax+0x24u));
  // 0x454a33: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x454a34: lea eax, [esi + 0x10]
  eax=(uint32_t)((uint32_t)(esi+0x10u));
  // 0x454a37: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x454a38: call 0x678050
  esp-=4; W32(esp,0x454a3du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x454a3d: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x454a41: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x454a42: lea edx, [esi + 0x30]
  edx=(uint32_t)((uint32_t)(esi+0x30u));
  // 0x454a45: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x454a46: call 0x678050
  esp-=4; W32(esp,0x454a4bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x454a4b: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x454a4f: fcomp dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); rt_fcom(c, y1, v); (void)0; }
  // 0x454a53: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x454a56: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x454a58: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x454a5b: jne 0x454a6d
  if ((fr!=0)) goto L_00454a6d;
  // 0x454a5d: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x454a65: mov dword ptr [esp + 0x18], 0x3f800000
  W32((uint32_t)(esp+0x18u),0x3f800000u);
L_00454a6d:;
  // 0x454a6d: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x454a71: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x454a75: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1-v; }
  // 0x454a79: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x454a7d: mov dword ptr [esi + 0x20], eax
  W32((uint32_t)(esi+0x20u),eax);
  // 0x454a80: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x454a82: fdivr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=v/y1; }
  // 0x454a88: mov dword ptr [esi + 0x24], ecx
  W32((uint32_t)(esi+0x24u),ecx);
  // 0x454a8b: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x454a8d: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x454a91: mov dword ptr [esi + 0x70], edx
  W32((uint32_t)(esi+0x70u),edx);
  // 0x454a94: mov dword ptr [esi + 0x74], eax
  W32((uint32_t)(esi+0x74u),eax);
  // 0x454a97: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
  // 0x454a99: fld st(0)
  { double v=y1; y2=(v); }
  // 0x454a9b: fst dword ptr [esi + 0x80]
  W32((uint32_t)(esi+0x80u), rt_u32f((float)y2));
  // 0x454aa1: fmul dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y2=y2*v; }
  // 0x454aa5: fchs 
  y2=-y2;
  // 0x454aa7: fstp dword ptr [esi + 0x84]
  W32((uint32_t)(esi+0x84u), rt_u32f((float)y2)); (void)0;
  // 0x454aad: fmul dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1*v; }
  // 0x454ab1: fst dword ptr [esi + 0x94]
  W32((uint32_t)(esi+0x94u), rt_u32f((float)y1));
  // 0x454ab7: fmul dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1*v; }
  // 0x454abb: fchs 
  y1=-y1;
  // 0x454abd: fstp dword ptr [esi + 0x90]
  W32((uint32_t)(esi+0x90u), rt_u32f((float)y1)); (void)0;
  // 0x454ac3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x454ac4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00454ad0(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x454ad0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x454ad4: mov ecx, dword ptr [eax + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x18u)));
  // 0x454ad7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x454ad8: mov esi, dword ptr [eax]
  esi=(uint32_t)(R32((uint32_t)(eax)));
  // 0x454ada: lea edx, [ecx + 1]
  edx=(uint32_t)((uint32_t)(ecx+0x1u));
  // 0x454add: lea ecx, [ecx + ecx*4]
  ecx=(uint32_t)((uint32_t)(ecx+ecx*4u));
  // 0x454ae0: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x454ae1: mov dword ptr [eax], esi
  W32((uint32_t)(eax),esi);
  // 0x454ae3: shl ecx, 5
  { uint32_t n=0x5u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x454ae6: mov dword ptr [eax + 0x18], edx
  W32((uint32_t)(eax+0x18u),edx);
  // 0x454ae9: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x454aed: lea esi, [ecx + eax + 0x24]
  esi=(uint32_t)((uint32_t)(ecx+eax+0x24u));
  // 0x454af1: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x454af5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x454af6: lea ecx, [esi + 0x40]
  ecx=(uint32_t)((uint32_t)(esi+0x40u));
  // 0x454af9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x454afa: mov dword ptr [esi], edx
  W32((uint32_t)(esi),edx);
  // 0x454afc: call 0x678050
  esp-=4; W32(esp,0x454b01u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x454b01: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x454b05: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x454b06: lea eax, [esi + 0x10]
  eax=(uint32_t)((uint32_t)(esi+0x10u));
  // 0x454b09: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x454b0a: call 0x678050
  esp-=4; W32(esp,0x454b0fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x454b0f: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x454b13: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x454b14: lea edx, [esi + 0x30]
  edx=(uint32_t)((uint32_t)(esi+0x30u));
  // 0x454b17: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x454b18: call 0x678050
  esp-=4; W32(esp,0x454b1du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x454b1d: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x454b21: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x454b24: mov dword ptr [esi + 0x20], ecx
  W32((uint32_t)(esi+0x20u),ecx);
  // 0x454b27: mov edx, dword ptr [eax + 0xc]
  edx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x454b2a: mov dword ptr [esi + 0x24], edx
  W32((uint32_t)(esi+0x24u),edx);
  // 0x454b2d: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x454b2f: mov dword ptr [esi + 0x28], ecx
  W32((uint32_t)(esi+0x28u),ecx);
  // 0x454b32: fld dword ptr [esi + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x28u))));
  // 0x454b35: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x454b38: mov dword ptr [esi + 0x2c], edx
  W32((uint32_t)(esi+0x2cu),edx);
  // 0x454b3b: fsub dword ptr [esi + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x2cu))); y1=y1-v; }
  // 0x454b3e: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x454b40: mov dword ptr [esi + 0x70], eax
  W32((uint32_t)(esi+0x70u),eax);
  // 0x454b43: fdivr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=v/y1; }
  // 0x454b49: mov eax, dword ptr [esi + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esi+0x20u)));
  // 0x454b4c: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x454b4e: mov edx, dword ptr [esi + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esi+0x24u)));
  // 0x454b51: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x454b54: mov dword ptr [esi + 0x74], ecx
  W32((uint32_t)(esi+0x74u),ecx);
  // 0x454b57: mov dword ptr [esi + 0x78], edx
  W32((uint32_t)(esi+0x78u),edx);
  // 0x454b5a: mov dword ptr [esi + 0x7c], eax
  W32((uint32_t)(esi+0x7cu),eax);
  // 0x454b5d: fld st(0)
  { double v=y1; y2=(v); }
  // 0x454b5f: fmul dword ptr [esi + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x28u))); y2=y2*v; }
  // 0x454b62: fstp dword ptr [esi + 0x94]
  W32((uint32_t)(esi+0x94u), rt_u32f((float)y2)); (void)0;
  // 0x454b68: fld dword ptr [esi + 0x2c]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x2cu))));
  // 0x454b6b: fmul dword ptr [esi + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x28u))); y2=y2*v; }
  // 0x454b6e: fld dword ptr [esi + 0x2c]
  y3=((double)rt_f32(R32((uint32_t)(esi+0x2cu))));
  // 0x454b71: fsub dword ptr [esi + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x28u))); y3=y3-v; }
  // 0x454b74: fdivp st(1)
  y2=y2/y3; (void)0;
  // 0x454b76: fstp dword ptr [esi + 0x90]
  W32((uint32_t)(esi+0x90u), rt_u32f((float)y2)); (void)0;
  // 0x454b7c: fld dword ptr [esi + 0x24]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x24u))));
  // 0x454b7f: fsub dword ptr [esi + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x20u))); y2=y2-v; }
  // 0x454b82: fdivr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y2=v/y2; }
  // 0x454b88: fst dword ptr [esi + 0x88]
  W32((uint32_t)(esi+0x88u), rt_u32f((float)y2));
  // 0x454b8e: fmul dword ptr [esi + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x20u))); y2=y2*v; }
  // 0x454b91: fchs 
  y2=-y2;
  // 0x454b93: fstp dword ptr [esi + 0x8c]
  W32((uint32_t)(esi+0x8cu), rt_u32f((float)y2)); (void)0;
  // 0x454b99: fst dword ptr [esi + 0x80]
  W32((uint32_t)(esi+0x80u), rt_u32f((float)y1));
  // 0x454b9f: fmul dword ptr [esi + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x2cu))); y1=y1*v; }
  // 0x454ba2: fchs 
  y1=-y1;
  // 0x454ba4: fstp dword ptr [esi + 0x84]
  W32((uint32_t)(esi+0x84u), rt_u32f((float)y1)); (void)0;
  // 0x454baa: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x454bab: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00454bb0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x454bb0: sub esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x454bb3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x454bb4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x454bb5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x454bb6: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x454bba: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x454bbb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x454bbc: call 0x43ad50
  esp-=4; W32(esp,0x454bc1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0043ad50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x454bc1: mov ebp, dword ptr [esp + 0x58]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x454bc5: mov ebx, dword ptr [ebp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x454bc8: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x454bcb: cmp ebx, 3
  { uint32_t a=ebx, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x454bce: mov esi, 3
  esi=(uint32_t)(0x3u);
  // 0x454bd3: jg 0x454bd7
  if (((int32_t)fa>(int32_t)fb)) goto L_00454bd7;
  // 0x454bd5: mov esi, ebx
  esi=(uint32_t)(ebx);
L_00454bd7:;
  // 0x454bd7: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x454bd9: mov edi, 0x358637bd
  edi=(uint32_t)(0x358637bdu);
  // 0x454bde: jle 0x454c56
  if (((fr==0||((fr>>31)&1u)))) goto L_00454c56;
  // 0x454be0: lea edx, [ebp + 0x948]
  edx=(uint32_t)((uint32_t)(ebp+0x948u));
  // 0x454be6: lea ecx, [ebp + 0x8d4]
  ecx=(uint32_t)((uint32_t)(ebp+0x8d4u));
  // 0x454bec: lea eax, [ebp + 0x678]
  eax=(uint32_t)((uint32_t)(ebp+0x678u));
L_00454bf2:;
  // 0x454bf2: mov edi, dword ptr [eax - 4]
  edi=(uint32_t)(R32((uint32_t)(eax+0xfffffffcu)));
  // 0x454bf5: mov dword ptr [ecx - 0x10], edi
  W32((uint32_t)(ecx+0xfffffff0u),edi);
  // 0x454bf8: mov edi, dword ptr [eax]
  edi=(uint32_t)(R32((uint32_t)(eax)));
  // 0x454bfa: mov dword ptr [ecx], edi
  W32((uint32_t)(ecx),edi);
  // 0x454bfc: mov edi, dword ptr [eax + 4]
  edi=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x454bff: mov dword ptr [ecx + 0x10], edi
  W32((uint32_t)(ecx+0x10u),edi);
  // 0x454c02: mov edi, dword ptr [eax + 0xc]
  edi=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x454c05: mov dword ptr [ecx + 0x30], edi
  W32((uint32_t)(ecx+0x30u),edi);
  // 0x454c08: mov edi, dword ptr [eax + 0x10]
  edi=(uint32_t)(R32((uint32_t)(eax+0x10u)));
  // 0x454c0b: mov dword ptr [ecx + 0x40], edi
  W32((uint32_t)(ecx+0x40u),edi);
  // 0x454c0e: mov edi, dword ptr [eax + 0x14]
  edi=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x454c11: mov dword ptr [ecx + 0x50], edi
  W32((uint32_t)(ecx+0x50u),edi);
  // 0x454c14: mov edi, dword ptr [eax + 0x1c]
  edi=(uint32_t)(R32((uint32_t)(eax+0x1cu)));
  // 0x454c17: and edi, 0xff
  { uint32_t r=edi&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x454c1d: cmp edi, 5
  { uint32_t a=edi, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x454c20: jge 0x454c32
  if (((int32_t)fa>=(int32_t)fb)) goto L_00454c32;
  // 0x454c22: mov edi, dword ptr [eax - 0x14]
  edi=(uint32_t)(R32((uint32_t)(eax+0xffffffecu)));
  // 0x454c25: mov dword ptr [edx - 4], edi
  W32((uint32_t)(edx+0xfffffffcu),edi);
  // 0x454c28: mov edi, dword ptr [eax - 0x10]
  edi=(uint32_t)(R32((uint32_t)(eax+0xfffffff0u)));
  // 0x454c2b: mov dword ptr [edx], edi
  W32((uint32_t)(edx),edi);
  // 0x454c2d: mov edi, dword ptr [eax - 0xc]
  edi=(uint32_t)(R32((uint32_t)(eax+0xfffffff4u)));
  // 0x454c30: jmp 0x454c3c
  goto L_00454c3c;
L_00454c32:;
  // 0x454c32: mov edi, 0x358637bd
  edi=(uint32_t)(0x358637bdu);
  // 0x454c37: mov dword ptr [edx], edi
  W32((uint32_t)(edx),edi);
  // 0x454c39: mov dword ptr [edx - 4], edi
  W32((uint32_t)(edx+0xfffffffcu),edi);
L_00454c3c:;
  // 0x454c3c: mov dword ptr [edx + 4], edi
  W32((uint32_t)(edx+0x4u),edi);
  // 0x454c3f: mov edi, dword ptr [eax - 8]
  edi=(uint32_t)(R32((uint32_t)(eax+0xfffffff8u)));
  // 0x454c42: mov dword ptr [edx + 8], edi
  W32((uint32_t)(edx+0x8u),edi);
  // 0x454c45: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x454c48: add eax, 0x40
  { uint32_t a=eax, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x454c4b: add edx, 0x10
  { uint32_t a=edx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x454c4e: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x454c4f: jne 0x454bf2
  if (!zf) goto L_00454bf2;
  // 0x454c51: mov edi, 0x358637bd
  edi=(uint32_t)(0x358637bdu);
L_00454c56:;
  // 0x454c56: lea ecx, [ebx - 3]
  ecx=(uint32_t)((uint32_t)(ebx+0xfffffffdu));
  // 0x454c59: cmp ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x454c5c: mov esi, 3
  esi=(uint32_t)(0x3u);
  // 0x454c61: jl 0x454e2b
  if (((int32_t)fa<(int32_t)fb)) goto L_00454e2b;
  // 0x454c67: mov edi, 6
  edi=(uint32_t)(0x6u);
  // 0x454c6c: lea edx, [ebp + 0xa08]
  edx=(uint32_t)((uint32_t)(ebp+0xa08u));
  // 0x454c72: lea ecx, [ebp + 0x994]
  ecx=(uint32_t)((uint32_t)(ebp+0x994u));
  // 0x454c78: lea eax, [ebp + 0x738]
  eax=(uint32_t)((uint32_t)(ebp+0x738u));
L_00454c7e:;
  // 0x454c7e: mov ebp, dword ptr [eax - 4]
  ebp=(uint32_t)(R32((uint32_t)(eax+0xfffffffcu)));
  // 0x454c81: mov dword ptr [ecx - 0x10], ebp
  W32((uint32_t)(ecx+0xfffffff0u),ebp);
  // 0x454c84: mov ebp, dword ptr [eax]
  ebp=(uint32_t)(R32((uint32_t)(eax)));
  // 0x454c86: mov dword ptr [ecx], ebp
  W32((uint32_t)(ecx),ebp);
  // 0x454c88: mov ebp, dword ptr [eax + 4]
  ebp=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x454c8b: mov dword ptr [ecx + 0x10], ebp
  W32((uint32_t)(ecx+0x10u),ebp);
  // 0x454c8e: mov ebp, dword ptr [eax + 0xc]
  ebp=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x454c91: mov dword ptr [ecx + 0x30], ebp
  W32((uint32_t)(ecx+0x30u),ebp);
  // 0x454c94: mov ebp, dword ptr [eax + 0x10]
  ebp=(uint32_t)(R32((uint32_t)(eax+0x10u)));
  // 0x454c97: mov dword ptr [ecx + 0x40], ebp
  W32((uint32_t)(ecx+0x40u),ebp);
  // 0x454c9a: mov ebp, dword ptr [eax + 0x14]
  ebp=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x454c9d: mov dword ptr [ecx + 0x50], ebp
  W32((uint32_t)(ecx+0x50u),ebp);
  // 0x454ca0: mov ebp, dword ptr [eax + 0x1c]
  ebp=(uint32_t)(R32((uint32_t)(eax+0x1cu)));
  // 0x454ca3: and ebp, 0xff
  { uint32_t r=ebp&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x454ca9: cmp ebp, 5
  { uint32_t a=ebp, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x454cac: jge 0x454cbe
  if (((int32_t)fa>=(int32_t)fb)) goto L_00454cbe;
  // 0x454cae: mov ebp, dword ptr [eax - 0x14]
  ebp=(uint32_t)(R32((uint32_t)(eax+0xffffffecu)));
  // 0x454cb1: mov dword ptr [edx - 4], ebp
  W32((uint32_t)(edx+0xfffffffcu),ebp);
  // 0x454cb4: mov ebp, dword ptr [eax - 0x10]
  ebp=(uint32_t)(R32((uint32_t)(eax+0xfffffff0u)));
  // 0x454cb7: mov dword ptr [edx], ebp
  W32((uint32_t)(edx),ebp);
  // 0x454cb9: mov ebp, dword ptr [eax - 0xc]
  ebp=(uint32_t)(R32((uint32_t)(eax+0xfffffff4u)));
  // 0x454cbc: jmp 0x454cc8
  goto L_00454cc8;
L_00454cbe:;
  // 0x454cbe: mov ebp, 0x358637bd
  ebp=(uint32_t)(0x358637bdu);
  // 0x454cc3: mov dword ptr [edx], ebp
  W32((uint32_t)(edx),ebp);
  // 0x454cc5: mov dword ptr [edx - 4], ebp
  W32((uint32_t)(edx+0xfffffffcu),ebp);
L_00454cc8:;
  // 0x454cc8: mov dword ptr [edx + 4], ebp
  W32((uint32_t)(edx+0x4u),ebp);
  // 0x454ccb: mov ebp, dword ptr [eax - 8]
  ebp=(uint32_t)(R32((uint32_t)(eax+0xfffffff8u)));
  // 0x454cce: mov dword ptr [edx + 8], ebp
  W32((uint32_t)(edx+0x8u),ebp);
  // 0x454cd1: mov ebp, dword ptr [eax + 0x3c]
  ebp=(uint32_t)(R32((uint32_t)(eax+0x3cu)));
  // 0x454cd4: mov dword ptr [ecx - 0xc], ebp
  W32((uint32_t)(ecx+0xfffffff4u),ebp);
  // 0x454cd7: mov ebp, dword ptr [eax + 0x40]
  ebp=(uint32_t)(R32((uint32_t)(eax+0x40u)));
  // 0x454cda: mov dword ptr [ecx + 4], ebp
  W32((uint32_t)(ecx+0x4u),ebp);
  // 0x454cdd: mov ebp, dword ptr [eax + 0x44]
  ebp=(uint32_t)(R32((uint32_t)(eax+0x44u)));
  // 0x454ce0: mov dword ptr [ecx + 0x14], ebp
  W32((uint32_t)(ecx+0x14u),ebp);
  // 0x454ce3: mov ebp, dword ptr [eax + 0x4c]
  ebp=(uint32_t)(R32((uint32_t)(eax+0x4cu)));
  // 0x454ce6: mov dword ptr [ecx + 0x34], ebp
  W32((uint32_t)(ecx+0x34u),ebp);
  // 0x454ce9: mov ebp, dword ptr [eax + 0x50]
  ebp=(uint32_t)(R32((uint32_t)(eax+0x50u)));
  // 0x454cec: mov dword ptr [ecx + 0x44], ebp
  W32((uint32_t)(ecx+0x44u),ebp);
  // 0x454cef: mov ebp, dword ptr [eax + 0x54]
  ebp=(uint32_t)(R32((uint32_t)(eax+0x54u)));
  // 0x454cf2: mov dword ptr [ecx + 0x54], ebp
  W32((uint32_t)(ecx+0x54u),ebp);
  // 0x454cf5: mov ebp, dword ptr [eax + 0x5c]
  ebp=(uint32_t)(R32((uint32_t)(eax+0x5cu)));
  // 0x454cf8: and ebp, 0xff
  { uint32_t r=ebp&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x454cfe: cmp ebp, 5
  { uint32_t a=ebp, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x454d01: jge 0x454d14
  if (((int32_t)fa>=(int32_t)fb)) goto L_00454d14;
  // 0x454d03: mov ebp, dword ptr [eax + 0x2c]
  ebp=(uint32_t)(R32((uint32_t)(eax+0x2cu)));
  // 0x454d06: mov dword ptr [edx + 0xc], ebp
  W32((uint32_t)(edx+0xcu),ebp);
  // 0x454d09: mov ebp, dword ptr [eax + 0x30]
  ebp=(uint32_t)(R32((uint32_t)(eax+0x30u)));
  // 0x454d0c: mov dword ptr [edx + 0x10], ebp
  W32((uint32_t)(edx+0x10u),ebp);
  // 0x454d0f: mov ebp, dword ptr [eax + 0x34]
  ebp=(uint32_t)(R32((uint32_t)(eax+0x34u)));
  // 0x454d12: jmp 0x454d1f
  goto L_00454d1f;
L_00454d14:;
  // 0x454d14: mov ebp, 0x358637bd
  ebp=(uint32_t)(0x358637bdu);
  // 0x454d19: mov dword ptr [edx + 0x10], ebp
  W32((uint32_t)(edx+0x10u),ebp);
  // 0x454d1c: mov dword ptr [edx + 0xc], ebp
  W32((uint32_t)(edx+0xcu),ebp);
L_00454d1f:;
  // 0x454d1f: mov dword ptr [edx + 0x14], ebp
  W32((uint32_t)(edx+0x14u),ebp);
  // 0x454d22: mov ebp, dword ptr [eax + 0x38]
  ebp=(uint32_t)(R32((uint32_t)(eax+0x38u)));
  // 0x454d25: mov dword ptr [edx + 0x18], ebp
  W32((uint32_t)(edx+0x18u),ebp);
  // 0x454d28: mov ebp, dword ptr [eax + 0x7c]
  ebp=(uint32_t)(R32((uint32_t)(eax+0x7cu)));
  // 0x454d2b: mov dword ptr [ecx - 8], ebp
  W32((uint32_t)(ecx+0xfffffff8u),ebp);
  // 0x454d2e: mov ebp, dword ptr [eax + 0x80]
  ebp=(uint32_t)(R32((uint32_t)(eax+0x80u)));
  // 0x454d34: mov dword ptr [ecx + 8], ebp
  W32((uint32_t)(ecx+0x8u),ebp);
  // 0x454d37: mov ebp, dword ptr [eax + 0x84]
  ebp=(uint32_t)(R32((uint32_t)(eax+0x84u)));
  // 0x454d3d: mov dword ptr [ecx + 0x18], ebp
  W32((uint32_t)(ecx+0x18u),ebp);
  // 0x454d40: mov ebp, dword ptr [eax + 0x8c]
  ebp=(uint32_t)(R32((uint32_t)(eax+0x8cu)));
  // 0x454d46: mov dword ptr [ecx + 0x38], ebp
  W32((uint32_t)(ecx+0x38u),ebp);
  // 0x454d49: mov ebp, dword ptr [eax + 0x90]
  ebp=(uint32_t)(R32((uint32_t)(eax+0x90u)));
  // 0x454d4f: mov dword ptr [ecx + 0x48], ebp
  W32((uint32_t)(ecx+0x48u),ebp);
  // 0x454d52: mov ebp, dword ptr [eax + 0x94]
  ebp=(uint32_t)(R32((uint32_t)(eax+0x94u)));
  // 0x454d58: mov dword ptr [ecx + 0x58], ebp
  W32((uint32_t)(ecx+0x58u),ebp);
  // 0x454d5b: mov ebp, dword ptr [eax + 0x9c]
  ebp=(uint32_t)(R32((uint32_t)(eax+0x9cu)));
  // 0x454d61: and ebp, 0xff
  { uint32_t r=ebp&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x454d67: cmp ebp, 5
  { uint32_t a=ebp, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x454d6a: jge 0x454d7d
  if (((int32_t)fa>=(int32_t)fb)) goto L_00454d7d;
  // 0x454d6c: mov ebp, dword ptr [eax + 0x6c]
  ebp=(uint32_t)(R32((uint32_t)(eax+0x6cu)));
  // 0x454d6f: mov dword ptr [edx + 0x1c], ebp
  W32((uint32_t)(edx+0x1cu),ebp);
  // 0x454d72: mov ebp, dword ptr [eax + 0x70]
  ebp=(uint32_t)(R32((uint32_t)(eax+0x70u)));
  // 0x454d75: mov dword ptr [edx + 0x20], ebp
  W32((uint32_t)(edx+0x20u),ebp);
  // 0x454d78: mov ebp, dword ptr [eax + 0x74]
  ebp=(uint32_t)(R32((uint32_t)(eax+0x74u)));
  // 0x454d7b: jmp 0x454d88
  goto L_00454d88;
L_00454d7d:;
  // 0x454d7d: mov ebp, 0x358637bd
  ebp=(uint32_t)(0x358637bdu);
  // 0x454d82: mov dword ptr [edx + 0x20], ebp
  W32((uint32_t)(edx+0x20u),ebp);
  // 0x454d85: mov dword ptr [edx + 0x1c], ebp
  W32((uint32_t)(edx+0x1cu),ebp);
L_00454d88:;
  // 0x454d88: mov dword ptr [edx + 0x24], ebp
  W32((uint32_t)(edx+0x24u),ebp);
  // 0x454d8b: mov ebp, dword ptr [eax + 0x78]
  ebp=(uint32_t)(R32((uint32_t)(eax+0x78u)));
  // 0x454d8e: mov dword ptr [edx + 0x28], ebp
  W32((uint32_t)(edx+0x28u),ebp);
  // 0x454d91: mov ebp, dword ptr [eax + 0xbc]
  ebp=(uint32_t)(R32((uint32_t)(eax+0xbcu)));
  // 0x454d97: mov dword ptr [ecx - 4], ebp
  W32((uint32_t)(ecx+0xfffffffcu),ebp);
  // 0x454d9a: mov ebp, dword ptr [eax + 0xc0]
  ebp=(uint32_t)(R32((uint32_t)(eax+0xc0u)));
  // 0x454da0: mov dword ptr [ecx + 0xc], ebp
  W32((uint32_t)(ecx+0xcu),ebp);
  // 0x454da3: mov ebp, dword ptr [eax + 0xc4]
  ebp=(uint32_t)(R32((uint32_t)(eax+0xc4u)));
  // 0x454da9: mov dword ptr [ecx + 0x1c], ebp
  W32((uint32_t)(ecx+0x1cu),ebp);
  // 0x454dac: mov ebp, dword ptr [eax + 0xcc]
  ebp=(uint32_t)(R32((uint32_t)(eax+0xccu)));
  // 0x454db2: mov dword ptr [ecx + 0x3c], ebp
  W32((uint32_t)(ecx+0x3cu),ebp);
  // 0x454db5: mov ebp, dword ptr [eax + 0xd0]
  ebp=(uint32_t)(R32((uint32_t)(eax+0xd0u)));
  // 0x454dbb: mov dword ptr [ecx + 0x4c], ebp
  W32((uint32_t)(ecx+0x4cu),ebp);
  // 0x454dbe: mov ebp, dword ptr [eax + 0xd4]
  ebp=(uint32_t)(R32((uint32_t)(eax+0xd4u)));
  // 0x454dc4: mov dword ptr [ecx + 0x5c], ebp
  W32((uint32_t)(ecx+0x5cu),ebp);
  // 0x454dc7: mov ebp, dword ptr [eax + 0xdc]
  ebp=(uint32_t)(R32((uint32_t)(eax+0xdcu)));
  // 0x454dcd: and ebp, 0xff
  { uint32_t r=ebp&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x454dd3: cmp ebp, 5
  { uint32_t a=ebp, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x454dd6: jge 0x454df2
  if (((int32_t)fa>=(int32_t)fb)) goto L_00454df2;
  // 0x454dd8: mov ebp, dword ptr [eax + 0xac]
  ebp=(uint32_t)(R32((uint32_t)(eax+0xacu)));
  // 0x454dde: mov dword ptr [edx + 0x2c], ebp
  W32((uint32_t)(edx+0x2cu),ebp);
  // 0x454de1: mov ebp, dword ptr [eax + 0xb0]
  ebp=(uint32_t)(R32((uint32_t)(eax+0xb0u)));
  // 0x454de7: mov dword ptr [edx + 0x30], ebp
  W32((uint32_t)(edx+0x30u),ebp);
  // 0x454dea: mov ebp, dword ptr [eax + 0xb4]
  ebp=(uint32_t)(R32((uint32_t)(eax+0xb4u)));
  // 0x454df0: jmp 0x454dfd
  goto L_00454dfd;
L_00454df2:;
  // 0x454df2: mov ebp, 0x358637bd
  ebp=(uint32_t)(0x358637bdu);
  // 0x454df7: mov dword ptr [edx + 0x30], ebp
  W32((uint32_t)(edx+0x30u),ebp);
  // 0x454dfa: mov dword ptr [edx + 0x2c], ebp
  W32((uint32_t)(edx+0x2cu),ebp);
L_00454dfd:;
  // 0x454dfd: mov dword ptr [edx + 0x34], ebp
  W32((uint32_t)(edx+0x34u),ebp);
  // 0x454e00: mov ebp, dword ptr [eax + 0xb8]
  ebp=(uint32_t)(R32((uint32_t)(eax+0xb8u)));
  // 0x454e06: mov dword ptr [edx + 0x38], ebp
  W32((uint32_t)(edx+0x38u),ebp);
  // 0x454e09: add edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x454e0c: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x454e0f: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x454e12: add eax, 0x100
  { uint32_t a=eax, b=0x100u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x454e17: add edx, 0x40
  { uint32_t a=edx, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x454e1a: cmp edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x454e1c: jl 0x454c7e
  if (((int32_t)fa<(int32_t)fb)) goto L_00454c7e;
  // 0x454e22: mov ebp, dword ptr [esp + 0x54]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x454e26: mov edi, 0x358637bd
  edi=(uint32_t)(0x358637bdu);
L_00454e2b:;
  // 0x454e2b: cmp esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x454e2d: jge 0x454eb3
  if (((int32_t)fa>=(int32_t)fb)) goto L_00454eb3;
  // 0x454e33: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x454e35: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x454e37: shl edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x454e3a: shl eax, 6
  { uint32_t n=0x6u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x454e3d: sub ebx, esi
  { uint32_t a=ebx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x454e3f: lea ecx, [ebp + esi*4 + 0x988]
  ecx=(uint32_t)((uint32_t)(ebp+esi*4u+0x988u));
  // 0x454e46: lea edx, [edx + ebp + 0x9d8]
  edx=(uint32_t)((uint32_t)(edx+ebp+0x9d8u));
  // 0x454e4d: lea eax, [eax + ebp + 0x678]
  eax=(uint32_t)((uint32_t)(eax+ebp+0x678u));
  // 0x454e54: mov esi, ebx
  esi=(uint32_t)(ebx);
L_00454e56:;
  // 0x454e56: mov ebx, dword ptr [eax - 4]
  ebx=(uint32_t)(R32((uint32_t)(eax+0xfffffffcu)));
  // 0x454e59: mov dword ptr [ecx - 0x10], ebx
  W32((uint32_t)(ecx+0xfffffff0u),ebx);
  // 0x454e5c: mov ebx, dword ptr [eax]
  ebx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x454e5e: mov dword ptr [ecx], ebx
  W32((uint32_t)(ecx),ebx);
  // 0x454e60: mov ebx, dword ptr [eax + 4]
  ebx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x454e63: mov dword ptr [ecx + 0x10], ebx
  W32((uint32_t)(ecx+0x10u),ebx);
  // 0x454e66: mov ebx, dword ptr [eax + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x454e69: mov dword ptr [ecx + 0x30], ebx
  W32((uint32_t)(ecx+0x30u),ebx);
  // 0x454e6c: mov ebx, dword ptr [eax + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(eax+0x10u)));
  // 0x454e6f: mov dword ptr [ecx + 0x40], ebx
  W32((uint32_t)(ecx+0x40u),ebx);
  // 0x454e72: mov ebx, dword ptr [eax + 0x14]
  ebx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x454e75: mov dword ptr [ecx + 0x50], ebx
  W32((uint32_t)(ecx+0x50u),ebx);
  // 0x454e78: mov ebx, dword ptr [eax + 0x1c]
  ebx=(uint32_t)(R32((uint32_t)(eax+0x1cu)));
  // 0x454e7b: and ebx, 0xff
  { uint32_t r=ebx&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x454e81: cmp ebx, 5
  { uint32_t a=ebx, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x454e84: jge 0x454e99
  if (((int32_t)fa>=(int32_t)fb)) goto L_00454e99;
  // 0x454e86: mov ebx, dword ptr [eax - 0x14]
  ebx=(uint32_t)(R32((uint32_t)(eax+0xffffffecu)));
  // 0x454e89: mov dword ptr [edx - 4], ebx
  W32((uint32_t)(edx+0xfffffffcu),ebx);
  // 0x454e8c: mov ebx, dword ptr [eax - 0x10]
  ebx=(uint32_t)(R32((uint32_t)(eax+0xfffffff0u)));
  // 0x454e8f: mov dword ptr [edx], ebx
  W32((uint32_t)(edx),ebx);
  // 0x454e91: mov ebx, dword ptr [eax - 0xc]
  ebx=(uint32_t)(R32((uint32_t)(eax+0xfffffff4u)));
  // 0x454e94: mov dword ptr [edx + 4], ebx
  W32((uint32_t)(edx+0x4u),ebx);
  // 0x454e97: jmp 0x454ea1
  goto L_00454ea1;
L_00454e99:;
  // 0x454e99: mov dword ptr [edx + 4], edi
  W32((uint32_t)(edx+0x4u),edi);
  // 0x454e9c: mov dword ptr [edx], edi
  W32((uint32_t)(edx),edi);
  // 0x454e9e: mov dword ptr [edx - 4], edi
  W32((uint32_t)(edx+0xfffffffcu),edi);
L_00454ea1:;
  // 0x454ea1: mov ebx, dword ptr [eax - 8]
  ebx=(uint32_t)(R32((uint32_t)(eax+0xfffffff8u)));
  // 0x454ea4: mov dword ptr [edx + 8], ebx
  W32((uint32_t)(edx+0x8u),ebx);
  // 0x454ea7: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x454eaa: add edx, 0x10
  { uint32_t a=edx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x454ead: add eax, 0x40
  { uint32_t a=eax, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x454eb0: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x454eb1: jne 0x454e56
  if (!zf) goto L_00454e56;
L_00454eb3:;
  // 0x454eb3: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x454eb4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x454eb5: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x454eb6: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x454eb7: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x454eba: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00455140(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x455140: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x455143: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x455147: fld dword ptr [eax]
  y1=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x455149: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x45514a: mov esi, dword ptr [esp + 0x1c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x45514e: fsub dword ptr [esi + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x30u))); y1=y1-v; }
  // 0x455151: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x455153: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x455155: and ecx, 0xff
  { uint32_t r=ecx&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x45515b: test dh, 2
  { uint32_t r=((edx>>8)&0xffu)&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x45515e: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x455162: fld dword ptr [eax + 4]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x455165: fsub dword ptr [esi + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x34u))); y1=y1-v; }
  // 0x455168: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x45516c: fld dword ptr [eax + 8]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x45516f: fsub dword ptr [esi + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x38u))); y1=y1-v; }
  // 0x455172: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x455176: fld dword ptr [eax + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(eax+0xcu))));
  // 0x455179: fsub dword ptr [esi + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x3cu))); y1=y1-v; }
  // 0x45517c: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x455180: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x455184: fmul dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); y1=y1*v; }
  // 0x455188: fld dword ptr [esp + 0xc]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x45518c: fmul dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y2=y2*v; }
  // 0x455190: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x455192: fld dword ptr [esp + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x455196: fmul dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y2=y2*v; }
  // 0x45519a: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x45519c: fsqrt 
  y1=sqrt(y1);
  // 0x45519e: jne 0x4551a8
  if ((fr!=0)) goto L_004551a8;
  // 0x4551a0: fsub dword ptr [0x68f250]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f250u))); y1=y1-v; }
  // 0x4551a6: jmp 0x4551ae
  goto L_004551ae;
L_004551a8:;
  // 0x4551a8: fsub dword ptr [0x68ebe4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebe4u))); y1=y1-v; }
L_004551ae:;
  // 0x4551ae: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x4551b2: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x4551b6: fmul dword ptr [esi + 0x80]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x80u))); y1=y1*v; }
  // 0x4551bc: fadd dword ptr [esi + 0x84]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x84u))); y1=y1+v; }
  // 0x4551c2: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x4551c8: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4551ca: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4551cd: jp 0x4551d7
  if (pf) goto L_004551d7;
  // 0x4551cf: fstp st(0)
  y1=y1; (void)0;
  // 0x4551d1: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
L_004551d7:;
  // 0x4551d7: cmp ecx, 0xd
  { uint32_t a=ecx, b=0xdu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4551da: fstp dword ptr [esi + 0xc]
  W32((uint32_t)(esi+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x4551dd: jl 0x4551e4
  if (((int32_t)fa<(int32_t)fb)) goto L_004551e4;
  // 0x4551df: cmp ecx, 0x11
  { uint32_t a=ecx, b=0x11u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4551e2: jl 0x4551ed
  if (((int32_t)fa<(int32_t)fb)) goto L_004551ed;
L_004551e4:;
  // 0x4551e4: cmp ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4551e7: jne 0x4552ca
  if ((fa!=fb)) goto L_004552ca;
L_004551ed:;
  // 0x4551ed: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x4551f1: fmul dword ptr [esi + 0x44]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x44u))); y1=y1*v; }
  // 0x4551f4: fld dword ptr [esp + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4551f8: fmul dword ptr [esi + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x48u))); y2=y2*v; }
  // 0x4551fb: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4551fd: fld dword ptr [esp + 8]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x455201: fmul dword ptr [esi + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x40u))); y2=y2*v; }
  // 0x455204: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x455206: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x45520a: call 0x439990
  esp-=4; W32(esp,0x45520fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00439990(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x45520f: fst dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1));
  // 0x455213: fcomp dword ptr [0x68f24c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f24cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x455219: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x45521b: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x45521e: jp 0x45522c
  if (pf) goto L_0045522c;
  // 0x455220: mov dword ptr [esi + 0xc], 0x3f800000
  W32((uint32_t)(esi+0xcu),0x3f800000u);
  // 0x455227: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x455228: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45522b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0045522c:;
  // 0x45522c: lea eax, [esp + 8]
  eax=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x455230: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x455231: lea ecx, [esp + 0xc]
  ecx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x455235: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x455236: call 0x62a5f0
  esp-=4; W32(esp,0x45523bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x45523b: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x45523f: fmul dword ptr [esi + 0x44]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x44u))); y1=y1*v; }
  // 0x455242: fld dword ptr [esp + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x455246: fmul dword ptr [esi + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x48u))); y2=y2*v; }
  // 0x455249: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x45524b: fld dword ptr [esp + 8]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x45524f: fmul dword ptr [esi + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x40u))); y2=y2*v; }
  // 0x455252: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x455254: fmul dword ptr [esi + 0x88]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x88u))); y1=y1*v; }
  // 0x45525a: fadd dword ptr [esi + 0x8c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8cu))); y1=y1+v; }
  // 0x455260: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x455266: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x455268: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x45526b: jp 0x4552af
  if (pf) goto L_004552af;
  // 0x45526d: fstp st(0)
  y1=y1; (void)0;
  // 0x45526f: fld dword ptr [esi + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x20u))));
  // 0x455272: fld st(0)
  { double v=y1; y2=(v); }
  // 0x455274: fmulp st(1)
  y1=y1*y2; (void)0;
  // 0x455276: fsubr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=v-y1; }
  // 0x45527c: fsqrt 
  y1=sqrt(y1);
  // 0x45527e: fld dword ptr [esp + 0x1c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x455282: fadd dword ptr [0x68f250]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f250u))); y2=y2+v; }
  // 0x455288: fmulp st(1)
  y1=y1*y2; (void)0;
  // 0x45528a: fld dword ptr [esp + 0x20]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x45528e: fmul dword ptr [esi + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x20u))); y2=y2*v; }
  // 0x455291: fadd dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y2=y2+v; }
  // 0x455295: fcompp 
  rt_fcom(c, y2, y1); (void)0; (void)0;
  // 0x455297: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x455299: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x45529c: je 0x4552be
  if ((fr==0)) goto L_004552be;
  // 0x45529e: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x4552a4: fmul dword ptr [esi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xcu))); y1=y1*v; }
  // 0x4552a7: fstp dword ptr [esi + 0xc]
  W32((uint32_t)(esi+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x4552aa: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4552ab: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4552ae: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004552af:;
  // 0x4552af: fcom dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, y1, v);  }
  // 0x4552b5: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4552b7: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4552ba: jne 0x4552c4
  if ((fr!=0)) goto L_004552c4;
  // 0x4552bc: fstp st(0)
  y1=y1; (void)0;
L_004552be:;
  // 0x4552be: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
L_004552c4:;
  // 0x4552c4: fmul dword ptr [esi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xcu))); y1=y1*v; }
  // 0x4552c7: fstp dword ptr [esi + 0xc]
  W32((uint32_t)(esi+0xcu), rt_u32f((float)y1)); (void)0;
L_004552ca:;
  // 0x4552ca: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4552cb: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4552ce: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}
