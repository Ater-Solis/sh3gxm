#include "x86rt.h"
#include "x86_funcs.h"

void F_005fa120(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5fa120: movzx ecx, byte ptr [esp + 4]
  ecx=(uint32_t)(R8((uint32_t)(esp+0x4u)));
  // 0x5fa125: movzx edx, byte ptr [esp + 0x10]
  edx=(uint32_t)(R8((uint32_t)(esp+0x10u)));
  // 0x5fa12a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fa12c: mov ah, byte ptr [esp + 0xc]
  eax=(eax&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(esp+0xcu)))&0xffu)<<8);
  // 0x5fa130: mov dword ptr [0x70c9370], edx
  W32((uint32_t)(0x70c9370u),edx);
  // 0x5fa136: mov al, byte ptr [esp + 8]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x8u)))&0xffu);
  // 0x5fa13a: shl eax, 8
  { uint32_t n=0x8u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5fa13d: or eax, ecx
  { uint32_t r=eax|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fa13f: mov dword ptr [0x70c935c], eax
  W32((uint32_t)(0x70c935cu),eax);
  // 0x5fa144: mov dword ptr [0x70c9358], eax
  W32((uint32_t)(0x70c9358u),eax);
  // 0x5fa149: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005fa150(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5fa150: movzx ecx, byte ptr [esp + 4]
  ecx=(uint32_t)(R8((uint32_t)(esp+0x4u)));
  // 0x5fa155: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fa157: mov ah, byte ptr [esp + 0xc]
  eax=(eax&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(esp+0xcu)))&0xffu)<<8);
  // 0x5fa15b: mov al, byte ptr [esp + 8]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x8u)))&0xffu);
  // 0x5fa15f: shl eax, 8
  { uint32_t n=0x8u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5fa162: or eax, ecx
  { uint32_t r=eax|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fa164: mov dword ptr [0x70c935c], eax
  W32((uint32_t)(0x70c935cu),eax);
  // 0x5fa169: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005fa170(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5fa170: movzx eax, byte ptr [esp + 4]
  eax=(uint32_t)(R8((uint32_t)(esp+0x4u)));
  // 0x5fa175: mov dword ptr [0x70c9370], eax
  W32((uint32_t)(0x70c9370u),eax);
  // 0x5fa17a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005fa190(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5fa190: movzx eax, byte ptr [esp + 4]
  eax=(uint32_t)(R8((uint32_t)(esp+0x4u)));
  // 0x5fa195: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5fa197: mov dh, byte ptr [esp + 0xc]
  edx=(edx&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(esp+0xcu)))&0xffu)<<8);
  // 0x5fa19b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5fa19c: mov si, word ptr [0x70c9ca0]
  esi=(esi&0xffff0000u)|((uint32_t)(R16((uint32_t)(0x70c9ca0u)))&0xffffu);
  // 0x5fa1a3: movsx ecx, si
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)(esi&0xffffu));
  // 0x5fa1a6: mov dl, byte ptr [esp + 0xc]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0xcu)))&0xffu);
  // 0x5fa1aa: shl edx, 8
  { uint32_t n=0x8u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5fa1ad: or edx, eax
  { uint32_t r=edx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5fa1af: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fa1b1: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5fa1b3: jle 0x5fa1c3
  if (((fr==0||((fr>>31)&1u)))) goto L_005fa1c3;
L_005fa1b5:;
  // 0x5fa1b5: cmp dword ptr [eax*4 + 0x70c9360], edx
  { uint32_t a=R32((uint32_t)(eax*4u+0x70c9360u)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fa1bc: je 0x5fa1da
  if ((fa==fb)) goto L_005fa1da;
  // 0x5fa1be: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fa1bf: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fa1c1: jl 0x5fa1b5
  if (((int32_t)fa<(int32_t)fb)) goto L_005fa1b5;
L_005fa1c3:;
  // 0x5fa1c3: mov word ptr [0x70c9ca2], si
  W16((uint32_t)(0x70c9ca2u),(esi&0xffffu));
  // 0x5fa1ca: mov dword ptr [ecx*4 + 0x70c9360], edx
  W32((uint32_t)(ecx*4u+0x70c9360u),edx);
  // 0x5fa1d1: inc word ptr [0x70c9ca0]
  { uint32_t r=(R16((uint32_t)(0x70c9ca0u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(0x70c9ca0u),r); }
  // 0x5fa1d8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5fa1d9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005fa1da:;
  // 0x5fa1da: mov word ptr [0x70c9ca2], ax
  W16((uint32_t)(0x70c9ca2u),(eax&0xffffu));
  // 0x5fa1e0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5fa1e1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005fa230(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5fa230: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fa232: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005fa240(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5fa240: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fa242: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005fa2c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5fa2c0: cmp word ptr [0x70c9390], 4
  { uint32_t a=R16((uint32_t)(0x70c9390u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fa2c8: jne 0x5fa2ee
  if ((fa!=fb)) goto L_005fa2ee;
  // 0x5fa2ca: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5fa2cc: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5fa2d1: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5fa2d3: mov word ptr [0x70c9390], 5
  W16((uint32_t)(0x70c9390u),0x5u);
  // 0x5fa2dc: mov word ptr [0x70c9c98], 0
  W16((uint32_t)(0x70c9c98u),0x0u);
  // 0x5fa2e5: call 0x46cd50
  esp-=4; W32(esp,0x5fa2eau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5fa2ea: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fa2ed: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005fa2ee:;
  // 0x5fa2ee: mov al, byte ptr [0x70c9390]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x70c9390u)))&0xffu);
  // 0x5fa2f3: and al, 7
  { uint32_t r=(eax&0xffu)&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5fa2f5: cmp al, 2
  { uint32_t a=(eax&0xffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fa2f7: je 0x5fa30b
  if ((fa==fb)) goto L_005fa30b;
  // 0x5fa2f9: test byte ptr [0x70c9378], 0x10
  { uint32_t r=R8((uint32_t)(0x70c9378u))&0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5fa300: jne 0x5fa30b
  if ((fr!=0)) goto L_005fa30b;
  // 0x5fa302: mov word ptr [0x70c938e], 0
  W16((uint32_t)(0x70c938eu),0x0u);
L_005fa30b:;
  // 0x5fa30b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005fa310(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5fa310: mov al, byte ptr [0x70c9390]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x70c9390u)))&0xffu);
  // 0x5fa315: and al, 7
  { uint32_t r=(eax&0xffu)&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5fa317: cmp al, 2
  { uint32_t a=(eax&0xffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fa319: je 0x5fa32d
  if ((fa==fb)) goto L_005fa32d;
  // 0x5fa31b: test byte ptr [0x70c9378], 0x10
  { uint32_t r=R8((uint32_t)(0x70c9378u))&0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5fa322: jne 0x5fa32d
  if ((fr!=0)) goto L_005fa32d;
  // 0x5fa324: mov word ptr [0x70c938e], 0
  W16((uint32_t)(0x70c938eu),0x0u);
L_005fa32d:;
  // 0x5fa32d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005fa330(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5fa330: cmp word ptr [0x70c9390], 4
  { uint32_t a=R16((uint32_t)(0x70c9390u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fa338: jne 0x5fa385
  if ((fa!=fb)) goto L_005fa385;
  // 0x5fa33a: cmp word ptr [0x70c9cb8], -1
  { uint32_t a=R16((uint32_t)(0x70c9cb8u)), b=0xffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fa342: jne 0x5fa35f
  if ((fa!=fb)) goto L_005fa35f;
  // 0x5fa344: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5fa346: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5fa34b: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5fa34d: mov word ptr [0x70c9cba], 0
  W16((uint32_t)(0x70c9cbau),0x0u);
  // 0x5fa356: call 0x46cd50
  esp-=4; W32(esp,0x5fa35bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5fa35b: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fa35e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005fa35f:;
  // 0x5fa35f: dec word ptr [0x70c9cba]
  { uint32_t a=R16((uint32_t)(0x70c9cbau)); uint32_t r=(a-1u)&0xffffu; of=(a==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(0x70c9cbau),r); }
  // 0x5fa366: jns 0x5fa374
  if (!sf) goto L_005fa374;
  // 0x5fa368: mov eax, dword ptr [0x70c9cb8]
  eax=(uint32_t)(R32((uint32_t)(0x70c9cb8u)));
  // 0x5fa36d: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fa36e: mov word ptr [0x70c9cba], ax
  W16((uint32_t)(0x70c9cbau),(eax&0xffffu));
L_005fa374:;
  // 0x5fa374: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5fa376: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5fa37b: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5fa37d: call 0x46cd50
  esp-=4; W32(esp,0x5fa382u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5fa382: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005fa385:;
  // 0x5fa385: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005fa390(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5fa390: cmp word ptr [0x70c9390], 4
  { uint32_t a=R16((uint32_t)(0x70c9390u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fa398: jne 0x5fa3f0
  if ((fa!=fb)) goto L_005fa3f0;
  // 0x5fa39a: mov ax, word ptr [0x70c9cb8]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(0x70c9cb8u)))&0xffffu);
  // 0x5fa3a0: cmp ax, 0xffff
  { uint32_t a=(eax&0xffffu), b=0xffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fa3a4: jne 0x5fa3c1
  if ((fa!=fb)) goto L_005fa3c1;
  // 0x5fa3a6: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5fa3a8: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5fa3ad: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5fa3af: mov word ptr [0x70c9cba], 1
  W16((uint32_t)(0x70c9cbau),0x1u);
  // 0x5fa3b8: call 0x46cd50
  esp-=4; W32(esp,0x5fa3bdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5fa3bd: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fa3c0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005fa3c1:;
  // 0x5fa3c1: mov cx, word ptr [0x70c9cba]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(0x70c9cbau)))&0xffffu);
  // 0x5fa3c8: inc cx
  { uint32_t r=((ecx&0xffffu)+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); ecx=(ecx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x5fa3ca: cmp cx, ax
  { uint32_t a=(ecx&0xffffu), b=(eax&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fa3cd: mov word ptr [0x70c9cba], cx
  W16((uint32_t)(0x70c9cbau),(ecx&0xffffu));
  // 0x5fa3d4: jl 0x5fa3df
  if (((int16_t)fa<(int16_t)fb)) goto L_005fa3df;
  // 0x5fa3d6: mov word ptr [0x70c9cba], 0
  W16((uint32_t)(0x70c9cbau),0x0u);
L_005fa3df:;
  // 0x5fa3df: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5fa3e1: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5fa3e6: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5fa3e8: call 0x46cd50
  esp-=4; W32(esp,0x5fa3edu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5fa3ed: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005fa3f0:;
  // 0x5fa3f0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005fa400(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5fa400: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5fa404: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5fa406: je 0x5fa412
  if ((fr==0)) goto L_005fa412;
  // 0x5fa408: mov cx, word ptr [esp + 8]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x8u)))&0xffffu);
  // 0x5fa40d: cmp cx, word ptr [eax]
  { uint32_t a=(ecx&0xffffu), b=R16((uint32_t)(eax)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fa410: jb 0x5fa415
  if ((fa<fb)) goto L_005fa415;
L_005fa412:;
  // 0x5fa412: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fa414: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005fa415:;
  // 0x5fa415: movzx ecx, cx
  ecx=(uint32_t)((ecx&0xffffu));
  // 0x5fa418: movzx edx, word ptr [eax + ecx*2 + 2]
  edx=(uint32_t)(R16((uint32_t)(eax+ecx*2u+0x2u)));
  // 0x5fa41d: lea eax, [eax + edx*2]
  eax=(uint32_t)((uint32_t)(eax+edx*2u));
  // 0x5fa420: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005fa510(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5fa510: cmp word ptr [0x70c9390], 5
  { uint32_t a=R16((uint32_t)(0x70c9390u)), b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fa518: jne 0x5fa522
  if ((fa!=fb)) goto L_005fa522;
  // 0x5fa51a: movsx eax, word ptr [0x70c9cba]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0x70c9cbau)));
  // 0x5fa521: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005fa522:;
  // 0x5fa522: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fa524: cmp word ptr [0x70c9c98], ax
  { uint32_t a=R16((uint32_t)(0x70c9c98u)), b=(eax&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fa52b: setne al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x5fa52e: add eax, -2
  { uint32_t a=eax, b=0xfffffffeu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5fa531: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005fa540(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5fa540: mov eax, dword ptr [0x70c9378]
  eax=(uint32_t)(R32((uint32_t)(0x70c9378u)));
  // 0x5fa545: mov cx, word ptr [esp + 8]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x8u)))&0xffffu);
  // 0x5fa54a: or eax, 0x800
  { uint32_t r=eax|0x800u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fa54f: mov dword ptr [0x70c9378], eax
  W32((uint32_t)(0x70c9378u),eax);
  // 0x5fa554: mov ax, word ptr [esp + 4]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x4u)))&0xffffu);
  // 0x5fa559: mov word ptr [0x70c9380], ax
  W16((uint32_t)(0x70c9380u),(eax&0xffffu));
  // 0x5fa55f: mov word ptr [0x70c9382], cx
  W16((uint32_t)(0x70c9382u),(ecx&0xffffu));
  // 0x5fa566: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005fa570(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5fa570: and dword ptr [0x70c9378], 0xfffff7ff
  { uint32_t r=R32((uint32_t)(0x70c9378u))&0xfffff7ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x70c9378u),r); }
  // 0x5fa57a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005fa5a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5fa5a0: or dword ptr [0x70c9378], 0x100
  { uint32_t r=R32((uint32_t)(0x70c9378u))|0x100u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x70c9378u),r); }
  // 0x5fa5aa: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005fa5b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5fa5b0: and dword ptr [0x70c9378], 0xfffffeff
  { uint32_t r=R32((uint32_t)(0x70c9378u))&0xfffffeffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x70c9378u),r); }
  // 0x5fa5ba: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005fa5c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5fa5c0: or dword ptr [0x70c9378], 0x200
  { uint32_t r=R32((uint32_t)(0x70c9378u))|0x200u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x70c9378u),r); }
  // 0x5fa5ca: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005fa5d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5fa5d0: and dword ptr [0x70c9378], 0xfffffdff
  { uint32_t r=R32((uint32_t)(0x70c9378u))&0xfffffdffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x70c9378u),r); }
  // 0x5fa5da: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005fa600(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5fa600: cmp word ptr [0x70c9ca2], 4
  { uint32_t a=R16((uint32_t)(0x70c9ca2u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fa608: jl 0x5fa612
  if (((int16_t)fa<(int16_t)fb)) goto L_005fa612;
  // 0x5fa60a: add word ptr [0x70c9ca2], -4
  { uint32_t a=R16((uint32_t)(0x70c9ca2u)), b=0xfffcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^r)&(b^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; W16((uint32_t)(0x70c9ca2u),r); }
L_005fa612:;
  // 0x5fa612: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005fa620(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5fa620: mov eax, 4
  eax=(uint32_t)(0x4u);
  // 0x5fa625: cmp word ptr [0x70c9ca2], ax
  { uint32_t a=R16((uint32_t)(0x70c9ca2u)), b=(eax&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fa62c: jge 0x5fa635
  if (((int16_t)fa>=(int16_t)fb)) goto L_005fa635;
  // 0x5fa62e: add word ptr [0x70c9ca2], ax
  { uint32_t a=R16((uint32_t)(0x70c9ca2u)), b=(eax&0xffffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^r)&(b^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; W16((uint32_t)(0x70c9ca2u),r); }
L_005fa635:;
  // 0x5fa635: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005fa640(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5fa640: mov dword ptr [0x70c9354], 1
  W32((uint32_t)(0x70c9354u),0x1u);
  // 0x5fa64a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005fa650(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5fa650: mov dword ptr [0x70c9354], 0
  W32((uint32_t)(0x70c9354u),0x0u);
  // 0x5fa65a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005fa670(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5fa670: mov word ptr [0x70ca7e2], 0
  W16((uint32_t)(0x70ca7e2u),0x0u);
  // 0x5fa679: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005fa680(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5fa680: test byte ptr [0x70c9378], 8
  { uint32_t r=R8((uint32_t)(0x70c9378u))&0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5fa687: jne 0x5fa6a3
  if ((fr!=0)) goto L_005fa6a3;
  // 0x5fa689: cmp word ptr [0x70c9c98], 0
  { uint32_t a=R16((uint32_t)(0x70c9c98u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fa691: jne 0x5fa69d
  if ((fa!=fb)) goto L_005fa69d;
  // 0x5fa693: cmp word ptr [0x70c9c9a], 0
  { uint32_t a=R16((uint32_t)(0x70c9c9au)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fa69b: je 0x5fa6a3
  if ((fa==fb)) goto L_005fa6a3;
L_005fa69d:;
  // 0x5fa69d: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5fa6a2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005fa6a3:;
  // 0x5fa6a3: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fa6a5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005fa6b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5fa6b0: mov eax, dword ptr [0x70c9378]
  eax=(uint32_t)(R32((uint32_t)(0x70c9378u)));
  // 0x5fa6b5: test ah, 0x10
  { uint32_t r=((eax>>8)&0xffu)&0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5fa6b8: jne 0x5fa6ca
  if ((fr!=0)) goto L_005fa6ca;
  // 0x5fa6ba: cmp word ptr [0x70ca7e2], 0
  { uint32_t a=R16((uint32_t)(0x70ca7e2u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fa6c2: je 0x5fa6ca
  if ((fa==fb)) goto L_005fa6ca;
  // 0x5fa6c4: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5fa6c9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005fa6ca:;
  // 0x5fa6ca: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fa6cc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005fa6d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5fa6d0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5fa6d1: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_005fa6d3:;
  // 0x5fa6d3: mov eax, dword ptr [esi + 0x72170c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x72170cu)));
  // 0x5fa6d9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fa6da: call 0x5fffc0
  esp-=4; W32(esp,0x5fa6dfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fffc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5fa6df: add eax, 0x10000
  { uint32_t a=eax, b=0x10000u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5fa6e4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fa6e5: call 0x662f9b
  esp-=4; W32(esp,0x5fa6eau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662f9b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5fa6ea: mov ecx, dword ptr [esi + 0x72170c]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x72170cu)));
  // 0x5fa6f0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fa6f1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5fa6f3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5fa6f4: mov dword ptr [esi + 0x70ca828], eax
  W32((uint32_t)(esi+0x70ca828u),eax);
  // 0x5fa6fa: call 0x5ff280
  esp-=4; W32(esp,0x5fa6ffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ff280(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5fa6ff: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5fa702: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fa705: cmp esi, 0xc
  { uint32_t a=esi, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fa708: jb 0x5fa6d3
  if ((fa<fb)) goto L_005fa6d3;
  // 0x5fa70a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5fa70c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5fa70e: call 0x5ff210
  esp-=4; W32(esp,0x5fa713u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ff210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5fa713: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fa716: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5fa71b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5fa71c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005fa720(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5fa720: mov eax, dword ptr [0x721708]
  eax=(uint32_t)(R32((uint32_t)(0x721708u)));
  // 0x5fa725: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005fa730(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5fa730: sub esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fa733: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5fa734: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5fa735: mov ebp, dword ptr [esp + 0x44]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x5fa739: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x5fa73b: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5fa73c: mov ecx, 0x18
  ecx=(uint32_t)(0x18u);
  // 0x5fa741: idiv ecx
  { int32_t d=(int32_t)ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x5fa741u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x5fa743: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5fa744: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5fa745: imul eax, eax, 0x1f
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x1fu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x5fa748: imul edx, edx, 0x15
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)0x15u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x5fa74b: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x5fa74f: add eax, 0x1e
  { uint32_t a=eax, b=0x1eu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5fa752: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x5fa756: mov eax, dword ptr [0x70ca844]
  eax=(uint32_t)(R32((uint32_t)(0x70ca844u)));
  // 0x5fa75b: mov dword ptr [esp + 0x24], edx
  W32((uint32_t)(esp+0x24u),edx);
  // 0x5fa75f: add edx, 0x14
  { uint32_t a=edx, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5fa762: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5fa764: mov dword ptr [esp + 0x2c], edx
  W32((uint32_t)(esp+0x2cu),edx);
  // 0x5fa768: je 0x5fa928
  if ((fr==0)) goto L_005fa928;
  // 0x5fa76e: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5fa770: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5fa772: lea ecx, [esp + 0x28]
  ecx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x5fa776: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5fa777: lea ecx, [esp + 0x24]
  ecx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x5fa77b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5fa77c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5fa77e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fa77f: call dword ptr [edx + 0x40]
  { uint32_t t=R32((uint32_t)(edx+0x40u)); esp-=4; W32(esp,0x5fa782u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5fa782: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5fa784: jl 0x5fa928
  if ((((fr>>31)&1u))) goto L_005fa928;
  // 0x5fa78a: mov ax, word ptr [esp + 0x40]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x40u)))&0xffffu);
  // 0x5fa78f: cmp ax, 0xe0
  { uint32_t a=(eax&0xffffu), b=0xe0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fa793: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5fa797: mov ecx, dword ptr [0x70c9354]
  ecx=(uint32_t)(R32((uint32_t)(0x70c9354u)));
  // 0x5fa79d: mov esi, dword ptr [esp + 0x48]
  esi=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x5fa7a1: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x5fa7a5: jae 0x5fa7b5
  if ((fa>=fb)) goto L_005fa7b5;
  // 0x5fa7a7: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x5fa7aa: movzx edx, byte ptr [eax + esi + 0x10]
  edx=(uint32_t)(R8((uint32_t)(eax+esi+0x10u)));
  // 0x5fa7af: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x5fa7b3: jmp 0x5fa7c1
  goto L_005fa7c1;
L_005fa7b5:;
  // 0x5fa7b5: movsx eax, word ptr [ecx*4 + 0x721700]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ecx*4u+0x721700u)));
  // 0x5fa7bd: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
L_005fa7c1:;
  // 0x5fa7c1: movsx ebx, word ptr [ecx*4 + 0x721702]
  ebx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ecx*4u+0x721702u)));
  // 0x5fa7c9: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5fa7cb: jmp 0x5fa7d0
  goto L_005fa7d0;
L_005fa7d0:;
  // 0x5fa7d0: mov edi, dword ptr [esp + 0x1c]
  edi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5fa7d4: imul edi, edx
  { int64_t p=(int64_t)(int32_t)edi*(int32_t)edx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edi=(uint32_t)(r); }
  // 0x5fa7d7: add edi, dword ptr [esp + 0x14]
  { uint32_t a=edi, b=R32((uint32_t)(esp+0x14u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5fa7db: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fa7dd: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5fa7de: cmp edx, 0x1f
  { uint32_t a=edx, b=0x1fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fa7e1: mov ecx, 0x15
  ecx=(uint32_t)(0x15u);
  // 0x5fa7e6: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x5fa7e8: jl 0x5fa7d0
  if ((sf!=of)) goto L_005fa7d0;
  // 0x5fa7ea: mov eax, dword ptr [esp + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x5fa7ee: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5fa7f0: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fa7f2: je 0x5fa91c
  if ((fa==fb)) goto L_005fa91c;
  // 0x5fa7f8: cmp dword ptr [esp + 0x10], ecx
  { uint32_t a=R32((uint32_t)(esp+0x10u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fa7fc: je 0x5fa91c
  if ((fa==fb)) goto L_005fa91c;
  // 0x5fa802: mov edx, dword ptr [esp + 0x44]
  edx=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x5fa806: shl edx, 0x10
  { uint32_t n=0x10u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5fa809: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5fa80b: lea eax, [esi + edx*4]
  eax=(uint32_t)((uint32_t)(esi+edx*4u));
  // 0x5fa80e: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5fa810: cmp ebx, ecx
  { uint32_t a=ebx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fa812: mov dword ptr [0x70ca824], eax
  W32((uint32_t)(0x70ca824u),eax);
  // 0x5fa817: mov dword ptr [0x70ca820], 0x20
  W32((uint32_t)(0x70ca820u),0x20u);
  // 0x5fa821: mov dword ptr [0x70ca838], ecx
  W32((uint32_t)(0x70ca838u),ecx);
  // 0x5fa827: mov dword ptr [0x70ca83c], ecx
  W32((uint32_t)(0x70ca83cu),ecx);
  // 0x5fa82d: jle 0x5fa905
  if (((int32_t)fa<=(int32_t)fb)) goto L_005fa905;
  // 0x5fa833: mov ebp, dword ptr [esp + 0x14]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5fa837: mov dword ptr [esp + 0x18], ebx
  W32((uint32_t)(esp+0x18u),ebx);
  // 0x5fa83b: jmp 0x5fa840
  goto L_005fa840;
L_005fa840:;
  // 0x5fa840: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5fa844: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5fa846: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5fa848: jle 0x5fa8ec
  if (((fr==0||((fr>>31)&1u)))) goto L_005fa8ec;
  // 0x5fa84e: mov edi, edi
  edi=(uint32_t)(edi);
L_005fa850:;
  // 0x5fa850: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5fa852: je 0x5fa859
  if ((fr==0)) goto L_005fa859;
  // 0x5fa854: xor bl, bl
  { uint32_t r=(ebx&0xffu)^(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ebx=(ebx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5fa856: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5fa857: jmp 0x5fa8d1
  goto L_005fa8d1;
L_005fa859:;
  // 0x5fa859: call 0x5f9ba0
  esp-=4; W32(esp,0x5fa85eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f9ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5fa85e: mov bl, al
  ebx=(ebx&0xffffff00u)|((uint32_t)((eax&0xffu))&0xffu);
  // 0x5fa860: cmp bl, 7
  { uint32_t a=(ebx&0xffu), b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fa863: jne 0x5fa8d1
  if ((fa!=fb)) goto L_005fa8d1;
  // 0x5fa865: xor bl, bl
  { uint32_t r=(ebx&0xffu)^(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ebx=(ebx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5fa867: call 0x5f9ba0
  esp-=4; W32(esp,0x5fa86cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f9ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5fa86c: movzx esi, al
  esi=(uint32_t)((eax&0xffu));
  // 0x5fa86f: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5fa871: jne 0x5fa8d1
  if ((fr!=0)) goto L_005fa8d1;
  // 0x5fa873: call 0x5f9ba0
  esp-=4; W32(esp,0x5fa878u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f9ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5fa878: movzx esi, al
  esi=(uint32_t)((eax&0xffu));
  // 0x5fa87b: add esi, 7
  { uint32_t a=esi, b=0x7u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5fa87e: cmp esi, 7
  { uint32_t a=esi, b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fa881: jne 0x5fa8d1
  if ((fa!=fb)) goto L_005fa8d1;
  // 0x5fa883: call 0x5f9ba0
  esp-=4; W32(esp,0x5fa888u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f9ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5fa888: movzx esi, al
  esi=(uint32_t)((eax&0xffu));
  // 0x5fa88b: add esi, 0xe
  { uint32_t a=esi, b=0xeu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5fa88e: cmp esi, 0xe
  { uint32_t a=esi, b=0xeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fa891: jne 0x5fa8d1
  if ((fa!=fb)) goto L_005fa8d1;
  // 0x5fa893: call 0x5f9ba0
  esp-=4; W32(esp,0x5fa898u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f9ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5fa898: movzx esi, al
  esi=(uint32_t)((eax&0xffu));
  // 0x5fa89b: add esi, 0x15
  { uint32_t a=esi, b=0x15u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5fa89e: call 0x5f9ba0
  esp-=4; W32(esp,0x5fa8a3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f9ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5fa8a3: movzx ecx, al
  ecx=(uint32_t)((eax&0xffu));
  // 0x5fa8a6: lea esi, [esi + ecx*8]
  esi=(uint32_t)((uint32_t)(esi+ecx*8u));
  // 0x5fa8a9: cmp esi, 0x15
  { uint32_t a=esi, b=0x15u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fa8ac: jne 0x5fa8d1
  if ((fa!=fb)) goto L_005fa8d1;
  // 0x5fa8ae: call 0x5f9ba0
  esp-=4; W32(esp,0x5fa8b3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f9ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5fa8b3: movzx esi, al
  esi=(uint32_t)((eax&0xffu));
  // 0x5fa8b6: add esi, 0x54
  { uint32_t a=esi, b=0x54u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5fa8b9: call 0x5f9ba0
  esp-=4; W32(esp,0x5fa8beu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f9ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5fa8be: movzx edx, al
  edx=(uint32_t)((eax&0xffu));
  // 0x5fa8c1: lea esi, [esi + edx*8]
  esi=(uint32_t)((uint32_t)(esi+edx*8u));
  // 0x5fa8c4: call 0x5f9ba0
  esp-=4; W32(esp,0x5fa8c9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f9ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5fa8c9: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x5fa8cc: shl eax, 6
  { uint32_t n=0x6u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5fa8cf: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
L_005fa8d1:;
  // 0x5fa8d1: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5fa8d5: movzx ecx, bl
  ecx=(uint32_t)((ebx&0xffu));
  // 0x5fa8d8: mov edx, dword ptr [ecx*4 + 0x70a9330]
  edx=(uint32_t)(R32((uint32_t)(ecx*4u+0x70a9330u)));
  // 0x5fa8df: mov dword ptr [ebp + edi*4], edx
  W32((uint32_t)(ebp+edi*4u),edx);
  // 0x5fa8e3: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5fa8e4: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fa8e6: jl 0x5fa850
  if (((int32_t)fa<(int32_t)fb)) goto L_005fa850;
L_005fa8ec:;
  // 0x5fa8ec: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5fa8f0: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5fa8f4: add ebp, ecx
  { uint32_t a=ebp, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x5fa8f6: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fa8f7: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x5fa8fb: jne 0x5fa840
  if (!zf) goto L_005fa840;
  // 0x5fa901: mov ebp, dword ptr [esp + 0x4c]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
L_005fa905:;
  // 0x5fa905: mov eax, dword ptr [0x70ca844]
  eax=(uint32_t)(R32((uint32_t)(0x70ca844u)));
  // 0x5fa90a: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5fa90c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5fa90e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fa90f: call dword ptr [ecx + 0x44]
  { uint32_t t=R32((uint32_t)(ecx+0x44u)); esp-=4; W32(esp,0x5fa912u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5fa912: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5fa913: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5fa914: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x5fa916: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5fa917: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5fa918: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fa91b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005fa91c:;
  // 0x5fa91c: mov eax, dword ptr [0x70ca844]
  eax=(uint32_t)(R32((uint32_t)(0x70ca844u)));
  // 0x5fa921: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5fa923: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5fa924: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fa925: call dword ptr [edx + 0x44]
  { uint32_t t=R32((uint32_t)(edx+0x44u)); esp-=4; W32(esp,0x5fa928u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_005fa928:;
  // 0x5fa928: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5fa929: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5fa92a: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x5fa92c: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5fa92d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5fa92e: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fa931: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005faa40(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5faa40: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5faa41: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x5faa43: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x5faa45: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x5faa47: and edx, 0xff
  { uint32_t r=edx&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5faa4d: and esi, 0xff00
  { uint32_t r=esi&0xff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5faa53: and eax, 0xff0000
  { uint32_t r=eax&0xff0000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5faa58: and ecx, 0xff000000
  { uint32_t r=ecx&0xff000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5faa5e: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5faa60: jns 0x5faa69
  if ((!((fr>>7)&1u))) goto L_005faa69;
  // 0x5faa62: mov edx, 0xff
  edx=(uint32_t)(0xffu);
  // 0x5faa67: jmp 0x5faa6b
  goto L_005faa6b;
L_005faa69:;
  // 0x5faa69: shl edx, 1
  { uint32_t n=0x1u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
L_005faa6b:;
  // 0x5faa6b: test esi, 0x8000
  { uint32_t r=esi&0x8000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5faa71: je 0x5faa7a
  if ((fr==0)) goto L_005faa7a;
  // 0x5faa73: mov esi, 0xff00
  esi=(uint32_t)(0xff00u);
  // 0x5faa78: jmp 0x5faa7c
  goto L_005faa7c;
L_005faa7a:;
  // 0x5faa7a: shl esi, 1
  { uint32_t n=0x1u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
L_005faa7c:;
  // 0x5faa7c: test eax, 0x800000
  { uint32_t r=eax&0x800000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5faa81: je 0x5faa8a
  if ((fr==0)) goto L_005faa8a;
  // 0x5faa83: mov eax, 0xff0000
  eax=(uint32_t)(0xff0000u);
  // 0x5faa88: jmp 0x5faa8c
  goto L_005faa8c;
L_005faa8a:;
  // 0x5faa8a: shl eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
L_005faa8c:;
  // 0x5faa8c: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5faa8e: jns 0x5faaa3
  if ((!((fr>>31)&1u))) goto L_005faaa3;
  // 0x5faa90: shr eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5faa93: shl edx, 0x10
  { uint32_t n=0x10u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5faa96: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5faa98: mov ecx, 0xff000000
  ecx=(uint32_t)(0xff000000u);
  // 0x5faa9d: or eax, ecx
  { uint32_t r=eax|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5faa9f: or eax, esi
  { uint32_t r=eax|esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5faaa1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5faaa2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005faaa3:;
  // 0x5faaa3: shr eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5faaa6: shl edx, 0x10
  { uint32_t n=0x10u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5faaa9: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5faaab: shl ecx, 1
  { uint32_t n=0x1u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5faaad: or eax, ecx
  { uint32_t r=eax|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5faaaf: or eax, esi
  { uint32_t r=eax|esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5faab1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5faab2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005faad0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5faad0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5faad1: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5faad3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5faad4: mov word ptr [0x70c9c9a], si
  W16((uint32_t)(0x70c9c9au),(esi&0xffffu));
  // 0x5faadb: mov word ptr [0x70c9c98], si
  W16((uint32_t)(0x70c9c98u),(esi&0xffffu));
  // 0x5faae2: call 0x5fa000
  esp-=4; W32(esp,0x5faae7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fa000(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5faae7: mov eax, 0x80
  eax=(uint32_t)(0x80u);
  // 0x5faaec: mov dword ptr [0x70c9374], eax
  W32((uint32_t)(0x70c9374u),eax);
  // 0x5faaf1: mov dword ptr [0x70c9370], eax
  W32((uint32_t)(0x70c9370u),eax);
  // 0x5faaf6: mov eax, dword ptr [0x70c9378]
  eax=(uint32_t)(R32((uint32_t)(0x70c9378u)));
  // 0x5faafb: and eax, 0x70f8
  { uint32_t r=eax&0x70f8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fab00: or eax, 1
  { uint32_t r=eax|0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fab03: mov dword ptr [0x70c9378], eax
  W32((uint32_t)(0x70c9378u),eax);
  // 0x5fab08: mov eax, 0x200
  eax=(uint32_t)(0x200u);
  // 0x5fab0d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fab10: mov dword ptr [0x70c9360], esi
  W32((uint32_t)(0x70c9360u),esi);
  // 0x5fab16: mov word ptr [0x70c938c], si
  W16((uint32_t)(0x70c938cu),(esi&0xffffu));
  // 0x5fab1d: mov word ptr [0x70c9ca2], si
  W16((uint32_t)(0x70c9ca2u),(esi&0xffffu));
  // 0x5fab24: mov dword ptr [0x70c9354], esi
  W32((uint32_t)(0x70c9354u),esi);
  // 0x5fab2a: mov word ptr [0x70c9390], si
  W16((uint32_t)(0x70c9390u),(esi&0xffffu));
  // 0x5fab31: mov dword ptr [0x70ca834], esi
  W32((uint32_t)(0x70ca834u),esi);
  // 0x5fab37: mov word ptr [0x70c9ca0], 1
  W16((uint32_t)(0x70c9ca0u),0x1u);
  // 0x5fab40: mov word ptr [0x70ca1d8], ax
  W16((uint32_t)(0x70ca1d8u),(eax&0xffffu));
  // 0x5fab46: mov word ptr [0x70ca1da], ax
  W16((uint32_t)(0x70ca1dau),(eax&0xffffu));
  // 0x5fab4c: mov word ptr [0x70ca1dc], ax
  W16((uint32_t)(0x70ca1dcu),(eax&0xffffu));
  // 0x5fab52: mov dword ptr [0x70ca1cc], 0x70a22d0
  W32((uint32_t)(0x70ca1ccu),0x70a22d0u);
  // 0x5fab5c: mov dword ptr [0x70ca1d0], 0x70a4ad0
  W32((uint32_t)(0x70ca1d0u),0x70a4ad0u);
  // 0x5fab66: mov dword ptr [0x70ca1d4], 0x70a7ad0
  W32((uint32_t)(0x70ca1d4u),0x70a7ad0u);
  // 0x5fab70: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5fab71: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005fab80(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5fab80: mov ecx, dword ptr [0x70c9354]
  ecx=(uint32_t)(R32((uint32_t)(0x70c9354u)));
  // 0x5fab86: imul ecx, ecx, 0x7000
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x7000u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x5fab8c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5fab8d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5fab8e: movsx esi, word ptr [0x70c9c94]
  esi=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0x70c9c94u)));
  // 0x5fab95: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5fab96: mov edi, dword ptr [esp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5fab9a: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5fab9c: or ebx, 0xffffffff
  { uint32_t r=ebx|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5fab9f: add ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5faba1: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5faba3: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5faba5: je 0x5fabc8
  if ((fa==fb)) goto L_005fabc8;
  // 0x5faba7: jmp 0x5fabb0
  goto L_005fabb0;
L_005fabb0:;
  // 0x5fabb0: cmp word ptr [eax*2 + 0x70c9394], cx
  { uint32_t a=R16((uint32_t)(eax*2u+0x70c9394u)), b=(ecx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fabb8: je 0x5fabed
  if ((fa==fb)) goto L_005fabed;
  // 0x5fabba: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x5fabbc: movsx eax, word ptr [eax*2 + 0x70c9994]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax*2u+0x70c9994u)));
  // 0x5fabc4: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fabc6: jne 0x5fabb0
  if ((fa!=fb)) goto L_005fabb0;
L_005fabc8:;
  // 0x5fabc8: mov ax, word ptr [0x70c9c96]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(0x70c9c96u)))&0xffffu);
  // 0x5fabce: cmp ax, 0x180
  { uint32_t a=(eax&0xffffu), b=0x180u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fabd2: jne 0x5fac65
  if ((fa!=fb)) goto L_005fac65;
  // 0x5fabd8: movsx eax, word ptr [edx*2 + 0x70c9694]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edx*2u+0x70c9694u)));
  // 0x5fabe0: mov word ptr [eax*2 + 0x70c9994], bx
  W16((uint32_t)(eax*2u+0x70c9994u),(ebx&0xffffu));
  // 0x5fabe8: jmp 0x5fac70
  goto L_005fac70;
L_005fabed:;
  // 0x5fabed: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fabef: je 0x5fad02
  if ((fa==fb)) goto L_005fad02;
  // 0x5fabf5: mov cx, word ptr [eax*2 + 0x70c9694]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax*2u+0x70c9694u)))&0xffffu);
  // 0x5fabfd: cmp cx, bx
  { uint32_t a=(ecx&0xffffu), b=(ebx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fac00: je 0x5fac15
  if ((fa==fb)) goto L_005fac15;
  // 0x5fac02: mov dx, word ptr [eax*2 + 0x70c9994]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax*2u+0x70c9994u)))&0xffffu);
  // 0x5fac0a: movsx ecx, cx
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)(ecx&0xffffu));
  // 0x5fac0d: mov word ptr [ecx*2 + 0x70c9994], dx
  W16((uint32_t)(ecx*2u+0x70c9994u),(edx&0xffffu));
L_005fac15:;
  // 0x5fac15: mov cx, word ptr [eax*2 + 0x70c9994]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax*2u+0x70c9994u)))&0xffffu);
  // 0x5fac1d: cmp cx, bx
  { uint32_t a=(ecx&0xffffu), b=(ebx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fac20: je 0x5fac35
  if ((fa==fb)) goto L_005fac35;
  // 0x5fac22: mov dx, word ptr [eax*2 + 0x70c9694]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax*2u+0x70c9694u)))&0xffffu);
  // 0x5fac2a: movsx ecx, cx
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)(ecx&0xffffu));
  // 0x5fac2d: mov word ptr [ecx*2 + 0x70c9694], dx
  W16((uint32_t)(ecx*2u+0x70c9694u),(edx&0xffffu));
L_005fac35:;
  // 0x5fac35: mov word ptr [eax*2 + 0x70c9694], bx
  W16((uint32_t)(eax*2u+0x70c9694u),(ebx&0xffffu));
  // 0x5fac3d: mov cx, word ptr [0x70c9c94]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(0x70c9c94u)))&0xffffu);
  // 0x5fac44: mov word ptr [eax*2 + 0x70c9994], cx
  W16((uint32_t)(eax*2u+0x70c9994u),(ecx&0xffffu));
  // 0x5fac4c: movsx edx, word ptr [0x70c9c94]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0x70c9c94u)));
  // 0x5fac53: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5fac54: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5fac55: mov word ptr [edx*2 + 0x70c9694], ax
  W16((uint32_t)(edx*2u+0x70c9694u),(eax&0xffffu));
  // 0x5fac5d: mov word ptr [0x70c9c94], ax
  W16((uint32_t)(0x70c9c94u),(eax&0xffffu));
  // 0x5fac63: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5fac64: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005fac65:;
  // 0x5fac65: movsx edx, ax
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)(eax&0xffffu));
  // 0x5fac68: inc ax
  { uint32_t r=((eax&0xffffu)+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x5fac6a: mov word ptr [0x70c9c96], ax
  W16((uint32_t)(0x70c9c96u),(eax&0xffffu));
L_005fac70:;
  // 0x5fac70: mov word ptr [edx*2 + 0x70c9394], cx
  W16((uint32_t)(edx*2u+0x70c9394u),(ecx&0xffffu));
  // 0x5fac78: mov word ptr [edx*2 + 0x70c9694], bx
  W16((uint32_t)(edx*2u+0x70c9694u),(ebx&0xffffu));
  // 0x5fac80: mov cx, word ptr [0x70c9c94]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(0x70c9c94u)))&0xffffu);
  // 0x5fac87: mov word ptr [edx*2 + 0x70c9994], cx
  W16((uint32_t)(edx*2u+0x70c9994u),(ecx&0xffffu));
  // 0x5fac8f: mov ax, word ptr [0x70c9c94]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(0x70c9c94u)))&0xffffu);
  // 0x5fac95: cmp ax, bx
  { uint32_t a=(eax&0xffffu), b=(ebx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fac98: je 0x5faca5
  if ((fa==fb)) goto L_005faca5;
  // 0x5fac9a: movsx eax, ax
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)(eax&0xffffu));
  // 0x5fac9d: mov word ptr [eax*2 + 0x70c9694], dx
  W16((uint32_t)(eax*2u+0x70c9694u),(edx&0xffffu));
L_005faca5:;
  // 0x5faca5: mov ecx, dword ptr [0x70c9354]
  ecx=(uint32_t)(R32((uint32_t)(0x70c9354u)));
  // 0x5facab: mov ecx, dword ptr [ecx*4 + 0x70a22c8]
  ecx=(uint32_t)(R32((uint32_t)(ecx*4u+0x70a22c8u)));
  // 0x5facb2: mov word ptr [0x70c9c94], dx
  W16((uint32_t)(0x70c9c94u),(edx&0xffffu));
  // 0x5facb9: mov ax, word ptr [ecx]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx)))&0xffffu);
  // 0x5facbc: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5facbe: test ax, ax
  { uint32_t r=(eax&0xffffu)&(eax&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x5facc1: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x5facc3: je 0x5facd6
  if ((fr==0)) goto L_005facd6;
L_005facc5:;
  // 0x5facc5: add esi, 2
  { uint32_t a=esi, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5facc8: cmp ax, di
  { uint32_t a=(eax&0xffffu), b=(edi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5faccb: ja 0x5facce
  if ((fa>fb)) goto L_005facce;
  // 0x5faccd: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
L_005facce:;
  // 0x5facce: mov ax, word ptr [esi]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi)))&0xffffu);
  // 0x5facd1: test ax, ax
  { uint32_t r=(eax&0xffffu)&(eax&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x5facd4: jne 0x5facc5
  if ((fr!=0)) goto L_005facc5;
L_005facd6:;
  // 0x5facd6: mov esi, dword ptr [0x70c9378]
  esi=(uint32_t)(R32((uint32_t)(0x70c9378u)));
  // 0x5facdc: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5facdd: movzx eax, di
  eax=(uint32_t)((edi&0xffffu));
  // 0x5face0: mov ax, word ptr [ecx + eax*2 + 0xf0]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx+eax*2u+0xf0u)))&0xffffu);
  // 0x5face8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5face9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5facea: movzx ecx, ax
  ecx=(uint32_t)((eax&0xffffu));
  // 0x5faced: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5facee: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5facef: or esi, 4
  { uint32_t r=esi|0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5facf2: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5facf4: mov dword ptr [0x70c9378], esi
  W32((uint32_t)(0x70c9378u),esi);
  // 0x5facfa: call 0x5fa730
  esp-=4; W32(esp,0x5facffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fa730(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5facff: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005fad02:;
  // 0x5fad02: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5fad03: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5fad04: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5fad05: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005fad10(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5fad10: mov eax, dword ptr [0x70c9378]
  eax=(uint32_t)(R32((uint32_t)(0x70c9378u)));
  // 0x5fad15: test ah, 8
  { uint32_t r=((eax>>8)&0xffu)&0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5fad18: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5fad19: je 0x5fadf6
  if ((fr==0)) goto L_005fadf6;
  // 0x5fad1f: movzx eax, word ptr [0x70ca1da]
  eax=(uint32_t)(R16((uint32_t)(0x70ca1dau)));
  // 0x5fad26: movsx ecx, word ptr [0x70c9c9a]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0x70c9c9au)));
  // 0x5fad2d: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fad2f: jge 0x5faeb0
  if (((int32_t)fa>=(int32_t)fb)) goto L_005faeb0;
  // 0x5fad35: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5fad39: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5fad3a: call 0x5fab80
  esp-=4; W32(esp,0x5fad3fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fab80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5fad3f: movsx ecx, word ptr [0x70c9c9a]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0x70c9c9au)));
  // 0x5fad46: mov edx, dword ptr [0x70ca1d0]
  edx=(uint32_t)(R32((uint32_t)(0x70ca1d0u)));
  // 0x5fad4c: lea ecx, [ecx + ecx*2]
  ecx=(uint32_t)((uint32_t)(ecx+ecx*2u));
  // 0x5fad4f: lea ecx, [edx + ecx*8]
  ecx=(uint32_t)((uint32_t)(edx+ecx*8u));
  // 0x5fad52: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5fad56: shl edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5fad59: mov word ptr [ecx], dx
  W16((uint32_t)(ecx),(edx&0xffffu));
  // 0x5fad5c: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5fad60: shl edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5fad63: mov word ptr [ecx + 2], dx
  W16((uint32_t)(ecx+0x2u),(edx&0xffffu));
  // 0x5fad67: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5fad68: mov esi, 0x18
  esi=(uint32_t)(0x18u);
  // 0x5fad6d: idiv esi
  { int32_t d=(int32_t)esi; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x5fad6du); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x5fad6f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fad72: imul edx, edx, 0x15
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)0x15u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x5fad75: imul eax, eax, 0x1f
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x1fu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x5fad78: mov word ptr [ecx + 8], dx
  W16((uint32_t)(ecx+0x8u),(edx&0xffffu));
  // 0x5fad7c: mov word ptr [ecx + 0xa], ax
  W16((uint32_t)(ecx+0xau),(eax&0xffffu));
  // 0x5fad80: mov eax, dword ptr [0x70c9370]
  eax=(uint32_t)(R32((uint32_t)(0x70c9370u)));
  // 0x5fad85: mov edx, dword ptr [0x70c9358]
  edx=(uint32_t)(R32((uint32_t)(0x70c9358u)));
  // 0x5fad8b: shl eax, 0x18
  { uint32_t n=0x18u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5fad8e: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fad90: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x5fad93: movsx edx, word ptr [0x70c9ca2]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0x70c9ca2u)));
  // 0x5fad9a: mov esi, dword ptr [0x70c935c]
  esi=(uint32_t)(R32((uint32_t)(0x70c935cu)));
  // 0x5fada0: shl edx, 0x18
  { uint32_t n=0x18u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5fada3: or edx, esi
  { uint32_t r=edx|esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5fada5: mov dword ptr [ecx + 0x10], edx
  W32((uint32_t)(ecx+0x10u),edx);
  // 0x5fada8: mov eax, dword ptr [0x70c9354]
  eax=(uint32_t)(R32((uint32_t)(0x70c9354u)));
  // 0x5fadad: mov dx, word ptr [eax*4 + 0x721700]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax*4u+0x721700u)))&0xffffu);
  // 0x5fadb5: shl dx, 4
  { uint32_t n=0x4u, a=(edx&0xffffu), r; { r=(a<<n)&0xffffu; cf=(a>>(16u-n))&1u; of=((r>>15)&1u)^cf; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); edx=(edx&0xffff0000u)|((uint32_t)(r)&0xffffu); } }
  // 0x5fadb9: mov word ptr [ecx + 0x14], dx
  W16((uint32_t)(ecx+0x14u),(edx&0xffffu));
  // 0x5fadbd: mov eax, dword ptr [0x70c9354]
  eax=(uint32_t)(R32((uint32_t)(0x70c9354u)));
  // 0x5fadc2: mov dx, word ptr [eax*4 + 0x721702]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax*4u+0x721702u)))&0xffffu);
  // 0x5fadca: shl dx, 4
  { uint32_t n=0x4u, a=(edx&0xffffu), r; { r=(a<<n)&0xffffu; cf=(a>>(16u-n))&1u; of=((r>>15)&1u)^cf; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); edx=(edx&0xffff0000u)|((uint32_t)(r)&0xffffu); } }
  // 0x5fadce: mov word ptr [ecx + 0x16], dx
  W16((uint32_t)(ecx+0x16u),(edx&0xffffu));
  // 0x5fadd2: mov eax, dword ptr [0x70c9380]
  eax=(uint32_t)(R32((uint32_t)(0x70c9380u)));
  // 0x5fadd7: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5fadda: mov word ptr [ecx + 4], ax
  W16((uint32_t)(ecx+0x4u),(eax&0xffffu));
  // 0x5fadde: mov dx, word ptr [0x70c9382]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(0x70c9382u)))&0xffffu);
  // 0x5fade5: shl dx, 4
  { uint32_t n=0x4u, a=(edx&0xffffu), r; { r=(a<<n)&0xffffu; cf=(a>>(16u-n))&1u; of=((r>>15)&1u)^cf; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); edx=(edx&0xffff0000u)|((uint32_t)(r)&0xffffu); } }
  // 0x5fade9: mov word ptr [ecx + 6], dx
  W16((uint32_t)(ecx+0x6u),(edx&0xffffu));
  // 0x5faded: inc word ptr [0x70c9c9a]
  { uint32_t r=(R16((uint32_t)(0x70c9c9au))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(0x70c9c9au),r); }
  // 0x5fadf4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5fadf5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005fadf6:;
  // 0x5fadf6: movzx eax, word ptr [0x70ca1d8]
  eax=(uint32_t)(R16((uint32_t)(0x70ca1d8u)));
  // 0x5fadfd: movsx ecx, word ptr [0x70c9c98]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0x70c9c98u)));
  // 0x5fae04: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fae06: jge 0x5faeb0
  if (((int32_t)fa>=(int32_t)fb)) goto L_005faeb0;
  // 0x5fae0c: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5fae10: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5fae11: call 0x5fab80
  esp-=4; W32(esp,0x5fae16u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fab80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5fae16: movsx ecx, word ptr [0x70c9c98]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0x70c9c98u)));
  // 0x5fae1d: mov edx, dword ptr [0x70ca1cc]
  edx=(uint32_t)(R32((uint32_t)(0x70ca1ccu)));
  // 0x5fae23: lea ecx, [ecx + ecx*4]
  ecx=(uint32_t)((uint32_t)(ecx+ecx*4u));
  // 0x5fae26: lea ecx, [edx + ecx*4]
  ecx=(uint32_t)((uint32_t)(edx+ecx*4u));
  // 0x5fae29: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5fae2d: shl edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5fae30: mov word ptr [ecx], dx
  W16((uint32_t)(ecx),(edx&0xffffu));
  // 0x5fae33: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5fae37: shl edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5fae3a: mov word ptr [ecx + 2], dx
  W16((uint32_t)(ecx+0x2u),(edx&0xffffu));
  // 0x5fae3e: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5fae3f: mov esi, 0x18
  esi=(uint32_t)(0x18u);
  // 0x5fae44: idiv esi
  { int32_t d=(int32_t)esi; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x5fae44u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x5fae46: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fae49: imul edx, edx, 0x15
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)0x15u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x5fae4c: imul eax, eax, 0x1f
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x1fu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x5fae4f: mov word ptr [ecx + 8], dx
  W16((uint32_t)(ecx+0x8u),(edx&0xffffu));
  // 0x5fae53: mov word ptr [ecx + 0xa], ax
  W16((uint32_t)(ecx+0xau),(eax&0xffffu));
  // 0x5fae57: mov eax, dword ptr [0x70c9370]
  eax=(uint32_t)(R32((uint32_t)(0x70c9370u)));
  // 0x5fae5c: mov edx, dword ptr [0x70c9358]
  edx=(uint32_t)(R32((uint32_t)(0x70c9358u)));
  // 0x5fae62: shl eax, 0x18
  { uint32_t n=0x18u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5fae65: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fae67: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x5fae6a: movsx edx, word ptr [0x70c9ca2]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0x70c9ca2u)));
  // 0x5fae71: mov esi, dword ptr [0x70c935c]
  esi=(uint32_t)(R32((uint32_t)(0x70c935cu)));
  // 0x5fae77: shl edx, 0x18
  { uint32_t n=0x18u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5fae7a: or edx, esi
  { uint32_t r=edx|esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5fae7c: mov dword ptr [ecx + 0x10], edx
  W32((uint32_t)(ecx+0x10u),edx);
  // 0x5fae7f: mov eax, dword ptr [0x70c9354]
  eax=(uint32_t)(R32((uint32_t)(0x70c9354u)));
  // 0x5fae84: mov dx, word ptr [eax*4 + 0x721700]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax*4u+0x721700u)))&0xffffu);
  // 0x5fae8c: shl dx, 4
  { uint32_t n=0x4u, a=(edx&0xffffu), r; { r=(a<<n)&0xffffu; cf=(a>>(16u-n))&1u; of=((r>>15)&1u)^cf; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); edx=(edx&0xffff0000u)|((uint32_t)(r)&0xffffu); } }
  // 0x5fae90: mov word ptr [ecx + 4], dx
  W16((uint32_t)(ecx+0x4u),(edx&0xffffu));
  // 0x5fae94: mov eax, dword ptr [0x70c9354]
  eax=(uint32_t)(R32((uint32_t)(0x70c9354u)));
  // 0x5fae99: mov dx, word ptr [eax*4 + 0x721702]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax*4u+0x721702u)))&0xffffu);
  // 0x5faea1: shl dx, 4
  { uint32_t n=0x4u, a=(edx&0xffffu), r; { r=(a<<n)&0xffffu; cf=(a>>(16u-n))&1u; of=((r>>15)&1u)^cf; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); edx=(edx&0xffff0000u)|((uint32_t)(r)&0xffffu); } }
  // 0x5faea5: mov word ptr [ecx + 6], dx
  W16((uint32_t)(ecx+0x6u),(edx&0xffffu));
  // 0x5faea9: inc word ptr [0x70c9c98]
  { uint32_t r=(R16((uint32_t)(0x70c9c98u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(0x70c9c98u),r); }
L_005faeb0:;
  // 0x5faeb0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5faeb1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005fb140(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5fb140: sub esp, 0x68
  { uint32_t a=esp, b=0x68u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fb143: mov edx, dword ptr [esp + 0x70]
  edx=(uint32_t)(R32((uint32_t)(esp+0x70u)));
  // 0x5fb147: mov ecx, dword ptr [esp + 0x74]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x74u)));
  // 0x5fb14b: mov eax, 0x700
  eax=(uint32_t)(0x700u);
  // 0x5fb150: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5fb152: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5fb154: mov dword ptr [esp + 0x70], edx
  W32((uint32_t)(esp+0x70u),edx);
  // 0x5fb158: mov edx, dword ptr [esp + 0x6c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x6cu)));
  // 0x5fb15c: mov dword ptr [esp + 0x74], ecx
  W32((uint32_t)(esp+0x74u),ecx);
  // 0x5fb160: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5fb162: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5fb163: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5fb165: cmp edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fb167: mov dword ptr [esp + 4], ecx
  W32((uint32_t)(esp+0x4u),ecx);
  // 0x5fb16b: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x5fb16f: mov dword ptr [esp + 8], ecx
  W32((uint32_t)(esp+0x8u),ecx);
  // 0x5fb173: jne 0x5fb17c
  if ((fa!=fb)) goto L_005fb17c;
  // 0x5fb175: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fb177: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5fb178: add esp, 0x68
  { uint32_t a=esp, b=0x68u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fb17b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005fb17c:;
  // 0x5fb17c: mov eax, dword ptr [0x70c9378]
  eax=(uint32_t)(R32((uint32_t)(0x70c9378u)));
  // 0x5fb181: test ah, 8
  { uint32_t r=((eax>>8)&0xffu)&0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5fb184: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5fb185: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5fb186: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5fb187: mov esi, dword ptr [0x70c9354]
  esi=(uint32_t)(R32((uint32_t)(0x70c9354u)));
  // 0x5fb18d: je 0x5fb1a6
  if ((fr==0)) goto L_005fb1a6;
  // 0x5fb18f: mov ebx, dword ptr [0x70c9380]
  ebx=(uint32_t)(R32((uint32_t)(0x70c9380u)));
  // 0x5fb195: mov ax, word ptr [0x70c9382]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(0x70c9382u)))&0xffffu);
  // 0x5fb19b: mov dword ptr [esp + 0x7c], ebx
  W32((uint32_t)(esp+0x7cu),ebx);
  // 0x5fb19f: mov word ptr [esp + 0x18], ax
  W16((uint32_t)(esp+0x18u),(eax&0xffffu));
  // 0x5fb1a4: jmp 0x5fb1c4
  goto L_005fb1c4;
L_005fb1a6:;
  // 0x5fb1a6: mov ax, word ptr [esi*4 + 0x721700]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi*4u+0x721700u)))&0xffffu);
  // 0x5fb1ae: mov word ptr [esp + 0x7c], ax
  W16((uint32_t)(esp+0x7cu),(eax&0xffffu));
  // 0x5fb1b3: mov ax, word ptr [esi*4 + 0x721702]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi*4u+0x721702u)))&0xffffu);
  // 0x5fb1bb: mov ebx, dword ptr [esp + 0x7c]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x7cu)));
  // 0x5fb1bf: mov word ptr [esp + 0x18], ax
  W16((uint32_t)(esp+0x18u),(eax&0xffffu));
L_005fb1c4:;
  // 0x5fb1c4: mov ax, word ptr [esi*4 + 0x721700]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi*4u+0x721700u)))&0xffffu);
  // 0x5fb1cc: mov word ptr [esp + 0x1c], ax
  W16((uint32_t)(esp+0x1cu),(eax&0xffffu));
  // 0x5fb1d1: mov ax, word ptr [edx]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edx)))&0xffffu);
  // 0x5fb1d4: add edx, 2
  { uint32_t a=edx, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5fb1d7: cmp ax, 0xffff
  { uint32_t a=(eax&0xffffu), b=0xffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fb1db: mov dword ptr [esp + 0x24], edx
  W32((uint32_t)(esp+0x24u),edx);
  // 0x5fb1df: mov ebp, edx
  ebp=(uint32_t)(edx);
  // 0x5fb1e1: je 0x5fb32c
  if ((fa==fb)) goto L_005fb32c;
L_005fb1e7:;
  // 0x5fb1e7: cmp ax, 0x7fff
  { uint32_t a=(eax&0xffffu), b=0x7fffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fb1eb: jae 0x5fb266
  if ((fa>=fb)) goto L_005fb266;
  // 0x5fb1ed: test ax, ax
  { uint32_t r=(eax&0xffffu)&(eax&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x5fb1f0: jne 0x5fb231
  if ((fr!=0)) goto L_005fb231;
  // 0x5fb1f2: movzx eax, bx
  eax=(uint32_t)((ebx&0xffffu));
  // 0x5fb1f5: movzx ebx, word ptr [esp + 0x1c]
  ebx=(uint32_t)(R16((uint32_t)(esp+0x1cu)));
  // 0x5fb1fa: lea eax, [eax + eax*4]
  eax=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x5fb1fd: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5fb1fe: idiv ebx
  { int32_t d=(int32_t)ebx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x5fb1feu); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x5fb200: lea ecx, [ecx + eax + 2]
  ecx=(uint32_t)((uint32_t)(ecx+eax+0x2u));
L_005fb204:;
  // 0x5fb204: mov ebx, dword ptr [esp + 0x7c]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x7cu)));
L_005fb208:;
  // 0x5fb208: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5fb20a: je 0x5fb2f7
  if ((fr==0)) goto L_005fb2f7;
  // 0x5fb210: movzx ax, byte ptr [edi]
  eax=(eax&0xffff0000u)|((uint32_t)(R8((uint32_t)(edi)))&0xffffu);
  // 0x5fb214: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5fb215: cmp ax, 0xe0
  { uint32_t a=(eax&0xffffu), b=0xe0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fb219: jne 0x5fb2e9
  if ((fa!=fb)) goto L_005fb2e9;
  // 0x5fb21f: movzx ax, byte ptr [edi]
  eax=(eax&0xffff0000u)|((uint32_t)(R8((uint32_t)(edi)))&0xffffu);
  // 0x5fb223: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5fb225: mov dh, byte ptr [edi + 1]
  edx=(edx&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(edi+0x1u)))&0xffu)<<8);
  // 0x5fb228: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5fb229: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fb22b: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5fb22c: jmp 0x5fb2fe
  goto L_005fb2fe;
L_005fb231:;
  // 0x5fb231: cmp ax, 0xe0
  { uint32_t a=(eax&0xffffu), b=0xe0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fb235: jb 0x5fb23d
  if ((fa<fb)) goto L_005fb23d;
  // 0x5fb237: lea ecx, [ecx + ebx + 2]
  ecx=(uint32_t)((uint32_t)(ecx+ebx+0x2u));
  // 0x5fb23b: jmp 0x5fb208
  goto L_005fb208;
L_005fb23d:;
  // 0x5fb23d: movzx edx, ax
  edx=(uint32_t)((eax&0xffffu));
  // 0x5fb240: mov eax, dword ptr [esi*4 + 0x70a22c8]
  eax=(uint32_t)(R32((uint32_t)(esi*4u+0x70a22c8u)));
  // 0x5fb247: movzx eax, byte ptr [eax + edx + 0x10]
  eax=(uint32_t)(R8((uint32_t)(eax+edx+0x10u)));
  // 0x5fb24c: movzx edx, bx
  edx=(uint32_t)((ebx&0xffffu));
  // 0x5fb24f: movzx ebx, word ptr [esp + 0x1c]
  ebx=(uint32_t)(R16((uint32_t)(esp+0x1cu)));
  // 0x5fb254: imul eax, edx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)edx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x5fb257: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5fb258: idiv ebx
  { int32_t d=(int32_t)ebx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x5fb258u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x5fb25a: cmp esi, 1
  { uint32_t a=esi, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fb25d: lea ecx, [ecx + eax + 2]
  ecx=(uint32_t)((uint32_t)(ecx+eax+0x2u));
  // 0x5fb261: jne 0x5fb204
  if ((fa!=fb)) goto L_005fb204;
  // 0x5fb263: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5fb264: jmp 0x5fb204
  goto L_005fb204;
L_005fb266:;
  // 0x5fb266: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x5fb268: and edx, 0xff00
  { uint32_t r=edx&0xff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5fb26e: cmp dx, 0xff00
  { uint32_t a=(edx&0xffffu), b=0xff00u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fb273: jne 0x5fb2b2
  if ((fa!=fb)) goto L_005fb2b2;
  // 0x5fb275: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x5fb278: sub eax, 0xfffd
  { uint32_t a=eax, b=0xfffdu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5fb27d: je 0x5fb288
  if ((fa==fb)) goto L_005fb288;
  // 0x5fb27f: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fb280: jne 0x5fb208
  if (!zf) goto L_005fb208;
  // 0x5fb282: lea ecx, [ecx + ebx + 2]
  ecx=(uint32_t)((uint32_t)(ecx+ebx+0x2u));
  // 0x5fb286: jmp 0x5fb208
  goto L_005fb208;
L_005fb288:;
  // 0x5fb288: movzx edx, word ptr [esp + 0x14]
  edx=(uint32_t)(R16((uint32_t)(esp+0x14u)));
  // 0x5fb28d: movzx eax, cx
  eax=(uint32_t)((ecx&0xffffu));
  // 0x5fb290: sub eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5fb293: mov dword ptr [esp + edx*4 + 0x28], eax
  W32((uint32_t)(esp+edx*4u+0x28u),eax);
  // 0x5fb297: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5fb29b: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5fb29c: cmp cx, word ptr [esp + 0x10]
  { uint32_t a=(ecx&0xffffu), b=R16((uint32_t)(esp+0x10u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fb2a1: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x5fb2a5: jbe 0x5fb2ab
  if ((fa<=fb)) goto L_005fb2ab;
  // 0x5fb2a7: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
L_005fb2ab:;
  // 0x5fb2ab: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5fb2ad: jmp 0x5fb208
  goto L_005fb208;
L_005fb2b2:;
  // 0x5fb2b2: cmp dx, 0xfd00
  { uint32_t a=(edx&0xffffu), b=0xfd00u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fb2b7: jne 0x5fb2c5
  if ((fa!=fb)) goto L_005fb2c5;
  // 0x5fb2b9: and eax, 0xff
  { uint32_t r=eax&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fb2be: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5fb2c0: jmp 0x5fb208
  goto L_005fb208;
L_005fb2c5:;
  // 0x5fb2c5: cmp dx, 0xfc00
  { uint32_t a=(edx&0xffffu), b=0xfc00u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fb2ca: jne 0x5fb2d8
  if ((fa!=fb)) goto L_005fb2d8;
  // 0x5fb2cc: and eax, 0xff
  { uint32_t r=eax&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fb2d1: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5fb2d3: jmp 0x5fb208
  goto L_005fb208;
L_005fb2d8:;
  // 0x5fb2d8: cmp ax, 0x8000
  { uint32_t a=(eax&0xffffu), b=0x8000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fb2dc: jne 0x5fb208
  if ((fa!=fb)) goto L_005fb208;
  // 0x5fb2e2: mov edi, ebp
  edi=(uint32_t)(ebp);
  // 0x5fb2e4: jmp 0x5fb208
  goto L_005fb208;
L_005fb2e9:;
  // 0x5fb2e9: jbe 0x5fb2fe
  if ((cf|zf)) goto L_005fb2fe;
  // 0x5fb2eb: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5fb2ed: mov dh, al
  edx=(edx&0xffff00ffu)|(((uint32_t)((eax&0xffu))&0xffu)<<8);
  // 0x5fb2ef: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5fb2f0: mov dl, byte ptr [edi - 1]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0xffffffffu)))&0xffu);
  // 0x5fb2f3: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x5fb2f5: jmp 0x5fb2fe
  goto L_005fb2fe;
L_005fb2f7:;
  // 0x5fb2f7: mov ax, word ptr [ebp]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp)))&0xffffu);
  // 0x5fb2fb: add ebp, 2
  { uint32_t a=ebp, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
L_005fb2fe:;
  // 0x5fb2fe: cmp ax, 0xffff
  { uint32_t a=(eax&0xffffu), b=0xffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fb302: jne 0x5fb1e7
  if ((fa!=fb)) goto L_005fb1e7;
  // 0x5fb308: test cx, cx
  { uint32_t r=(ecx&0xffffu)&(ecx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x5fb30b: je 0x5fb32c
  if ((fr==0)) goto L_005fb32c;
  // 0x5fb30d: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5fb311: movzx eax, cx
  eax=(uint32_t)((ecx&0xffffu));
  // 0x5fb314: sub eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5fb317: movzx esi, dx
  esi=(uint32_t)((edx&0xffffu));
  // 0x5fb31a: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5fb31b: cmp cx, word ptr [esp + 0x10]
  { uint32_t a=(ecx&0xffffu), b=R16((uint32_t)(esp+0x10u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fb320: mov dword ptr [esp + esi*4 + 0x28], eax
  W32((uint32_t)(esp+esi*4u+0x28u),eax);
  // 0x5fb324: jbe 0x5fb330
  if ((fa<=fb)) goto L_005fb330;
  // 0x5fb326: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x5fb32a: jmp 0x5fb330
  goto L_005fb330;
L_005fb32c:;
  // 0x5fb32c: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
L_005fb330:;
  // 0x5fb330: mov eax, dword ptr [esp + 0x8c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8cu)));
  // 0x5fb337: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5fb339: je 0x5fb358
  if ((fr==0)) goto L_005fb358;
  // 0x5fb33b: movzx eax, word ptr [esp + 0x18]
  eax=(uint32_t)(R16((uint32_t)(esp+0x18u)));
  // 0x5fb340: movzx ecx, dx
  ecx=(uint32_t)((edx&0xffffu));
  // 0x5fb343: imul eax, ecx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ecx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x5fb346: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5fb347: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5fb349: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x5fb34b: mov eax, dword ptr [esp + 0x84]
  eax=(uint32_t)(R32((uint32_t)(esp+0x84u)));
  // 0x5fb352: sar edx, 1
  { uint32_t n=0x1u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5fb354: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5fb356: jmp 0x5fb35f
  goto L_005fb35f;
L_005fb358:;
  // 0x5fb358: mov eax, dword ptr [esp + 0x84]
  eax=(uint32_t)(R32((uint32_t)(esp+0x84u)));
L_005fb35f:;
  // 0x5fb35f: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5fb363: mov bx, word ptr [edx]
  ebx=(ebx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edx)))&0xffffu);
  // 0x5fb366: mov ebp, dword ptr [esp + 0x24]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5fb36a: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5fb36c: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5fb36e: cmp bx, 0xffff
  { uint32_t a=(ebx&0xffffu), b=0xffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fb373: mov dword ptr [esp + 0x84], eax
  W32((uint32_t)(esp+0x84u),eax);
  // 0x5fb37a: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x5fb37e: je 0x5fb55d
  if ((fa==fb)) goto L_005fb55d;
L_005fb384:;
  // 0x5fb384: mov eax, dword ptr [esp + 0x88]
  eax=(uint32_t)(R32((uint32_t)(esp+0x88u)));
  // 0x5fb38b: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fb38c: je 0x5fb3c4
  if (zf) goto L_005fb3c4;
  // 0x5fb38e: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fb38f: je 0x5fb3af
  if (zf) goto L_005fb3af;
  // 0x5fb391: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fb392: je 0x5fb39d
  if (zf) goto L_005fb39d;
  // 0x5fb394: mov esi, dword ptr [esp + 0x80]
  esi=(uint32_t)(R32((uint32_t)(esp+0x80u)));
  // 0x5fb39b: jmp 0x5fb3d9
  goto L_005fb3d9;
L_005fb39d:;
  // 0x5fb39d: mov si, word ptr [esp + 0x80]
  esi=(esi&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x80u)))&0xffffu);
  // 0x5fb3a5: movzx eax, cx
  eax=(uint32_t)((ecx&0xffffu));
  // 0x5fb3a8: sub si, word ptr [esp + eax*4 + 0x28]
  { uint32_t a=(esi&0xffffu), b=R16((uint32_t)(esp+eax*4u+0x28u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(esi&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x5fb3ad: jmp 0x5fb3d9
  goto L_005fb3d9;
L_005fb3af:;
  // 0x5fb3af: mov esi, dword ptr [esp + 0x80]
  esi=(uint32_t)(R32((uint32_t)(esp+0x80u)));
  // 0x5fb3b6: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5fb3b8: mov cx, word ptr [esp + 0x10]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x10u)))&0xffffu);
  // 0x5fb3bd: shr cx, 1
  { uint32_t n=0x1u, a=(ecx&0xffffu), r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); ecx=(ecx&0xffff0000u)|((uint32_t)(r)&0xffffu); } }
  // 0x5fb3c0: sub esi, ecx
  { uint32_t a=esi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5fb3c2: jmp 0x5fb3d9
  goto L_005fb3d9;
L_005fb3c4:;
  // 0x5fb3c4: mov esi, dword ptr [esp + 0x80]
  esi=(uint32_t)(R32((uint32_t)(esp+0x80u)));
  // 0x5fb3cb: movzx edx, cx
  edx=(uint32_t)((ecx&0xffffu));
  // 0x5fb3ce: mov eax, dword ptr [esp + edx*4 + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+edx*4u+0x28u)));
  // 0x5fb3d2: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5fb3d3: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5fb3d5: sar eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5fb3d7: sub esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
L_005fb3d9:;
  // 0x5fb3d9: cmp bx, 0xfffd
  { uint32_t a=(ebx&0xffffu), b=0xfffdu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fb3de: je 0x5fb501
  if ((fa==fb)) goto L_005fb501;
L_005fb3e4:;
  // 0x5fb3e4: cmp bx, 0xffff
  { uint32_t a=(ebx&0xffffu), b=0xffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fb3e9: je 0x5fb549
  if ((fa==fb)) goto L_005fb549;
  // 0x5fb3ef: cmp bx, 0x7fff
  { uint32_t a=(ebx&0xffffu), b=0x7fffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fb3f4: jae 0x5fb46b
  if ((fa>=fb)) goto L_005fb46b;
  // 0x5fb3f6: test bx, bx
  { uint32_t r=(ebx&0xffffu)&(ebx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x5fb3f9: jne 0x5fb414
  if ((fr!=0)) goto L_005fb414;
  // 0x5fb3fb: movzx eax, word ptr [esp + 0x7c]
  eax=(uint32_t)(R16((uint32_t)(esp+0x7cu)));
  // 0x5fb400: movzx ecx, word ptr [esp + 0x1c]
  ecx=(uint32_t)(R16((uint32_t)(esp+0x1cu)));
  // 0x5fb405: lea eax, [eax + eax*4]
  eax=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x5fb408: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5fb409: idiv ecx
  { int32_t d=(int32_t)ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x5fb409u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x5fb40b: lea esi, [esi + eax + 2]
  esi=(uint32_t)((uint32_t)(esi+eax+0x2u));
  // 0x5fb40f: jmp 0x5fb4c2
  goto L_005fb4c2;
L_005fb414:;
  // 0x5fb414: mov edx, dword ptr [esp + 0x84]
  edx=(uint32_t)(R32((uint32_t)(esp+0x84u)));
  // 0x5fb41b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5fb41c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5fb41d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5fb41e: call 0x5fad10
  esp-=4; W32(esp,0x5fb423u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fad10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5fb423: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fb426: cmp bx, 0xe0
  { uint32_t a=(ebx&0xffffu), b=0xe0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fb42b: jb 0x5fb43a
  if ((fa<fb)) goto L_005fb43a;
L_005fb42d:;
  // 0x5fb42d: mov eax, dword ptr [esp + 0x7c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x7cu)));
  // 0x5fb431: lea esi, [esi + eax + 2]
  esi=(uint32_t)((uint32_t)(esi+eax+0x2u));
  // 0x5fb435: jmp 0x5fb4c2
  goto L_005fb4c2;
L_005fb43a:;
  // 0x5fb43a: mov ecx, dword ptr [0x70c9354]
  ecx=(uint32_t)(R32((uint32_t)(0x70c9354u)));
  // 0x5fb440: mov eax, dword ptr [ecx*4 + 0x70a22c8]
  eax=(uint32_t)(R32((uint32_t)(ecx*4u+0x70a22c8u)));
  // 0x5fb447: movzx edx, bx
  edx=(uint32_t)((ebx&0xffffu));
  // 0x5fb44a: movzx eax, byte ptr [eax + edx + 0x10]
  eax=(uint32_t)(R8((uint32_t)(eax+edx+0x10u)));
  // 0x5fb44f: movzx edx, word ptr [esp + 0x7c]
  edx=(uint32_t)(R16((uint32_t)(esp+0x7cu)));
  // 0x5fb454: movzx ebx, word ptr [esp + 0x1c]
  ebx=(uint32_t)(R16((uint32_t)(esp+0x1cu)));
  // 0x5fb459: imul eax, edx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)edx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x5fb45c: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5fb45d: idiv ebx
  { int32_t d=(int32_t)ebx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x5fb45du); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x5fb45f: cmp ecx, 1
  { uint32_t a=ecx, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fb462: lea esi, [esi + eax + 2]
  esi=(uint32_t)((uint32_t)(esi+eax+0x2u));
  // 0x5fb466: jne 0x5fb4c2
  if ((fa!=fb)) goto L_005fb4c2;
  // 0x5fb468: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5fb469: jmp 0x5fb4c2
  goto L_005fb4c2;
L_005fb46b:;
  // 0x5fb46b: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5fb46d: and eax, 0xff00
  { uint32_t r=eax&0xff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fb472: cmp ax, 0xff00
  { uint32_t a=(eax&0xffffu), b=0xff00u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fb476: jne 0x5fb499
  if ((fa!=fb)) goto L_005fb499;
  // 0x5fb478: movzx eax, bx
  eax=(uint32_t)((ebx&0xffffu));
  // 0x5fb47b: cmp eax, 0xfffe
  { uint32_t a=eax, b=0xfffeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fb480: je 0x5fb42d
  if ((fa==fb)) goto L_005fb42d;
  // 0x5fb482: cmp bx, 0xff64
  { uint32_t a=(ebx&0xffffu), b=0xff64u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fb487: jae 0x5fb4c2
  if ((fa>=fb)) goto L_005fb4c2;
  // 0x5fb489: add eax, 0xffff0100
  { uint32_t a=eax, b=0xffff0100u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5fb48e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fb48f: call 0x5fa000
  esp-=4; W32(esp,0x5fb494u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fa000(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5fb494: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fb497: jmp 0x5fb4c2
  goto L_005fb4c2;
L_005fb499:;
  // 0x5fb499: cmp ax, 0xfd00
  { uint32_t a=(eax&0xffffu), b=0xfd00u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fb49d: jne 0x5fb4a9
  if ((fa!=fb)) goto L_005fb4a9;
  // 0x5fb49f: and ebx, 0xff
  { uint32_t r=ebx&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5fb4a5: add esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5fb4a7: jmp 0x5fb4c2
  goto L_005fb4c2;
L_005fb4a9:;
  // 0x5fb4a9: cmp ax, 0xfc00
  { uint32_t a=(eax&0xffffu), b=0xfc00u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fb4ad: jne 0x5fb4b9
  if ((fa!=fb)) goto L_005fb4b9;
  // 0x5fb4af: and ebx, 0xff
  { uint32_t r=ebx&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5fb4b5: sub esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5fb4b7: jmp 0x5fb4c2
  goto L_005fb4c2;
L_005fb4b9:;
  // 0x5fb4b9: cmp bx, 0x8000
  { uint32_t a=(ebx&0xffffu), b=0x8000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fb4be: jne 0x5fb4c2
  if ((fa!=fb)) goto L_005fb4c2;
  // 0x5fb4c0: mov edi, ebp
  edi=(uint32_t)(ebp);
L_005fb4c2:;
  // 0x5fb4c2: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5fb4c4: je 0x5fb4ef
  if ((fr==0)) goto L_005fb4ef;
  // 0x5fb4c6: movzx bx, byte ptr [edi]
  ebx=(ebx&0xffff0000u)|((uint32_t)(R8((uint32_t)(edi)))&0xffffu);
  // 0x5fb4ca: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5fb4cb: cmp bx, 0xe0
  { uint32_t a=(ebx&0xffffu), b=0xe0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fb4d0: jne 0x5fb4e1
  if ((fa!=fb)) goto L_005fb4e1;
  // 0x5fb4d2: movzx bx, byte ptr [edi]
  ebx=(ebx&0xffff0000u)|((uint32_t)(R8((uint32_t)(edi)))&0xffffu);
  // 0x5fb4d6: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5fb4d8: mov ch, byte ptr [edi + 1]
  ecx=(ecx&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(edi+0x1u)))&0xffu)<<8);
  // 0x5fb4db: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5fb4dc: or ebx, ecx
  { uint32_t r=ebx|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5fb4de: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5fb4df: jmp 0x5fb4f6
  goto L_005fb4f6;
L_005fb4e1:;
  // 0x5fb4e1: jbe 0x5fb4f6
  if ((cf|zf)) goto L_005fb4f6;
  // 0x5fb4e3: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5fb4e5: mov dh, bl
  edx=(edx&0xffff00ffu)|(((uint32_t)((ebx&0xffu))&0xffu)<<8);
  // 0x5fb4e7: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5fb4e8: mov dl, byte ptr [edi - 1]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0xffffffffu)))&0xffu);
  // 0x5fb4eb: mov ebx, edx
  ebx=(uint32_t)(edx);
  // 0x5fb4ed: jmp 0x5fb4f6
  goto L_005fb4f6;
L_005fb4ef:;
  // 0x5fb4ef: mov bx, word ptr [ebp]
  ebx=(ebx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp)))&0xffffu);
  // 0x5fb4f3: add ebp, 2
  { uint32_t a=ebp, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
L_005fb4f6:;
  // 0x5fb4f6: cmp bx, 0xfffd
  { uint32_t a=(ebx&0xffffu), b=0xfffdu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fb4fb: jne 0x5fb3e4
  if ((fa!=fb)) goto L_005fb3e4;
L_005fb501:;
  // 0x5fb501: mov ecx, dword ptr [esp + 0x84]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x84u)));
  // 0x5fb508: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5fb50c: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5fb50e: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5fb510: mov dword ptr [esp + 0x84], ecx
  W32((uint32_t)(esp+0x84u),ecx);
  // 0x5fb517: je 0x5fb542
  if ((fr==0)) goto L_005fb542;
  // 0x5fb519: movzx bx, byte ptr [edi]
  ebx=(ebx&0xffff0000u)|((uint32_t)(R8((uint32_t)(edi)))&0xffffu);
  // 0x5fb51d: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5fb51e: cmp bx, 0xe0
  { uint32_t a=(ebx&0xffffu), b=0xe0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fb523: jne 0x5fb534
  if ((fa!=fb)) goto L_005fb534;
  // 0x5fb525: movzx bx, byte ptr [edi]
  ebx=(ebx&0xffff0000u)|((uint32_t)(R8((uint32_t)(edi)))&0xffffu);
  // 0x5fb529: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5fb52b: mov ch, byte ptr [edi + 1]
  ecx=(ecx&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(edi+0x1u)))&0xffu)<<8);
  // 0x5fb52e: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5fb52f: or ebx, ecx
  { uint32_t r=ebx|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5fb531: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5fb532: jmp 0x5fb549
  goto L_005fb549;
L_005fb534:;
  // 0x5fb534: jbe 0x5fb549
  if ((cf|zf)) goto L_005fb549;
  // 0x5fb536: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5fb538: mov dh, bl
  edx=(edx&0xffff00ffu)|(((uint32_t)((ebx&0xffu))&0xffu)<<8);
  // 0x5fb53a: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5fb53b: mov dl, byte ptr [edi - 1]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0xffffffffu)))&0xffu);
  // 0x5fb53e: mov ebx, edx
  ebx=(uint32_t)(edx);
  // 0x5fb540: jmp 0x5fb549
  goto L_005fb549;
L_005fb542:;
  // 0x5fb542: mov bx, word ptr [ebp]
  ebx=(ebx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp)))&0xffffu);
  // 0x5fb546: add ebp, 2
  { uint32_t a=ebp, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
L_005fb549:;
  // 0x5fb549: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5fb54d: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5fb54e: cmp bx, 0xffff
  { uint32_t a=(ebx&0xffffu), b=0xffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fb553: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x5fb557: jne 0x5fb384
  if ((fa!=fb)) goto L_005fb384;
L_005fb55d:;
  // 0x5fb55d: mov ebx, dword ptr [esp + 0x18]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5fb561: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5fb563: imul eax, ecx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ecx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x5fb566: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5fb568: mov word ptr [0x70c938a], ax
  W16((uint32_t)(0x70c938au),(eax&0xffffu));
  // 0x5fb56e: je 0x5fb576
  if ((fr==0)) goto L_005fb576;
  // 0x5fb570: lea ebp, [edi + 1]
  ebp=(uint32_t)((uint32_t)(edi+0x1u));
  // 0x5fb573: and ebp, 0xfffffffe
  { uint32_t r=ebp&0xfffffffeu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
L_005fb576:;
  // 0x5fb576: mov cx, word ptr [ebp]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp)))&0xffffu);
  // 0x5fb57a: test cx, cx
  { uint32_t r=(ecx&0xffffu)&(ecx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x5fb57d: je 0x5fb5e4
  if ((fr==0)) goto L_005fb5e4;
  // 0x5fb57f: test ch, ch
  { uint32_t r=((ecx>>8)&0xffu)&((ecx>>8)&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5fb581: js 0x5fb5e4
  if ((((fr>>7)&1u))) goto L_005fb5e4;
  // 0x5fb583: mov ecx, dword ptr [esp + 0x8c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8cu)));
  // 0x5fb58a: mov edx, dword ptr [esp + 0x88]
  edx=(uint32_t)(R32((uint32_t)(esp+0x88u)));
  // 0x5fb591: movzx esi, word ptr [esp + 0x10]
  esi=(uint32_t)(R16((uint32_t)(esp+0x10u)));
  // 0x5fb596: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5fb597: movzx edi, ax
  edi=(uint32_t)((eax&0xffffu));
  // 0x5fb59a: movzx eax, word ptr [esp + 0x1c]
  eax=(uint32_t)(R16((uint32_t)(esp+0x1cu)));
  // 0x5fb59f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5fb5a0: movzx edx, word ptr [esp + 0x8c]
  edx=(uint32_t)(R16((uint32_t)(esp+0x8cu)));
  // 0x5fb5a8: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x5fb5aa: shr ecx, 1
  { uint32_t n=0x1u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5fb5ac: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5fb5ae: mov ecx, dword ptr [esp + 0x88]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x88u)));
  // 0x5fb5b5: lea eax, [edx + eax - 0x700]
  eax=(uint32_t)((uint32_t)(edx+eax+0xfffff900u));
  // 0x5fb5bc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fb5bd: add ecx, 0xfffff900
  { uint32_t a=ecx, b=0xfffff900u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5fb5c3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5fb5c4: add ebp, 2
  { uint32_t a=ebp, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x5fb5c7: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5fb5c8: call 0x5fb140
  esp-=4; W32(esp,0x5fb5cdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fb140(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5fb5cd: add edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5fb5cf: add word ptr [0x70c938a], di
  { uint32_t a=R16((uint32_t)(0x70c938au)), b=(edi&0xffffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^r)&(b^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; W16((uint32_t)(0x70c938au),r); }
  // 0x5fb5d6: movzx edx, ax
  edx=(uint32_t)((eax&0xffffu));
  // 0x5fb5d9: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fb5dc: cmp edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fb5de: jge 0x5fb5e8
  if (((int32_t)fa>=(int32_t)fb)) goto L_005fb5e8;
  // 0x5fb5e0: mov dword ptr [esp + 0x10], esi
  W32((uint32_t)(esp+0x10u),esi);
L_005fb5e4:;
  // 0x5fb5e4: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
L_005fb5e8:;
  // 0x5fb5e8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5fb5e9: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5fb5ea: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5fb5eb: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x5fb5ee: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5fb5ef: add esp, 0x68
  { uint32_t a=esp, b=0x68u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fb5f2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005fbad0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5fbad0: sub esp, 0x88
  { uint32_t a=esp, b=0x88u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fbad6: mov ax, word ptr [esi]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi)))&0xffffu);
  // 0x5fbad9: add ax, word ptr [0x70ca814]
  { uint32_t a=(eax&0xffffu), b=R16((uint32_t)(0x70ca814u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^r)&(b^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x5fbae0: mov cx, word ptr [esi + 2]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x2u)))&0xffffu);
  // 0x5fbae4: add cx, word ptr [0x70ca818]
  { uint32_t a=(ecx&0xffffu), b=R16((uint32_t)(0x70ca818u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^r)&(b^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(ecx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x5fbaeb: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5fbaec: mov bx, word ptr [esi + 6]
  ebx=(ebx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x6u)))&0xffffu);
  // 0x5fbaf0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5fbaf1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5fbaf2: mov di, word ptr [esi + 4]
  edi=(edi&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x4u)))&0xffffu);
  // 0x5fbaf6: movzx edx, ax
  edx=(uint32_t)((eax&0xffffu));
  // 0x5fbaf9: movzx ebp, di
  ebp=(uint32_t)((edi&0xffffu));
  // 0x5fbafc: add ebp, edx
  { uint32_t a=ebp, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x5fbafe: cmp ebp, 0x7000
  { uint32_t a=ebp, b=0x7000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fbb04: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
  // 0x5fbb08: jl 0x5fbd0c
  if (((int32_t)fa<(int32_t)fb)) goto L_005fbd0c;
  // 0x5fbb0e: movzx edx, cx
  edx=(uint32_t)((ecx&0xffffu));
  // 0x5fbb11: movzx ebp, bx
  ebp=(uint32_t)((ebx&0xffffu));
  // 0x5fbb14: add ebp, edx
  { uint32_t a=ebp, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x5fbb16: cmp ebp, 0x7000
  { uint32_t a=ebp, b=0x7000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fbb1c: mov dword ptr [esp + 0x1c], edx
  W32((uint32_t)(esp+0x1cu),edx);
  // 0x5fbb20: jl 0x5fbd0c
  if (((int32_t)fa<(int32_t)fb)) goto L_005fbd0c;
  // 0x5fbb26: cmp ax, 0x9000
  { uint32_t a=(eax&0xffffu), b=0x9000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fbb2a: ja 0x5fbd0c
  if ((fa>fb)) goto L_005fbd0c;
  // 0x5fbb30: cmp cx, 0x9000
  { uint32_t a=(ecx&0xffffu), b=0x9000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fbb35: ja 0x5fbd0c
  if ((fa>fb)) goto L_005fbd0c;
  // 0x5fbb3b: add ebx, ecx
  { uint32_t a=ebx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5fbb3d: add edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5fbb3f: mov dword ptr [esp + 0x14], ebx
  W32((uint32_t)(esp+0x14u),ebx);
  // 0x5fbb43: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fbb45: mov ax, word ptr [esi + 0xa]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0xau)))&0xffffu);
  // 0x5fbb49: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5fbb4b: mov bx, word ptr [esi + 0x16]
  ebx=(ebx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x16u)))&0xffffu);
  // 0x5fbb4f: mov dword ptr [esp + 0x10], edi
  W32((uint32_t)(esp+0x10u),edi);
  // 0x5fbb53: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5fbb55: mov di, word ptr [esi + 0x14]
  edi=(edi&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x14u)))&0xffffu);
  // 0x5fbb59: shr bx, 4
  { uint32_t n=0x4u, a=(ebx&0xffffu), r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); ebx=(ebx&0xffff0000u)|((uint32_t)(r)&0xffffu); } }
  // 0x5fbb5d: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5fbb5f: mov bp, word ptr [esi + 8]
  ebp=(ebp&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x8u)))&0xffffu);
  // 0x5fbb63: shr di, 4
  { uint32_t n=0x4u, a=(edi&0xffffu), r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); edi=(edi&0xffff0000u)|((uint32_t)(r)&0xffffu); } }
  // 0x5fbb67: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x5fbb6b: add ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5fbb6d: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5fbb71: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fbb72: add edi, ebp
  { uint32_t a=edi, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5fbb74: call 0x682ba0
  esp-=4; W32(esp,0x5fbb79u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5fbb79: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x5fbb7d: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5fbb81: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5fbb82: call 0x682bd0
  esp-=4; W32(esp,0x5fbb87u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5fbb87: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x5fbb8b: mov ecx, dword ptr [esi + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x5fbb8e: mov dword ptr [esp + 0x34], 0
  W32((uint32_t)(esp+0x34u),0x0u);
  // 0x5fbb96: mov dword ptr [esp + 0x38], 0x3f800000
  W32((uint32_t)(esp+0x38u),0x3f800000u);
  // 0x5fbb9e: call 0x5faa40
  esp-=4; W32(esp,0x5fbba3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005faa40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5fbba3: movzx edx, bp
  edx=(uint32_t)((ebp&0xffffu));
  // 0x5fbba6: movzx ebp, word ptr [esp + 0x18]
  ebp=(uint32_t)(R16((uint32_t)(esp+0x18u)));
  // 0x5fbbab: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
  // 0x5fbbaf: mov dword ptr [esp + 0x3c], eax
  W32((uint32_t)(esp+0x3cu),eax);
  // 0x5fbbb3: movzx eax, word ptr [esp + 0x14]
  eax=(uint32_t)(R16((uint32_t)(esp+0x14u)));
  // 0x5fbbb8: fild dword ptr [esp + 0x20]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x20u)));
  // 0x5fbbbc: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x5fbbc0: fmul dword ptr [0x68e6d4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6d4u))); y1=y1*v; }
  // 0x5fbbc6: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5fbbc7: fst dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1));
  // 0x5fbbcb: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)y1)); (void)0;
  // 0x5fbbcf: fild dword ptr [esp + 0x18]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x18u)));
  // 0x5fbbd3: fmul dword ptr [0x68e6d4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6d4u))); y1=y1*v; }
  // 0x5fbbd9: fst dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1));
  // 0x5fbbdd: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x5fbbe1: call 0x682ba0
  esp-=4; W32(esp,0x5fbbe6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5fbbe6: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5fbbea: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x5fbbee: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5fbbef: call 0x682bd0
  esp-=4; W32(esp,0x5fbbf4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5fbbf4: fstp dword ptr [esp + 0x54]
  W32((uint32_t)(esp+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x5fbbf8: mov ecx, dword ptr [esi + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x5fbbfb: mov dword ptr [esp + 0x58], 0
  W32((uint32_t)(esp+0x58u),0x0u);
  // 0x5fbc03: mov dword ptr [esp + 0x5c], 0x3f800000
  W32((uint32_t)(esp+0x5cu),0x3f800000u);
  // 0x5fbc0b: call 0x5faa40
  esp-=4; W32(esp,0x5fbc10u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005faa40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5fbc10: mov ecx, dword ptr [esp + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x5fbc14: movzx edx, di
  edx=(uint32_t)((edi&0xffffu));
  // 0x5fbc17: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
  // 0x5fbc1b: mov dword ptr [esp + 0x60], eax
  W32((uint32_t)(esp+0x60u),eax);
  // 0x5fbc1f: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5fbc23: fild dword ptr [esp + 0x20]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x20u)));
  // 0x5fbc27: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5fbc28: mov dword ptr [esp + 0x6c], eax
  W32((uint32_t)(esp+0x6cu),eax);
  // 0x5fbc2c: fmul dword ptr [0x68e6d4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6d4u))); y1=y1*v; }
  // 0x5fbc32: fst dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1));
  // 0x5fbc36: fstp dword ptr [esp + 0x68]
  W32((uint32_t)(esp+0x68u), rt_u32f((float)y1)); (void)0;
  // 0x5fbc3a: call 0x682ba0
  esp-=4; W32(esp,0x5fbc3fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5fbc3f: movzx edi, word ptr [esp + 0x28]
  edi=(uint32_t)(R16((uint32_t)(esp+0x28u)));
  // 0x5fbc44: fstp dword ptr [esp + 0x70]
  W32((uint32_t)(esp+0x70u), rt_u32f((float)y1)); (void)0;
  // 0x5fbc48: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5fbc49: call 0x682bd0
  esp-=4; W32(esp,0x5fbc4eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5fbc4e: mov ecx, dword ptr [esi + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x5fbc51: fstp dword ptr [esp + 0x78]
  W32((uint32_t)(esp+0x78u), rt_u32f((float)y1)); (void)0;
  // 0x5fbc55: mov dword ptr [esp + 0x7c], 0
  W32((uint32_t)(esp+0x7cu),0x0u);
  // 0x5fbc5d: mov dword ptr [esp + 0x80], 0x3f800000
  W32((uint32_t)(esp+0x80u),0x3f800000u);
  // 0x5fbc68: call 0x5faa40
  esp-=4; W32(esp,0x5fbc6du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005faa40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5fbc6d: mov edx, dword ptr [esp + 0x30]
  edx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x5fbc71: mov dword ptr [esp + 0x84], eax
  W32((uint32_t)(esp+0x84u),eax);
  // 0x5fbc78: mov dword ptr [esp + 0x88], edx
  W32((uint32_t)(esp+0x88u),edx);
  // 0x5fbc7f: movzx eax, bx
  eax=(uint32_t)((ebx&0xffffu));
  // 0x5fbc82: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
  // 0x5fbc86: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5fbc87: fild dword ptr [esp + 0x30]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x30u)));
  // 0x5fbc8b: fmul dword ptr [0x68e6d4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6d4u))); y1=y1*v; }
  // 0x5fbc91: fst dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y1));
  // 0x5fbc95: fstp dword ptr [esp + 0x90]
  W32((uint32_t)(esp+0x90u), rt_u32f((float)y1)); (void)0;
  // 0x5fbc9c: call 0x682ba0
  esp-=4; W32(esp,0x5fbca1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5fbca1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5fbca2: fstp dword ptr [esp + 0x98]
  W32((uint32_t)(esp+0x98u), rt_u32f((float)y1)); (void)0;
  // 0x5fbca9: call 0x682bd0
  esp-=4; W32(esp,0x5fbcaeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5fbcae: fstp dword ptr [esp + 0x9c]
  W32((uint32_t)(esp+0x9cu), rt_u32f((float)y1)); (void)0;
  // 0x5fbcb5: mov ecx, dword ptr [esi + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x5fbcb8: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fbcbb: mov dword ptr [esp + 0x80], 0
  W32((uint32_t)(esp+0x80u),0x0u);
  // 0x5fbcc6: mov dword ptr [esp + 0x84], 0x3f800000
  W32((uint32_t)(esp+0x84u),0x3f800000u);
  // 0x5fbcd1: call 0x5faa40
  esp-=4; W32(esp,0x5fbcd6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005faa40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5fbcd6: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5fbcda: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5fbcde: push 0x1c
  { uint32_t v=0x1cu; esp-=4; W32(esp,v); }
  // 0x5fbce0: mov dword ptr [esp + 0x94], edx
  W32((uint32_t)(esp+0x94u),edx);
  // 0x5fbce7: lea edx, [esp + 0x28]
  edx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x5fbceb: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5fbcec: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5fbcee: mov dword ptr [esp + 0x94], eax
  W32((uint32_t)(esp+0x94u),eax);
  // 0x5fbcf5: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5fbcfa: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5fbcfc: mov dword ptr [esp + 0x9c], ecx
  W32((uint32_t)(esp+0x9cu),ecx);
  // 0x5fbd03: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5fbd05: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fbd06: call dword ptr [ecx + 0x120]
  { uint32_t t=R32((uint32_t)(ecx+0x120u)); esp-=4; W32(esp,0x5fbd0cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
L_005fbd0c:;
  // 0x5fbd0c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5fbd0d: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5fbd0e: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5fbd0f: add esp, 0x88
  { uint32_t a=esp, b=0x88u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fbd15: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005fbd20(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5fbd20: sub esp, 0x68
  { uint32_t a=esp, b=0x68u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fbd23: movzx eax, word ptr [0x70c9ca6]
  eax=(uint32_t)(R16((uint32_t)(0x70c9ca6u)));
  // 0x5fbd2a: mov ecx, dword ptr [0x70ca814]
  ecx=(uint32_t)(R32((uint32_t)(0x70ca814u)));
  // 0x5fbd30: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5fbd33: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5fbd35: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5fbd36: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5fbd37: movzx ebp, word ptr [0x70c9ca4]
  ebp=(uint32_t)(R16((uint32_t)(0x70c9ca4u)));
  // 0x5fbd3e: mov dword ptr [esp + 8], eax
  W32((uint32_t)(esp+0x8u),eax);
  // 0x5fbd42: movsx eax, word ptr [0x70c9cba]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0x70c9cbau)));
  // 0x5fbd49: shl eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5fbd4b: movzx ebx, word ptr [eax + 0x70c9cb0]
  ebx=(uint32_t)(R16((uint32_t)(eax+0x70c9cb0u)));
  // 0x5fbd52: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5fbd53: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5fbd54: movzx edi, word ptr [eax + 0x70c9ca8]
  edi=(uint32_t)(R16((uint32_t)(eax+0x70c9ca8u)));
  // 0x5fbd5b: shl ebp, 4
  { uint32_t n=0x4u, a=ebp, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); } }
  // 0x5fbd5e: add ebp, ecx
  { uint32_t a=ebp, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x5fbd60: mov ecx, dword ptr [0x70ca818]
  ecx=(uint32_t)(R32((uint32_t)(0x70ca818u)));
  // 0x5fbd66: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5fbd67: shl edi, 4
  { uint32_t n=0x4u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x5fbd6a: add edi, ecx
  { uint32_t a=edi, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5fbd6c: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5fbd6d: shl ebx, 4
  { uint32_t n=0x4u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x5fbd70: add ebx, ecx
  { uint32_t a=ebx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5fbd72: call 0x60d8e0
  esp-=4; W32(esp,0x5fbd77u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5fbd77: fadd dword ptr [0x70ca80c]
  { double v=(double)rt_f32(R32((uint32_t)(0x70ca80cu))); y1=y1+v; }
  // 0x5fbd7d: fst dword ptr [0x70ca80c]
  W32((uint32_t)(0x70ca80cu), rt_u32f((float)y1));
  // 0x5fbd83: fcomp dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5fbd89: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5fbd8b: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5fbd8e: jne 0x5fbda2
  if ((fr!=0)) goto L_005fbda2;
  // 0x5fbd90: fld dword ptr [0x70ca80c]
  y1=((double)rt_f32(R32((uint32_t)(0x70ca80cu))));
  // 0x5fbd96: fsub dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1-v; }
  // 0x5fbd9c: fstp dword ptr [0x70ca80c]
  W32((uint32_t)(0x70ca80cu), rt_u32f((float)y1)); (void)0;
L_005fbda2:;
  // 0x5fbda2: fld dword ptr [0x70ca80c]
  y1=((double)rt_f32(R32((uint32_t)(0x70ca80cu))));
  // 0x5fbda8: fcomp dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5fbdae: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5fbdb0: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5fbdb3: jne 0x5fbdc3
  if ((fr!=0)) goto L_005fbdc3;
  // 0x5fbdb5: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x5fbdbb: fsub dword ptr [0x70ca80c]
  { double v=(double)rt_f32(R32((uint32_t)(0x70ca80cu))); y1=y1-v; }
  // 0x5fbdc1: jmp 0x5fbdc9
  goto L_005fbdc9;
L_005fbdc3:;
  // 0x5fbdc3: fld dword ptr [0x70ca80c]
  y1=((double)rt_f32(R32((uint32_t)(0x70ca80cu))));
L_005fbdc9:;
  // 0x5fbdc9: fmul dword ptr [0x68e758]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e758u))); y1=y1*v; }
  // 0x5fbdcf: call 0x662c40
  esp-=4; W32(esp,0x5fbdd4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5fbdd4: lea esi, [eax + eax + 0x20]
  esi=(uint32_t)((uint32_t)(eax+eax+0x20u));
  // 0x5fbdd8: cmp esi, 0xff
  { uint32_t a=esi, b=0xffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fbdde: jle 0x5fbde5
  if (((int32_t)fa<=(int32_t)fb)) goto L_005fbde5;
  // 0x5fbde0: mov esi, 0xff
  esi=(uint32_t)(0xffu);
L_005fbde5:;
  // 0x5fbde5: shl esi, 0x18
  { uint32_t n=0x18u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x5fbde8: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5fbdea: or esi, 0x1020c0
  { uint32_t r=esi|0x1020c0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5fbdf0: call 0x413570
  esp-=4; W32(esp,0x5fbdf5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00413570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5fbdf5: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5fbdf7: call 0x413570
  esp-=4; W32(esp,0x5fbdfcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00413570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5fbdfc: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5fbe01: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5fbe03: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fbe06: push 0x44
  { uint32_t v=0x44u; esp-=4; W32(esp,v); }
  // 0x5fbe08: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fbe09: call dword ptr [ecx + 0x130]
  { uint32_t t=R32((uint32_t)(ecx+0x130u)); esp-=4; W32(esp,0x5fbe0fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5fbe0f: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5fbe14: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5fbe16: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5fbe18: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x5fbe1a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fbe1b: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5fbe21u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5fbe21: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5fbe26: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5fbe28: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5fbe2a: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x5fbe2c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fbe2d: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5fbe33u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5fbe33: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5fbe38: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5fbe3a: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x5fbe3c: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x5fbe3e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fbe3f: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5fbe45u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5fbe45: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5fbe46: call 0x682ba0
  esp-=4; W32(esp,0x5fbe4bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5fbe4b: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x5fbe4f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5fbe50: call 0x682bd0
  esp-=4; W32(esp,0x5fbe55u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5fbe55: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x5fbe59: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5fbe5d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fbe5e: mov dword ptr [esp + 0x28], 0
  W32((uint32_t)(esp+0x28u),0x0u);
  // 0x5fbe66: mov dword ptr [esp + 0x2c], 0x3f800000
  W32((uint32_t)(esp+0x2cu),0x3f800000u);
  // 0x5fbe6e: mov dword ptr [esp + 0x30], esi
  W32((uint32_t)(esp+0x30u),esi);
  // 0x5fbe72: call 0x682ba0
  esp-=4; W32(esp,0x5fbe77u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5fbe77: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x5fbe7b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5fbe7c: call 0x682bd0
  esp-=4; W32(esp,0x5fbe81u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5fbe81: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x5fbe85: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5fbe86: mov dword ptr [esp + 0x44], 0
  W32((uint32_t)(esp+0x44u),0x0u);
  // 0x5fbe8e: mov dword ptr [esp + 0x48], 0x3f800000
  W32((uint32_t)(esp+0x48u),0x3f800000u);
  // 0x5fbe96: mov dword ptr [esp + 0x4c], esi
  W32((uint32_t)(esp+0x4cu),esi);
  // 0x5fbe9a: call 0x682ba0
  esp-=4; W32(esp,0x5fbe9fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5fbe9f: fstp dword ptr [esp + 0x50]
  W32((uint32_t)(esp+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x5fbea3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5fbea4: call 0x682bd0
  esp-=4; W32(esp,0x5fbea9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5fbea9: fstp dword ptr [esp + 0x58]
  W32((uint32_t)(esp+0x58u), rt_u32f((float)y1)); (void)0;
  // 0x5fbead: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5fbeb1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5fbeb2: mov dword ptr [esp + 0x60], 0
  W32((uint32_t)(esp+0x60u),0x0u);
  // 0x5fbeba: mov dword ptr [esp + 0x64], 0x3f800000
  W32((uint32_t)(esp+0x64u),0x3f800000u);
  // 0x5fbec2: mov dword ptr [esp + 0x68], esi
  W32((uint32_t)(esp+0x68u),esi);
  // 0x5fbec6: call 0x682ba0
  esp-=4; W32(esp,0x5fbecbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5fbecb: fstp dword ptr [esp + 0x6c]
  W32((uint32_t)(esp+0x6cu), rt_u32f((float)y1)); (void)0;
  // 0x5fbecf: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5fbed0: call 0x682bd0
  esp-=4; W32(esp,0x5fbed5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5fbed5: fstp dword ptr [esp + 0x74]
  W32((uint32_t)(esp+0x74u), rt_u32f((float)y1)); (void)0;
  // 0x5fbed9: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5fbede: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fbee1: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x5fbee3: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x5fbee7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5fbee8: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5fbeea: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5fbeec: mov dword ptr [esp + 0x68], 0
  W32((uint32_t)(esp+0x68u),0x0u);
  // 0x5fbef4: mov dword ptr [esp + 0x6c], 0x3f800000
  W32((uint32_t)(esp+0x6cu),0x3f800000u);
  // 0x5fbefc: mov dword ptr [esp + 0x70], esi
  W32((uint32_t)(esp+0x70u),esi);
  // 0x5fbf00: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5fbf02: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fbf03: call dword ptr [edx + 0x120]
  { uint32_t t=R32((uint32_t)(edx+0x120u)); esp-=4; W32(esp,0x5fbf09u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5fbf09: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5fbf0b: call 0x413570
  esp-=4; W32(esp,0x5fbf10u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00413570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5fbf10: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fbf13: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5fbf14: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5fbf15: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5fbf16: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5fbf17: add esp, 0x68
  { uint32_t a=esp, b=0x68u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fbf1a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005fbf20(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5fbf20: sub esp, 0x68
  { uint32_t a=esp, b=0x68u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fbf23: movzx eax, word ptr [0x70c9caa]
  eax=(uint32_t)(R16((uint32_t)(0x70c9caau)));
  // 0x5fbf2a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5fbf2b: movzx ebx, word ptr [0x70c9ca8]
  ebx=(uint32_t)(R16((uint32_t)(0x70c9ca8u)));
  // 0x5fbf32: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5fbf33: mov ebp, dword ptr [0x70ca814]
  ebp=(uint32_t)(R32((uint32_t)(0x70ca814u)));
  // 0x5fbf39: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5fbf3a: mov si, word ptr [0x70c9cba]
  esi=(esi&0xffff0000u)|((uint32_t)(R16((uint32_t)(0x70c9cbau)))&0xffffu);
  // 0x5fbf41: neg si
  { uint32_t a=(esi&0xffffu); uint32_t r=(0u-a)&0xffffu; cf=(a!=0); of=(a==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); esi=(esi&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x5fbf44: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5fbf45: sbb esi, esi
  { uint32_t a=esi, b=esi; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5fbf47: and esi, 0x700
  { uint32_t r=esi&0x700u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5fbf4d: and eax, 0xfffffffe
  { uint32_t r=eax&0xfffffffeu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fbf50: add esi, 0x7c80
  { uint32_t a=esi, b=0x7c80u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5fbf56: add esi, ebp
  { uint32_t a=esi, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5fbf58: movzx ebp, word ptr [0x70c9cb0]
  ebp=(uint32_t)(R16((uint32_t)(0x70c9cb0u)));
  // 0x5fbf5f: lea ecx, [esi + eax*8 + 0x40]
  ecx=(uint32_t)((uint32_t)(esi+eax*8u+0x40u));
  // 0x5fbf63: lea edx, [eax*8]
  edx=(uint32_t)((uint32_t)(eax*8u));
  // 0x5fbf6a: mov eax, 0xffffffc0
  eax=(uint32_t)(0xffffffc0u);
  // 0x5fbf6f: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5fbf71: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5fbf73: mov eax, dword ptr [0x70ca818]
  eax=(uint32_t)(R32((uint32_t)(0x70ca818u)));
  // 0x5fbf78: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5fbf79: shl ebx, 4
  { uint32_t n=0x4u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x5fbf7c: add ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5fbf7e: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5fbf7f: shl ebp, 4
  { uint32_t n=0x4u, a=ebp, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); } }
  // 0x5fbf82: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x5fbf86: add ebp, eax
  { uint32_t a=ebp, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x5fbf88: call 0x60d8e0
  esp-=4; W32(esp,0x5fbf8du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5fbf8d: fadd dword ptr [0x70ca80c]
  { double v=(double)rt_f32(R32((uint32_t)(0x70ca80cu))); y1=y1+v; }
  // 0x5fbf93: fst dword ptr [0x70ca80c]
  W32((uint32_t)(0x70ca80cu), rt_u32f((float)y1));
  // 0x5fbf99: fcomp dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5fbf9f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5fbfa1: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5fbfa4: jne 0x5fbfb8
  if ((fr!=0)) goto L_005fbfb8;
  // 0x5fbfa6: fld dword ptr [0x70ca80c]
  y1=((double)rt_f32(R32((uint32_t)(0x70ca80cu))));
  // 0x5fbfac: fsub dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1-v; }
  // 0x5fbfb2: fstp dword ptr [0x70ca80c]
  W32((uint32_t)(0x70ca80cu), rt_u32f((float)y1)); (void)0;
L_005fbfb8:;
  // 0x5fbfb8: fld dword ptr [0x70ca80c]
  y1=((double)rt_f32(R32((uint32_t)(0x70ca80cu))));
  // 0x5fbfbe: fcomp dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5fbfc4: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5fbfc6: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5fbfc9: jne 0x5fbfd9
  if ((fr!=0)) goto L_005fbfd9;
  // 0x5fbfcb: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x5fbfd1: fsub dword ptr [0x70ca80c]
  { double v=(double)rt_f32(R32((uint32_t)(0x70ca80cu))); y1=y1-v; }
  // 0x5fbfd7: jmp 0x5fbfdf
  goto L_005fbfdf;
L_005fbfd9:;
  // 0x5fbfd9: fld dword ptr [0x70ca80c]
  y1=((double)rt_f32(R32((uint32_t)(0x70ca80cu))));
L_005fbfdf:;
  // 0x5fbfdf: fmul dword ptr [0x68e758]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e758u))); y1=y1*v; }
  // 0x5fbfe5: call 0x662c40
  esp-=4; W32(esp,0x5fbfeau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5fbfea: lea edi, [eax + eax + 0x20]
  edi=(uint32_t)((uint32_t)(eax+eax+0x20u));
  // 0x5fbfee: cmp edi, 0xff
  { uint32_t a=edi, b=0xffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fbff4: jle 0x5fbffb
  if (((int32_t)fa<=(int32_t)fb)) goto L_005fbffb;
  // 0x5fbff6: mov edi, 0xff
  edi=(uint32_t)(0xffu);
L_005fbffb:;
  // 0x5fbffb: shl edi, 0x18
  { uint32_t n=0x18u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x5fbffe: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5fc000: or edi, 0x1020c0
  { uint32_t r=edi|0x1020c0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5fc006: call 0x413570
  esp-=4; W32(esp,0x5fc00bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00413570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5fc00b: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5fc00d: call 0x413570
  esp-=4; W32(esp,0x5fc012u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00413570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5fc012: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5fc017: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5fc019: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fc01c: push 0x44
  { uint32_t v=0x44u; esp-=4; W32(esp,v); }
  // 0x5fc01e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fc01f: call dword ptr [ecx + 0x130]
  { uint32_t t=R32((uint32_t)(ecx+0x130u)); esp-=4; W32(esp,0x5fc025u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5fc025: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5fc02a: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5fc02c: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5fc02e: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x5fc030: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fc031: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5fc037u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5fc037: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5fc03c: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5fc03e: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5fc040: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x5fc042: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fc043: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5fc049u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5fc049: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5fc04e: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5fc050: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x5fc052: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x5fc054: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fc055: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5fc05bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5fc05b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5fc05c: call 0x682ba0
  esp-=4; W32(esp,0x5fc061u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5fc061: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x5fc065: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5fc066: call 0x682bd0
  esp-=4; W32(esp,0x5fc06bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5fc06b: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x5fc06f: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5fc073: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fc074: mov dword ptr [esp + 0x28], 0
  W32((uint32_t)(esp+0x28u),0x0u);
  // 0x5fc07c: mov dword ptr [esp + 0x2c], 0x3f800000
  W32((uint32_t)(esp+0x2cu),0x3f800000u);
  // 0x5fc084: mov dword ptr [esp + 0x30], edi
  W32((uint32_t)(esp+0x30u),edi);
  // 0x5fc088: call 0x682ba0
  esp-=4; W32(esp,0x5fc08du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5fc08d: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x5fc091: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5fc092: call 0x682bd0
  esp-=4; W32(esp,0x5fc097u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5fc097: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x5fc09b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5fc09c: mov dword ptr [esp + 0x44], 0
  W32((uint32_t)(esp+0x44u),0x0u);
  // 0x5fc0a4: mov dword ptr [esp + 0x48], 0x3f800000
  W32((uint32_t)(esp+0x48u),0x3f800000u);
  // 0x5fc0ac: mov dword ptr [esp + 0x4c], edi
  W32((uint32_t)(esp+0x4cu),edi);
  // 0x5fc0b0: call 0x682ba0
  esp-=4; W32(esp,0x5fc0b5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5fc0b5: fstp dword ptr [esp + 0x50]
  W32((uint32_t)(esp+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x5fc0b9: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5fc0ba: call 0x682bd0
  esp-=4; W32(esp,0x5fc0bfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5fc0bf: fstp dword ptr [esp + 0x58]
  W32((uint32_t)(esp+0x58u), rt_u32f((float)y1)); (void)0;
  // 0x5fc0c3: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5fc0c7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5fc0c8: mov dword ptr [esp + 0x60], 0
  W32((uint32_t)(esp+0x60u),0x0u);
  // 0x5fc0d0: mov dword ptr [esp + 0x64], 0x3f800000
  W32((uint32_t)(esp+0x64u),0x3f800000u);
  // 0x5fc0d8: mov dword ptr [esp + 0x68], edi
  W32((uint32_t)(esp+0x68u),edi);
  // 0x5fc0dc: call 0x682ba0
  esp-=4; W32(esp,0x5fc0e1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5fc0e1: fstp dword ptr [esp + 0x6c]
  W32((uint32_t)(esp+0x6cu), rt_u32f((float)y1)); (void)0;
  // 0x5fc0e5: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5fc0e6: call 0x682bd0
  esp-=4; W32(esp,0x5fc0ebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5fc0eb: fstp dword ptr [esp + 0x74]
  W32((uint32_t)(esp+0x74u), rt_u32f((float)y1)); (void)0;
  // 0x5fc0ef: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5fc0f4: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fc0f7: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x5fc0f9: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x5fc0fd: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5fc0fe: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5fc100: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5fc102: mov dword ptr [esp + 0x68], 0
  W32((uint32_t)(esp+0x68u),0x0u);
  // 0x5fc10a: mov dword ptr [esp + 0x6c], 0x3f800000
  W32((uint32_t)(esp+0x6cu),0x3f800000u);
  // 0x5fc112: mov dword ptr [esp + 0x70], edi
  W32((uint32_t)(esp+0x70u),edi);
  // 0x5fc116: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5fc118: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fc119: call dword ptr [edx + 0x120]
  { uint32_t t=R32((uint32_t)(edx+0x120u)); esp-=4; W32(esp,0x5fc11fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5fc11f: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5fc121: call 0x413570
  esp-=4; W32(esp,0x5fc126u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00413570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5fc126: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fc129: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5fc12a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5fc12b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5fc12c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5fc12d: add esp, 0x68
  { uint32_t a=esp, b=0x68u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fc130: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005fc140(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5fc140: mov al, byte ptr [0x70c9378]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x70c9378u)))&0xffu);
  // 0x5fc145: and al, 0x40
  { uint32_t r=(eax&0xffu)&0x40u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5fc147: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5fc148: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5fc14a: neg al
  { uint32_t a=(eax&0xffu); uint32_t r=(0u-a)&0xffu; cf=(a!=0); of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5fc14c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5fc14d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5fc14e: mov edi, dword ptr [0x70ca1c8]
  edi=(uint32_t)(R32((uint32_t)(0x70ca1c8u)));
  // 0x5fc154: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5fc156: and eax, edi
  { uint32_t r=eax&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fc158: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5fc15a: mov eax, dword ptr [0x70c9378]
  eax=(uint32_t)(R32((uint32_t)(0x70c9378u)));
  // 0x5fc15f: and eax, 0xfffffffb
  { uint32_t r=eax&0xfffffffbu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_005fc162:;
  // 0x5fc162: mov dword ptr [0x70c9378], eax
  W32((uint32_t)(0x70c9378u),eax);
L_005fc167:;
  // 0x5fc167: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5fc169: je 0x5fc193
  if ((fr==0)) goto L_005fc193;
  // 0x5fc16b: movzx ax, byte ptr [esi]
  eax=(eax&0xffff0000u)|((uint32_t)(R8((uint32_t)(esi)))&0xffffu);
  // 0x5fc16f: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5fc170: cmp ax, 0xe0
  { uint32_t a=(eax&0xffffu), b=0xe0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fc174: jne 0x5fc185
  if ((fa!=fb)) goto L_005fc185;
  // 0x5fc176: movzx ax, byte ptr [esi]
  eax=(eax&0xffff0000u)|((uint32_t)(R8((uint32_t)(esi)))&0xffffu);
  // 0x5fc17a: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5fc17c: mov ch, byte ptr [esi + 1]
  ecx=(ecx&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(esi+0x1u)))&0xffu)<<8);
  // 0x5fc17f: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5fc180: or eax, ecx
  { uint32_t r=eax|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fc182: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5fc183: jmp 0x5fc19b
  goto L_005fc19b;
L_005fc185:;
  // 0x5fc185: jbe 0x5fc19b
  if ((cf|zf)) goto L_005fc19b;
  // 0x5fc187: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5fc189: mov dh, al
  edx=(edx&0xffff00ffu)|(((uint32_t)((eax&0xffu))&0xffu)<<8);
  // 0x5fc18b: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5fc18c: mov dl, byte ptr [esi - 1]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0xffffffffu)))&0xffu);
  // 0x5fc18f: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x5fc191: jmp 0x5fc19b
  goto L_005fc19b;
L_005fc193:;
  // 0x5fc193: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fc195: mov ax, word ptr [edi]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi)))&0xffffu);
  // 0x5fc198: add edi, 2
  { uint32_t a=edi, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
L_005fc19b:;
  // 0x5fc19b: cmp ax, 0x7fff
  { uint32_t a=(eax&0xffffu), b=0x7fffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fc19f: jae 0x5fc1ce
  if ((fa>=fb)) goto L_005fc1ce;
  // 0x5fc1a1: test ax, ax
  { uint32_t r=(eax&0xffffu)&(eax&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x5fc1a4: je 0x5fc1ce
  if ((fr==0)) goto L_005fc1ce;
  // 0x5fc1a6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fc1a7: call 0x5fab80
  esp-=4; W32(esp,0x5fc1acu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fab80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5fc1ac: mov al, byte ptr [0x70c9378]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x70c9378u)))&0xffu);
  // 0x5fc1b1: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fc1b4: test al, 4
  { uint32_t r=(eax&0xffu)&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5fc1b6: jne 0x5fc1be
  if ((fr!=0)) goto L_005fc1be;
  // 0x5fc1b8: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5fc1b9: cmp ebp, 0x14
  { uint32_t a=ebp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fc1bc: jl 0x5fc167
  if (((int32_t)fa<(int32_t)fb)) goto L_005fc167;
L_005fc1be:;
  // 0x5fc1be: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5fc1c0: je 0x5fc1c4
  if ((fr==0)) goto L_005fc1c4;
  // 0x5fc1c2: mov edi, esi
  edi=(uint32_t)(esi);
L_005fc1c4:;
  // 0x5fc1c4: mov dword ptr [0x70ca1c8], edi
  W32((uint32_t)(0x70ca1c8u),edi);
  // 0x5fc1ca: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5fc1cb: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5fc1cc: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5fc1cd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005fc1ce:;
  // 0x5fc1ce: cmp ax, 0x8000
  { uint32_t a=(eax&0xffffu), b=0x8000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fc1d2: jne 0x5fc1e0
  if ((fa!=fb)) goto L_005fc1e0;
  // 0x5fc1d4: mov eax, dword ptr [0x70c9378]
  eax=(uint32_t)(R32((uint32_t)(0x70c9378u)));
  // 0x5fc1d9: or eax, 0x40
  { uint32_t r=eax|0x40u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fc1dc: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x5fc1de: jmp 0x5fc162
  goto L_005fc162;
L_005fc1e0:;
  // 0x5fc1e0: cmp ax, 0xffff
  { uint32_t a=(eax&0xffffu), b=0xffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fc1e4: jne 0x5fc167
  if ((fa!=fb)) goto L_005fc167;
  // 0x5fc1e6: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5fc1e8: je 0x5fc1ff
  if ((fr==0)) goto L_005fc1ff;
  // 0x5fc1ea: mov eax, dword ptr [0x70c9378]
  eax=(uint32_t)(R32((uint32_t)(0x70c9378u)));
  // 0x5fc1ef: lea edi, [esi + 1]
  edi=(uint32_t)((uint32_t)(esi+0x1u));
  // 0x5fc1f2: and eax, 0xffffffbf
  { uint32_t r=eax&0xffffffbfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fc1f5: and edi, 0xfffffffe
  { uint32_t r=edi&0xfffffffeu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5fc1f8: mov dword ptr [0x70c9378], eax
  W32((uint32_t)(0x70c9378u),eax);
  // 0x5fc1fd: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_005fc1ff:;
  // 0x5fc1ff: mov ax, word ptr [edi]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi)))&0xffffu);
  // 0x5fc202: add edi, 2
  { uint32_t a=edi, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5fc205: test ax, ax
  { uint32_t r=(eax&0xffffu)&(eax&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x5fc208: je 0x5fc214
  if ((fr==0)) goto L_005fc214;
  // 0x5fc20a: cmp ax, 0x8000
  { uint32_t a=(eax&0xffffu), b=0x8000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fc20e: jb 0x5fc167
  if ((fa<fb)) goto L_005fc167;
L_005fc214:;
  // 0x5fc214: dec word ptr [0x70c9c9c]
  { uint32_t a=R16((uint32_t)(0x70c9c9cu)); uint32_t r=(a-1u)&0xffffu; of=(a==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(0x70c9c9cu),r); }
  // 0x5fc21b: jne 0x5fc167
  if (!zf) goto L_005fc167;
  // 0x5fc221: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5fc222: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5fc223: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5fc224: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005fc230(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5fc230: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5fc234: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5fc238: shl ecx, 7
  { uint32_t n=0x7u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5fc23b: add ecx, 0x70c9cbe
  { uint32_t a=ecx, b=0x70c9cbeu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
L_005fc241:;
  // 0x5fc241: mov ax, word ptr [edx]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edx)))&0xffffu);
  // 0x5fc244: mov word ptr [ecx], ax
  W16((uint32_t)(ecx),(eax&0xffffu));
  // 0x5fc247: add edx, 2
  { uint32_t a=edx, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5fc24a: add ecx, 2
  { uint32_t a=ecx, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5fc24d: cmp ax, 0xffff
  { uint32_t a=(eax&0xffffu), b=0xffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fc251: jne 0x5fc241
  if ((fa!=fb)) goto L_005fc241;
  // 0x5fc253: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005fc710(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5fc710: mov eax, dword ptr [0x70c9378]
  eax=(uint32_t)(R32((uint32_t)(0x70c9378u)));
  // 0x5fc715: sub esp, 0x84
  { uint32_t a=esp, b=0x84u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fc71b: test ah, 0x10
  { uint32_t r=((eax>>8)&0xffu)&0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5fc71e: jne 0x5fc9bc
  if ((fr!=0)) goto L_005fc9bc;
  // 0x5fc724: cmp word ptr [0x70ca7e2], 0
  { uint32_t a=R16((uint32_t)(0x70ca7e2u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fc72c: je 0x5fc9bc
  if ((fa==fb)) goto L_005fc9bc;
  // 0x5fc732: mov eax, dword ptr [0x70ca7e4]
  eax=(uint32_t)(R32((uint32_t)(0x70ca7e4u)));
  // 0x5fc737: mov ecx, dword ptr [0x70ca7e8]
  ecx=(uint32_t)(R32((uint32_t)(0x70ca7e8u)));
  // 0x5fc73d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5fc73e: mov ebx, dword ptr [0x70ca800]
  ebx=(uint32_t)(R32((uint32_t)(0x70ca800u)));
  // 0x5fc744: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5fc745: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5fc746: mov esi, dword ptr [0x70ca1d4]
  esi=(uint32_t)(R32((uint32_t)(0x70ca1d4u)));
  // 0x5fc74c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5fc74d: mov edi, dword ptr [0x70ca7fc]
  edi=(uint32_t)(R32((uint32_t)(0x70ca7fcu)));
  // 0x5fc753: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5fc755: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x5fc759: mov dword ptr [esp + 0x24], ecx
  W32((uint32_t)(esp+0x24u),ecx);
  // 0x5fc75d: shl edi, 3
  { uint32_t n=0x3u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x5fc760: shl ebx, 3
  { uint32_t n=0x3u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x5fc763: call 0x413570
  esp-=4; W32(esp,0x5fc768u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00413570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5fc768: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5fc76a: call 0x413570
  esp-=4; W32(esp,0x5fc76fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00413570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5fc76f: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5fc774: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5fc776: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fc779: push 0x104
  { uint32_t v=0x104u; esp-=4; W32(esp,v); }
  // 0x5fc77e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fc77f: call dword ptr [edx + 0x130]
  { uint32_t t=R32((uint32_t)(edx+0x130u)); esp-=4; W32(esp,0x5fc785u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5fc785: mov edx, dword ptr [0x70ca848]
  edx=(uint32_t)(R32((uint32_t)(0x70ca848u)));
  // 0x5fc78b: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5fc790: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5fc792: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5fc793: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5fc795: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fc796: call dword ptr [ecx + 0xf4]
  { uint32_t t=R32((uint32_t)(ecx+0xf4u)); esp-=4; W32(esp,0x5fc79cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5fc79c: mov eax, dword ptr [0x70c9378]
  eax=(uint32_t)(R32((uint32_t)(0x70c9378u)));
  // 0x5fc7a1: test ah, 0x20
  { uint32_t r=((eax>>8)&0xffu)&0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5fc7a4: mov ecx, dword ptr [0x70ca7f0]
  ecx=(uint32_t)(R32((uint32_t)(0x70ca7f0u)));
  // 0x5fc7aa: je 0x5fc7c4
  if ((fr==0)) goto L_005fc7c4;
  // 0x5fc7ac: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5fc7b1: mov ebp, dword ptr [eax]
  ebp=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5fc7b3: call 0x5faa40
  esp-=4; W32(esp,0x5fc7b8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005faa40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5fc7b8: mov ecx, dword ptr [0x72c610]
  ecx=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5fc7be: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fc7bf: push 0x3c
  { uint32_t v=0x3cu; esp-=4; W32(esp,v); }
  // 0x5fc7c1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5fc7c2: jmp 0x5fc7e0
  goto L_005fc7e0;
L_005fc7c4:;
  // 0x5fc7c4: mov edx, dword ptr [0x72c610]
  edx=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5fc7ca: mov ebp, dword ptr [edx]
  ebp=(uint32_t)(R32((uint32_t)(edx)));
  // 0x5fc7cc: or ecx, 0xff000000
  { uint32_t r=ecx|0xff000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5fc7d2: call 0x5faa40
  esp-=4; W32(esp,0x5fc7d7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005faa40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5fc7d7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fc7d8: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5fc7dd: push 0x3c
  { uint32_t v=0x3cu; esp-=4; W32(esp,v); }
  // 0x5fc7df: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
L_005fc7e0:;
  // 0x5fc7e0: call dword ptr [ebp + 0xc8]
  { uint32_t t=R32((uint32_t)(ebp+0xc8u)); esp-=4; W32(esp,0x5fc7e6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5fc7e6: movsx eax, word ptr [0x70ca7e2]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0x70ca7e2u)));
  // 0x5fc7ed: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5fc7ef: jle 0x5fc9ae
  if (((fr==0||((fr>>31)&1u)))) goto L_005fc9ae;
  // 0x5fc7f5: movzx ecx, di
  ecx=(uint32_t)((edi&0xffffu));
  // 0x5fc7f8: movzx edx, bx
  edx=(uint32_t)((ebx&0xffffu));
  // 0x5fc7fb: mov dword ptr [esp + 0x28], ecx
  W32((uint32_t)(esp+0x28u),ecx);
  // 0x5fc7ff: mov dword ptr [esp + 0x24], edx
  W32((uint32_t)(esp+0x24u),edx);
  // 0x5fc803: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x5fc807: jmp 0x5fc810
  goto L_005fc810;
L_005fc810:;
  // 0x5fc810: mov ax, word ptr [esi]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi)))&0xffffu);
  // 0x5fc813: add ax, word ptr [esp + 0x2c]
  { uint32_t a=(eax&0xffffu), b=R16((uint32_t)(esp+0x2cu)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^r)&(b^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x5fc818: mov di, word ptr [esi + 2]
  edi=(edi&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x2u)))&0xffffu);
  // 0x5fc81c: mov cx, word ptr [esi + 6]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x6u)))&0xffffu);
  // 0x5fc820: add di, word ptr [esp + 0x20]
  { uint32_t a=(edi&0xffffu), b=R16((uint32_t)(esp+0x20u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^r)&(b^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(edi&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x5fc825: mov bp, word ptr [esi + 4]
  ebp=(ebp&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x4u)))&0xffffu);
  // 0x5fc829: movzx ebx, ax
  ebx=(uint32_t)((eax&0xffffu));
  // 0x5fc82c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5fc82d: mov word ptr [esp + 0x1c], cx
  W16((uint32_t)(esp+0x1cu),(ecx&0xffffu));
  // 0x5fc832: call 0x682ba0
  esp-=4; W32(esp,0x5fc837u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5fc837: movzx edi, di
  edi=(uint32_t)((edi&0xffffu));
  // 0x5fc83a: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x5fc83e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5fc83f: call 0x682bd0
  esp-=4; W32(esp,0x5fc844u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5fc844: movzx eax, word ptr [esp + 0x20]
  eax=(uint32_t)(R16((uint32_t)(esp+0x20u)));
  // 0x5fc849: fstp dword ptr [esp + 0x40]
  W32((uint32_t)(esp+0x40u), rt_u32f((float)y1)); (void)0;
  // 0x5fc84d: mov ecx, dword ptr [esp + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x5fc851: movzx edx, bp
  edx=(uint32_t)((ebp&0xffffu));
  // 0x5fc854: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x5fc858: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x5fc85c: lea ebp, [ecx + ebx]
  ebp=(uint32_t)((uint32_t)(ecx+ebx));
  // 0x5fc85f: fild dword ptr [esp + 0x18]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x18u)));
  // 0x5fc863: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5fc864: mov dword ptr [esp + 0x48], 0
  W32((uint32_t)(esp+0x48u),0x0u);
  // 0x5fc86c: mov dword ptr [esp + 0x4c], 0x3f800000
  W32((uint32_t)(esp+0x4cu),0x3f800000u);
  // 0x5fc874: fmul dword ptr [0x68e6d4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6d4u))); y1=y1*v; }
  // 0x5fc87a: fst dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1));
  // 0x5fc87e: fstp dword ptr [esp + 0x50]
  W32((uint32_t)(esp+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x5fc882: fild dword ptr [esp + 0x24]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x24u)));
  // 0x5fc886: fmul dword ptr [0x68f1c8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f1c8u))); y1=y1*v; }
  // 0x5fc88c: fst dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1));
  // 0x5fc890: fstp dword ptr [esp + 0x54]
  W32((uint32_t)(esp+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x5fc894: call 0x682ba0
  esp-=4; W32(esp,0x5fc899u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5fc899: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5fc89a: fstp dword ptr [esp + 0x5c]
  W32((uint32_t)(esp+0x5cu), rt_u32f((float)y1)); (void)0;
  // 0x5fc89e: call 0x682bd0
  esp-=4; W32(esp,0x5fc8a3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5fc8a3: fstp dword ptr [esp + 0x60]
  W32((uint32_t)(esp+0x60u), rt_u32f((float)y1)); (void)0;
  // 0x5fc8a7: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5fc8ab: mov eax, dword ptr [esp + 0x40]
  eax=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x5fc8af: add edx, 8
  { uint32_t a=edx, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5fc8b2: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
  // 0x5fc8b6: fild dword ptr [esp + 0x20]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x20u)));
  // 0x5fc8ba: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5fc8bb: mov dword ptr [esp + 0x68], 0
  W32((uint32_t)(esp+0x68u),0x0u);
  // 0x5fc8c3: mov dword ptr [esp + 0x6c], 0x3f800000
  W32((uint32_t)(esp+0x6cu),0x3f800000u);
  // 0x5fc8cb: fmul dword ptr [0x68e6d4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6d4u))); y1=y1*v; }
  // 0x5fc8d1: mov dword ptr [esp + 0x74], eax
  W32((uint32_t)(esp+0x74u),eax);
  // 0x5fc8d5: fst dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1));
  // 0x5fc8d9: fstp dword ptr [esp + 0x70]
  W32((uint32_t)(esp+0x70u), rt_u32f((float)y1)); (void)0;
  // 0x5fc8dd: call 0x682ba0
  esp-=4; W32(esp,0x5fc8e2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5fc8e2: mov ecx, dword ptr [esp + 0x38]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x5fc8e6: fstp dword ptr [esp + 0x78]
  W32((uint32_t)(esp+0x78u), rt_u32f((float)y1)); (void)0;
  // 0x5fc8ea: add edi, ecx
  { uint32_t a=edi, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5fc8ec: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5fc8ed: call 0x682bd0
  esp-=4; W32(esp,0x5fc8f2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5fc8f2: fstp dword ptr [esp + 0x80]
  W32((uint32_t)(esp+0x80u), rt_u32f((float)y1)); (void)0;
  // 0x5fc8f9: mov edx, dword ptr [esp + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x5fc8fd: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x5fc901: add eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5fc904: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
  // 0x5fc908: fild dword ptr [esp + 0x2c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x2cu)));
  // 0x5fc90c: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5fc90d: mov dword ptr [esp + 0x88], 0
  W32((uint32_t)(esp+0x88u),0x0u);
  // 0x5fc918: mov dword ptr [esp + 0x8c], 0x3f800000
  W32((uint32_t)(esp+0x8cu),0x3f800000u);
  // 0x5fc923: fmul dword ptr [0x68f1c8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f1c8u))); y1=y1*v; }
  // 0x5fc929: mov dword ptr [esp + 0x90], edx
  W32((uint32_t)(esp+0x90u),edx);
  // 0x5fc930: fst dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y1));
  // 0x5fc934: fstp dword ptr [esp + 0x94]
  W32((uint32_t)(esp+0x94u), rt_u32f((float)y1)); (void)0;
  // 0x5fc93b: call 0x682ba0
  esp-=4; W32(esp,0x5fc940u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5fc940: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5fc941: fstp dword ptr [esp + 0x9c]
  W32((uint32_t)(esp+0x9cu), rt_u32f((float)y1)); (void)0;
  // 0x5fc948: call 0x682bd0
  esp-=4; W32(esp,0x5fc94du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5fc94d: fstp dword ptr [esp + 0xa0]
  W32((uint32_t)(esp+0xa0u), rt_u32f((float)y1)); (void)0;
  // 0x5fc954: mov ecx, dword ptr [esp + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x5fc958: mov edx, dword ptr [esp + 0x34]
  edx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x5fc95c: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5fc961: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fc964: mov dword ptr [esp + 0x84], 0
  W32((uint32_t)(esp+0x84u),0x0u);
  // 0x5fc96f: mov dword ptr [esp + 0x88], 0x3f800000
  W32((uint32_t)(esp+0x88u),0x3f800000u);
  // 0x5fc97a: mov dword ptr [esp + 0x8c], ecx
  W32((uint32_t)(esp+0x8cu),ecx);
  // 0x5fc981: mov dword ptr [esp + 0x90], edx
  W32((uint32_t)(esp+0x90u),edx);
  // 0x5fc988: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5fc98a: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x5fc98c: lea edx, [esp + 0x38]
  edx=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x5fc990: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5fc991: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5fc993: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5fc995: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fc996: call dword ptr [ecx + 0x120]
  { uint32_t t=R32((uint32_t)(ecx+0x120u)); esp-=4; W32(esp,0x5fc99cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5fc99c: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5fc9a0: add esi, 8
  { uint32_t a=esi, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5fc9a3: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fc9a4: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x5fc9a8: jne 0x5fc810
  if (!zf) goto L_005fc810;
L_005fc9ae:;
  // 0x5fc9ae: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5fc9b0: call 0x413570
  esp-=4; W32(esp,0x5fc9b5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00413570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5fc9b5: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fc9b8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5fc9b9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5fc9ba: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5fc9bb: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_005fc9bc:;
  // 0x5fc9bc: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fc9be: add esp, 0x84
  { uint32_t a=esp, b=0x84u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fc9c4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005fc9d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5fc9d0: sub esp, 0x3c
  { uint32_t a=esp, b=0x3cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fc9d3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5fc9d4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5fc9d5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5fc9d6: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fc9d8: mov ecx, 0x8554
  ecx=(uint32_t)(0x8554u);
  // 0x5fc9dd: mov edi, 0x70a92d0
  edi=(uint32_t)(0x70a92d0u);
  // 0x5fc9e2: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x5fc9e4: mov eax, dword ptr [0x70ca844]
  eax=(uint32_t)(R32((uint32_t)(0x70ca844u)));
  // 0x5fc9e9: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5fc9eb: or ebx, 0xffffffff
  { uint32_t r=ebx|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5fc9ee: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fc9f0: mov word ptr [esp + 0xc], 0x112
  W16((uint32_t)(esp+0xcu),0x112u);
  // 0x5fc9f7: mov word ptr [esp + 0xe], 0xd89
  W16((uint32_t)(esp+0xeu),0xd89u);
  // 0x5fc9fe: mov word ptr [esp + 0x10], 0x95c
  W16((uint32_t)(esp+0x10u),0x95cu);
  // 0x5fca05: mov word ptr [esp + 0x12], 0xadf
  W16((uint32_t)(esp+0x12u),0xadfu);
  // 0x5fca0c: mov word ptr [esp + 0x14], 0x172
  W16((uint32_t)(esp+0x14u),0x172u);
  // 0x5fca13: mov word ptr [esp + 0x16], 0x113
  W16((uint32_t)(esp+0x16u),0x113u);
  // 0x5fca1a: mov word ptr [esp + 0x18], 0xffff
  W16((uint32_t)(esp+0x18u),0xffffu);
  // 0x5fca21: mov word ptr [esp + 0x1a], 0x8000
  W16((uint32_t)(esp+0x1au),0x8000u);
  // 0x5fca28: mov dword ptr [0x70a9330], edi
  W32((uint32_t)(0x70a9330u),edi);
  // 0x5fca2e: mov dword ptr [0x70a9334], 0x5fffffff
  W32((uint32_t)(0x70a9334u),0x5fffffffu);
  // 0x5fca38: mov dword ptr [0x70a9338], 0x7fffffff
  W32((uint32_t)(0x70a9338u),0x7fffffffu);
  // 0x5fca42: mov dword ptr [0x70a933c], 0x9fffffff
  W32((uint32_t)(0x70a933cu),0x9fffffffu);
  // 0x5fca4c: mov dword ptr [0x70a9340], 0xbfffffff
  W32((uint32_t)(0x70a9340u),0xbfffffffu);
  // 0x5fca56: mov dword ptr [0x70a9344], 0xdfffffff
  W32((uint32_t)(0x70a9344u),0xdfffffffu);
  // 0x5fca60: mov dword ptr [0x70a9348], ebx
  W32((uint32_t)(0x70a9348u),ebx);
  // 0x5fca66: jne 0x5fca89
  if ((fa!=fb)) goto L_005fca89;
  // 0x5fca68: push 0x70ca844
  { uint32_t v=0x70ca844u; esp-=4; W32(esp,v); }
  // 0x5fca6d: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5fca6f: push 0x15
  { uint32_t v=0x15u; esp-=4; W32(esp,v); }
  // 0x5fca71: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5fca72: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5fca74: push 0x200
  { uint32_t v=0x200u; esp-=4; W32(esp,v); }
  // 0x5fca79: push 0x200
  { uint32_t v=0x200u; esp-=4; W32(esp,v); }
  // 0x5fca7e: call 0x416950
  esp-=4; W32(esp,0x5fca83u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00416950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5fca83: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fca84: call 0x627186
  esp-=4; W32(esp,0x5fca89u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00627186(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_005fca89:;
  // 0x5fca89: cmp dword ptr [0x70ca848], edi
  { uint32_t a=R32((uint32_t)(0x70ca848u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fca8f: jne 0x5fcaaf
  if ((fa!=fb)) goto L_005fcaaf;
  // 0x5fca91: push 0x70ca848
  { uint32_t v=0x70ca848u; esp-=4; W32(esp,v); }
  // 0x5fca96: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5fca98: push 0x19
  { uint32_t v=0x19u; esp-=4; W32(esp,v); }
  // 0x5fca9a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5fca9b: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5fca9d: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x5fca9f: push 0x200
  { uint32_t v=0x200u; esp-=4; W32(esp,v); }
  // 0x5fcaa4: call 0x416950
  esp-=4; W32(esp,0x5fcaa9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00416950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5fcaa9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fcaaa: call 0x627186
  esp-=4; W32(esp,0x5fcaafu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00627186(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_005fcaaf:;
  // 0x5fcaaf: mov dword ptr [0x70c9350], ebx
  W32((uint32_t)(0x70c9350u),ebx);
  // 0x5fcab5: mov dword ptr [0x70ca818], edi
  W32((uint32_t)(0x70ca818u),edi);
  // 0x5fcabb: mov dword ptr [0x70ca814], edi
  W32((uint32_t)(0x70ca814u),edi);
  // 0x5fcac1: mov dword ptr [0x70ca81c], edi
  W32((uint32_t)(0x70ca81cu),edi);
  // 0x5fcac7: call 0x5faad0
  esp-=4; W32(esp,0x5fcaccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005faad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5fcacc: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5fcad0: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5fcad4: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5fcad8: mov esi, dword ptr [esp + 0x18]
  esi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5fcadc: mov dword ptr [0x70c9cbe], eax
  W32((uint32_t)(0x70c9cbeu),eax);
  // 0x5fcae1: mov dword ptr [0x70c9d3e], eax
  W32((uint32_t)(0x70c9d3eu),eax);
  // 0x5fcae6: mov dword ptr [0x70c9dbe], eax
  W32((uint32_t)(0x70c9dbeu),eax);
  // 0x5fcaeb: mov dword ptr [0x70c9e3e], eax
  W32((uint32_t)(0x70c9e3eu),eax);
  // 0x5fcaf0: mov dword ptr [0x70c9ebe], eax
  W32((uint32_t)(0x70c9ebeu),eax);
  // 0x5fcaf5: mov dword ptr [0x70c9f3e], eax
  W32((uint32_t)(0x70c9f3eu),eax);
  // 0x5fcafa: mov dword ptr [0x70c9fbe], eax
  W32((uint32_t)(0x70c9fbeu),eax);
  // 0x5fcaff: mov dword ptr [0x70ca03e], eax
  W32((uint32_t)(0x70ca03eu),eax);
  // 0x5fcb04: mov dword ptr [0x70ca0be], eax
  W32((uint32_t)(0x70ca0beu),eax);
  // 0x5fcb09: mov dword ptr [0x70ca13e], eax
  W32((uint32_t)(0x70ca13eu),eax);
  // 0x5fcb0e: mov eax, 0x7000
  eax=(uint32_t)(0x7000u);
  // 0x5fcb13: mov dword ptr [0x70c9cc2], ecx
  W32((uint32_t)(0x70c9cc2u),ecx);
  // 0x5fcb19: mov dword ptr [0x70c9d42], ecx
  W32((uint32_t)(0x70c9d42u),ecx);
  // 0x5fcb1f: mov dword ptr [0x70c9dc2], ecx
  W32((uint32_t)(0x70c9dc2u),ecx);
  // 0x5fcb25: mov dword ptr [0x70c9e42], ecx
  W32((uint32_t)(0x70c9e42u),ecx);
  // 0x5fcb2b: mov dword ptr [0x70c9ec2], ecx
  W32((uint32_t)(0x70c9ec2u),ecx);
  // 0x5fcb31: mov dword ptr [0x70c9f42], ecx
  W32((uint32_t)(0x70c9f42u),ecx);
  // 0x5fcb37: mov dword ptr [0x70c9fc2], ecx
  W32((uint32_t)(0x70c9fc2u),ecx);
  // 0x5fcb3d: mov dword ptr [0x70ca042], ecx
  W32((uint32_t)(0x70ca042u),ecx);
  // 0x5fcb43: mov dword ptr [0x70ca0c2], ecx
  W32((uint32_t)(0x70ca0c2u),ecx);
  // 0x5fcb49: mov dword ptr [0x70ca142], ecx
  W32((uint32_t)(0x70ca142u),ecx);
  // 0x5fcb4f: mov dword ptr [0x70ca7e4], eax
  W32((uint32_t)(0x70ca7e4u),eax);
  // 0x5fcb54: mov dword ptr [0x70ca7e8], eax
  W32((uint32_t)(0x70ca7e8u),eax);
  // 0x5fcb59: mov ecx, 0x237
  ecx=(uint32_t)(0x237u);
  // 0x5fcb5e: mov eax, 0xfa
  eax=(uint32_t)(0xfau);
  // 0x5fcb63: mov dword ptr [0x70c9cc6], edx
  W32((uint32_t)(0x70c9cc6u),edx);
  // 0x5fcb69: mov dword ptr [0x70c9d46], edx
  W32((uint32_t)(0x70c9d46u),edx);
  // 0x5fcb6f: mov dword ptr [0x70c9dc6], edx
  W32((uint32_t)(0x70c9dc6u),edx);
  // 0x5fcb75: mov dword ptr [0x70c9e46], edx
  W32((uint32_t)(0x70c9e46u),edx);
  // 0x5fcb7b: mov dword ptr [0x70c9ec6], edx
  W32((uint32_t)(0x70c9ec6u),edx);
  // 0x5fcb81: mov dword ptr [0x70c9f46], edx
  W32((uint32_t)(0x70c9f46u),edx);
  // 0x5fcb87: mov dword ptr [0x70c9fc6], edx
  W32((uint32_t)(0x70c9fc6u),edx);
  // 0x5fcb8d: mov dword ptr [0x70ca046], edx
  W32((uint32_t)(0x70ca046u),edx);
  // 0x5fcb93: mov dword ptr [0x70ca0c6], edx
  W32((uint32_t)(0x70ca0c6u),edx);
  // 0x5fcb99: mov dword ptr [0x70ca146], edx
  W32((uint32_t)(0x70ca146u),edx);
  // 0x5fcb9f: mov word ptr [0x70c9c94], bx
  W16((uint32_t)(0x70c9c94u),(ebx&0xffffu));
  // 0x5fcba6: mov dword ptr [0x70c9378], 1
  W32((uint32_t)(0x70c9378u),0x1u);
  // 0x5fcbb0: mov dword ptr [0x70c9cca], esi
  W32((uint32_t)(0x70c9ccau),esi);
  // 0x5fcbb6: mov word ptr [0x70c9cc6], 0x172
  W16((uint32_t)(0x70c9cc6u),0x172u);
  // 0x5fcbbf: mov dword ptr [0x70c9d4a], esi
  W32((uint32_t)(0x70c9d4au),esi);
  // 0x5fcbc5: mov word ptr [0x70c9d46], 0x173
  W16((uint32_t)(0x70c9d46u),0x173u);
  // 0x5fcbce: mov dword ptr [0x70c9dca], esi
  W32((uint32_t)(0x70c9dcau),esi);
  // 0x5fcbd4: mov word ptr [0x70c9dc6], 0x174
  W16((uint32_t)(0x70c9dc6u),0x174u);
  // 0x5fcbdd: mov dword ptr [0x70c9e4a], esi
  W32((uint32_t)(0x70c9e4au),esi);
  // 0x5fcbe3: mov word ptr [0x70c9e46], 0x175
  W16((uint32_t)(0x70c9e46u),0x175u);
  // 0x5fcbec: mov dword ptr [0x70c9eca], esi
  W32((uint32_t)(0x70c9ecau),esi);
  // 0x5fcbf2: mov word ptr [0x70c9ec6], 0x176
  W16((uint32_t)(0x70c9ec6u),0x176u);
  // 0x5fcbfb: mov dword ptr [0x70c9f4a], esi
  W32((uint32_t)(0x70c9f4au),esi);
  // 0x5fcc01: mov word ptr [0x70c9f46], 0x177
  W16((uint32_t)(0x70c9f46u),0x177u);
  // 0x5fcc0a: mov dword ptr [0x70c9fca], esi
  W32((uint32_t)(0x70c9fcau),esi);
  // 0x5fcc10: mov word ptr [0x70c9fc6], 0x178
  W16((uint32_t)(0x70c9fc6u),0x178u);
  // 0x5fcc19: mov dword ptr [0x70ca04a], esi
  W32((uint32_t)(0x70ca04au),esi);
  // 0x5fcc1f: mov word ptr [0x70ca046], 0x179
  W16((uint32_t)(0x70ca046u),0x179u);
  // 0x5fcc28: mov dword ptr [0x70ca0ca], esi
  W32((uint32_t)(0x70ca0cau),esi);
  // 0x5fcc2e: mov word ptr [0x70ca0c6], 0x17a
  W16((uint32_t)(0x70ca0c6u),0x17au);
  // 0x5fcc37: mov dword ptr [0x70ca14a], esi
  W32((uint32_t)(0x70ca14au),esi);
  // 0x5fcc3d: mov word ptr [0x70ca146], 0x17b
  W16((uint32_t)(0x70ca146u),0x17bu);
  // 0x5fcc46: mov dword ptr [0x70ca7fc], 0x20
  W32((uint32_t)(0x70ca7fcu),0x20u);
  // 0x5fcc50: mov dword ptr [0x70ca800], 0x20
  W32((uint32_t)(0x70ca800u),0x20u);
  // 0x5fcc5a: mov dword ptr [0x70ca7f4], 9
  W32((uint32_t)(0x70ca7f4u),0x9u);
  // 0x5fcc64: mov dword ptr [0x70ca7f8], 0xa
  W32((uint32_t)(0x70ca7f8u),0xau);
  // 0x5fcc6e: mov word ptr [0x70ca7de], bx
  W16((uint32_t)(0x70ca7deu),(ebx&0xffffu));
  // 0x5fcc75: mov dword ptr [0x70ca7ec], edi
  W32((uint32_t)(0x70ca7ecu),edi);
  // 0x5fcc7b: mov dword ptr [0x70ca7f0], 0x50808080
  W32((uint32_t)(0x70ca7f0u),0x50808080u);
  // 0x5fcc85: mov word ptr [esp + 0x1c], di
  W16((uint32_t)(esp+0x1cu),(edi&0xffffu));
  // 0x5fcc8a: mov word ptr [esp + 0x1e], cx
  W16((uint32_t)(esp+0x1eu),(ecx&0xffffu));
  // 0x5fcc8f: mov word ptr [esp + 0x20], 0x24e
  W16((uint32_t)(esp+0x20u),0x24eu);
  // 0x5fcc96: mov word ptr [esp + 0x22], ax
  W16((uint32_t)(esp+0x22u),(eax&0xffffu));
  // 0x5fcc9b: mov word ptr [esp + 0x24], 0x242
  W16((uint32_t)(esp+0x24u),0x242u);
  // 0x5fcca2: mov word ptr [esp + 0x26], 0x232
  W16((uint32_t)(esp+0x26u),0x232u);
  // 0x5fcca9: mov word ptr [esp + 0x28], 0x225
  W16((uint32_t)(esp+0x28u),0x225u);
  // 0x5fccb0: mov word ptr [esp + 0x2a], cx
  W16((uint32_t)(esp+0x2au),(ecx&0xffffu));
  // 0x5fccb5: mov word ptr [esp + 0x3a], ax
  W16((uint32_t)(esp+0x3au),(eax&0xffffu));
  // 0x5fccba: mov word ptr [esp + 0x2c], 0x203
  W16((uint32_t)(esp+0x2cu),0x203u);
  // 0x5fccc1: mov word ptr [esp + 0x2e], 0x201
  W16((uint32_t)(esp+0x2eu),0x201u);
  // 0x5fccc8: mov word ptr [esp + 0x30], 0xbd0
  W16((uint32_t)(esp+0x30u),0xbd0u);
  // 0x5fcccf: mov word ptr [esp + 0x32], 0x1b3
  W16((uint32_t)(esp+0x32u),0x1b3u);
  // 0x5fccd6: mov word ptr [esp + 0x34], 0x1ce
  W16((uint32_t)(esp+0x34u),0x1ceu);
  // 0x5fccdd: mov word ptr [esp + 0x36], 0x1f3
  W16((uint32_t)(esp+0x36u),0x1f3u);
  // 0x5fcce4: mov word ptr [esp + 0x38], 0x1f0
  W16((uint32_t)(esp+0x38u),0x1f0u);
  // 0x5fcceb: mov word ptr [esp + 0x3c], 0x1d6
  W16((uint32_t)(esp+0x3cu),0x1d6u);
  // 0x5fccf2: mov word ptr [esp + 0x3e], 0x1c6
  W16((uint32_t)(esp+0x3eu),0x1c6u);
  // 0x5fccf9: mov word ptr [esp + 0x40], 0x1f6
  W16((uint32_t)(esp+0x40u),0x1f6u);
  // 0x5fcd00: mov word ptr [esp + 0x42], 0xe8
  W16((uint32_t)(esp+0x42u),0xe8u);
  // 0x5fcd07: mov word ptr [esp + 0x44], 0xfffd
  W16((uint32_t)(esp+0x44u),0xfffdu);
  // 0x5fcd0e: mov word ptr [esp + 0x46], 0xffff
  W16((uint32_t)(esp+0x46u),0xffffu);
  // 0x5fcd15: lea esi, [esp + 0x1c]
  esi=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x5fcd19: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fcd1b: mov ebx, 0x7fff
  ebx=(uint32_t)(0x7fffu);
L_005fcd20:;
  // 0x5fcd20: add esi, 2
  { uint32_t a=esi, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5fcd23: cmp ax, 0xfffd
  { uint32_t a=(eax&0xffffu), b=0xfffdu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fcd27: jne 0x5fcd6d
  if ((fa!=fb)) goto L_005fcd6d;
  // 0x5fcd29: movsx eax, word ptr [0x70c9c96]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0x70c9c96u)));
  // 0x5fcd30: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5fcd31: mov ecx, 0x19
  ecx=(uint32_t)(0x19u);
  // 0x5fcd36: idiv ecx
  { int32_t d=(int32_t)ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x5fcd36u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x5fcd38: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5fcd3a: je 0x5fcd85
  if ((fr==0)) goto L_005fcd85;
  // 0x5fcd3c: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_005fcd40:;
  // 0x5fcd40: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5fcd41: call 0x5fab80
  esp-=4; W32(esp,0x5fcd46u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fab80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5fcd46: movsx edx, word ptr [0x70c9c96]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0x70c9c96u)));
  // 0x5fcd4d: mov word ptr [edx*2 + 0x70c9392], bx
  W16((uint32_t)(edx*2u+0x70c9392u),(ebx&0xffffu));
  // 0x5fcd55: movsx eax, word ptr [0x70c9c96]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0x70c9c96u)));
  // 0x5fcd5c: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5fcd5d: mov ecx, 0x19
  ecx=(uint32_t)(0x19u);
  // 0x5fcd62: idiv ecx
  { int32_t d=(int32_t)ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x5fcd62u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x5fcd64: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fcd67: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5fcd69: jne 0x5fcd40
  if ((fr!=0)) goto L_005fcd40;
  // 0x5fcd6b: jmp 0x5fcd85
  goto L_005fcd85;
L_005fcd6d:;
  // 0x5fcd6d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fcd6e: call 0x5fab80
  esp-=4; W32(esp,0x5fcd73u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fab80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5fcd73: movsx edx, word ptr [0x70c9c96]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0x70c9c96u)));
  // 0x5fcd7a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fcd7d: mov word ptr [edx*2 + 0x70c9392], bx
  W16((uint32_t)(edx*2u+0x70c9392u),(ebx&0xffffu));
L_005fcd85:;
  // 0x5fcd85: mov ax, word ptr [esi]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi)))&0xffffu);
  // 0x5fcd88: cmp ax, 0xffff
  { uint32_t a=(eax&0xffffu), b=0xffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fcd8c: jne 0x5fcd20
  if ((fa!=fb)) goto L_005fcd20;
  // 0x5fcd8e: mov dword ptr [0x70ca834], edi
  W32((uint32_t)(0x70ca834u),edi);
  // 0x5fcd94: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5fcd95: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5fcd96: mov eax, 0x70a92d0
  eax=(uint32_t)(0x70a92d0u);
  // 0x5fcd9b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5fcd9c: add esp, 0x3c
  { uint32_t a=esp, b=0x3cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fcd9f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005fcda0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5fcda0: call 0x4968f0
  esp-=4; W32(esp,0x5fcda5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004968f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5fcda5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5fcda7: je 0x5fcdba
  if ((fr==0)) goto L_005fcdba;
  // 0x5fcda9: cmp word ptr [eax], 0x13
  { uint32_t a=R16((uint32_t)(eax)), b=0x13u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fcdad: ja 0x5fcdb3
  if ((fa>fb)) goto L_005fcdb3;
  // 0x5fcdaf: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fcdb1: jmp 0x5fcdba
  goto L_005fcdba;
L_005fcdb3:;
  // 0x5fcdb3: movzx ecx, word ptr [eax + 0x28]
  ecx=(uint32_t)(R16((uint32_t)(eax+0x28u)));
  // 0x5fcdb7: lea eax, [eax + ecx*2]
  eax=(uint32_t)((uint32_t)(eax+ecx*2u));
L_005fcdba:;
  // 0x5fcdba: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5fcdbb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5fcdbc: mov edi, dword ptr [esp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5fcdc0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5fcdc2: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5fcdc4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5fcdc5: push 0xc8
  { uint32_t v=0xc8u; esp-=4; W32(esp,v); }
  // 0x5fcdca: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fcdcb: call 0x5fb140
  esp-=4; W32(esp,0x5fcdd0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fb140(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5fcdd0: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fcdd3: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5fcdd5: call 0x4968f0
  esp-=4; W32(esp,0x5fcddau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004968f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5fcdda: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5fcddc: je 0x5fcdef
  if ((fr==0)) goto L_005fcdef;
  // 0x5fcdde: cmp word ptr [eax], 0x14
  { uint32_t a=R16((uint32_t)(eax)), b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fcde2: ja 0x5fcde8
  if ((fa>fb)) goto L_005fcde8;
  // 0x5fcde4: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fcde6: jmp 0x5fcdef
  goto L_005fcdef;
L_005fcde8:;
  // 0x5fcde8: movzx edx, word ptr [eax + 0x2a]
  edx=(uint32_t)(R16((uint32_t)(eax+0x2au)));
  // 0x5fcdec: lea eax, [eax + edx*2]
  eax=(uint32_t)((uint32_t)(eax+edx*2u));
L_005fcdef:;
  // 0x5fcdef: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5fcdf1: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5fcdf3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5fcdf4: push 0x138
  { uint32_t v=0x138u; esp-=4; W32(esp,v); }
  // 0x5fcdf9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fcdfa: call 0x5fb140
  esp-=4; W32(esp,0x5fcdffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fb140(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5fcdff: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fce02: cmp esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fce04: mov word ptr [0x70c9caa], si
  W16((uint32_t)(0x70c9caau),(esi&0xffffu));
  // 0x5fce0b: jg 0x5fce13
  if (((int32_t)fa>(int32_t)fb)) goto L_005fce13;
  // 0x5fce0d: mov word ptr [0x70c9caa], ax
  W16((uint32_t)(0x70c9caau),(eax&0xffffu));
L_005fce13:;
  // 0x5fce13: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5fce14: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5fce15: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005fce20(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5fce20: sub esp, 0x10c
  { uint32_t a=esp, b=0x10cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fce26: mov eax, dword ptr [0x70c9350]
  eax=(uint32_t)(R32((uint32_t)(0x70c9350u)));
  // 0x5fce2b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5fce2c: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5fce2e: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fce30: mov dword ptr [esp + 0xc], esi
  W32((uint32_t)(esp+0xcu),esi);
  // 0x5fce34: mov dword ptr [esp + 0x34], esi
  W32((uint32_t)(esp+0x34u),esi);
  // 0x5fce38: je 0x5fd9ae
  if ((fa==fb)) goto L_005fd9ae;
  // 0x5fce3e: test byte ptr [0x70c9378], 8
  { uint32_t r=R8((uint32_t)(0x70c9378u))&0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5fce45: jne 0x5fd9ae
  if ((fr!=0)) goto L_005fd9ae;
  // 0x5fce4b: cmp word ptr [0x70c9c98], si
  { uint32_t a=R16((uint32_t)(0x70c9c98u)), b=(esi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fce52: jne 0x5fce61
  if ((fa!=fb)) goto L_005fce61;
  // 0x5fce54: cmp word ptr [0x70c9c9a], si
  { uint32_t a=R16((uint32_t)(0x70c9c9au)), b=(esi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fce5b: je 0x5fd9ae
  if ((fa==fb)) goto L_005fd9ae;
L_005fce61:;
  // 0x5fce61: cmp word ptr [0x70c9390], 4
  { uint32_t a=R16((uint32_t)(0x70c9390u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fce69: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5fce6a: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5fce6b: mov ebp, dword ptr [0x70c9374]
  ebp=(uint32_t)(R32((uint32_t)(0x70c9374u)));
  // 0x5fce71: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5fce72: mov edi, dword ptr [0x70ca1cc]
  edi=(uint32_t)(R32((uint32_t)(0x70ca1ccu)));
  // 0x5fce78: mov dword ptr [esp + 0x94], ebp
  W32((uint32_t)(esp+0x94u),ebp);
  // 0x5fce7f: jne 0x5fce97
  if ((fa!=fb)) goto L_005fce97;
  // 0x5fce81: cmp word ptr [0x70c9cb8], -1
  { uint32_t a=R16((uint32_t)(0x70c9cb8u)), b=0xffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fce89: jne 0x5fce92
  if ((fa!=fb)) goto L_005fce92;
  // 0x5fce8b: call 0x5fbf20
  esp-=4; W32(esp,0x5fce90u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fbf20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5fce90: jmp 0x5fce97
  goto L_005fce97;
L_005fce92:;
  // 0x5fce92: call 0x5fbd20
  esp-=4; W32(esp,0x5fce97u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fbd20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_005fce97:;
  // 0x5fce97: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5fce99: call 0x413570
  esp-=4; W32(esp,0x5fce9eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00413570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5fce9e: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x5fcea0: call 0x413570
  esp-=4; W32(esp,0x5fcea5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00413570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5fcea5: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5fceaa: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5fceac: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fceaf: push 0x144
  { uint32_t v=0x144u; esp-=4; W32(esp,v); }
  // 0x5fceb4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fceb5: call dword ptr [ecx + 0x130]
  { uint32_t t=R32((uint32_t)(ecx+0x130u)); esp-=4; W32(esp,0x5fcebbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5fcebb: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5fcec0: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5fcec2: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5fcec4: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x5fcec6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fcec7: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5fcecdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5fcecd: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5fced2: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5fced4: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5fced6: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x5fced8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fced9: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5fcedfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5fcedf: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5fcee4: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5fcee6: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x5fcee8: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x5fceea: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fceeb: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5fcef1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5fcef1: mov edx, dword ptr [0x70ca844]
  edx=(uint32_t)(R32((uint32_t)(0x70ca844u)));
  // 0x5fcef7: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5fcefc: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5fcefe: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5fceff: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5fcf00: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fcf01: call dword ptr [ecx + 0xf4]
  { uint32_t t=R32((uint32_t)(ecx+0xf4u)); esp-=4; W32(esp,0x5fcf07u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5fcf07: movsx eax, word ptr [0x70c9c98]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0x70c9c98u)));
  // 0x5fcf0e: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fcf10: jle 0x5fd02e
  if (((int32_t)fa<=(int32_t)fb)) goto L_005fd02e;
  // 0x5fcf16: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x5fcf1a: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_005fcf20:;
  // 0x5fcf20: mov cx, word ptr [edi + 0xa]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0xau)))&0xffffu);
  // 0x5fcf24: cmp cx, 0xfff7
  { uint32_t a=(ecx&0xffffu), b=0xfff7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fcf29: jne 0x5fcf3c
  if ((fa!=fb)) goto L_005fcf3c;
  // 0x5fcf2b: mov dword ptr [esp + esi*4 + 0xdc], edi
  W32((uint32_t)(esp+esi*4u+0xdcu),edi);
  // 0x5fcf32: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5fcf33: mov dword ptr [esp + 0x18], esi
  W32((uint32_t)(esp+0x18u),esi);
  // 0x5fcf37: jmp 0x5fd01c
  goto L_005fd01c;
L_005fcf3c:;
  // 0x5fcf3c: cmp cx, 0xfe00
  { uint32_t a=(ecx&0xffffu), b=0xfe00u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fcf41: jne 0x5fcf58
  if ((fa!=fb)) goto L_005fcf58;
  // 0x5fcf43: mov eax, dword ptr [esp + 0x40]
  eax=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x5fcf47: mov dword ptr [esp + eax*4 + 0x9c], edi
  W32((uint32_t)(esp+eax*4u+0x9cu),edi);
  // 0x5fcf4e: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fcf4f: mov dword ptr [esp + 0x40], eax
  W32((uint32_t)(esp+0x40u),eax);
  // 0x5fcf53: jmp 0x5fd01c
  goto L_005fd01c;
L_005fcf58:;
  // 0x5fcf58: mov ebx, dword ptr [edi + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(edi+0xcu)));
  // 0x5fcf5b: mov ax, word ptr [edi + 4]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x4u)))&0xffffu);
  // 0x5fcf5f: shr ebx, 7
  { uint32_t n=0x7u, a=ebx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x5fcf62: and ebx, 0x1fe0000
  { uint32_t r=ebx&0x1fe0000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5fcf68: imul ebx, ebp
  { int64_t p=(int64_t)(int32_t)ebx*(int32_t)ebp; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebx=(uint32_t)(r); }
  // 0x5fcf6b: mov word ptr [esp + 0x2c], ax
  W16((uint32_t)(esp+0x2cu),(eax&0xffffu));
  // 0x5fcf70: mov word ptr [esp + 0x3c], ax
  W16((uint32_t)(esp+0x3cu),(eax&0xffffu));
  // 0x5fcf75: mov ax, word ptr [edi + 6]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x6u)))&0xffffu);
  // 0x5fcf79: mov word ptr [esp + 0x2e], ax
  W16((uint32_t)(esp+0x2eu),(eax&0xffffu));
  // 0x5fcf7e: mov word ptr [esp + 0x3e], ax
  W16((uint32_t)(esp+0x3eu),(eax&0xffffu));
  // 0x5fcf83: mov ax, word ptr [edi + 8]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x8u)))&0xffffu);
  // 0x5fcf87: mov word ptr [esp + 0x30], ax
  W16((uint32_t)(esp+0x30u),(eax&0xffffu));
  // 0x5fcf8c: movzx eax, byte ptr [edi + 0x13]
  eax=(uint32_t)(R8((uint32_t)(edi+0x13u)));
  // 0x5fcf90: and ebx, 0xff000000
  { uint32_t r=ebx&0xff000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5fcf96: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fcf99: mov word ptr [esp + 0x32], cx
  W16((uint32_t)(esp+0x32u),(ecx&0xffffu));
  // 0x5fcf9e: jge 0x5fcfd8
  if (((int32_t)fa>=(int32_t)fb)) goto L_005fcfd8;
  // 0x5fcfa0: mov cx, word ptr [edi]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi)))&0xffffu);
  // 0x5fcfa3: mov dx, word ptr [edi + 2]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x2u)))&0xffffu);
  // 0x5fcfa7: mov eax, dword ptr [eax*4 + 0x70c9360]
  eax=(uint32_t)(R32((uint32_t)(eax*4u+0x70c9360u)));
  // 0x5fcfae: or eax, ebx
  { uint32_t r=eax|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fcfb0: add cx, 0x10
  { uint32_t a=(ecx&0xffffu), b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^r)&(b^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(ecx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x5fcfb4: add dx, 0x18
  { uint32_t a=(edx&0xffffu), b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^r)&(b^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(edx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x5fcfb8: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x5fcfba: lea esi, [esp + 0x2c]
  esi=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x5fcfbe: mov word ptr [esp + 0x2c], cx
  W16((uint32_t)(esp+0x2cu),(ecx&0xffffu));
  // 0x5fcfc3: mov word ptr [esp + 0x2e], dx
  W16((uint32_t)(esp+0x2eu),(edx&0xffffu));
  // 0x5fcfc8: mov dword ptr [esp + 0x3c], eax
  W32((uint32_t)(esp+0x3cu),eax);
  // 0x5fcfcc: mov dword ptr [esp + 0x38], eax
  W32((uint32_t)(esp+0x38u),eax);
  // 0x5fcfd0: call 0x5fbad0
  esp-=4; W32(esp,0x5fcfd5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fbad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5fcfd5: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005fcfd8:;
  // 0x5fcfd8: mov ax, word ptr [edi]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi)))&0xffffu);
  // 0x5fcfdb: mov edx, dword ptr [edi + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edi+0xcu)));
  // 0x5fcfde: mov cx, word ptr [edi + 2]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x2u)))&0xffffu);
  // 0x5fcfe2: mov word ptr [esp + 0x28], ax
  W16((uint32_t)(esp+0x28u),(eax&0xffffu));
  // 0x5fcfe7: mov eax, dword ptr [edi + 0x10]
  eax=(uint32_t)(R32((uint32_t)(edi+0x10u)));
  // 0x5fcfea: and edx, 0xffffff
  { uint32_t r=edx&0xffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5fcff0: and eax, 0xffffff
  { uint32_t r=eax&0xffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fcff5: add cx, 8
  { uint32_t a=(ecx&0xffffu), b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^r)&(b^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(ecx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x5fcff9: or edx, ebx
  { uint32_t r=edx|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5fcffb: or eax, ebx
  { uint32_t r=eax|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fcffd: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5fcfff: lea esi, [esp + 0x2c]
  esi=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x5fd003: mov word ptr [esp + 0x2e], cx
  W16((uint32_t)(esp+0x2eu),(ecx&0xffffu));
  // 0x5fd008: mov dword ptr [esp + 0x38], edx
  W32((uint32_t)(esp+0x38u),edx);
  // 0x5fd00c: mov dword ptr [esp + 0x3c], eax
  W32((uint32_t)(esp+0x3cu),eax);
  // 0x5fd010: call 0x5fbad0
  esp-=4; W32(esp,0x5fd015u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fbad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5fd015: mov esi, dword ptr [esp + 0x1c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5fd019: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005fd01c:;
  // 0x5fd01c: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5fd020: add edi, 0x14
  { uint32_t a=edi, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5fd023: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fd024: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x5fd028: jne 0x5fcf20
  if (!zf) goto L_005fcf20;
L_005fd02e:;
  // 0x5fd02e: mov ax, word ptr [0x70c9c9a]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(0x70c9c9au)))&0xffffu);
  // 0x5fd034: test ax, ax
  { uint32_t r=(eax&0xffffu)&(eax&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x5fd037: je 0x5fd130
  if ((fr==0)) goto L_005fd130;
  // 0x5fd03d: mov edi, dword ptr [0x70ca1d0]
  edi=(uint32_t)(R32((uint32_t)(0x70ca1d0u)));
  // 0x5fd043: movsx eax, ax
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)(eax&0xffffu));
  // 0x5fd046: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5fd048: jle 0x5fd130
  if (((fr==0||((fr>>31)&1u)))) goto L_005fd130;
  // 0x5fd04e: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
L_005fd052:;
  // 0x5fd052: mov ebx, dword ptr [edi + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(edi+0xcu)));
  // 0x5fd055: mov ax, word ptr [edi + 8]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x8u)))&0xffffu);
  // 0x5fd059: mov cx, word ptr [edi + 0x14]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x14u)))&0xffffu);
  // 0x5fd05d: mov dx, word ptr [edi + 0x16]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x16u)))&0xffffu);
  // 0x5fd061: shr ebx, 7
  { uint32_t n=0x7u, a=ebx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x5fd064: and ebx, 0x1fe0000
  { uint32_t r=ebx&0x1fe0000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5fd06a: imul ebx, ebp
  { int64_t p=(int64_t)(int32_t)ebx*(int32_t)ebp; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebx=(uint32_t)(r); }
  // 0x5fd06d: mov word ptr [esp + 0x30], ax
  W16((uint32_t)(esp+0x30u),(eax&0xffffu));
  // 0x5fd072: mov ax, word ptr [edi + 6]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x6u)))&0xffffu);
  // 0x5fd076: mov word ptr [esp + 0x2e], ax
  W16((uint32_t)(esp+0x2eu),(eax&0xffffu));
  // 0x5fd07b: movzx eax, byte ptr [edi + 0x13]
  eax=(uint32_t)(R8((uint32_t)(edi+0x13u)));
  // 0x5fd07f: mov word ptr [esp + 0x3c], cx
  W16((uint32_t)(esp+0x3cu),(ecx&0xffffu));
  // 0x5fd084: mov cx, word ptr [edi + 0xa]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0xau)))&0xffffu);
  // 0x5fd088: mov word ptr [esp + 0x3e], dx
  W16((uint32_t)(esp+0x3eu),(edx&0xffffu));
  // 0x5fd08d: mov dx, word ptr [edi + 4]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x4u)))&0xffffu);
  // 0x5fd091: and ebx, 0xff000000
  { uint32_t r=ebx&0xff000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5fd097: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fd09a: mov word ptr [esp + 0x32], cx
  W16((uint32_t)(esp+0x32u),(ecx&0xffffu));
  // 0x5fd09f: mov word ptr [esp + 0x2c], dx
  W16((uint32_t)(esp+0x2cu),(edx&0xffffu));
  // 0x5fd0a4: jge 0x5fd0de
  if (((int32_t)fa>=(int32_t)fb)) goto L_005fd0de;
  // 0x5fd0a6: mov cx, word ptr [edi]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi)))&0xffffu);
  // 0x5fd0a9: mov dx, word ptr [edi + 2]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x2u)))&0xffffu);
  // 0x5fd0ad: mov eax, dword ptr [eax*4 + 0x70c9360]
  eax=(uint32_t)(R32((uint32_t)(eax*4u+0x70c9360u)));
  // 0x5fd0b4: or eax, ebx
  { uint32_t r=eax|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fd0b6: add cx, 0x10
  { uint32_t a=(ecx&0xffffu), b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^r)&(b^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(ecx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x5fd0ba: add dx, 0x10
  { uint32_t a=(edx&0xffffu), b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^r)&(b^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(edx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x5fd0be: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x5fd0c0: lea esi, [esp + 0x2c]
  esi=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x5fd0c4: mov word ptr [esp + 0x2c], cx
  W16((uint32_t)(esp+0x2cu),(ecx&0xffffu));
  // 0x5fd0c9: mov word ptr [esp + 0x2e], dx
  W16((uint32_t)(esp+0x2eu),(edx&0xffffu));
  // 0x5fd0ce: mov dword ptr [esp + 0x3c], eax
  W32((uint32_t)(esp+0x3cu),eax);
  // 0x5fd0d2: mov dword ptr [esp + 0x38], eax
  W32((uint32_t)(esp+0x38u),eax);
  // 0x5fd0d6: call 0x5fbad0
  esp-=4; W32(esp,0x5fd0dbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fbad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5fd0db: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005fd0de:;
  // 0x5fd0de: mov ax, word ptr [edi]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi)))&0xffffu);
  // 0x5fd0e1: mov edx, dword ptr [edi + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edi+0xcu)));
  // 0x5fd0e4: mov cx, word ptr [edi + 2]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x2u)))&0xffffu);
  // 0x5fd0e8: mov word ptr [esp + 0x28], ax
  W16((uint32_t)(esp+0x28u),(eax&0xffffu));
  // 0x5fd0ed: mov eax, dword ptr [edi + 0x10]
  eax=(uint32_t)(R32((uint32_t)(edi+0x10u)));
  // 0x5fd0f0: and edx, 0xffffff
  { uint32_t r=edx&0xffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5fd0f6: and eax, 0xffffff
  { uint32_t r=eax&0xffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fd0fb: or edx, ebx
  { uint32_t r=edx|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5fd0fd: or eax, ebx
  { uint32_t r=eax|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fd0ff: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5fd101: lea esi, [esp + 0x2c]
  esi=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x5fd105: mov word ptr [esp + 0x2e], cx
  W16((uint32_t)(esp+0x2eu),(ecx&0xffffu));
  // 0x5fd10a: mov dword ptr [esp + 0x38], edx
  W32((uint32_t)(esp+0x38u),edx);
  // 0x5fd10e: mov dword ptr [esp + 0x3c], eax
  W32((uint32_t)(esp+0x3cu),eax);
  // 0x5fd112: call 0x5fbad0
  esp-=4; W32(esp,0x5fd117u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fbad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5fd117: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5fd11b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fd11e: add edi, 0x18
  { uint32_t a=edi, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5fd121: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fd122: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x5fd126: jne 0x5fd052
  if (!zf) goto L_005fd052;
  // 0x5fd12c: mov esi, dword ptr [esp + 0x18]
  esi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
L_005fd130:;
  // 0x5fd130: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5fd132: je 0x5fd581
  if ((fr==0)) goto L_005fd581;
  // 0x5fd138: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5fd13a: call 0x413570
  esp-=4; W32(esp,0x5fd13fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00413570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5fd13f: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5fd144: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5fd146: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fd149: push 0x44
  { uint32_t v=0x44u; esp-=4; W32(esp,v); }
  // 0x5fd14b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fd14c: call dword ptr [ecx + 0x130]
  { uint32_t t=R32((uint32_t)(ecx+0x130u)); esp-=4; W32(esp,0x5fd152u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5fd152: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5fd154: mov dword ptr [esp + 0x20], 0
  W32((uint32_t)(esp+0x20u),0x0u);
  // 0x5fd15c: jle 0x5fd581
  if (((fr==0||((fr>>31)&1u)))) goto L_005fd581;
  // 0x5fd162: jmp 0x5fd170
  goto L_005fd170;
L_005fd170:;
  // 0x5fd170: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5fd174: mov esi, dword ptr [esp + edx*4 + 0xdc]
  esi=(uint32_t)(R32((uint32_t)(esp+edx*4u+0xdcu)));
  // 0x5fd17b: movzx eax, byte ptr [esi + 0xf]
  eax=(uint32_t)(R8((uint32_t)(esi+0xfu)));
  // 0x5fd17f: movzx edx, word ptr [esi + 2]
  edx=(uint32_t)(R16((uint32_t)(esi+0x2u)));
  // 0x5fd183: imul eax, ebp
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ebp; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x5fd186: mov ebx, dword ptr [0x70ca818]
  ebx=(uint32_t)(R32((uint32_t)(0x70ca818u)));
  // 0x5fd18c: movzx ecx, word ptr [esi]
  ecx=(uint32_t)(R16((uint32_t)(esi)));
  // 0x5fd18f: lea edx, [edx + ebx + 0x30]
  edx=(uint32_t)((uint32_t)(edx+ebx+0x30u));
  // 0x5fd193: lea edi, [eax + eax*4]
  edi=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x5fd196: mov eax, dword ptr [0x70ca814]
  eax=(uint32_t)(R32((uint32_t)(0x70ca814u)));
  // 0x5fd19b: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5fd19d: mov bx, word ptr [esi + 8]
  ebx=(ebx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x8u)))&0xffffu);
  // 0x5fd1a1: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5fd1a3: mov bp, word ptr [esi + 6]
  ebp=(ebp&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x6u)))&0xffffu);
  // 0x5fd1a7: add bx, ax
  { uint32_t a=(ebx&0xffffu), b=(eax&0xffffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^r)&(b^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(ebx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x5fd1aa: add bp, dx
  { uint32_t a=(ebp&0xffffu), b=(edx&0xffffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^r)&(b^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(ebp&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x5fd1ad: lea ecx, [ecx + eax + 0x10]
  ecx=(uint32_t)((uint32_t)(ecx+eax+0x10u));
  // 0x5fd1b1: shl edi, 0xf
  { uint32_t n=0xfu, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x5fd1b4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5fd1b5: and edi, 0xff000000
  { uint32_t r=edi&0xff000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5fd1bb: mov dword ptr [esp + 0x28], ecx
  W32((uint32_t)(esp+0x28u),ecx);
  // 0x5fd1bf: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x5fd1c3: sub ebx, 0x20
  { uint32_t a=ebx, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5fd1c6: sub ebp, 0x40
  { uint32_t a=ebp, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x5fd1c9: call 0x682ba0
  esp-=4; W32(esp,0x5fd1ceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5fd1ce: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5fd1d2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fd1d3: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x5fd1d7: call 0x682bd0
  esp-=4; W32(esp,0x5fd1dcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5fd1dc: mov eax, dword ptr [esi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x5fd1df: fstp dword ptr [esp + 0x50]
  W32((uint32_t)(esp+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x5fd1e3: and eax, 0xffffff
  { uint32_t r=eax&0xffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fd1e8: or eax, edi
  { uint32_t r=eax|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fd1ea: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x5fd1ec: and ecx, 0xff00
  { uint32_t r=ecx&0xff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5fd1f2: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x5fd1f6: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x5fd1f8: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x5fd1fa: and eax, 0xff000000
  { uint32_t r=eax&0xff000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fd1ff: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fd202: and edx, 0xff
  { uint32_t r=edx&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5fd208: and ecx, 0xff0000
  { uint32_t r=ecx&0xff0000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5fd20e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5fd210: mov dword ptr [esp + 0x4c], 0
  W32((uint32_t)(esp+0x4cu),0x0u);
  // 0x5fd218: mov dword ptr [esp + 0x50], 0x3f800000
  W32((uint32_t)(esp+0x50u),0x3f800000u);
  // 0x5fd220: jns 0x5fd229
  if ((!((fr>>31)&1u))) goto L_005fd229;
  // 0x5fd222: mov eax, 0xff000000
  eax=(uint32_t)(0xff000000u);
  // 0x5fd227: jmp 0x5fd22b
  goto L_005fd22b;
L_005fd229:;
  // 0x5fd229: shl eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
L_005fd22b:;
  // 0x5fd22b: shr ecx, 0x10
  { uint32_t n=0x10u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5fd22e: shl edx, 0x10
  { uint32_t n=0x10u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5fd231: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5fd233: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5fd235: or ecx, dword ptr [esp + 0x10]
  { uint32_t r=ecx|R32((uint32_t)(esp+0x10u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5fd239: movzx eax, bx
  eax=(uint32_t)((ebx&0xffffu));
  // 0x5fd23c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fd23d: mov dword ptr [esp + 0x58], ecx
  W32((uint32_t)(esp+0x58u),ecx);
  // 0x5fd241: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x5fd245: call 0x682ba0
  esp-=4; W32(esp,0x5fd24au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5fd24a: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5fd24e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5fd24f: fstp dword ptr [esp + 0x60]
  W32((uint32_t)(esp+0x60u), rt_u32f((float)y1)); (void)0;
  // 0x5fd253: call 0x682bd0
  esp-=4; W32(esp,0x5fd258u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5fd258: mov eax, dword ptr [esi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x5fd25b: fstp dword ptr [esp + 0x64]
  W32((uint32_t)(esp+0x64u), rt_u32f((float)y1)); (void)0;
  // 0x5fd25f: and eax, 0xffffff
  { uint32_t r=eax&0xffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fd264: or eax, edi
  { uint32_t r=eax|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fd266: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x5fd268: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5fd26a: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x5fd26c: and eax, 0xff000000
  { uint32_t r=eax&0xff000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fd271: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fd274: and edx, 0xff
  { uint32_t r=edx&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5fd27a: and ebx, 0xff00
  { uint32_t r=ebx&0xff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5fd280: and ecx, 0xff0000
  { uint32_t r=ecx&0xff0000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5fd286: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5fd288: mov dword ptr [esp + 0x60], 0
  W32((uint32_t)(esp+0x60u),0x0u);
  // 0x5fd290: mov dword ptr [esp + 0x64], 0x3f800000
  W32((uint32_t)(esp+0x64u),0x3f800000u);
  // 0x5fd298: jns 0x5fd2a1
  if ((!((fr>>31)&1u))) goto L_005fd2a1;
  // 0x5fd29a: mov eax, 0xff000000
  eax=(uint32_t)(0xff000000u);
  // 0x5fd29f: jmp 0x5fd2a3
  goto L_005fd2a3;
L_005fd2a1:;
  // 0x5fd2a1: shl eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
L_005fd2a3:;
  // 0x5fd2a3: shr ecx, 0x10
  { uint32_t n=0x10u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5fd2a6: shl edx, 0x10
  { uint32_t n=0x10u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5fd2a9: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5fd2ab: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5fd2af: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5fd2b1: or ecx, ebx
  { uint32_t r=ecx|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5fd2b3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5fd2b4: mov dword ptr [esp + 0x6c], ecx
  W32((uint32_t)(esp+0x6cu),ecx);
  // 0x5fd2b8: call 0x682ba0
  esp-=4; W32(esp,0x5fd2bdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5fd2bd: fstp dword ptr [esp + 0x70]
  W32((uint32_t)(esp+0x70u), rt_u32f((float)y1)); (void)0;
  // 0x5fd2c1: movzx ebx, bp
  ebx=(uint32_t)((ebp&0xffffu));
  // 0x5fd2c4: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5fd2c5: call 0x682bd0
  esp-=4; W32(esp,0x5fd2cau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5fd2ca: mov eax, dword ptr [esi + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x5fd2cd: and eax, 0xffffff
  { uint32_t r=eax&0xffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fd2d2: fstp dword ptr [esp + 0x78]
  W32((uint32_t)(esp+0x78u), rt_u32f((float)y1)); (void)0;
  // 0x5fd2d6: or eax, edi
  { uint32_t r=eax|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fd2d8: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x5fd2da: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x5fd2dc: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x5fd2de: and eax, 0xff000000
  { uint32_t r=eax&0xff000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fd2e3: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fd2e6: and edx, 0xff
  { uint32_t r=edx&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5fd2ec: and ebp, 0xff00
  { uint32_t r=ebp&0xff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5fd2f2: and ecx, 0xff0000
  { uint32_t r=ecx&0xff0000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5fd2f8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5fd2fa: mov dword ptr [esp + 0x74], 0
  W32((uint32_t)(esp+0x74u),0x0u);
  // 0x5fd302: mov dword ptr [esp + 0x78], 0x3f800000
  W32((uint32_t)(esp+0x78u),0x3f800000u);
  // 0x5fd30a: jns 0x5fd313
  if ((!((fr>>31)&1u))) goto L_005fd313;
  // 0x5fd30c: mov eax, 0xff000000
  eax=(uint32_t)(0xff000000u);
  // 0x5fd311: jmp 0x5fd315
  goto L_005fd315;
L_005fd313:;
  // 0x5fd313: shl eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
L_005fd315:;
  // 0x5fd315: shr ecx, 0x10
  { uint32_t n=0x10u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5fd318: shl edx, 0x10
  { uint32_t n=0x10u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5fd31b: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5fd31d: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5fd31f: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5fd323: or ecx, ebp
  { uint32_t r=ecx|ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5fd325: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fd326: mov dword ptr [esp + 0x80], ecx
  W32((uint32_t)(esp+0x80u),ecx);
  // 0x5fd32d: call 0x682ba0
  esp-=4; W32(esp,0x5fd332u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5fd332: fstp dword ptr [esp + 0x84]
  W32((uint32_t)(esp+0x84u), rt_u32f((float)y1)); (void)0;
  // 0x5fd339: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5fd33a: call 0x682bd0
  esp-=4; W32(esp,0x5fd33fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5fd33f: fstp dword ptr [esp + 0x8c]
  W32((uint32_t)(esp+0x8cu), rt_u32f((float)y1)); (void)0;
  // 0x5fd346: mov eax, dword ptr [esi + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x5fd349: and eax, 0xffffff
  { uint32_t r=eax&0xffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fd34e: or eax, edi
  { uint32_t r=eax|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fd350: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x5fd352: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x5fd354: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x5fd356: and eax, 0xff000000
  { uint32_t r=eax&0xff000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fd35b: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fd35e: and edx, 0xff
  { uint32_t r=edx&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5fd364: and ebp, 0xff00
  { uint32_t r=ebp&0xff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5fd36a: and ecx, 0xff0000
  { uint32_t r=ecx&0xff0000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5fd370: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5fd372: mov dword ptr [esp + 0x88], 0
  W32((uint32_t)(esp+0x88u),0x0u);
  // 0x5fd37d: mov dword ptr [esp + 0x8c], 0x3f800000
  W32((uint32_t)(esp+0x8cu),0x3f800000u);
  // 0x5fd388: jns 0x5fd391
  if ((!((fr>>31)&1u))) goto L_005fd391;
  // 0x5fd38a: mov eax, 0xff000000
  eax=(uint32_t)(0xff000000u);
  // 0x5fd38f: jmp 0x5fd393
  goto L_005fd393;
L_005fd391:;
  // 0x5fd391: shl eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
L_005fd393:;
  // 0x5fd393: shr ecx, 0x10
  { uint32_t n=0x10u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5fd396: shl edx, 0x10
  { uint32_t n=0x10u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5fd399: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5fd39b: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x5fd39d: lea edx, [esp + 0x48]
  edx=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x5fd3a1: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5fd3a2: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5fd3a4: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5fd3a9: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5fd3ab: or ecx, ebp
  { uint32_t r=ecx|ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5fd3ad: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5fd3af: mov dword ptr [esp + 0xa0], ecx
  W32((uint32_t)(esp+0xa0u),ecx);
  // 0x5fd3b6: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5fd3b8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fd3b9: call dword ptr [ecx + 0x120]
  { uint32_t t=R32((uint32_t)(ecx+0x120u)); esp-=4; W32(esp,0x5fd3bfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5fd3bf: movzx eax, byte ptr [esi + 0x13]
  eax=(uint32_t)(R8((uint32_t)(esi+0x13u)));
  // 0x5fd3c3: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fd3c6: jge 0x5fd3d3
  if (((int32_t)fa>=(int32_t)fb)) goto L_005fd3d3;
  // 0x5fd3c8: mov ebp, dword ptr [eax*4 + 0x70c9360]
  ebp=(uint32_t)(R32((uint32_t)(eax*4u+0x70c9360u)));
  // 0x5fd3cf: or ebp, edi
  { uint32_t r=ebp|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5fd3d1: jmp 0x5fd3d5
  goto L_005fd3d5;
L_005fd3d3:;
  // 0x5fd3d3: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
L_005fd3d5:;
  // 0x5fd3d5: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5fd3d9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fd3da: call 0x682ba0
  esp-=4; W32(esp,0x5fd3dfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5fd3df: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x5fd3e3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5fd3e4: call 0x682bd0
  esp-=4; W32(esp,0x5fd3e9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5fd3e9: fstp dword ptr [esp + 0x50]
  W32((uint32_t)(esp+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x5fd3ed: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x5fd3ef: and eax, 0xff00
  { uint32_t r=eax&0xff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fd3f4: mov edi, ebp
  edi=(uint32_t)(ebp);
  // 0x5fd3f6: mov esi, ebp
  esi=(uint32_t)(ebp);
  // 0x5fd3f8: and ebp, 0xff000000
  { uint32_t r=ebp&0xff000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5fd3fe: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x5fd402: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x5fd404: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fd407: and edi, 0xff
  { uint32_t r=edi&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5fd40d: and esi, 0xff0000
  { uint32_t r=esi&0xff0000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5fd413: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5fd415: mov dword ptr [esp + 0x4c], 0
  W32((uint32_t)(esp+0x4cu),0x0u);
  // 0x5fd41d: mov dword ptr [esp + 0x50], 0x3f800000
  W32((uint32_t)(esp+0x50u),0x3f800000u);
  // 0x5fd425: jns 0x5fd42e
  if ((!((fr>>31)&1u))) goto L_005fd42e;
  // 0x5fd427: mov eax, 0xff000000
  eax=(uint32_t)(0xff000000u);
  // 0x5fd42c: jmp 0x5fd430
  goto L_005fd430;
L_005fd42e:;
  // 0x5fd42e: shl eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
L_005fd430:;
  // 0x5fd430: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x5fd432: shr ecx, 0x10
  { uint32_t n=0x10u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5fd435: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x5fd437: shl edx, 0x10
  { uint32_t n=0x10u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5fd43a: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5fd43c: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5fd43e: or ecx, dword ptr [esp + 0x10]
  { uint32_t r=ecx|R32((uint32_t)(esp+0x10u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5fd442: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5fd446: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5fd449: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fd44a: mov dword ptr [esp + 0x58], ecx
  W32((uint32_t)(esp+0x58u),ecx);
  // 0x5fd44e: call 0x682ba0
  esp-=4; W32(esp,0x5fd453u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5fd453: fstp dword ptr [esp + 0x5c]
  W32((uint32_t)(esp+0x5cu), rt_u32f((float)y1)); (void)0;
  // 0x5fd457: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5fd458: call 0x682bd0
  esp-=4; W32(esp,0x5fd45du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5fd45d: fstp dword ptr [esp + 0x64]
  W32((uint32_t)(esp+0x64u), rt_u32f((float)y1)); (void)0;
  // 0x5fd461: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x5fd463: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fd466: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5fd468: mov dword ptr [esp + 0x60], 0
  W32((uint32_t)(esp+0x60u),0x0u);
  // 0x5fd470: mov dword ptr [esp + 0x64], 0x3f800000
  W32((uint32_t)(esp+0x64u),0x3f800000u);
  // 0x5fd478: jns 0x5fd481
  if ((!((fr>>31)&1u))) goto L_005fd481;
  // 0x5fd47a: mov eax, 0xff000000
  eax=(uint32_t)(0xff000000u);
  // 0x5fd47f: jmp 0x5fd483
  goto L_005fd483;
L_005fd481:;
  // 0x5fd481: shl eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
L_005fd483:;
  // 0x5fd483: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x5fd485: shr ecx, 0x10
  { uint32_t n=0x10u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5fd488: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x5fd48a: shl edx, 0x10
  { uint32_t n=0x10u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5fd48d: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5fd48f: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5fd491: or ecx, dword ptr [esp + 0x10]
  { uint32_t r=ecx|R32((uint32_t)(esp+0x10u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5fd495: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5fd499: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fd49a: mov dword ptr [esp + 0x6c], ecx
  W32((uint32_t)(esp+0x6cu),ecx);
  // 0x5fd49e: call 0x682ba0
  esp-=4; W32(esp,0x5fd4a3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5fd4a3: fstp dword ptr [esp + 0x70]
  W32((uint32_t)(esp+0x70u), rt_u32f((float)y1)); (void)0;
  // 0x5fd4a7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5fd4a8: call 0x682bd0
  esp-=4; W32(esp,0x5fd4adu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5fd4ad: fstp dword ptr [esp + 0x78]
  W32((uint32_t)(esp+0x78u), rt_u32f((float)y1)); (void)0;
  // 0x5fd4b1: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x5fd4b3: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fd4b6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5fd4b8: mov dword ptr [esp + 0x74], 0
  W32((uint32_t)(esp+0x74u),0x0u);
  // 0x5fd4c0: mov dword ptr [esp + 0x78], 0x3f800000
  W32((uint32_t)(esp+0x78u),0x3f800000u);
  // 0x5fd4c8: jns 0x5fd4d1
  if ((!((fr>>31)&1u))) goto L_005fd4d1;
  // 0x5fd4ca: mov eax, 0xff000000
  eax=(uint32_t)(0xff000000u);
  // 0x5fd4cf: jmp 0x5fd4d3
  goto L_005fd4d3;
L_005fd4d1:;
  // 0x5fd4d1: shl eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
L_005fd4d3:;
  // 0x5fd4d3: mov ebx, dword ptr [esp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5fd4d7: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x5fd4d9: shr ecx, 0x10
  { uint32_t n=0x10u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5fd4dc: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x5fd4de: shl edx, 0x10
  { uint32_t n=0x10u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5fd4e1: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5fd4e3: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5fd4e5: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5fd4e9: or ecx, ebx
  { uint32_t r=ecx|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5fd4eb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fd4ec: mov dword ptr [esp + 0x80], ecx
  W32((uint32_t)(esp+0x80u),ecx);
  // 0x5fd4f3: call 0x682ba0
  esp-=4; W32(esp,0x5fd4f8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5fd4f8: fstp dword ptr [esp + 0x84]
  W32((uint32_t)(esp+0x84u), rt_u32f((float)y1)); (void)0;
  // 0x5fd4ff: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5fd503: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5fd506: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5fd507: call 0x682bd0
  esp-=4; W32(esp,0x5fd50cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5fd50c: fstp dword ptr [esp + 0x8c]
  W32((uint32_t)(esp+0x8cu), rt_u32f((float)y1)); (void)0;
  // 0x5fd513: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fd516: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5fd518: mov dword ptr [esp + 0x88], 0
  W32((uint32_t)(esp+0x88u),0x0u);
  // 0x5fd523: mov dword ptr [esp + 0x8c], 0x3f800000
  W32((uint32_t)(esp+0x8cu),0x3f800000u);
  // 0x5fd52e: jns 0x5fd537
  if ((!((fr>>31)&1u))) goto L_005fd537;
  // 0x5fd530: mov ebp, 0xff000000
  ebp=(uint32_t)(0xff000000u);
  // 0x5fd535: jmp 0x5fd539
  goto L_005fd539;
L_005fd537:;
  // 0x5fd537: shl ebp, 1
  { uint32_t n=0x1u, a=ebp, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); } }
L_005fd539:;
  // 0x5fd539: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5fd53e: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x5fd540: shr esi, 0x10
  { uint32_t n=0x10u, a=esi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x5fd543: shl edi, 0x10
  { uint32_t n=0x10u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x5fd546: lea ecx, [esp + 0x48]
  ecx=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x5fd54a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5fd54b: or esi, edi
  { uint32_t r=esi|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5fd54d: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5fd54f: or esi, ebp
  { uint32_t r=esi|ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5fd551: or esi, ebx
  { uint32_t r=esi|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5fd553: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5fd555: mov dword ptr [esp + 0xa0], esi
  W32((uint32_t)(esp+0xa0u),esi);
  // 0x5fd55c: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5fd55e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fd55f: call dword ptr [edx + 0x120]
  { uint32_t t=R32((uint32_t)(edx+0x120u)); esp-=4; W32(esp,0x5fd565u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5fd565: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5fd569: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5fd56d: mov ebp, dword ptr [esp + 0x94]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x94u)));
  // 0x5fd574: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fd575: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fd577: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x5fd57b: jl 0x5fd170
  if (((int32_t)fa<(int32_t)fb)) goto L_005fd170;
L_005fd581:;
  // 0x5fd581: mov esi, dword ptr [esp + 0x40]
  esi=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x5fd585: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5fd587: je 0x5fd9a1
  if ((fr==0)) goto L_005fd9a1;
  // 0x5fd58d: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5fd58f: call 0x413570
  esp-=4; W32(esp,0x5fd594u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00413570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5fd594: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5fd599: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5fd59b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fd59e: push 0x44
  { uint32_t v=0x44u; esp-=4; W32(esp,v); }
  // 0x5fd5a0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fd5a1: call dword ptr [edx + 0x130]
  { uint32_t t=R32((uint32_t)(edx+0x130u)); esp-=4; W32(esp,0x5fd5a7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5fd5a7: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5fd5a9: mov dword ptr [esp + 0x20], 0
  W32((uint32_t)(esp+0x20u),0x0u);
  // 0x5fd5b1: jle 0x5fd9a1
  if (((fr==0||((fr>>31)&1u)))) goto L_005fd9a1;
  // 0x5fd5b7: jmp 0x5fd5c0
  goto L_005fd5c0;
L_005fd5b9:;
  // 0x5fd5b9: mov ebp, dword ptr [esp + 0x94]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x94u)));
L_005fd5c0:;
  // 0x5fd5c0: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5fd5c4: mov eax, dword ptr [esp + eax*4 + 0x9c]
  eax=(uint32_t)(R32((uint32_t)(esp+eax*4u+0x9cu)));
  // 0x5fd5cb: movzx ecx, byte ptr [eax + 0xf]
  ecx=(uint32_t)(R8((uint32_t)(eax+0xfu)));
  // 0x5fd5cf: imul ecx, ebp
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)ebp; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x5fd5d2: lea ecx, [ecx + ecx*4]
  ecx=(uint32_t)((uint32_t)(ecx+ecx*4u));
  // 0x5fd5d5: shl ecx, 1
  { uint32_t n=0x1u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5fd5d7: shr ecx, 0xa
  { uint32_t n=0xau, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5fd5da: cmp ecx, 0xff
  { uint32_t a=ecx, b=0xffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fd5e0: mov dword ptr [esp + 0x98], eax
  W32((uint32_t)(esp+0x98u),eax);
  // 0x5fd5e7: jbe 0x5fd5f5
  if ((fa<=fb)) goto L_005fd5f5;
  // 0x5fd5e9: mov dword ptr [esp + 0x10], 0xff
  W32((uint32_t)(esp+0x10u),0xffu);
  // 0x5fd5f1: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
L_005fd5f5:;
  // 0x5fd5f5: movzx esi, word ptr [eax + 2]
  esi=(uint32_t)(R16((uint32_t)(eax+0x2u)));
  // 0x5fd5f9: mov edi, dword ptr [0x70ca818]
  edi=(uint32_t)(R32((uint32_t)(0x70ca818u)));
  // 0x5fd5ff: mov ebx, dword ptr [0x70ca814]
  ebx=(uint32_t)(R32((uint32_t)(0x70ca814u)));
  // 0x5fd605: movzx edx, word ptr [eax]
  edx=(uint32_t)(R16((uint32_t)(eax)));
  // 0x5fd608: add esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5fd60a: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5fd60c: mov di, word ptr [eax + 8]
  edi=(edi&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0x8u)))&0xffffu);
  // 0x5fd610: mov eax, dword ptr [eax + 0x10]
  eax=(uint32_t)(R32((uint32_t)(eax+0x10u)));
  // 0x5fd613: add di, bx
  { uint32_t a=(edi&0xffffu), b=(ebx&0xffffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^r)&(b^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(edi&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x5fd616: shl ecx, 0x18
  { uint32_t n=0x18u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5fd619: add edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5fd61b: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fd61e: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x5fd622: mov dword ptr [esp + 0x24], edx
  W32((uint32_t)(esp+0x24u),edx);
  // 0x5fd626: mov dword ptr [esp + 0x14], esi
  W32((uint32_t)(esp+0x14u),esi);
  // 0x5fd62a: mov dword ptr [esp + 0x18], edi
  W32((uint32_t)(esp+0x18u),edi);
  // 0x5fd62e: jae 0x5fd63b
  if ((fa>=fb)) goto L_005fd63b;
  // 0x5fd630: mov ebp, dword ptr [eax*4 + 0x70c9360]
  ebp=(uint32_t)(R32((uint32_t)(eax*4u+0x70c9360u)));
  // 0x5fd637: or ebp, ecx
  { uint32_t r=ebp|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5fd639: jmp 0x5fd63d
  goto L_005fd63d;
L_005fd63b:;
  // 0x5fd63b: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
L_005fd63d:;
  // 0x5fd63d: lea eax, [edx + 0x10]
  eax=(uint32_t)((uint32_t)(edx+0x10u));
  // 0x5fd640: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fd641: call 0x682ba0
  esp-=4; W32(esp,0x5fd646u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5fd646: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x5fd64a: lea eax, [esi + 0x20]
  eax=(uint32_t)((uint32_t)(esi+0x20u));
  // 0x5fd64d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fd64e: call 0x682bd0
  esp-=4; W32(esp,0x5fd653u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5fd653: fstp dword ptr [esp + 0x50]
  W32((uint32_t)(esp+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x5fd657: mov edi, ebp
  edi=(uint32_t)(ebp);
  // 0x5fd659: mov ebx, ebp
  ebx=(uint32_t)(ebp);
  // 0x5fd65b: mov esi, ebp
  esi=(uint32_t)(ebp);
  // 0x5fd65d: and ebp, 0xff000000
  { uint32_t r=ebp&0xff000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5fd663: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x5fd665: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fd668: and edi, 0xff
  { uint32_t r=edi&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5fd66e: and ebx, 0xff00
  { uint32_t r=ebx&0xff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5fd674: and esi, 0xff0000
  { uint32_t r=esi&0xff0000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5fd67a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5fd67c: mov dword ptr [esp + 0x4c], 0
  W32((uint32_t)(esp+0x4cu),0x0u);
  // 0x5fd684: mov dword ptr [esp + 0x50], 0x3f800000
  W32((uint32_t)(esp+0x50u),0x3f800000u);
  // 0x5fd68c: jns 0x5fd695
  if ((!((fr>>31)&1u))) goto L_005fd695;
  // 0x5fd68e: mov eax, 0xff000000
  eax=(uint32_t)(0xff000000u);
  // 0x5fd693: jmp 0x5fd697
  goto L_005fd697;
L_005fd695:;
  // 0x5fd695: shl eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
L_005fd697:;
  // 0x5fd697: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x5fd699: shr ecx, 0x10
  { uint32_t n=0x10u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5fd69c: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x5fd69e: shl edx, 0x10
  { uint32_t n=0x10u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5fd6a1: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5fd6a3: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5fd6a5: movzx eax, word ptr [esp + 0x18]
  eax=(uint32_t)(R16((uint32_t)(esp+0x18u)));
  // 0x5fd6aa: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x5fd6ae: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5fd6b1: or ecx, ebx
  { uint32_t r=ecx|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5fd6b3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fd6b4: mov dword ptr [esp + 0x58], ecx
  W32((uint32_t)(esp+0x58u),ecx);
  // 0x5fd6b8: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x5fd6bc: call 0x682ba0
  esp-=4; W32(esp,0x5fd6c1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5fd6c1: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5fd6c5: add eax, 0x20
  { uint32_t a=eax, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5fd6c8: fstp dword ptr [esp + 0x5c]
  W32((uint32_t)(esp+0x5cu), rt_u32f((float)y1)); (void)0;
  // 0x5fd6cc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fd6cd: call 0x682bd0
  esp-=4; W32(esp,0x5fd6d2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5fd6d2: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x5fd6d4: fstp dword ptr [esp + 0x64]
  W32((uint32_t)(esp+0x64u), rt_u32f((float)y1)); (void)0;
  // 0x5fd6d8: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fd6db: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5fd6dd: mov dword ptr [esp + 0x60], 0
  W32((uint32_t)(esp+0x60u),0x0u);
  // 0x5fd6e5: mov dword ptr [esp + 0x64], 0x3f800000
  W32((uint32_t)(esp+0x64u),0x3f800000u);
  // 0x5fd6ed: jns 0x5fd6f6
  if ((!((fr>>31)&1u))) goto L_005fd6f6;
  // 0x5fd6ef: mov eax, 0xff000000
  eax=(uint32_t)(0xff000000u);
  // 0x5fd6f4: jmp 0x5fd6f8
  goto L_005fd6f8;
L_005fd6f6:;
  // 0x5fd6f6: shl eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
L_005fd6f8:;
  // 0x5fd6f8: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x5fd6fa: shr ecx, 0x10
  { uint32_t n=0x10u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5fd6fd: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x5fd6ff: shl edx, 0x10
  { uint32_t n=0x10u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5fd702: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5fd704: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5fd706: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5fd70a: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5fd70d: or ecx, ebx
  { uint32_t r=ecx|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5fd70f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fd710: mov dword ptr [esp + 0x6c], ecx
  W32((uint32_t)(esp+0x6cu),ecx);
  // 0x5fd714: call 0x682ba0
  esp-=4; W32(esp,0x5fd719u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5fd719: fstp dword ptr [esp + 0x70]
  W32((uint32_t)(esp+0x70u), rt_u32f((float)y1)); (void)0;
  // 0x5fd71d: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5fd721: add eax, 0x30
  { uint32_t a=eax, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5fd724: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fd725: call 0x682bd0
  esp-=4; W32(esp,0x5fd72au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5fd72a: fstp dword ptr [esp + 0x78]
  W32((uint32_t)(esp+0x78u), rt_u32f((float)y1)); (void)0;
  // 0x5fd72e: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x5fd730: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fd733: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5fd735: mov dword ptr [esp + 0x74], 0
  W32((uint32_t)(esp+0x74u),0x0u);
  // 0x5fd73d: mov dword ptr [esp + 0x78], 0x3f800000
  W32((uint32_t)(esp+0x78u),0x3f800000u);
  // 0x5fd745: jns 0x5fd74e
  if ((!((fr>>31)&1u))) goto L_005fd74e;
  // 0x5fd747: mov eax, 0xff000000
  eax=(uint32_t)(0xff000000u);
  // 0x5fd74c: jmp 0x5fd750
  goto L_005fd750;
L_005fd74e:;
  // 0x5fd74e: shl eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
L_005fd750:;
  // 0x5fd750: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x5fd752: shr ecx, 0x10
  { uint32_t n=0x10u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5fd755: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x5fd757: shl edx, 0x10
  { uint32_t n=0x10u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5fd75a: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5fd75c: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5fd75e: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5fd762: or ecx, ebx
  { uint32_t r=ecx|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5fd764: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fd765: mov dword ptr [esp + 0x80], ecx
  W32((uint32_t)(esp+0x80u),ecx);
  // 0x5fd76c: call 0x682ba0
  esp-=4; W32(esp,0x5fd771u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5fd771: fstp dword ptr [esp + 0x84]
  W32((uint32_t)(esp+0x84u), rt_u32f((float)y1)); (void)0;
  // 0x5fd778: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5fd77c: add eax, 0x30
  { uint32_t a=eax, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5fd77f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fd780: call 0x682bd0
  esp-=4; W32(esp,0x5fd785u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5fd785: fstp dword ptr [esp + 0x8c]
  W32((uint32_t)(esp+0x8cu), rt_u32f((float)y1)); (void)0;
  // 0x5fd78c: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fd78f: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5fd791: mov dword ptr [esp + 0x88], 0
  W32((uint32_t)(esp+0x88u),0x0u);
  // 0x5fd79c: mov dword ptr [esp + 0x8c], 0x3f800000
  W32((uint32_t)(esp+0x8cu),0x3f800000u);
  // 0x5fd7a7: jns 0x5fd7b0
  if ((!((fr>>31)&1u))) goto L_005fd7b0;
  // 0x5fd7a9: mov ebp, 0xff000000
  ebp=(uint32_t)(0xff000000u);
  // 0x5fd7ae: jmp 0x5fd7b2
  goto L_005fd7b2;
L_005fd7b0:;
  // 0x5fd7b0: shl ebp, 1
  { uint32_t n=0x1u, a=ebp, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); } }
L_005fd7b2:;
  // 0x5fd7b2: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5fd7b7: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x5fd7b9: shr esi, 0x10
  { uint32_t n=0x10u, a=esi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x5fd7bc: shl edi, 0x10
  { uint32_t n=0x10u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x5fd7bf: lea edx, [esp + 0x48]
  edx=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x5fd7c3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5fd7c4: or esi, edi
  { uint32_t r=esi|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5fd7c6: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5fd7c8: or esi, ebp
  { uint32_t r=esi|ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5fd7ca: or esi, ebx
  { uint32_t r=esi|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5fd7cc: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5fd7ce: mov dword ptr [esp + 0xa0], esi
  W32((uint32_t)(esp+0xa0u),esi);
  // 0x5fd7d5: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5fd7d7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fd7d8: call dword ptr [ecx + 0x120]
  { uint32_t t=R32((uint32_t)(ecx+0x120u)); esp-=4; W32(esp,0x5fd7deu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5fd7de: mov eax, dword ptr [esp + 0x98]
  eax=(uint32_t)(R32((uint32_t)(esp+0x98u)));
  // 0x5fd7e5: mov esi, dword ptr [eax + 0xc]
  esi=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x5fd7e8: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5fd7ec: and esi, 0xffffff
  { uint32_t r=esi&0xffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5fd7f2: or esi, ecx
  { uint32_t r=esi|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5fd7f4: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5fd7f8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5fd7f9: call 0x682ba0
  esp-=4; W32(esp,0x5fd7feu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5fd7fe: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x5fd802: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5fd806: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5fd807: call 0x682bd0
  esp-=4; W32(esp,0x5fd80cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5fd80c: fstp dword ptr [esp + 0x50]
  W32((uint32_t)(esp+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x5fd810: mov ebx, esi
  ebx=(uint32_t)(esi);
  // 0x5fd812: mov ebp, esi
  ebp=(uint32_t)(esi);
  // 0x5fd814: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x5fd816: and esi, 0xff000000
  { uint32_t r=esi&0xff000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5fd81c: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5fd81e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fd821: and ebx, 0xff
  { uint32_t r=ebx&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5fd827: and ebp, 0xff00
  { uint32_t r=ebp&0xff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5fd82d: and edi, 0xff0000
  { uint32_t r=edi&0xff0000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5fd833: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5fd835: mov dword ptr [esp + 0x4c], 0
  W32((uint32_t)(esp+0x4cu),0x0u);
  // 0x5fd83d: mov dword ptr [esp + 0x50], 0x3f800000
  W32((uint32_t)(esp+0x50u),0x3f800000u);
  // 0x5fd845: jns 0x5fd84e
  if ((!((fr>>31)&1u))) goto L_005fd84e;
  // 0x5fd847: mov eax, 0xff000000
  eax=(uint32_t)(0xff000000u);
  // 0x5fd84c: jmp 0x5fd850
  goto L_005fd850;
L_005fd84e:;
  // 0x5fd84e: shl eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
L_005fd850:;
  // 0x5fd850: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x5fd852: shr ecx, 0x10
  { uint32_t n=0x10u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5fd855: mov edx, ebx
  edx=(uint32_t)(ebx);
  // 0x5fd857: shl edx, 0x10
  { uint32_t n=0x10u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5fd85a: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5fd85c: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5fd85e: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5fd862: or ecx, ebp
  { uint32_t r=ecx|ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5fd864: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fd865: mov dword ptr [esp + 0x58], ecx
  W32((uint32_t)(esp+0x58u),ecx);
  // 0x5fd869: call 0x682ba0
  esp-=4; W32(esp,0x5fd86eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5fd86e: fstp dword ptr [esp + 0x5c]
  W32((uint32_t)(esp+0x5cu), rt_u32f((float)y1)); (void)0;
  // 0x5fd872: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5fd876: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5fd877: call 0x682bd0
  esp-=4; W32(esp,0x5fd87cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5fd87c: fstp dword ptr [esp + 0x64]
  W32((uint32_t)(esp+0x64u), rt_u32f((float)y1)); (void)0;
  // 0x5fd880: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5fd882: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fd885: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5fd887: mov dword ptr [esp + 0x60], 0
  W32((uint32_t)(esp+0x60u),0x0u);
  // 0x5fd88f: mov dword ptr [esp + 0x64], 0x3f800000
  W32((uint32_t)(esp+0x64u),0x3f800000u);
  // 0x5fd897: jns 0x5fd8a0
  if ((!((fr>>31)&1u))) goto L_005fd8a0;
  // 0x5fd899: mov eax, 0xff000000
  eax=(uint32_t)(0xff000000u);
  // 0x5fd89e: jmp 0x5fd8a2
  goto L_005fd8a2;
L_005fd8a0:;
  // 0x5fd8a0: shl eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
L_005fd8a2:;
  // 0x5fd8a2: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x5fd8a4: shr edx, 0x10
  { uint32_t n=0x10u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5fd8a7: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x5fd8a9: shl ecx, 0x10
  { uint32_t n=0x10u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5fd8ac: or edx, ecx
  { uint32_t r=edx|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5fd8ae: or edx, eax
  { uint32_t r=edx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5fd8b0: or edx, ebp
  { uint32_t r=edx|ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5fd8b2: mov dword ptr [esp + 0x68], edx
  W32((uint32_t)(esp+0x68u),edx);
  // 0x5fd8b6: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5fd8ba: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5fd8bb: call 0x682ba0
  esp-=4; W32(esp,0x5fd8c0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5fd8c0: fstp dword ptr [esp + 0x70]
  W32((uint32_t)(esp+0x70u), rt_u32f((float)y1)); (void)0;
  // 0x5fd8c4: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5fd8c8: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5fd8cb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fd8cc: mov dword ptr [esp + 0xa0], eax
  W32((uint32_t)(esp+0xa0u),eax);
  // 0x5fd8d3: call 0x682bd0
  esp-=4; W32(esp,0x5fd8d8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5fd8d8: fstp dword ptr [esp + 0x78]
  W32((uint32_t)(esp+0x78u), rt_u32f((float)y1)); (void)0;
  // 0x5fd8dc: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5fd8de: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fd8e1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5fd8e3: mov dword ptr [esp + 0x74], 0
  W32((uint32_t)(esp+0x74u),0x0u);
  // 0x5fd8eb: mov dword ptr [esp + 0x78], 0x3f800000
  W32((uint32_t)(esp+0x78u),0x3f800000u);
  // 0x5fd8f3: jns 0x5fd8fc
  if ((!((fr>>31)&1u))) goto L_005fd8fc;
  // 0x5fd8f5: mov eax, 0xff000000
  eax=(uint32_t)(0xff000000u);
  // 0x5fd8fa: jmp 0x5fd8fe
  goto L_005fd8fe;
L_005fd8fc:;
  // 0x5fd8fc: shl eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
L_005fd8fe:;
  // 0x5fd8fe: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x5fd900: shr ecx, 0x10
  { uint32_t n=0x10u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5fd903: mov edx, ebx
  edx=(uint32_t)(ebx);
  // 0x5fd905: shl edx, 0x10
  { uint32_t n=0x10u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5fd908: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5fd90a: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5fd90c: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5fd910: or ecx, ebp
  { uint32_t r=ecx|ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5fd912: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fd913: mov dword ptr [esp + 0x80], ecx
  W32((uint32_t)(esp+0x80u),ecx);
  // 0x5fd91a: call 0x682ba0
  esp-=4; W32(esp,0x5fd91fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5fd91f: fstp dword ptr [esp + 0x84]
  W32((uint32_t)(esp+0x84u), rt_u32f((float)y1)); (void)0;
  // 0x5fd926: mov ecx, dword ptr [esp + 0x9c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x9cu)));
  // 0x5fd92d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5fd92e: call 0x682bd0
  esp-=4; W32(esp,0x5fd933u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5fd933: fstp dword ptr [esp + 0x8c]
  W32((uint32_t)(esp+0x8cu), rt_u32f((float)y1)); (void)0;
  // 0x5fd93a: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fd93d: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5fd93f: mov dword ptr [esp + 0x88], 0
  W32((uint32_t)(esp+0x88u),0x0u);
  // 0x5fd94a: mov dword ptr [esp + 0x8c], 0x3f800000
  W32((uint32_t)(esp+0x8cu),0x3f800000u);
  // 0x5fd955: jns 0x5fd95e
  if ((!((fr>>31)&1u))) goto L_005fd95e;
  // 0x5fd957: mov esi, 0xff000000
  esi=(uint32_t)(0xff000000u);
  // 0x5fd95c: jmp 0x5fd960
  goto L_005fd960;
L_005fd95e:;
  // 0x5fd95e: shl esi, 1
  { uint32_t n=0x1u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
L_005fd960:;
  // 0x5fd960: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5fd965: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x5fd967: shr edi, 0x10
  { uint32_t n=0x10u, a=edi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x5fd96a: shl ebx, 0x10
  { uint32_t n=0x10u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x5fd96d: lea ecx, [esp + 0x48]
  ecx=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x5fd971: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5fd972: or edi, ebx
  { uint32_t r=edi|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5fd974: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5fd976: or edi, esi
  { uint32_t r=edi|esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5fd978: or edi, ebp
  { uint32_t r=edi|ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5fd97a: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5fd97c: mov dword ptr [esp + 0xa0], edi
  W32((uint32_t)(esp+0xa0u),edi);
  // 0x5fd983: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5fd985: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5fd986: call dword ptr [edx + 0x120]
  { uint32_t t=R32((uint32_t)(edx+0x120u)); esp-=4; W32(esp,0x5fd98cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5fd98c: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5fd990: mov ecx, dword ptr [esp + 0x40]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x5fd994: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fd995: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5fd997: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x5fd99b: jl 0x5fd5b9
  if (((int32_t)fa<(int32_t)fb)) goto L_005fd5b9;
L_005fd9a1:;
  // 0x5fd9a1: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5fd9a3: call 0x413570
  esp-=4; W32(esp,0x5fd9a8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00413570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5fd9a8: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fd9ab: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5fd9ac: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5fd9ad: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_005fd9ae:;
  // 0x5fd9ae: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fd9b0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5fd9b1: add esp, 0x10c
  { uint32_t a=esp, b=0x10cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fd9b7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}
