#include "x86rt.h"
#include "x86_funcs.h"

void F_0060d000(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x60d000: movzx eax, word ptr [0x70e66e6]
  eax=(uint32_t)(R16((uint32_t)(0x70e66e6u)));
  // 0x60d007: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x60d008: cmp eax, 0x270f
  { uint32_t a=eax, b=0x270fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60d00d: mov word ptr [0x70e66e6], 0x270f
  W16((uint32_t)(0x70e66e6u),0x270fu);
  // 0x60d016: jg 0x60d01e
  if (((int32_t)fa>(int32_t)fb)) goto L_0060d01e;
  // 0x60d018: mov word ptr [0x70e66e6], ax
  W16((uint32_t)(0x70e66e6u),(eax&0xffffu));
L_0060d01e:;
  // 0x60d01e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0060d020(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x60d020: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x60d024: cmp ecx, 6
  { uint32_t a=ecx, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60d027: je 0x60d0ca
  if ((fa==fb)) goto L_0060d0ca;
  // 0x60d02d: cmp ecx, 0xb
  { uint32_t a=ecx, b=0xbu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60d030: je 0x60d0be
  if ((fa==fb)) goto L_0060d0be;
  // 0x60d036: mov al, byte ptr [0x70e66dd]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x70e66ddu)))&0xffu);
  // 0x60d03b: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x60d03d: je 0x60d0bb
  if ((fr==0)) goto L_0060d0bb;
  // 0x60d03f: lea eax, [ecx - 1]
  eax=(uint32_t)((uint32_t)(ecx+0xffffffffu));
  // 0x60d042: cmp eax, 0xb
  { uint32_t a=eax, b=0xbu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60d045: ja 0x60d0bb
  if ((fa>fb)) goto L_0060d0bb;
  // 0x60d047: movzx eax, byte ptr [eax + 0x60d0ec]
  eax=(uint32_t)(R8((uint32_t)(eax+0x60d0ecu)));
  // 0x60d04e: jmp dword ptr [eax*4 + 0x60d0d8]
  { uint32_t t=R32((uint32_t)(eax*4u+0x60d0d8u)); switch (t) { case 0x60d055u: goto L_0060d055; case 0x60d06bu: goto L_0060d06b; case 0x60d0a8u: goto L_0060d0a8; case 0x60d0bbu: goto L_0060d0bb; case 0x60d0cau: goto L_0060d0ca; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0060d055:;
  // 0x60d055: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x60d057: sar edx, 5
  { uint32_t n=0x5u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x60d05a: movzx eax, word ptr [edx*2 + 0x70e675c]
  eax=(uint32_t)(R16((uint32_t)(edx*2u+0x70e675cu)));
  // 0x60d062: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x60d065: shr eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x60d067: and eax, 1
  { uint32_t r=eax&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x60d06a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0060d06b:;
  // 0x60d06b: fld dword ptr [0x70e6700]
  y1=((double)rt_f32(R32((uint32_t)(0x70e6700u))));
  // 0x60d071: call 0x662c40
  esp-=4; W32(esp,0x60d076u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x60d076: mov cx, word ptr [0x70e66ec]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(0x70e66ecu)))&0xffffu);
  // 0x60d07d: add cx, word ptr [0x70e66ea]
  { uint32_t a=(ecx&0xffffu), b=R16((uint32_t)(0x70e66eau)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^r)&(b^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(ecx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x60d084: movzx ecx, cx
  ecx=(uint32_t)((ecx&0xffffu));
  // 0x60d087: lea ecx, [ecx + ecx*4]
  ecx=(uint32_t)((uint32_t)(ecx+ecx*4u));
  // 0x60d08a: lea eax, [eax + ecx*2]
  eax=(uint32_t)((uint32_t)(eax+ecx*2u));
  // 0x60d08d: test byte ptr [0x715d0c8], 8
  { uint32_t r=R8((uint32_t)(0x715d0c8u))&0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x60d094: je 0x60d09b
  if ((fr==0)) goto L_0060d09b;
  // 0x60d096: add eax, 0x3e8
  { uint32_t a=eax, b=0x3e8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_0060d09b:;
  // 0x60d09b: cmp eax, 0xfa0
  { uint32_t a=eax, b=0xfa0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60d0a0: jl 0x60d0bb
  if (((int32_t)fa<(int32_t)fb)) goto L_0060d0bb;
L_0060d0a2:;
  // 0x60d0a2: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x60d0a7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0060d0a8:;
  // 0x60d0a8: cmp word ptr [0x70e66ee], 0x1e
  { uint32_t a=R16((uint32_t)(0x70e66eeu)), b=0x1eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60d0b0: jbe 0x60d0bb
  if ((fa<=fb)) goto L_0060d0bb;
  // 0x60d0b2: call 0x4973a0
  esp-=4; W32(esp,0x60d0b7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004973a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x60d0b7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x60d0b9: je 0x60d0a2
  if ((fr==0)) goto L_0060d0a2;
L_0060d0bb:;
  // 0x60d0bb: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x60d0bd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0060d0be:;
  // 0x60d0be: mov eax, dword ptr [0x70e66b8]
  eax=(uint32_t)(R32((uint32_t)(0x70e66b8u)));
  // 0x60d0c3: shr eax, 0xb
  { uint32_t n=0xbu, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x60d0c6: and eax, 1
  { uint32_t r=eax&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x60d0c9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0060d0ca:;
  // 0x60d0ca: mov eax, dword ptr [0x70e675c]
  eax=(uint32_t)(R32((uint32_t)(0x70e675cu)));
  // 0x60d0cf: shr eax, 6
  { uint32_t n=0x6u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x60d0d2: and eax, 1
  { uint32_t r=eax&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x60d0d5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0060d130(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x60d130: mov al, byte ptr [esp + 4]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x4u)))&0xffu);
  // 0x60d134: mov byte ptr [0x70e66c8], al
  W8((uint32_t)(0x70e66c8u),(eax&0xffu));
  // 0x60d139: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x60d13c: mov dword ptr [esp + 4], eax
  W32((uint32_t)(esp+0x4u),eax);
  // 0x60d140: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x60d141: fild dword ptr [esp + 8]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x8u)));
  // 0x60d145: fmul dword ptr [0x68f060]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f060u))); y1=y1*v; }
  // 0x60d14b: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x60d14e: call 0x46dc00
  esp-=4; W32(esp,0x60d153u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046dc00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x60d153: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x60d154: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0060d160(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x60d160: mov al, byte ptr [esp + 4]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x4u)))&0xffu);
  // 0x60d164: mov byte ptr [0x70e66c9], al
  W8((uint32_t)(0x70e66c9u),(eax&0xffu));
  // 0x60d169: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x60d16c: mov dword ptr [esp + 4], eax
  W32((uint32_t)(esp+0x4u),eax);
  // 0x60d170: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x60d171: fild dword ptr [esp + 8]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x8u)));
  // 0x60d175: fmul dword ptr [0x68f060]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f060u))); y1=y1*v; }
  // 0x60d17b: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x60d17e: call 0x46c9a0
  esp-=4; W32(esp,0x60d183u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046c9a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x60d183: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x60d184: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0060d190(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x60d190: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x60d191: push 0x30
  { uint32_t v=0x30u; esp-=4; W32(esp,v); }
  // 0x60d193: push 0x70e66a8
  { uint32_t v=0x70e66a8u; esp-=4; W32(esp,v); }
  // 0x60d198: call 0x60bb20
  esp-=4; W32(esp,0x60d19du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060bb20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60d19d: push 0xc4
  { uint32_t v=0xc4u; esp-=4; W32(esp,v); }
  // 0x60d1a2: push 0x70e66d8
  { uint32_t v=0x70e66d8u; esp-=4; W32(esp,v); }
  // 0x60d1a7: call 0x60bb20
  esp-=4; W32(esp,0x60d1acu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060bb20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60d1ac: push 0x70e66d8
  { uint32_t v=0x70e66d8u; esp-=4; W32(esp,v); }
  // 0x60d1b1: call 0x4db360
  esp-=4; W32(esp,0x60d1b6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004db360(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60d1b6: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x60d1b8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x60d1b9: mov byte ptr [0x70e66c5], bl
  W8((uint32_t)(0x70e66c5u),(ebx&0xffu));
  // 0x60d1bf: call 0x4dd3f0
  esp-=4; W32(esp,0x60d1c4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dd3f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60d1c4: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x60d1c6: mov byte ptr [0x70e66ae], 3
  W8((uint32_t)(0x70e66aeu),0x3u);
  // 0x60d1cd: call 0x426da0
  esp-=4; W32(esp,0x60d1d2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00426da0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60d1d2: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x60d1d3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x60d1d4: mov byte ptr [0x70e66af], bl
  W8((uint32_t)(0x70e66afu),(ebx&0xffu));
  // 0x60d1da: mov byte ptr [0x70e66b0], bl
  W8((uint32_t)(0x70e66b0u),(ebx&0xffu));
  // 0x60d1e0: call 0x4527d0
  esp-=4; W32(esp,0x60d1e5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004527d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60d1e5: call 0x5f12c0
  esp-=4; W32(esp,0x60d1eau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f12c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60d1ea: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x60d1ec: mov byte ptr [0x70e66b1], al
  W8((uint32_t)(0x70e66b1u),(eax&0xffu));
  // 0x60d1f1: mov byte ptr [0x70e66b2], 1
  W8((uint32_t)(0x70e66b2u),0x1u);
  // 0x60d1f8: call 0x60cb10
  esp-=4; W32(esp,0x60d1fdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060cb10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60d1fd: mov dl, byte ptr [0x70e66c6]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x70e66c6u)))&0xffu);
  // 0x60d203: and dl, 0x7f
  { uint32_t r=(edx&0xffu)&0x7fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); edx=(edx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x60d206: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x60d207: mov byte ptr [0x70e66c6], dl
  W8((uint32_t)(0x70e66c6u),(edx&0xffu));
  // 0x60d20d: mov byte ptr [0x70e66c7], bl
  W8((uint32_t)(0x70e66c7u),(ebx&0xffu));
  // 0x60d213: call 0x46baa0
  esp-=4; W32(esp,0x60d218u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60d218: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x60d21d: mov byte ptr [0x70e66c8], 0xf
  W8((uint32_t)(0x70e66c8u),0xfu);
  // 0x60d224: call 0x46dc00
  esp-=4; W32(esp,0x60d229u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046dc00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60d229: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x60d22e: mov byte ptr [0x70e66c9], 0xf
  W8((uint32_t)(0x70e66c9u),0xfu);
  // 0x60d235: call 0x46c9a0
  esp-=4; W32(esp,0x60d23au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046c9a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60d23a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x60d23c: mov byte ptr [0x70e66ca], bl
  W8((uint32_t)(0x70e66cau),(ebx&0xffu));
  // 0x60d242: mov byte ptr [0x70e66cb], 1
  W8((uint32_t)(0x70e66cbu),0x1u);
  // 0x60d249: mov byte ptr [0x70e66cc], bl
  W8((uint32_t)(0x70e66ccu),(ebx&0xffu));
  // 0x60d24f: mov byte ptr [0x70e66cd], bl
  W8((uint32_t)(0x70e66cdu),(ebx&0xffu));
  // 0x60d255: mov byte ptr [0x70e6721], 1
  W8((uint32_t)(0x70e6721u),0x1u);
  // 0x60d25c: mov byte ptr [0x70e66ce], 1
  W8((uint32_t)(0x70e66ceu),0x1u);
  // 0x60d263: mov byte ptr [0x70e66cf], 1
  W8((uint32_t)(0x70e66cfu),0x1u);
  // 0x60d26a: call 0x42bba0
  esp-=4; W32(esp,0x60d26fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0042bba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60d26f: add esp, 0x38
  { uint32_t a=esp, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60d272: mov byte ptr [0x70e6724], bl
  W8((uint32_t)(0x70e6724u),(ebx&0xffu));
  // 0x60d278: mov byte ptr [0x70e6727], bl
  W8((uint32_t)(0x70e6727u),(ebx&0xffu));
  // 0x60d27e: mov byte ptr [0x70e6725], 1
  W8((uint32_t)(0x70e6725u),0x1u);
  // 0x60d285: mov byte ptr [0x70e6726], 1
  W8((uint32_t)(0x70e6726u),0x1u);
  // 0x60d28c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x60d28d: jmp 0x60cd70
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060cd70(c); return;
}

void F_0060d2a0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x60d2a0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x60d2a1: mov al, 1
  eax=(eax&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
  // 0x60d2a3: mov byte ptr [0x70e66df], al
  W8((uint32_t)(0x70e66dfu),(eax&0xffu));
  // 0x60d2a8: mov byte ptr [0x70e66da], al
  W8((uint32_t)(0x70e66dau),(eax&0xffu));
  // 0x60d2ad: mov byte ptr [0x70e6721], al
  W8((uint32_t)(0x70e6721u),(eax&0xffu));
  // 0x60d2b2: movzx eax, byte ptr [0x70e66c5]
  eax=(uint32_t)(R8((uint32_t)(0x70e66c5u)));
  // 0x60d2b9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x60d2ba: mov byte ptr [0x70e66de], 2
  W8((uint32_t)(0x70e66deu),0x2u);
  // 0x60d2c1: mov byte ptr [0x70e6761], 0
  W8((uint32_t)(0x70e6761u),0x0u);
  // 0x60d2c8: call 0x4dd3f0
  esp-=4; W32(esp,0x60d2cdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dd3f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x60d2cd: movzx ecx, byte ptr [0x70e66ae]
  ecx=(uint32_t)(R8((uint32_t)(0x70e66aeu)));
  // 0x60d2d4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x60d2d5: call 0x426da0
  esp-=4; W32(esp,0x60d2dau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00426da0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x60d2da: movsx edx, byte ptr [0x70e66b0]
  edx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0x70e66b0u)));
  // 0x60d2e1: movsx eax, byte ptr [0x70e66af]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0x70e66afu)));
  // 0x60d2e8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x60d2e9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x60d2ea: call 0x4527d0
  esp-=4; W32(esp,0x60d2efu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004527d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x60d2ef: mov dl, byte ptr [0x70e66c7]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x70e66c7u)))&0xffu);
  // 0x60d2f5: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x60d2f7: cmp dl, 2
  { uint32_t a=(edx&0xffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60d2fa: sete cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fa==fb)?1u:0u))&0xffu);
  // 0x60d2fd: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x60d2fe: call 0x46baa0
  esp-=4; W32(esp,0x60d303u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x60d303: movzx edx, byte ptr [0x70e66c8]
  edx=(uint32_t)(R8((uint32_t)(0x70e66c8u)));
  // 0x60d30a: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x60d30e: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60d311: fild dword ptr [esp + 4]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x4u)));
  // 0x60d315: fmul dword ptr [0x68f060]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f060u))); y1=y1*v; }
  // 0x60d31b: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x60d31e: call 0x46dc00
  esp-=4; W32(esp,0x60d323u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046dc00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x60d323: movzx eax, byte ptr [0x70e66c9]
  eax=(uint32_t)(R8((uint32_t)(0x70e66c9u)));
  // 0x60d32a: mov dword ptr [esp + 4], eax
  W32((uint32_t)(esp+0x4u),eax);
  // 0x60d32e: fild dword ptr [esp + 4]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x4u)));
  // 0x60d332: fmul dword ptr [0x68f060]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f060u))); y1=y1*v; }
  // 0x60d338: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x60d33b: call 0x46c9a0
  esp-=4; W32(esp,0x60d340u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046c9a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x60d340: movzx ecx, byte ptr [0x70e66cf]
  ecx=(uint32_t)(R8((uint32_t)(0x70e66cfu)));
  // 0x60d347: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x60d348: call 0x42bba0
  esp-=4; W32(esp,0x60d34du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0042bba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x60d34d: movzx eax, byte ptr [0x70e66b3]
  eax=(uint32_t)(R8((uint32_t)(0x70e66b3u)));
  // 0x60d354: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60d357: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x60d359: mov byte ptr [0x70e66b3], al
  W8((uint32_t)(0x70e66b3u),(eax&0xffu));
  // 0x60d35e: je 0x60d368
  if ((fr==0)) goto L_0060d368;
  // 0x60d360: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60d363: jmp 0x426d30
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00426d30(c); return;
L_0060d368:;
  // 0x60d368: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60d36b: jmp 0x426d50
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00426d50(c); return;
}

void F_0060d370(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x60d370: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x60d371: mov al, byte ptr [0x70e66ac]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x70e66acu)))&0xffu);
  // 0x60d376: mov ecx, dword ptr [0x70e66b4]
  ecx=(uint32_t)(R32((uint32_t)(0x70e66b4u)));
  // 0x60d37c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x60d37d: mov byte ptr [0x70e66d8], al
  W8((uint32_t)(0x70e66d8u),(eax&0xffu));
  // 0x60d382: mov al, byte ptr [0x70e66dd]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x70e66ddu)))&0xffu);
  // 0x60d387: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x60d389: cmp al, bl
  { uint32_t a=(eax&0xffu), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60d38b: mov byte ptr [0x70e66db], bl
  W8((uint32_t)(0x70e66dbu),(ebx&0xffu));
  // 0x60d391: mov dword ptr [0x70e6758], ecx
  W32((uint32_t)(0x70e6758u),ecx);
  // 0x60d397: je 0x60d3bd
  if ((fa==fb)) goto L_0060d3bd;
  // 0x60d399: mov edx, dword ptr [0x70e675c]
  edx=(uint32_t)(R32((uint32_t)(0x70e675cu)));
  // 0x60d39f: shr edx, 0xa
  { uint32_t n=0xau, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x60d3a2: and edx, 1
  { uint32_t r=edx&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x60d3a5: mov dword ptr [esp + 4], edx
  W32((uint32_t)(esp+0x4u),edx);
  // 0x60d3a9: je 0x60d3bd
  if ((fr==0)) goto L_0060d3bd;
  // 0x60d3ab: mov eax, dword ptr [0x70e66b8]
  eax=(uint32_t)(R32((uint32_t)(0x70e66b8u)));
  // 0x60d3b0: or eax, 0x400
  { uint32_t r=eax|0x400u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x60d3b5: mov word ptr [0x70e675c], ax
  W16((uint32_t)(0x70e675cu),(eax&0xffffu));
  // 0x60d3bb: jmp 0x60d3cb
  goto L_0060d3cb;
L_0060d3bd:;
  // 0x60d3bd: mov cx, word ptr [0x70e66b8]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(0x70e66b8u)))&0xffffu);
  // 0x60d3c4: mov word ptr [0x70e675c], cx
  W16((uint32_t)(0x70e675cu),(ecx&0xffffu));
L_0060d3cb:;
  // 0x60d3cb: cmp byte ptr [0x70e66de], 3
  { uint32_t a=R8((uint32_t)(0x70e66deu)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60d3d2: jb 0x60d3df
  if ((fa<fb)) goto L_0060d3df;
  // 0x60d3d4: mov byte ptr [0x70e6761], bl
  W8((uint32_t)(0x70e6761u),(ebx&0xffu));
  // 0x60d3da: call 0x4db2d0
  esp-=4; W32(esp,0x60d3dfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004db2d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_0060d3df:;
  // 0x60d3df: cmp byte ptr [0x70e66de], 2
  { uint32_t a=R8((uint32_t)(0x70e66deu)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60d3e6: ja 0x60d3f0
  if ((fa>fb)) goto L_0060d3f0;
  // 0x60d3e8: cmp byte ptr [0x70e6761], bl
  { uint32_t a=R8((uint32_t)(0x70e6761u)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60d3ee: jne 0x60d3f6
  if ((fa!=fb)) goto L_0060d3f6;
L_0060d3f0:;
  // 0x60d3f0: mov byte ptr [0x70e6762], bl
  W8((uint32_t)(0x70e6762u),(ebx&0xffu));
L_0060d3f6:;
  // 0x60d3f6: mov dx, word ptr [0x70e66ba]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(0x70e66bau)))&0xffffu);
  // 0x60d3fd: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x60d3ff: mov dword ptr [0x70e6704], eax
  W32((uint32_t)(0x70e6704u),eax);
  // 0x60d404: mov dword ptr [0x70e6708], eax
  W32((uint32_t)(0x70e6708u),eax);
  // 0x60d409: mov dword ptr [0x70e670c], eax
  W32((uint32_t)(0x70e670cu),eax);
  // 0x60d40e: mov dword ptr [0x70e6710], eax
  W32((uint32_t)(0x70e6710u),eax);
  // 0x60d413: mov byte ptr [0x70e6724], bl
  W8((uint32_t)(0x70e6724u),(ebx&0xffu));
  // 0x60d419: mov byte ptr [0x70e66e1], bl
  W8((uint32_t)(0x70e66e1u),(ebx&0xffu));
  // 0x60d41f: mov byte ptr [0x70e66e2], bl
  W8((uint32_t)(0x70e66e2u),(ebx&0xffu));
  // 0x60d425: mov word ptr [0x70e66e4], bx
  W16((uint32_t)(0x70e66e4u),(ebx&0xffffu));
  // 0x60d42c: mov word ptr [0x70e66e6], bx
  W16((uint32_t)(0x70e66e6u),(ebx&0xffffu));
  // 0x60d433: mov word ptr [0x70e66e8], bx
  W16((uint32_t)(0x70e66e8u),(ebx&0xffffu));
  // 0x60d43a: mov word ptr [0x70e66ea], bx
  W16((uint32_t)(0x70e66eau),(ebx&0xffffu));
  // 0x60d441: mov word ptr [0x70e66ec], bx
  W16((uint32_t)(0x70e66ecu),(ebx&0xffffu));
  // 0x60d448: mov word ptr [0x70e66ee], bx
  W16((uint32_t)(0x70e66eeu),(ebx&0xffffu));
  // 0x60d44f: mov dword ptr [0x70e66f0], ebx
  W32((uint32_t)(0x70e66f0u),ebx);
  // 0x60d455: mov word ptr [0x70e675e], dx
  W16((uint32_t)(0x70e675eu),(edx&0xffffu));
  // 0x60d45c: mov dword ptr [0x70e66f4], 0
  W32((uint32_t)(0x70e66f4u),0x0u);
  // 0x60d466: mov dword ptr [0x70e66f8], 0
  W32((uint32_t)(0x70e66f8u),0x0u);
  // 0x60d470: mov dword ptr [0x70e66fc], 0
  W32((uint32_t)(0x70e66fcu),0x0u);
  // 0x60d47a: mov dword ptr [0x70e6700], 0
  W32((uint32_t)(0x70e6700u),0x0u);
  // 0x60d484: mov dword ptr [0x70e6714], eax
  W32((uint32_t)(0x70e6714u),eax);
  // 0x60d489: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x60d48a: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x60d48b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0060d490(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x60d490: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x60d491: movzx ecx, byte ptr [0x70e66de]
  ecx=(uint32_t)(R8((uint32_t)(0x70e66deu)));
  // 0x60d498: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x60d49a: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x60d49d: shr eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x60d4a0: mov edx, 1
  edx=(uint32_t)(0x1u);
  // 0x60d4a5: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x60d4a7: movzx ecx, byte ptr [0x70e66df]
  ecx=(uint32_t)(R8((uint32_t)(0x70e66dfu)));
  // 0x60d4ae: or word ptr [eax*2 + 0x70e66a8], dx
  { uint32_t r=R16((uint32_t)(eax*2u+0x70e66a8u))|(edx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(eax*2u+0x70e66a8u),r); }
  // 0x60d4b6: lea eax, [eax*2 + 0x70e66a8]
  eax=(uint32_t)((uint32_t)(eax*2u+0x70e66a8u));
  // 0x60d4bd: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x60d4bf: shr eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x60d4c2: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x60d4c5: mov dl, 1
  edx=(edx&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
  // 0x60d4c7: lea eax, [eax + 0x70e66aa]
  eax=(uint32_t)((uint32_t)(eax+0x70e66aau));
  // 0x60d4cd: shl dl, cl
  { uint32_t n=((ecx&0xffu)&31u), a=(edx&0xffu), r; if (n) { r=(a<<n)&0xffu; cf=(a>>(8u-n))&1u; of=((r>>7)&1u)^cf; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); edx=(edx&0xffffff00u)|((uint32_t)(r)&0xffu); } }
  // 0x60d4cf: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x60d4d0: mov bl, byte ptr [eax]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x60d4d2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x60d4d3: or bl, dl
  { uint32_t r=(ebx&0xffu)|(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ebx=(ebx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x60d4d5: mov byte ptr [eax], bl
  W8((uint32_t)(eax),(ebx&0xffu));
  // 0x60d4d7: mov al, byte ptr [0x70e66ac]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x70e66acu)))&0xffu);
  // 0x60d4dc: cmp al, 0x64
  { uint32_t a=(eax&0xffu), b=0x64u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60d4de: mov dword ptr [0x70e679c], 0
  W32((uint32_t)(0x70e679cu),0x0u);
  // 0x60d4e8: jae 0x60d4f1
  if ((fa>=fb)) goto L_0060d4f1;
  // 0x60d4ea: inc al
  { uint32_t r=((eax&0xffu)+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x60d4ec: mov byte ptr [0x70e66ac], al
  W8((uint32_t)(0x70e66acu),(eax&0xffu));
L_0060d4f1:;
  // 0x60d4f1: mov byte ptr [0x70e66d8], al
  W8((uint32_t)(0x70e66d8u),(eax&0xffu));
  // 0x60d4f6: call 0x4dbf60
  esp-=4; W32(esp,0x60d4fbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dbf60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60d4fb: mov bl, byte ptr [0x70e66c0]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x70e66c0u)))&0xffu);
  // 0x60d501: test bl, 2
  { uint32_t r=(ebx&0xffu)&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x60d504: jne 0x60d50d
  if ((fr!=0)) goto L_0060d50d;
  // 0x60d506: or dword ptr [0x70e679c], 2
  { uint32_t r=R32((uint32_t)(0x70e679cu))|0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x70e679cu),r); }
L_0060d50d:;
  // 0x60d50d: test bl, 0x40
  { uint32_t r=(ebx&0xffu)&0x40u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x60d510: jne 0x60d519
  if ((fr!=0)) goto L_0060d519;
  // 0x60d512: or dword ptr [0x70e679c], 0x40
  { uint32_t r=R32((uint32_t)(0x70e679cu))|0x40u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x70e679cu),r); }
L_0060d519:;
  // 0x60d519: mov edi, dword ptr [0x70e66c0]
  edi=(uint32_t)(R32((uint32_t)(0x70e66c0u)));
  // 0x60d51f: test edi, 0x100
  { uint32_t r=edi&0x100u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x60d525: jne 0x60d531
  if ((fr!=0)) goto L_0060d531;
  // 0x60d527: or dword ptr [0x70e679c], 0x100
  { uint32_t r=R32((uint32_t)(0x70e679cu))|0x100u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x70e679cu),r); }
L_0060d531:;
  // 0x60d531: mov al, byte ptr [0x70e66dd]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x70e66ddu)))&0xffu);
  // 0x60d536: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x60d538: je 0x60d548
  if ((fr==0)) goto L_0060d548;
  // 0x60d53a: test bl, bl
  { uint32_t r=(ebx&0xffu)&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x60d53c: js 0x60d548
  if ((((fr>>7)&1u))) goto L_0060d548;
  // 0x60d53e: or dword ptr [0x70e679c], 0x80
  { uint32_t r=R32((uint32_t)(0x70e679cu))|0x80u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x70e679cu),r); }
L_0060d548:;
  // 0x60d548: cmp byte ptr [0x70e66ad], 0x64
  { uint32_t a=R8((uint32_t)(0x70e66adu)), b=0x64u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60d54f: jne 0x60d563
  if ((fa!=fb)) goto L_0060d563;
  // 0x60d551: test edi, 0x400
  { uint32_t r=edi&0x400u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x60d557: jne 0x60d563
  if ((fr!=0)) goto L_0060d563;
  // 0x60d559: or dword ptr [0x70e679c], 0x400
  { uint32_t r=R32((uint32_t)(0x70e679cu))|0x400u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x70e679cu),r); }
L_0060d563:;
  // 0x60d563: mov al, byte ptr [0x70e66aa]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x70e66aau)))&0xffu);
  // 0x60d568: test al, 1
  { uint32_t r=(eax&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x60d56a: je 0x60d57e
  if ((fr==0)) goto L_0060d57e;
  // 0x60d56c: test al, 2
  { uint32_t r=(eax&0xffu)&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x60d56e: je 0x60d57e
  if ((fr==0)) goto L_0060d57e;
  // 0x60d570: test al, 4
  { uint32_t r=(eax&0xffu)&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x60d572: je 0x60d57e
  if ((fr==0)) goto L_0060d57e;
  // 0x60d574: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
  // 0x60d576: call 0x60c750
  esp-=4; W32(esp,0x60d57bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c750(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60d57b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0060d57e:;
  // 0x60d57e: mov eax, dword ptr [0x70e66a8]
  eax=(uint32_t)(R32((uint32_t)(0x70e66a8u)));
  // 0x60d583: test ah, 0x20
  { uint32_t r=((eax>>8)&0xffu)&0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x60d586: je 0x60d59a
  if ((fr==0)) goto L_0060d59a;
  // 0x60d588: test edi, 0x800
  { uint32_t r=edi&0x800u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x60d58e: jne 0x60d59a
  if ((fr!=0)) goto L_0060d59a;
  // 0x60d590: or dword ptr [0x70e679c], 0x800
  { uint32_t r=R32((uint32_t)(0x70e679cu))|0x800u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x70e679cu),r); }
L_0060d59a:;
  // 0x60d59a: cmp byte ptr [0x70e6760], 1
  { uint32_t a=R8((uint32_t)(0x70e6760u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60d5a1: mov dx, word ptr [0x70e66ea]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(0x70e66eau)))&0xffffu);
  // 0x60d5a8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x60d5a9: mov si, word ptr [0x70e66ec]
  esi=(esi&0xffff0000u)|((uint32_t)(R16((uint32_t)(0x70e66ecu)))&0xffffu);
  // 0x60d5b0: jne 0x60d5d0
  if ((fa!=fb)) goto L_0060d5d0;
  // 0x60d5b2: mov ax, dx
  eax=(eax&0xffff0000u)|((uint32_t)((edx&0xffffu))&0xffffu);
  // 0x60d5b5: add ax, si
  { uint32_t a=(eax&0xffffu), b=(esi&0xffffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^r)&(b^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x60d5b8: cmp ax, 0xa
  { uint32_t a=(eax&0xffffu), b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60d5bc: ja 0x60d5d0
  if ((fa>fb)) goto L_0060d5d0;
  // 0x60d5be: test edi, 0x1000
  { uint32_t r=edi&0x1000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x60d5c4: jne 0x60d5d0
  if ((fr!=0)) goto L_0060d5d0;
  // 0x60d5c6: or dword ptr [0x70e679c], 0x1000
  { uint32_t r=R32((uint32_t)(0x70e679cu))|0x1000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x70e679cu),r); }
L_0060d5d0:;
  // 0x60d5d0: cmp si, dx
  { uint32_t a=(esi&0xffffu), b=(edx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60d5d3: mov al, byte ptr [0x70e66b8]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x70e66b8u)))&0xffu);
  // 0x60d5d8: mov cx, word ptr [0x70e66b8]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(0x70e66b8u)))&0xffffu);
  // 0x60d5df: jb 0x60d7a7
  if ((fa<fb)) goto L_0060d7a7;
  // 0x60d5e5: test al, 2
  { uint32_t r=(eax&0xffu)&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x60d5e7: je 0x60d7af
  if ((fr==0)) goto L_0060d7af;
L_0060d5ed:;
  // 0x60d5ed: or cx, 4
  { uint32_t r=(ecx&0xffffu)|0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); ecx=(ecx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x60d5f1: test bl, 8
  { uint32_t r=(ebx&0xffu)&0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x60d5f4: jne 0x60d603
  if ((fr!=0)) goto L_0060d603;
  // 0x60d5f6: mov eax, dword ptr [0x70e679c]
  eax=(uint32_t)(R32((uint32_t)(0x70e679cu)));
  // 0x60d5fb: or eax, 8
  { uint32_t r=eax|0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0060d5fe:;
  // 0x60d5fe: mov dword ptr [0x70e679c], eax
  W32((uint32_t)(0x70e679cu),eax);
L_0060d603:;
  // 0x60d603: mov al, byte ptr [0x70e67a0]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x70e67a0u)))&0xffu);
  // 0x60d608: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x60d60a: je 0x60d61c
  if ((fr==0)) goto L_0060d61c;
  // 0x60d60c: or cx, 0x20
  { uint32_t r=(ecx&0xffffu)|0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); ecx=(ecx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x60d610: test bl, 0x10
  { uint32_t r=(ebx&0xffu)&0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x60d613: jne 0x60d61c
  if ((fr!=0)) goto L_0060d61c;
  // 0x60d615: or dword ptr [0x70e679c], 0x10
  { uint32_t r=R32((uint32_t)(0x70e679cu))|0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x70e679cu),r); }
L_0060d61c:;
  // 0x60d61c: movzx eax, word ptr [0x70e675e]
  eax=(uint32_t)(R16((uint32_t)(0x70e675eu)));
  // 0x60d623: add dx, si
  { uint32_t a=(edx&0xffffu), b=(esi&0xffffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^r)&(b^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(edx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x60d626: movzx edx, dx
  edx=(uint32_t)((edx&0xffffu));
  // 0x60d629: or cx, 8
  { uint32_t r=(ecx&0xffffu)|0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); ecx=(ecx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x60d62d: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x60d62f: cmp eax, 0x14d
  { uint32_t a=eax, b=0x14du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60d634: mov word ptr [0x70e66b8], cx
  W16((uint32_t)(0x70e66b8u),(ecx&0xffffu));
  // 0x60d63b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x60d63c: jl 0x60d643
  if (((int32_t)fa<(int32_t)fb)) goto L_0060d643;
  // 0x60d63e: mov eax, 0x14d
  eax=(uint32_t)(0x14du);
L_0060d643:;
  // 0x60d643: movzx edx, word ptr [0x70e66ba]
  edx=(uint32_t)(R16((uint32_t)(0x70e66bau)));
  // 0x60d64a: cmp edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60d64c: jle 0x60d651
  if (((int32_t)fa<=(int32_t)fb)) goto L_0060d651;
  // 0x60d64e: mov ax, dx
  eax=(eax&0xffff0000u)|((uint32_t)((edx&0xffffu))&0xffffu);
L_0060d651:;
  // 0x60d651: cmp ax, 0x14d
  { uint32_t a=(eax&0xffffu), b=0x14du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60d655: mov word ptr [0x70e66ba], ax
  W16((uint32_t)(0x70e66bau),(eax&0xffffu));
  // 0x60d65b: jb 0x60d674
  if ((fa<fb)) goto L_0060d674;
  // 0x60d65d: test bl, 0x20
  { uint32_t r=(ebx&0xffu)&0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x60d660: jne 0x60d669
  if ((fr!=0)) goto L_0060d669;
  // 0x60d662: or dword ptr [0x70e679c], 0x20
  { uint32_t r=R32((uint32_t)(0x70e679cu))|0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x70e679cu),r); }
L_0060d669:;
  // 0x60d669: or cx, 0x10
  { uint32_t r=(ecx&0xffffu)|0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); ecx=(ecx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x60d66d: mov word ptr [0x70e66b8], cx
  W16((uint32_t)(0x70e66b8u),(ecx&0xffffu));
L_0060d674:;
  // 0x60d674: mov al, byte ptr [0x70e66de]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x70e66deu)))&0xffu);
  // 0x60d679: cmp al, 3
  { uint32_t a=(eax&0xffu), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60d67b: jb 0x60d69b
  if ((fa<fb)) goto L_0060d69b;
  // 0x60d67d: test edi, 0x2000
  { uint32_t r=edi&0x2000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x60d683: jne 0x60d68f
  if ((fr!=0)) goto L_0060d68f;
  // 0x60d685: or dword ptr [0x70e679c], 0x2000
  { uint32_t r=R32((uint32_t)(0x70e679cu))|0x2000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x70e679cu),r); }
L_0060d68f:;
  // 0x60d68f: or cx, 0x1000
  { uint32_t r=(ecx&0xffffu)|0x1000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); ecx=(ecx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x60d694: mov word ptr [0x70e66b8], cx
  W16((uint32_t)(0x70e66b8u),(ecx&0xffffu));
L_0060d69b:;
  // 0x60d69b: mov edx, dword ptr [0x70e675c]
  edx=(uint32_t)(R32((uint32_t)(0x70e675cu)));
  // 0x60d6a1: shr edx, 6
  { uint32_t n=0x6u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x60d6a4: and edx, 1
  { uint32_t r=edx&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x60d6a7: mov dword ptr [esp + 8], edx
  W32((uint32_t)(esp+0x8u),edx);
  // 0x60d6ab: je 0x60d6b9
  if ((fr==0)) goto L_0060d6b9;
  // 0x60d6ad: or cx, 0x80
  { uint32_t r=(ecx&0xffffu)|0x80u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); ecx=(ecx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x60d6b2: mov word ptr [0x70e66b8], cx
  W16((uint32_t)(0x70e66b8u),(ecx&0xffffu));
L_0060d6b9:;
  // 0x60d6b9: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x60d6bc: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60d6bf: jl 0x60d6d3
  if (((int32_t)fa<(int32_t)fb)) goto L_0060d6d3;
  // 0x60d6c1: test edi, 0x4000
  { uint32_t r=edi&0x4000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x60d6c7: jne 0x60d6d3
  if ((fr!=0)) goto L_0060d6d3;
  // 0x60d6c9: or dword ptr [0x70e679c], 0x4000
  { uint32_t r=R32((uint32_t)(0x70e679cu))|0x4000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x70e679cu),r); }
L_0060d6d3:;
  // 0x60d6d3: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60d6d6: jl 0x60d6ea
  if (((int32_t)fa<(int32_t)fb)) goto L_0060d6ea;
  // 0x60d6d8: test edi, 0x8000
  { uint32_t r=edi&0x8000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x60d6de: jne 0x60d6ea
  if ((fr!=0)) goto L_0060d6ea;
  // 0x60d6e0: or dword ptr [0x70e679c], 0x8000
  { uint32_t r=R32((uint32_t)(0x70e679cu))|0x8000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x70e679cu),r); }
L_0060d6ea:;
  // 0x60d6ea: cmp eax, 5
  { uint32_t a=eax, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60d6ed: jl 0x60d702
  if (((int32_t)fa<(int32_t)fb)) goto L_0060d702;
  // 0x60d6ef: test byte ptr [0x70e66c2], 1
  { uint32_t r=R8((uint32_t)(0x70e66c2u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x60d6f6: jne 0x60d702
  if ((fr!=0)) goto L_0060d702;
  // 0x60d6f8: or dword ptr [0x70e679c], 0x10000
  { uint32_t r=R32((uint32_t)(0x70e679cu))|0x10000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x70e679cu),r); }
L_0060d702:;
  // 0x60d702: cmp eax, 6
  { uint32_t a=eax, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60d705: jl 0x60d719
  if (((int32_t)fa<(int32_t)fb)) goto L_0060d719;
  // 0x60d707: test edi, 0x20000
  { uint32_t r=edi&0x20000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x60d70d: jne 0x60d719
  if ((fr!=0)) goto L_0060d719;
  // 0x60d70f: or dword ptr [0x70e679c], 0x20000
  { uint32_t r=R32((uint32_t)(0x70e679cu))|0x20000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x70e679cu),r); }
L_0060d719:;
  // 0x60d719: cmp eax, 7
  { uint32_t a=eax, b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60d71c: jl 0x60d730
  if (((int32_t)fa<(int32_t)fb)) goto L_0060d730;
  // 0x60d71e: test edi, 0x40000
  { uint32_t r=edi&0x40000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x60d724: jne 0x60d730
  if ((fr!=0)) goto L_0060d730;
  // 0x60d726: or dword ptr [0x70e679c], 0x40000
  { uint32_t r=R32((uint32_t)(0x70e679cu))|0x40000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x70e679cu),r); }
L_0060d730:;
  // 0x60d730: cmp eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60d733: jl 0x60d747
  if (((int32_t)fa<(int32_t)fb)) goto L_0060d747;
  // 0x60d735: test edi, 0x80000
  { uint32_t r=edi&0x80000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x60d73b: jne 0x60d747
  if ((fr!=0)) goto L_0060d747;
  // 0x60d73d: or dword ptr [0x70e679c], 0x80000
  { uint32_t r=R32((uint32_t)(0x70e679cu))|0x80000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x70e679cu),r); }
L_0060d747:;
  // 0x60d747: cmp eax, 9
  { uint32_t a=eax, b=0x9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60d74a: jl 0x60d75e
  if (((int32_t)fa<(int32_t)fb)) goto L_0060d75e;
  // 0x60d74c: test edi, 0x100000
  { uint32_t r=edi&0x100000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x60d752: jne 0x60d75e
  if ((fr!=0)) goto L_0060d75e;
  // 0x60d754: or dword ptr [0x70e679c], 0x100000
  { uint32_t r=R32((uint32_t)(0x70e679cu))|0x100000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x70e679cu),r); }
L_0060d75e:;
  // 0x60d75e: cmp eax, 0xa
  { uint32_t a=eax, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60d761: jl 0x60d775
  if (((int32_t)fa<(int32_t)fb)) goto L_0060d775;
  // 0x60d763: test edi, 0x200000
  { uint32_t r=edi&0x200000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x60d769: jne 0x60d775
  if ((fr!=0)) goto L_0060d775;
  // 0x60d76b: or dword ptr [0x70e679c], 0x200000
  { uint32_t r=R32((uint32_t)(0x70e679cu))|0x200000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x70e679cu),r); }
L_0060d775:;
  // 0x60d775: cmp eax, 0xb
  { uint32_t a=eax, b=0xbu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60d778: jl 0x60d78c
  if (((int32_t)fa<(int32_t)fb)) goto L_0060d78c;
  // 0x60d77a: test edi, 0x400000
  { uint32_t r=edi&0x400000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x60d780: jne 0x60d78c
  if ((fr!=0)) goto L_0060d78c;
  // 0x60d782: or dword ptr [0x70e679c], 0x400000
  { uint32_t r=R32((uint32_t)(0x70e679cu))|0x400000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x70e679cu),r); }
L_0060d78c:;
  // 0x60d78c: cmp eax, 0xc
  { uint32_t a=eax, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60d78f: jl 0x60d7a3
  if (((int32_t)fa<(int32_t)fb)) goto L_0060d7a3;
  // 0x60d791: test edi, 0x800000
  { uint32_t r=edi&0x800000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x60d797: jne 0x60d7a3
  if ((fr!=0)) goto L_0060d7a3;
  // 0x60d799: or dword ptr [0x70e679c], 0x800000
  { uint32_t r=R32((uint32_t)(0x70e679cu))|0x800000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x70e679cu),r); }
L_0060d7a3:;
  // 0x60d7a3: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x60d7a4: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x60d7a5: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x60d7a6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0060d7a7:;
  // 0x60d7a7: test al, 4
  { uint32_t r=(eax&0xffu)&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x60d7a9: je 0x60d5ed
  if ((fr==0)) goto L_0060d5ed;
L_0060d7af:;
  // 0x60d7af: or cx, 2
  { uint32_t r=(ecx&0xffffu)|0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); ecx=(ecx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x60d7b3: test bl, 4
  { uint32_t r=(ebx&0xffu)&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x60d7b6: jne 0x60d603
  if ((fr!=0)) goto L_0060d603;
  // 0x60d7bc: mov eax, dword ptr [0x70e679c]
  eax=(uint32_t)(R32((uint32_t)(0x70e679cu)));
  // 0x60d7c1: or eax, 4
  { uint32_t r=eax|0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x60d7c4: jmp 0x60d5fe
  goto L_0060d5fe;
}

void F_0060d7d0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x60d7d0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x60d7d1: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x60d7d5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x60d7d6: mov ecx, 0xc
  ecx=(uint32_t)(0xcu);
  // 0x60d7db: mov edi, 0x70e66a8
  edi=(uint32_t)(0x70e66a8u);
  // 0x60d7e0: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x60d7e2: movzx eax, byte ptr [0x70e66c5]
  eax=(uint32_t)(R8((uint32_t)(0x70e66c5u)));
  // 0x60d7e9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x60d7ea: call 0x4dd3f0
  esp-=4; W32(esp,0x60d7efu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dd3f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x60d7ef: movzx ecx, byte ptr [0x70e66ae]
  ecx=(uint32_t)(R8((uint32_t)(0x70e66aeu)));
  // 0x60d7f6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x60d7f7: call 0x426da0
  esp-=4; W32(esp,0x60d7fcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00426da0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x60d7fc: movsx edx, byte ptr [0x70e66b0]
  edx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0x70e66b0u)));
  // 0x60d803: movsx eax, byte ptr [0x70e66af]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0x70e66afu)));
  // 0x60d80a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x60d80b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x60d80c: call 0x4527d0
  esp-=4; W32(esp,0x60d811u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004527d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x60d811: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x60d813: mov cl, byte ptr [0x70e66c6]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x70e66c6u)))&0xffu);
  // 0x60d819: and ecx, 0xffffff7f
  { uint32_t r=ecx&0xffffff7fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x60d81f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x60d820: call 0x60cb10
  esp-=4; W32(esp,0x60d825u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060cb10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x60d825: mov cl, byte ptr [0x70e66c6]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x70e66c6u)))&0xffu);
  // 0x60d82b: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60d82e: mov al, 0x80
  eax=(eax&0xffffff00u)|((uint32_t)(0x80u)&0xffu);
  // 0x60d830: test al, cl
  { uint32_t r=(eax&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x60d832: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x60d833: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x60d834: je 0x60d840
  if ((fr==0)) goto L_0060d840;
  // 0x60d836: or cl, al
  { uint32_t r=(ecx&0xffu)|(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x60d838: mov byte ptr [0x70e66c6], cl
  W8((uint32_t)(0x70e66c6u),(ecx&0xffu));
  // 0x60d83e: jmp 0x60d847
  goto L_0060d847;
L_0060d840:;
  // 0x60d840: and byte ptr [0x70e66c6], 0x7f
  { uint32_t r=R8((uint32_t)(0x70e66c6u))&0x7fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(0x70e66c6u),r); }
L_0060d847:;
  // 0x60d847: mov al, byte ptr [0x70e66c7]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x70e66c7u)))&0xffu);
  // 0x60d84c: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x60d84e: cmp al, 2
  { uint32_t a=(eax&0xffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60d850: sete dl
  edx=(edx&0xffffff00u)|((uint32_t)(((fa==fb)?1u:0u))&0xffu);
  // 0x60d853: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x60d854: call 0x46baa0
  esp-=4; W32(esp,0x60d859u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x60d859: movzx eax, byte ptr [0x70e66c8]
  eax=(uint32_t)(R8((uint32_t)(0x70e66c8u)));
  // 0x60d860: mov dword ptr [esp + 8], eax
  W32((uint32_t)(esp+0x8u),eax);
  // 0x60d864: fild dword ptr [esp + 8]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x8u)));
  // 0x60d868: fmul dword ptr [0x68f060]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f060u))); y1=y1*v; }
  // 0x60d86e: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x60d871: call 0x46dc00
  esp-=4; W32(esp,0x60d876u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046dc00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x60d876: movzx ecx, byte ptr [0x70e66c9]
  ecx=(uint32_t)(R8((uint32_t)(0x70e66c9u)));
  // 0x60d87d: mov dword ptr [esp + 8], ecx
  W32((uint32_t)(esp+0x8u),ecx);
  // 0x60d881: fild dword ptr [esp + 8]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x8u)));
  // 0x60d885: fmul dword ptr [0x68f060]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f060u))); y1=y1*v; }
  // 0x60d88b: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x60d88e: call 0x46c9a0
  esp-=4; W32(esp,0x60d893u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046c9a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x60d893: movzx edx, byte ptr [0x70e66cf]
  edx=(uint32_t)(R8((uint32_t)(0x70e66cfu)));
  // 0x60d89a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x60d89b: call 0x42bba0
  esp-=4; W32(esp,0x60d8a0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0042bba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x60d8a0: movzx eax, byte ptr [0x70e66b3]
  eax=(uint32_t)(R8((uint32_t)(0x70e66b3u)));
  // 0x60d8a7: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60d8aa: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x60d8ac: mov byte ptr [0x70e66b3], al
  W8((uint32_t)(0x70e66b3u),(eax&0xffu));
  // 0x60d8b1: je 0x60d8b8
  if ((fr==0)) goto L_0060d8b8;
  // 0x60d8b3: jmp 0x426d30
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00426d30(c); return;
L_0060d8b8:;
  // 0x60d8b8: jmp 0x426d50
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00426d50(c); return;
}

void F_0060d8c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x60d8c0: mov eax, dword ptr [0x70e67c0]
  eax=(uint32_t)(R32((uint32_t)(0x70e67c0u)));
  // 0x60d8c5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0060d8d0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x60d8d0: fld dword ptr [0x70e67a8]
  y1=((double)rt_f32(R32((uint32_t)(0x70e67a8u))));
  // 0x60d8d6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_0060d8e0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x60d8e0: fld dword ptr [0x70e67ac]
  y1=((double)rt_f32(R32((uint32_t)(0x70e67acu))));
  // 0x60d8e6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_0060d8f0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x60d8f0: fld dword ptr [0x70e67c4]
  y1=((double)rt_f32(R32((uint32_t)(0x70e67c4u))));
  // 0x60d8f6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_0060d980(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x60d980: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x60d984: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x60d986: jl 0x60d9a2
  if ((((fr>>31)&1u))) goto L_0060d9a2;
  // 0x60d988: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60d98b: jle 0x60d99d
  if (((int32_t)fa<=(int32_t)fb)) goto L_0060d99d;
  // 0x60d98d: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60d990: jne 0x60d9a2
  if ((fa!=fb)) goto L_0060d9a2;
  // 0x60d992: mov dword ptr [0x70e67b0], 0
  W32((uint32_t)(0x70e67b0u),0x0u);
  // 0x60d99c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0060d99d:;
  // 0x60d99d: mov dword ptr [0x70e67b8], eax
  W32((uint32_t)(0x70e67b8u),eax);
L_0060d9a2:;
  // 0x60d9a2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0060d9c0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x60d9c0: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x60d9c4: fcomp dword ptr [0x70e67b0]
  { double v=(double)rt_f32(R32((uint32_t)(0x70e67b0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x60d9ca: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x60d9cc: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x60d9cf: jp 0x60d9d7
  if (pf) goto L_0060d9d7;
  // 0x60d9d1: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x60d9d6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0060d9d7:;
  // 0x60d9d7: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x60d9d9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0060d9e0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x60d9e0: cmp dword ptr [0x70e67b8], 1
  { uint32_t a=R32((uint32_t)(0x70e67b8u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60d9e7: jne 0x60d9fb
  if ((fa!=fb)) goto L_0060d9fb;
  // 0x60d9e9: fld dword ptr [0x70e67ac]
  y1=((double)rt_f32(R32((uint32_t)(0x70e67acu))));
  // 0x60d9ef: fadd dword ptr [0x70e67b0]
  { double v=(double)rt_f32(R32((uint32_t)(0x70e67b0u))); y1=y1+v; }
  // 0x60d9f5: fstp dword ptr [0x70e67b0]
  W32((uint32_t)(0x70e67b0u), rt_u32f((float)y1)); (void)0;
L_0060d9fb:;
  // 0x60d9fb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0060da50(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x60da50: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x60da51: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x60da55: cmp esi, 1
  { uint32_t a=esi, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60da58: jg 0x60da63
  if (((int32_t)fa>(int32_t)fb)) goto L_0060da63;
  // 0x60da5a: mov esi, 1
  esi=(uint32_t)(0x1u);
  // 0x60da5f: mov dword ptr [esp + 8], esi
  W32((uint32_t)(esp+0x8u),esi);
L_0060da63:;
  // 0x60da63: mov eax, dword ptr [0x70e67cc]
  eax=(uint32_t)(R32((uint32_t)(0x70e67ccu)));
  // 0x60da68: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x60da6a: push 0x2000000
  { uint32_t v=0x2000000u; esp-=4; W32(esp,v); }
  // 0x60da6f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x60da71: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x60da73: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x60da75: jne 0x60da8f
  if ((fr!=0)) goto L_0060da8f;
  // 0x60da77: call 0x5fe970
  esp-=4; W32(esp,0x60da7cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x60da7c: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60da7f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x60da81: je 0x60dac4
  if ((fr==0)) goto L_0060dac4;
  // 0x60da83: mov dword ptr [0x70e67cc], 1
  W32((uint32_t)(0x70e67ccu),0x1u);
  // 0x60da8d: jmp 0x60dac4
  goto L_0060dac4;
L_0060da8f:;
  // 0x60da8f: call 0x5fe970
  esp-=4; W32(esp,0x60da94u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x60da94: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60da97: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x60da99: je 0x60daa7
  if ((fr==0)) goto L_0060daa7;
  // 0x60da9b: mov dword ptr [0x70e67cc], 0
  W32((uint32_t)(0x70e67ccu),0x0u);
  // 0x60daa5: jmp 0x60dac4
  goto L_0060dac4;
L_0060daa7:;
  // 0x60daa7: push 0x1000000
  { uint32_t v=0x1000000u; esp-=4; W32(esp,v); }
  // 0x60daac: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x60daae: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x60dab0: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x60dab2: call 0x5fe970
  esp-=4; W32(esp,0x60dab7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x60dab7: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60daba: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x60dabc: jne 0x60dac4
  if ((fr!=0)) goto L_0060dac4;
  // 0x60dabe: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x60dac0: mov dword ptr [esp + 8], esi
  W32((uint32_t)(esp+0x8u),esi);
L_0060dac4:;
  // 0x60dac4: fild dword ptr [esp + 8]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x8u)));
  // 0x60dac8: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x60daca: mov dword ptr [0x70e67c0], esi
  W32((uint32_t)(0x70e67c0u),esi);
  // 0x60dad0: mov dword ptr [0x70e67a4], esi
  W32((uint32_t)(0x70e67a4u),esi);
  // 0x60dad6: fst dword ptr [0x70e67a8]
  W32((uint32_t)(0x70e67a8u), rt_u32f((float)y1));
  // 0x60dadc: fst dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1));
  // 0x60dae0: fstp dword ptr [0x70e67b4]
  W32((uint32_t)(0x70e67b4u), rt_u32f((float)y1)); (void)0;
  // 0x60dae6: call 0x60b330
  esp-=4; W32(esp,0x60daebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b330(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x60daeb: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x60daef: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60daf2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x60daf4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x60daf5: je 0x60db14
  if ((fr==0)) goto L_0060db14;
  // 0x60daf7: fmul dword ptr [0x68f20c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f20cu))); y1=y1*v; }
  // 0x60dafd: fstp dword ptr [0x70e67ac]
  W32((uint32_t)(0x70e67acu), rt_u32f((float)y1)); (void)0;
  // 0x60db03: fld dword ptr [0x68efe0]
  y1=((double)rt_f32(R32((uint32_t)(0x68efe0u))));
  // 0x60db09: fdiv dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y1=y1/v; }
  // 0x60db0d: fstp dword ptr [0x70e67c4]
  W32((uint32_t)(0x70e67c4u), rt_u32f((float)y1)); (void)0;
  // 0x60db13: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0060db14:;
  // 0x60db14: fmul dword ptr [0x6928d0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6928d0u))); y1=y1*v; }
  // 0x60db1a: fstp dword ptr [0x70e67ac]
  W32((uint32_t)(0x70e67acu), rt_u32f((float)y1)); (void)0;
  // 0x60db20: fld dword ptr [0x690654]
  y1=((double)rt_f32(R32((uint32_t)(0x690654u))));
  // 0x60db26: fdiv dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y1=y1/v; }
  // 0x60db2a: fstp dword ptr [0x70e67c4]
  W32((uint32_t)(0x70e67c4u), rt_u32f((float)y1)); (void)0;
  // 0x60db30: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0060dc70(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x60dc70: mov dword ptr [0x70e67b0], 0
  W32((uint32_t)(0x70e67b0u),0x0u);
  // 0x60dc7a: mov dword ptr [0x70e67b8], 1
  W32((uint32_t)(0x70e67b8u),0x1u);
  // 0x60dc84: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0060dd60(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x60dd60: fld dword ptr [esi + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x24u))));
  // 0x60dd63: call 0x6632b0
  esp-=4; W32(esp,0x60dd68u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_006632b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x60dd68: fcom qword ptr [0x694b70]
  { double v=rt_f64(R64((uint32_t)(0x694b70u))); rt_fcom(c, y1, v);  }
  // 0x60dd6e: fst dword ptr [edi + 4]
  W32((uint32_t)(edi+0x4u), rt_u32f((float)y1));
  // 0x60dd71: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x60dd73: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x60dd76: jp 0x60ddd6
  if (pf) goto L_0060ddd6;
  // 0x60dd78: fcomp qword ptr [0x694b68]
  { double v=rt_f64(R64((uint32_t)(0x694b68u))); rt_fcom(c, y1, v); (void)0; }
  // 0x60dd7e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x60dd80: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x60dd83: jne 0x60ddb9
  if ((fr!=0)) goto L_0060ddb9;
  // 0x60dd85: fld dword ptr [esi + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x60dd88: mov eax, dword ptr [esi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x60dd8b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x60dd8c: fchs 
  y1=-y1;
  // 0x60dd8e: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x60dd91: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x60dd92: call 0x60baf0
  esp-=4; W32(esp,0x60dd97u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x60dd97: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y1)); (void)0;
  // 0x60dd99: fld dword ptr [esi + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x20u))));
  // 0x60dd9c: mov ecx, dword ptr [esi + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x28u)));
  // 0x60dd9f: fchs 
  y1=-y1;
  // 0x60dda1: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60dda4: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x60dda7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x60dda8: call 0x60baf0
  esp-=4; W32(esp,0x60ddadu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x60ddad: fstp dword ptr [edi + 8]
  W32((uint32_t)(edi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x60ddb0: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60ddb3: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x60ddb8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0060ddb9:;
  // 0x60ddb9: mov edx, dword ptr [esi + 8]
  edx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x60ddbc: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x60ddbe: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x60ddbf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x60ddc0: call 0x60baf0
  esp-=4; W32(esp,0x60ddc5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x60ddc5: fchs 
  y1=-y1;
  // 0x60ddc7: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60ddca: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y1)); (void)0;
  // 0x60ddcc: mov dword ptr [edi + 8], 0
  W32((uint32_t)(edi+0x8u),0x0u);
  // 0x60ddd3: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x60ddd5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0060ddd6:;
  // 0x60ddd6: mov ecx, dword ptr [esi + 8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x60ddd9: fstp st(0)
  y1=y1; (void)0;
  // 0x60dddb: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x60dddd: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x60ddde: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x60dddf: call 0x60baf0
  esp-=4; W32(esp,0x60dde4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x60dde4: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y1)); (void)0;
  // 0x60dde6: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60dde9: mov dword ptr [edi + 8], 0
  W32((uint32_t)(edi+0x8u),0x0u);
  // 0x60ddf0: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x60ddf2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0060de00(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x60de00: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60de03: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x60de04: mov esi, dword ptr [esp + 0x18]
  esi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x60de08: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x60de09: lea edi, [esp + 8]
  edi=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x60de0d: call 0x60dd60
  esp-=4; W32(esp,0x60de12u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060dd60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x60de12: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x60de16: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x60de1a: fchs 
  y1=-y1;
  // 0x60de1c: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y1)); (void)0;
  // 0x60de1e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x60de1f: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x60de23: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x60de24: fchs 
  y1=-y1;
  // 0x60de26: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x60de29: fld dword ptr [esp]
  y1=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x60de2d: fchs 
  y1=-y1;
  // 0x60de2f: fstp dword ptr [eax + 8]
  W32((uint32_t)(eax+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x60de32: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60de35: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0060de40(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x60de40: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x60de44: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x60de48: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x60de49: mov ebx, dword ptr [esp + 8]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x60de4d: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x60de4e: lea ebp, [eax + 0x3f]
  ebp=(uint32_t)((uint32_t)(eax+0x3fu));
  // 0x60de51: and ebp, 0xffffffc0
  { uint32_t r=ebp&0xffffffc0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x60de54: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x60de56: sub edx, ebp
  { uint32_t a=edx, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x60de58: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x60de59: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x60de5b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x60de5c: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x60de5e: jl 0x60e08e
  if ((((fr>>31)&1u))) goto L_0060e08e;
  // 0x60de64: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x60de66: je 0x60e08e
  if ((fr==0)) goto L_0060e08e;
  // 0x60de6c: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x60de6e: jl 0x60e08e
  if ((((fr>>31)&1u))) goto L_0060e08e;
  // 0x60de74: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x60de76: mov eax, 0x71751c0
  eax=(uint32_t)(0x71751c0u);
L_0060de7b:;
  // 0x60de7b: cmp byte ptr [eax], 0
  { uint32_t a=R8((uint32_t)(eax)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60de7e: je 0x60de8d
  if ((fa==fb)) goto L_0060de8d;
  // 0x60de80: add eax, 0xc0
  { uint32_t a=eax, b=0xc0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x60de85: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x60de86: cmp eax, 0x7175dc0
  { uint32_t a=eax, b=0x7175dc0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60de8b: jl 0x60de7b
  if (((int32_t)fa<(int32_t)fb)) goto L_0060de7b;
L_0060de8d:;
  // 0x60de8d: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x60de8f: cmp esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60de92: je 0x60e09d
  if ((fa==fb)) goto L_0060e09d;
  // 0x60de98: lea esi, [esi + esi*2]
  esi=(uint32_t)((uint32_t)(esi+esi*2u));
  // 0x60de9b: mov ecx, 0x30
  ecx=(uint32_t)(0x30u);
  // 0x60dea0: shl esi, 6
  { uint32_t n=0x6u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x60dea3: add esi, 0x71751c0
  { uint32_t a=esi, b=0x71751c0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x60dea9: push 0x24
  { uint32_t v=0x24u; esp-=4; W32(esp,v); }
  // 0x60deab: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x60dead: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x60deaf: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x60deb1: mov dword ptr [esi + 0x2c], ebp
  W32((uint32_t)(esi+0x2cu),ebp);
  // 0x60deb4: shl eax, 7
  { uint32_t n=0x7u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x60deb7: add eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x60deb9: mov byte ptr [esi + 3], bl
  W8((uint32_t)(esi+0x3u),(ebx&0xffu));
  // 0x60debc: mov dword ptr [esi + 0x28], 0x24
  W32((uint32_t)(esi+0x28u),0x24u);
  // 0x60dec3: mov dword ptr [esi + 0x30], 0x2000
  W32((uint32_t)(esi+0x30u),0x2000u);
  // 0x60deca: lea ecx, [ebx + eax*2]
  ecx=(uint32_t)((uint32_t)(ebx+eax*2u));
  // 0x60decd: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x60decf: shl ecx, 6
  { uint32_t n=0x6u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x60ded2: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x60ded4: mov dword ptr [esi + 0x34], 0x2060
  W32((uint32_t)(esi+0x34u),0x2060u);
  // 0x60dedb: sub eax, 0x124
  { uint32_t a=eax, b=0x124u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x60dee0: lea edi, [ecx + ebp]
  edi=(uint32_t)((uint32_t)(ecx+ebp));
  // 0x60dee3: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x60dee4: and edx, 0x7ff
  { uint32_t r=edx&0x7ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x60deea: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x60deec: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x60deee: mov dword ptr [esi + 0x20], edi
  W32((uint32_t)(esi+0x20u),edi);
  // 0x60def1: sar eax, 0xb
  { uint32_t n=0xbu, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x60def4: shl eax, 0xb
  { uint32_t n=0xbu, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x60def7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x60def8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x60def9: lea ecx, [eax + edi + 0x24]
  ecx=(uint32_t)((uint32_t)(eax+edi+0x24u));
  // 0x60defd: mov dword ptr [esi + 0x24], eax
  W32((uint32_t)(esi+0x24u),eax);
  // 0x60df00: mov dword ptr [esi + 0xac], ecx
  W32((uint32_t)(esi+0xacu),ecx);
  // 0x60df06: mov dword ptr [esi + 0x14], ebp
  W32((uint32_t)(esi+0x14u),ebp);
  // 0x60df09: call 0x615f40
  esp-=4; W32(esp,0x60df0eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00615f40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x60df0e: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60df11: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60df13: mov dword ptr [esi + 0x10], eax
  W32((uint32_t)(esi+0x10u),eax);
  // 0x60df16: jne 0x60df28
  if ((fa!=fb)) goto L_0060df28;
  // 0x60df18: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x60df19: call 0x60e0d0
  esp-=4; W32(esp,0x60df1eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060e0d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x60df1e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60df21: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x60df23: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x60df24: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x60df25: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x60df26: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x60df27: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0060df28:;
  // 0x60df28: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x60df29: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x60df2a: call 0x615390
  esp-=4; W32(esp,0x60df2fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00615390(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x60df2f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60df32: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60df34: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x60df37: jne 0x60df49
  if ((fa!=fb)) goto L_0060df49;
  // 0x60df39: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x60df3a: call 0x60e0d0
  esp-=4; W32(esp,0x60df3fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060e0d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x60df3f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60df42: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x60df44: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x60df45: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x60df46: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x60df47: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x60df48: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0060df49:;
  // 0x60df49: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x60df4b: cmp ebx, ebp
  { uint32_t a=ebx, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60df4d: jle 0x60df85
  if (((int32_t)fa<=(int32_t)fb)) goto L_0060df85;
  // 0x60df4f: lea ebp, [esi + 0x18]
  ebp=(uint32_t)((uint32_t)(esi+0x18u));
L_0060df52:;
  // 0x60df52: mov eax, dword ptr [esi + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esi+0x34u)));
  // 0x60df55: mov ecx, dword ptr [esi + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x30u)));
  // 0x60df58: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x60df5a: imul eax, edi
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)edi; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x60df5d: sub edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x60df5f: add ecx, ecx
  { uint32_t a=ecx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x60df61: add edx, edx
  { uint32_t a=edx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x60df63: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x60df64: mov edx, dword ptr [esi + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esi+0x2cu)));
  // 0x60df67: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x60df68: lea eax, [edx + eax*2]
  eax=(uint32_t)((uint32_t)(edx+eax*2u));
  // 0x60df6b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x60df6c: call 0x615f40
  esp-=4; W32(esp,0x60df71u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00615f40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x60df71: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60df74: mov dword ptr [ebp], eax
  W32((uint32_t)(ebp),eax);
  // 0x60df77: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x60df79: je 0x60dfe4
  if ((fr==0)) goto L_0060dfe4;
  // 0x60df7b: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x60df7c: add ebp, 4
  { uint32_t a=ebp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x60df7f: cmp edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60df81: jl 0x60df52
  if (((int32_t)fa<(int32_t)fb)) goto L_0060df52;
  // 0x60df83: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
L_0060df85:;
  // 0x60df85: mov ecx, dword ptr [esi + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x60df88: lea edi, [esi + 0x18]
  edi=(uint32_t)((uint32_t)(esi+0x18u));
  // 0x60df8b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x60df8c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x60df8d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x60df8e: call 0x614810
  esp-=4; W32(esp,0x60df93u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00614810(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x60df93: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60df96: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60df98: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x60df9b: jne 0x60dfad
  if ((fa!=fb)) goto L_0060dfad;
  // 0x60df9d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x60df9e: call 0x60e0d0
  esp-=4; W32(esp,0x60dfa3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060e0d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x60dfa3: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60dfa6: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x60dfa8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x60dfa9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x60dfaa: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x60dfab: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x60dfac: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0060dfad:;
  // 0x60dfad: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x60dfae: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x60dfaf: call 0x614590
  esp-=4; W32(esp,0x60dfb4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00614590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x60dfb4: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60dfb7: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60dfb9: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
  // 0x60dfbc: jne 0x60dfce
  if ((fa!=fb)) goto L_0060dfce;
  // 0x60dfbe: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x60dfbf: call 0x60e0d0
  esp-=4; W32(esp,0x60dfc4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060e0d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x60dfc4: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60dfc7: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x60dfc9: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x60dfca: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x60dfcb: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x60dfcc: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x60dfcd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0060dfce:;
  // 0x60dfce: mov edx, dword ptr [esi + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x60dfd1: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x60dfd2: call 0x613fc0
  esp-=4; W32(esp,0x60dfd7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00613fc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x60dfd7: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60dfda: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60dfdc: mov dword ptr [esi + 0x94], eax
  W32((uint32_t)(esi+0x94u),eax);
  // 0x60dfe2: jne 0x60dff4
  if ((fa!=fb)) goto L_0060dff4;
L_0060dfe4:;
  // 0x60dfe4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x60dfe5: call 0x60e0d0
  esp-=4; W32(esp,0x60dfeau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060e0d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x60dfea: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60dfed: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x60dfef: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x60dff0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x60dff1: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x60dff2: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x60dff3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0060dff4:;
  // 0x60dff4: mov ecx, dword ptr [esi + 8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x60dff7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x60dff8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x60dff9: call 0x6140a0
  esp-=4; W32(esp,0x60dffeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006140a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x60dffe: mov eax, dword ptr [esi + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esi+0x24u)));
  // 0x60e001: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60e004: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x60e005: and edx, 0x7ff
  { uint32_t r=edx&0x7ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x60e00b: mov dword ptr [esi + 0x38], 0x3c
  W32((uint32_t)(esi+0x38u),0x3cu);
  // 0x60e012: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x60e014: sar eax, 0xb
  { uint32_t n=0xbu, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x60e017: movsx edx, ax
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)(eax&0xffffu));
  // 0x60e01a: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x60e01e: mov word ptr [esi + 0x3c], ax
  W16((uint32_t)(esi+0x3cu),(eax&0xffffu));
  // 0x60e022: fild dword ptr [esp + 0x18]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x18u)));
  // 0x60e026: fmul dword ptr [0x68f144]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f144u))); y1=y1*v; }
  // 0x60e02c: call 0x665820
  esp-=4; W32(esp,0x60e031u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00665820(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x60e031: cmp ebx, ebp
  { uint32_t a=ebx, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60e033: mov word ptr [esi + 0x3e], ax
  W16((uint32_t)(esi+0x3eu),(eax&0xffffu));
  // 0x60e037: mov word ptr [esi + 0x40], bp
  W16((uint32_t)(esi+0x40u),(ebp&0xffffu));
  // 0x60e03b: jle 0x60e050
  if (((int32_t)fa<=(int32_t)fb)) goto L_0060e050;
  // 0x60e03d: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x60e03f: lea edi, [esi + 0x42]
  edi=(uint32_t)((uint32_t)(esi+0x42u));
  // 0x60e042: mov eax, 0xff80ff80
  eax=(uint32_t)(0xff80ff80u);
  // 0x60e047: shr ecx, 1
  { uint32_t n=0x1u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x60e049: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x60e04b: adc ecx, ecx
  { uint32_t a=ecx, b=ecx; uint64_t t=(uint64_t)a+b+cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x60e04d: rep stosw word ptr es:[edi], ax
  { int32_t st=c->df?-2:2; for (; ecx; ecx--) { W16(edi,(eax&0xffffu)); edi+=st; } }
L_0060e050:;
  // 0x60e050: mov al, 1
  eax=(eax&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
  // 0x60e052: mov word ptr [esi + 0x46], bp
  W16((uint32_t)(esi+0x46u),(ebp&0xffffu));
  // 0x60e056: mov byte ptr [esi + 0x6c], al
  W8((uint32_t)(esi+0x6cu),(eax&0xffu));
  // 0x60e059: mov byte ptr [esi + 0x6d], al
  W8((uint32_t)(esi+0x6du),(eax&0xffu));
  // 0x60e05c: mov byte ptr [esi], al
  W8((uint32_t)(esi),(eax&0xffu));
  // 0x60e05e: mov dword ptr [esi + 0x54], ebp
  W32((uint32_t)(esi+0x54u),ebp);
  // 0x60e061: mov dword ptr [esi + 0x58], ebp
  W32((uint32_t)(esi+0x58u),ebp);
  // 0x60e064: mov dword ptr [esi + 0x5c], ebp
  W32((uint32_t)(esi+0x5cu),ebp);
  // 0x60e067: mov word ptr [esi + 0x60], bp
  W16((uint32_t)(esi+0x60u),(ebp&0xffffu));
  // 0x60e06b: mov dword ptr [esi + 0x64], ebp
  W32((uint32_t)(esi+0x64u),ebp);
  // 0x60e06e: mov word ptr [esi + 0x68], bp
  W16((uint32_t)(esi+0x68u),(ebp&0xffffu));
  // 0x60e072: mov word ptr [esi + 0x6a], bp
  W16((uint32_t)(esi+0x6au),(ebp&0xffffu));
  // 0x60e076: mov byte ptr [esi + 0x72], 0
  W8((uint32_t)(esi+0x72u),0x0u);
  // 0x60e07a: mov dword ptr [esi + 0x88], ebp
  W32((uint32_t)(esi+0x88u),ebp);
  // 0x60e080: mov byte ptr [esi + 0x98], 0
  W8((uint32_t)(esi+0x98u),0x0u);
  // 0x60e087: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x60e089: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x60e08a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x60e08b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x60e08c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x60e08d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0060e08e:;
  // 0x60e08e: push 0x721ae4
  { uint32_t v=0x721ae4u; esp-=4; W32(esp,v); }
  // 0x60e093: call 0x613e20
  esp-=4; W32(esp,0x60e098u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00613e20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x60e098: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60e09b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0060e09d:;
  // 0x60e09d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x60e09e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x60e09f: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x60e0a0: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x60e0a1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0060e0b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x60e0b0: mov eax, dword ptr [0x7178860]
  eax=(uint32_t)(R32((uint32_t)(0x7178860u)));
  // 0x60e0b5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x60e0b7: je 0x60e0bb
  if ((fr==0)) goto L_0060e0bb;
  // 0x60e0b9: jmp eax
  { uint32_t t=eax; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; }
L_0060e0bb:;
  // 0x60e0bb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0060e0c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x60e0c0: mov eax, dword ptr [0x7178870]
  eax=(uint32_t)(R32((uint32_t)(0x7178870u)));
  // 0x60e0c5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x60e0c7: je 0x60e0cb
  if ((fr==0)) goto L_0060e0cb;
  // 0x60e0c9: jmp eax
  { uint32_t t=eax; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; }
L_0060e0cb:;
  // 0x60e0cb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0060e0d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x60e0d0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x60e0d1: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x60e0d2: mov ebp, dword ptr [esp + 0xc]
  ebp=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x60e0d6: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x60e0d8: cmp ebp, ebx
  { uint32_t a=ebp, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60e0da: jne 0x60e0eb
  if ((fa!=fb)) goto L_0060e0eb;
  // 0x60e0dc: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x60e0dd: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x60e0de: mov dword ptr [esp + 4], 0x721b0c
  W32((uint32_t)(esp+0x4u),0x721b0cu);
  // 0x60e0e6: jmp 0x613e20
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00613e20(c); return;
L_0060e0eb:;
  // 0x60e0eb: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x60e0ec: call 0x60e0b0
  esp-=4; W32(esp,0x60e0f1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060e0b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60e0f1: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x60e0f2: call 0x60e0c0
  esp-=4; W32(esp,0x60e0f7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060e0c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60e0f7: mov al, byte ptr [ebp]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp)))&0xffu);
  // 0x60e0fa: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60e0fd: cmp al, 1
  { uint32_t a=(eax&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60e0ff: jne 0x60e10a
  if ((fa!=fb)) goto L_0060e10a;
  // 0x60e101: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x60e102: call 0x60e440
  esp-=4; W32(esp,0x60e107u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060e440(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60e107: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0060e10a:;
  // 0x60e10a: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x60e10d: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60e10f: je 0x60e11d
  if ((fa==fb)) goto L_0060e11d;
  // 0x60e111: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x60e112: mov dword ptr [ebp + 0xc], ebx
  W32((uint32_t)(ebp+0xcu),ebx);
  // 0x60e115: call 0x6145a0
  esp-=4; W32(esp,0x60e11au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006145a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60e11a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0060e11d:;
  // 0x60e11d: mov eax, dword ptr [ebp + 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x4u)));
  // 0x60e120: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60e122: je 0x60e130
  if ((fa==fb)) goto L_0060e130;
  // 0x60e124: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x60e125: mov dword ptr [ebp + 4], ebx
  W32((uint32_t)(ebp+0x4u),ebx);
  // 0x60e128: call 0x6148f0
  esp-=4; W32(esp,0x60e12du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006148f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60e12d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0060e130:;
  // 0x60e130: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x60e131: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x60e134: cmp esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60e136: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x60e137: je 0x60e14d
  if ((fa==fb)) goto L_0060e14d;
  // 0x60e139: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x60e13a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x60e13b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x60e13c: mov dword ptr [ebp + 8], ebx
  W32((uint32_t)(ebp+0x8u),ebx);
  // 0x60e13f: call 0x6157e0
  esp-=4; W32(esp,0x60e144u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006157e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60e144: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x60e145: call 0x615540
  esp-=4; W32(esp,0x60e14au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00615540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60e14a: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0060e14d:;
  // 0x60e14d: mov eax, dword ptr [ebp + 0x94]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x94u)));
  // 0x60e153: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60e155: je 0x60e166
  if ((fa==fb)) goto L_0060e166;
  // 0x60e157: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x60e158: mov dword ptr [ebp + 0x94], ebx
  W32((uint32_t)(ebp+0x94u),ebx);
  // 0x60e15e: call 0x614080
  esp-=4; W32(esp,0x60e163u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00614080(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60e163: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0060e166:;
  // 0x60e166: call 0x6164e0
  esp-=4; W32(esp,0x60e16bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006164e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60e16b: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x60e16e: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60e170: je 0x60e17e
  if ((fa==fb)) goto L_0060e17e;
  // 0x60e172: mov dword ptr [ebp + 0x10], ebx
  W32((uint32_t)(ebp+0x10u),ebx);
  // 0x60e175: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x60e177: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x60e178: call dword ptr [ecx + 0xc]
  { uint32_t t=R32((uint32_t)(ecx+0xcu)); esp-=4; W32(esp,0x60e17bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x60e17b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0060e17e:;
  // 0x60e17e: mov al, byte ptr [ebp + 3]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0x3u)))&0xffu);
  // 0x60e181: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x60e183: cmp al, bl
  { uint32_t a=(eax&0xffu), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60e185: jle 0x60e1cd
  if (((int8_t)fa<=(int8_t)fb)) goto L_0060e1cd;
  // 0x60e187: lea esi, [ebp + 0x78]
  esi=(uint32_t)((uint32_t)(ebp+0x78u));
L_0060e18a:;
  // 0x60e18a: mov eax, dword ptr [esi - 0x60]
  eax=(uint32_t)(R32((uint32_t)(esi+0xffffffa0u)));
  // 0x60e18d: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60e18f: je 0x60e19d
  if ((fa==fb)) goto L_0060e19d;
  // 0x60e191: mov dword ptr [esi - 0x60], ebx
  W32((uint32_t)(esi+0xffffffa0u),ebx);
  // 0x60e194: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x60e196: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x60e197: call dword ptr [edx + 0xc]
  { uint32_t t=R32((uint32_t)(edx+0xcu)); esp-=4; W32(esp,0x60e19au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x60e19a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0060e19d:;
  // 0x60e19d: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x60e19f: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60e1a1: je 0x60e1ae
  if ((fa==fb)) goto L_0060e1ae;
  // 0x60e1a3: mov dword ptr [esi], ebx
  W32((uint32_t)(esi),ebx);
  // 0x60e1a5: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x60e1a7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x60e1a8: call dword ptr [ecx + 0xc]
  { uint32_t t=R32((uint32_t)(ecx+0xcu)); esp-=4; W32(esp,0x60e1abu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x60e1ab: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0060e1ae:;
  // 0x60e1ae: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x60e1b1: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60e1b3: je 0x60e1c1
  if ((fa==fb)) goto L_0060e1c1;
  // 0x60e1b5: mov dword ptr [esi + 8], ebx
  W32((uint32_t)(esi+0x8u),ebx);
  // 0x60e1b8: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x60e1ba: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x60e1bb: call dword ptr [edx + 0xc]
  { uint32_t t=R32((uint32_t)(edx+0xcu)); esp-=4; W32(esp,0x60e1beu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x60e1be: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0060e1c1:;
  // 0x60e1c1: movsx eax, byte ptr [ebp + 3]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(ebp+0x3u)));
  // 0x60e1c5: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x60e1c6: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x60e1c9: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60e1cb: jl 0x60e18a
  if (((int32_t)fa<(int32_t)fb)) goto L_0060e18a;
L_0060e1cd:;
  // 0x60e1cd: mov eax, dword ptr [ebp + 0x74]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x74u)));
  // 0x60e1d0: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60e1d2: je 0x60e1e0
  if ((fa==fb)) goto L_0060e1e0;
  // 0x60e1d4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x60e1d5: mov dword ptr [ebp + 0x74], ebx
  W32((uint32_t)(ebp+0x74u),ebx);
  // 0x60e1d8: call 0x6165e0
  esp-=4; W32(esp,0x60e1ddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006165e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60e1dd: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0060e1e0:;
  // 0x60e1e0: mov ecx, 0x30
  ecx=(uint32_t)(0x30u);
  // 0x60e1e5: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x60e1e7: mov edi, ebp
  edi=(uint32_t)(ebp);
  // 0x60e1e9: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x60e1eb: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x60e1ec: mov byte ptr [ebp], bl
  W8((uint32_t)(ebp),(ebx&0xffu));
  // 0x60e1ef: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x60e1f0: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x60e1f1: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x60e1f2: jmp 0x6164f0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006164f0(c); return;
}

void F_0060e200(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x60e200: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x60e201: mov esi, 0x71751c0
  esi=(uint32_t)(0x71751c0u);
L_0060e206:;
  // 0x60e206: cmp byte ptr [esi], 1
  { uint32_t a=R8((uint32_t)(esi)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60e209: jne 0x60e214
  if ((fa!=fb)) goto L_0060e214;
  // 0x60e20b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x60e20c: call 0x60e0d0
  esp-=4; W32(esp,0x60e211u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060e0d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60e211: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0060e214:;
  // 0x60e214: add esi, 0xc0
  { uint32_t a=esi, b=0xc0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x60e21a: cmp esi, 0x7175dc0
  { uint32_t a=esi, b=0x7175dc0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60e220: jl 0x60e206
  if (((int32_t)fa<(int32_t)fb)) goto L_0060e206;
  // 0x60e222: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x60e223: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0060e240(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x60e240: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x60e241: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x60e242: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x60e246: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x60e247: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x60e249: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x60e24b: cmp byte ptr [esi + 3], bl
  { uint32_t a=R8((uint32_t)(esi+0x3u)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60e24e: jle 0x60e26d
  if (((int8_t)fa<=(int8_t)fb)) goto L_0060e26d;
  // 0x60e250: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x60e251: lea ebp, [esi + 0x18]
  ebp=(uint32_t)((uint32_t)(esi+0x18u));
L_0060e254:;
  // 0x60e254: mov eax, dword ptr [ebp]
  eax=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x60e257: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x60e258: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x60e25a: call dword ptr [ecx + 0x14]
  { uint32_t t=R32((uint32_t)(ecx+0x14u)); esp-=4; W32(esp,0x60e25du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x60e25d: movsx edx, byte ptr [esi + 3]
  edx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(esi+0x3u)));
  // 0x60e261: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60e264: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x60e265: add ebp, 4
  { uint32_t a=ebp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x60e268: cmp edi, edx
  { uint32_t a=edi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60e26a: jl 0x60e254
  if (((int32_t)fa<(int32_t)fb)) goto L_0060e254;
  // 0x60e26c: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
L_0060e26d:;
  // 0x60e26d: mov edi, dword ptr [esp + 0x14]
  edi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x60e271: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x60e274: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x60e275: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x60e276: call 0x614940
  esp-=4; W32(esp,0x60e27bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00614940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60e27b: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x60e27e: mov dword ptr [esi + 0x14], edi
  W32((uint32_t)(esi+0x14u),edi);
  // 0x60e281: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x60e282: call 0x6149d0
  esp-=4; W32(esp,0x60e287u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006149d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60e287: mov byte ptr [esi + 1], 1
  W8((uint32_t)(esi+0x1u),0x1u);
  // 0x60e28b: mov dword ptr [esi + 0x4c], ebx
  W32((uint32_t)(esi+0x4cu),ebx);
  // 0x60e28e: mov byte ptr [esi + 0x71], bl
  W8((uint32_t)(esi+0x71u),(ebx&0xffu));
  // 0x60e291: mov dword ptr [esi + 0x8c], 0x7fffffff
  W32((uint32_t)(esi+0x8cu),0x7fffffffu);
  // 0x60e29b: mov dword ptr [esi + 0x90], 0xffffffff
  W32((uint32_t)(esi+0x90u),0xffffffffu);
  // 0x60e2a5: mov dword ptr [esi + 0x9c], ebx
  W32((uint32_t)(esi+0x9cu),ebx);
  // 0x60e2ab: mov dword ptr [esi + 0xa4], ebx
  W32((uint32_t)(esi+0xa4u),ebx);
  // 0x60e2b1: mov edx, dword ptr [0x70e6a28]
  edx=(uint32_t)(R32((uint32_t)(0x70e6a28u)));
  // 0x60e2b7: mov dword ptr [esi + 0xa0], edx
  W32((uint32_t)(esi+0xa0u),edx);
  // 0x60e2bd: mov esi, dword ptr [esi + 0x74]
  esi=(uint32_t)(R32((uint32_t)(esi+0x74u)));
  // 0x60e2c0: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60e2c3: cmp esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60e2c5: je 0x60e2d0
  if ((fa==fb)) goto L_0060e2d0;
  // 0x60e2c7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x60e2c8: call 0x616610
  esp-=4; W32(esp,0x60e2cdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00616610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60e2cd: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0060e2d0:;
  // 0x60e2d0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x60e2d1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x60e2d2: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x60e2d3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0060e2e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x60e2e0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x60e2e1: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x60e2e5: movsx eax, word ptr [esi + 0x3c]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0x3cu)));
  // 0x60e2e9: movsx ecx, word ptr [esi + 0x3e]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0x3eu)));
  // 0x60e2ed: mov edx, dword ptr [esi + 8]
  edx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x60e2f0: shl eax, 0xb
  { uint32_t n=0xbu, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x60e2f3: shl ecx, 0xb
  { uint32_t n=0xbu, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x60e2f6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x60e2f7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x60e2f8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x60e2f9: call 0x615ce0
  esp-=4; W32(esp,0x60e2feu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00615ce0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60e2fe: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x60e301: push 0x19
  { uint32_t v=0x19u; esp-=4; W32(esp,v); }
  // 0x60e303: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x60e304: call 0x615800
  esp-=4; W32(esp,0x60e309u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00615800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60e309: mov ecx, dword ptr [esi + 8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x60e30c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x60e30e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x60e310: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x60e311: call 0x6157e0
  esp-=4; W32(esp,0x60e316u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006157e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60e316: mov edx, dword ptr [esi + 8]
  edx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x60e319: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x60e31b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x60e31c: call 0x615660
  esp-=4; W32(esp,0x60e321u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00615660(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60e321: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x60e324: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x60e325: call 0x615770
  esp-=4; W32(esp,0x60e32au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00615770(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60e32a: mov ecx, dword ptr [esi + 8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x60e32d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x60e32e: call 0x6155e0
  esp-=4; W32(esp,0x60e333u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006155e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60e333: mov edx, dword ptr [esp + 0x48]
  edx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x60e337: mov eax, dword ptr [esp + 0x44]
  eax=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x60e33b: mov ecx, dword ptr [esp + 0x40]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x60e33f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x60e340: mov edx, dword ptr [esp + 0x40]
  edx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x60e344: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x60e345: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x60e348: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x60e349: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x60e34a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x60e34b: call 0x615570
  esp-=4; W32(esp,0x60e350u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00615570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60e350: mov ecx, dword ptr [esi + 8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x60e353: add esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60e356: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x60e357: call 0x615710
  esp-=4; W32(esp,0x60e35cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00615710(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60e35c: mov edx, dword ptr [esi + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x60e35f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x60e360: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x60e361: call 0x60e240
  esp-=4; W32(esp,0x60e366u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060e240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60e366: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60e369: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x60e36a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0060e370(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x60e370: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x60e371: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x60e375: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x60e377: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x60e378: je 0x60e3a9
  if ((fr==0)) goto L_0060e3a9;
  // 0x60e37a: mov edi, dword ptr [esp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x60e37e: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x60e380: je 0x60e3a9
  if ((fr==0)) goto L_0060e3a9;
  // 0x60e382: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x60e383: call 0x60e440
  esp-=4; W32(esp,0x60e388u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060e440(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60e388: call 0x6164e0
  esp-=4; W32(esp,0x60e38du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006164e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60e38d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x60e38e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x60e38f: call 0x60e240
  esp-=4; W32(esp,0x60e394u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060e240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60e394: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60e397: mov byte ptr [esi + 2], 3
  W8((uint32_t)(esi+0x2u),0x3u);
  // 0x60e39b: mov byte ptr [esi + 0x98], 1
  W8((uint32_t)(esi+0x98u),0x1u);
  // 0x60e3a2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x60e3a3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x60e3a4: jmp 0x6164f0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006164f0(c); return;
L_0060e3a9:;
  // 0x60e3a9: push 0x721b34
  { uint32_t v=0x721b34u; esp-=4; W32(esp,v); }
  // 0x60e3ae: call 0x613e20
  esp-=4; W32(esp,0x60e3b3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00613e20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60e3b3: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60e3b6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x60e3b7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x60e3b8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0060e3c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x60e3c0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x60e3c1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x60e3c2: call 0x6164e0
  esp-=4; W32(esp,0x60e3c7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006164e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60e3c7: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x60e3cb: mov eax, dword ptr [esi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x60e3ce: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x60e3cf: call 0x6145d0
  esp-=4; W32(esp,0x60e3d4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006145d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60e3d4: mov ecx, dword ptr [esi + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x60e3d7: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x60e3d9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x60e3da: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x60e3db: call 0x6145e0
  esp-=4; W32(esp,0x60e3e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006145e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60e3e0: mov edx, dword ptr [esi + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x60e3e3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x60e3e4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x60e3e5: call 0x6145f0
  esp-=4; W32(esp,0x60e3eau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006145f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60e3ea: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x60e3ed: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x60e3ee: call 0x6149f0
  esp-=4; W32(esp,0x60e3f3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006149f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60e3f3: mov al, byte ptr [esi + 2]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x2u)))&0xffu);
  // 0x60e3f6: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60e3f9: cmp al, 2
  { uint32_t a=(eax&0xffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60e3fb: jne 0x60e410
  if ((fa!=fb)) goto L_0060e410;
  // 0x60e3fd: mov eax, dword ptr [esi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x60e400: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60e402: je 0x60e410
  if ((fa==fb)) goto L_0060e410;
  // 0x60e404: mov dword ptr [esi + 0x14], ebx
  W32((uint32_t)(esi+0x14u),ebx);
  // 0x60e407: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x60e409: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x60e40a: call dword ptr [ecx + 0xc]
  { uint32_t t=R32((uint32_t)(ecx+0xcu)); esp-=4; W32(esp,0x60e40du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x60e40d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0060e410:;
  // 0x60e410: mov eax, dword ptr [esi + 0x74]
  eax=(uint32_t)(R32((uint32_t)(esi+0x74u)));
  // 0x60e413: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60e415: je 0x60e420
  if ((fa==fb)) goto L_0060e420;
  // 0x60e417: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x60e418: call 0x616730
  esp-=4; W32(esp,0x60e41du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00616730(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60e41d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0060e420:;
  // 0x60e420: mov dword ptr [esi + 0x14], ebx
  W32((uint32_t)(esi+0x14u),ebx);
  // 0x60e423: mov byte ptr [esi + 1], bl
  W8((uint32_t)(esi+0x1u),(ebx&0xffu));
  // 0x60e426: mov byte ptr [esi + 0xa8], bl
  W8((uint32_t)(esi+0xa8u),(ebx&0xffu));
  // 0x60e42c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x60e42d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x60e42e: jmp 0x6164f0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006164f0(c); return;
}

void F_0060e440(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x60e440: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x60e441: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x60e445: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x60e447: jne 0x60e457
  if ((fr!=0)) goto L_0060e457;
  // 0x60e449: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x60e44a: mov dword ptr [esp + 4], 0x721b5c
  W32((uint32_t)(esp+0x4u),0x721b5cu);
  // 0x60e452: jmp 0x613e20
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00613e20(c); return;
L_0060e457:;
  // 0x60e457: mov eax, dword ptr [0x7178864]
  eax=(uint32_t)(R32((uint32_t)(0x7178864u)));
  // 0x60e45c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x60e45e: je 0x60e473
  if ((fr==0)) goto L_0060e473;
  // 0x60e460: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x60e463: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x60e464: call 0x6149f0
  esp-=4; W32(esp,0x60e469u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006149f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60e469: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x60e46a: call dword ptr [0x7178864]
  { uint32_t t=R32((uint32_t)(0x7178864u)); esp-=4; W32(esp,0x60e470u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x60e470: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0060e473:;
  // 0x60e473: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x60e476: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x60e478: je 0x60e483
  if ((fr==0)) goto L_0060e483;
  // 0x60e47a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x60e47b: call 0x6155e0
  esp-=4; W32(esp,0x60e480u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006155e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60e480: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0060e483:;
  // 0x60e483: cmp byte ptr [esi + 2], 4
  { uint32_t a=R8((uint32_t)(esi+0x2u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60e487: jne 0x60e4a8
  if ((fa!=fb)) goto L_0060e4a8;
  // 0x60e489: mov ecx, dword ptr [esi + 0x94]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x94u)));
  // 0x60e48f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x60e490: call 0x614230
  esp-=4; W32(esp,0x60e495u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00614230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60e495: mov eax, dword ptr [esi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x60e498: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60e49b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x60e49d: je 0x60e4a8
  if ((fr==0)) goto L_0060e4a8;
  // 0x60e49f: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x60e4a1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x60e4a2: call dword ptr [edx + 0x14]
  { uint32_t t=R32((uint32_t)(edx+0x14u)); esp-=4; W32(esp,0x60e4a5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x60e4a5: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0060e4a8:;
  // 0x60e4a8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x60e4a9: call 0x60e3c0
  esp-=4; W32(esp,0x60e4aeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060e3c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60e4ae: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60e4b1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x60e4b2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0060e4c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x60e4c0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x60e4c4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x60e4c6: jne 0x60e4d9
  if ((fr!=0)) goto L_0060e4d9;
  // 0x60e4c8: push 0x721b84
  { uint32_t v=0x721b84u; esp-=4; W32(esp,v); }
  // 0x60e4cd: call 0x613e20
  esp-=4; W32(esp,0x60e4d2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00613e20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60e4d2: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60e4d5: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x60e4d8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0060e4d9:;
  // 0x60e4d9: movsx eax, byte ptr [eax + 1]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(eax+0x1u)));
  // 0x60e4dd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0060e510(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x60e510: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x60e511: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x60e515: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x60e516: mov al, byte ptr [esi + 1]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x1u)))&0xffu);
  // 0x60e519: cmp al, 3
  { uint32_t a=(eax&0xffu), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60e51b: je 0x60e58e
  if ((fa==fb)) goto L_0060e58e;
  // 0x60e51d: cmp al, 4
  { uint32_t a=(eax&0xffu), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60e51f: je 0x60e58e
  if ((fa==fb)) goto L_0060e58e;
  // 0x60e521: cmp al, 5
  { uint32_t a=(eax&0xffu), b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60e523: jne 0x60e56b
  if ((fa!=fb)) goto L_0060e56b;
  // 0x60e525: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x60e528: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x60e529: call 0x615170
  esp-=4; W32(esp,0x60e52eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00615170(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60e52e: mov edi, dword ptr [esp + 0x14]
  edi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x60e532: mov dword ptr [edi], eax
  W32((uint32_t)(edi),eax);
  // 0x60e534: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x60e537: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x60e538: call 0x615120
  esp-=4; W32(esp,0x60e53du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00615120(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60e53d: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x60e541: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x60e543: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x60e546: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x60e547: call 0x615140
  esp-=4; W32(esp,0x60e54cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00615140(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60e54c: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x60e54e: mov eax, 0x10
  eax=(uint32_t)(0x10u);
  // 0x60e553: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x60e554: idiv ecx
  { int32_t d=(int32_t)ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x60e554u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x60e556: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60e559: imul eax, dword ptr [edi]
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)R32((uint32_t)(edi)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x60e55c: mov dword ptr [edi], eax
  W32((uint32_t)(edi),eax);
  // 0x60e55e: mov edx, dword ptr [esi + 0x88]
  edx=(uint32_t)(R32((uint32_t)(esi+0x88u)));
  // 0x60e564: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x60e566: mov dword ptr [edi], eax
  W32((uint32_t)(edi),eax);
  // 0x60e568: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x60e569: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x60e56a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0060e56b:;
  // 0x60e56b: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x60e56f: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x60e573: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x60e574: mov dword ptr [eax], 0
  W32((uint32_t)(eax),0x0u);
  // 0x60e57a: mov dword ptr [ecx], 1
  W32((uint32_t)(ecx),0x1u);
  // 0x60e580: mov edx, dword ptr [esi + 0x88]
  edx=(uint32_t)(R32((uint32_t)(esi+0x88u)));
  // 0x60e586: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x60e588: add ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x60e58a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x60e58b: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x60e58d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0060e58e:;
  // 0x60e58e: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x60e592: mov edi, dword ptr [esp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x60e596: mov ecx, dword ptr [esi + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x60e599: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x60e59a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x60e59b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x60e59c: call 0x614600
  esp-=4; W32(esp,0x60e5a1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00614600(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60e5a1: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x60e5a3: mov edx, dword ptr [esi + 0x88]
  edx=(uint32_t)(R32((uint32_t)(esi+0x88u)));
  // 0x60e5a9: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60e5ac: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x60e5ae: mov dword ptr [edi], eax
  W32((uint32_t)(edi),eax);
  // 0x60e5b0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x60e5b1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x60e5b2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0060e6b0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x60e6b0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x60e6b1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x60e6b2: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x60e6b6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x60e6b7: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x60e6b9: je 0x60e846
  if ((fr==0)) goto L_0060e846;
  // 0x60e6bf: mov edi, dword ptr [esp + 0x14]
  edi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x60e6c3: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x60e6c5: je 0x60e846
  if ((fr==0)) goto L_0060e846;
  // 0x60e6cb: mov ebx, dword ptr [esp + 0x18]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x60e6cf: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x60e6d1: je 0x60e846
  if ((fr==0)) goto L_0060e846;
  // 0x60e6d7: mov eax, dword ptr [0x70e67d4]
  eax=(uint32_t)(R32((uint32_t)(0x70e67d4u)));
  // 0x60e6dc: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x60e6de: jne 0x60e6ef
  if ((fr!=0)) goto L_0060e6ef;
  // 0x60e6e0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x60e6e1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x60e6e2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x60e6e3: call 0x60e510
  esp-=4; W32(esp,0x60e6e8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060e510(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x60e6e8: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60e6eb: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x60e6ec: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x60e6ed: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x60e6ee: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0060e6ef:;
  // 0x60e6ef: mov dword ptr [0x717886c], 0
  W32((uint32_t)(0x717886cu),0x0u);
  // 0x60e6f9: mov al, byte ptr [esi + 1]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x1u)))&0xffu);
  // 0x60e6fc: cmp al, 3
  { uint32_t a=(eax&0xffu), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60e6fe: je 0x60e772
  if ((fa==fb)) goto L_0060e772;
  // 0x60e700: cmp al, 4
  { uint32_t a=(eax&0xffu), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60e702: je 0x60e772
  if ((fa==fb)) goto L_0060e772;
  // 0x60e704: cmp al, 5
  { uint32_t a=(eax&0xffu), b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60e706: jne 0x60e767
  if ((fa!=fb)) goto L_0060e767;
  // 0x60e708: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x60e70b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x60e70c: call 0x615170
  esp-=4; W32(esp,0x60e711u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00615170(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x60e711: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x60e714: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x60e718: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x60e719: call 0x615120
  esp-=4; W32(esp,0x60e71eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00615120(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x60e71e: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x60e721: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x60e725: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x60e726: call 0x615140
  esp-=4; W32(esp,0x60e72bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00615140(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x60e72b: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x60e72d: mov eax, 0x10
  eax=(uint32_t)(0x10u);
  // 0x60e732: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x60e733: idiv ecx
  { int32_t d=(int32_t)ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_div0(c, 0x60e733u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x60e735: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60e738: imul eax, dword ptr [esp + 0x10]
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)R32((uint32_t)(esp+0x10u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x60e73d: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x60e741: fild dword ptr [esp + 0x10]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x60e745: fidiv dword ptr [esp + 0x14]
  { double v=(double)(int32_t)R32((uint32_t)(esp+0x14u)); y1=y1/v; }
  // 0x60e749: fimul dword ptr [0x7178868]
  { double v=(double)(int32_t)R32((uint32_t)(0x7178868u)); y1=y1*v; }
  // 0x60e74f: call 0x665820
  esp-=4; W32(esp,0x60e754u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00665820(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x60e754: mov dword ptr [edi], eax
  W32((uint32_t)(edi),eax);
  // 0x60e756: mov edx, dword ptr [esi + 0x9c]
  edx=(uint32_t)(R32((uint32_t)(esi+0x9cu)));
  // 0x60e75c: lea eax, [edx + eax + 1]
  eax=(uint32_t)((uint32_t)(edx+eax+0x1u));
  // 0x60e760: mov dword ptr [edi], eax
  W32((uint32_t)(edi),eax);
  // 0x60e762: jmp 0x60e82f
  goto L_0060e82f;
L_0060e767:;
  // 0x60e767: mov dword ptr [edi], 0
  W32((uint32_t)(edi),0x0u);
  // 0x60e76d: jmp 0x60e82f
  goto L_0060e82f;
L_0060e772:;
  // 0x60e772: mov al, byte ptr [esi + 0x72]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x72u)))&0xffu);
  // 0x60e775: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x60e777: jne 0x60e799
  if ((fr!=0)) goto L_0060e799;
  // 0x60e779: mov eax, dword ptr [0x70e6a28]
  eax=(uint32_t)(R32((uint32_t)(0x70e6a28u)));
  // 0x60e77e: mov ecx, dword ptr [esi + 0xa0]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xa0u)));
  // 0x60e784: mov edx, dword ptr [esi + 0x9c]
  edx=(uint32_t)(R32((uint32_t)(esi+0x9cu)));
  // 0x60e78a: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x60e78c: lea eax, [eax + eax*4]
  eax=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x60e78f: lea ecx, [eax + eax*4]
  ecx=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x60e792: lea eax, [edx + ecx*4]
  eax=(uint32_t)((uint32_t)(edx+ecx*4u));
  // 0x60e795: mov dword ptr [edi], eax
  W32((uint32_t)(edi),eax);
  // 0x60e797: jmp 0x60e7a1
  goto L_0060e7a1;
L_0060e799:;
  // 0x60e799: mov ecx, dword ptr [esi + 0x9c]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x9cu)));
  // 0x60e79f: mov dword ptr [edi], ecx
  W32((uint32_t)(edi),ecx);
L_0060e7a1:;
  // 0x60e7a1: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x60e7a5: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x60e7a9: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x60e7aa: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x60e7ab: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x60e7ac: call 0x60e510
  esp-=4; W32(esp,0x60e7b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060e510(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x60e7b1: fild dword ptr [esp + 0x1c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x1cu)));
  // 0x60e7b5: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60e7b8: fidiv dword ptr [esp + 0x14]
  { double v=(double)(int32_t)R32((uint32_t)(esp+0x14u)); y1=y1/v; }
  // 0x60e7bc: fild dword ptr [edi]
  y2=((double)(int32_t)R32((uint32_t)(edi)));
  // 0x60e7be: fidiv dword ptr [0x7178868]
  { double v=(double)(int32_t)R32((uint32_t)(0x7178868u)); y2=y2/v; }
  // 0x60e7c4: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x60e7c6: fmul dword ptr [0x68ebdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebdcu))); y1=y1*v; }
  // 0x60e7cc: fst dword ptr [0x717886c]
  W32((uint32_t)(0x717886cu), rt_u32f((float)y1));
  // 0x60e7d2: fcomp dword ptr [0x690654]
  { double v=(double)rt_f32(R32((uint32_t)(0x690654u))); rt_fcom(c, y1, v); (void)0; }
  // 0x60e7d8: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x60e7da: and eax, 0x4100
  { uint32_t r=eax&0x4100u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x60e7df: je 0x60e7f4
  if ((fr==0)) goto L_0060e7f4;
  // 0x60e7e1: fld dword ptr [0x717886c]
  y1=((double)rt_f32(R32((uint32_t)(0x717886cu))));
  // 0x60e7e7: fcomp dword ptr [0x6978f8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6978f8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x60e7ed: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x60e7ef: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x60e7f2: jp 0x60e82f
  if (pf) goto L_0060e82f;
L_0060e7f4:;
  // 0x60e7f4: mov eax, dword ptr [esi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x60e7f7: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x60e7fb: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x60e7ff: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x60e800: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x60e801: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x60e802: call 0x614600
  esp-=4; W32(esp,0x60e807u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00614600(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x60e807: fild dword ptr [esp + 0x1c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x1cu)));
  // 0x60e80b: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60e80e: fidiv dword ptr [esp + 0x14]
  { double v=(double)(int32_t)R32((uint32_t)(esp+0x14u)); y1=y1/v; }
  // 0x60e812: fimul dword ptr [0x7178868]
  { double v=(double)(int32_t)R32((uint32_t)(0x7178868u)); y1=y1*v; }
  // 0x60e818: call 0x665820
  esp-=4; W32(esp,0x60e81du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00665820(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x60e81d: mov dword ptr [esi + 0x9c], eax
  W32((uint32_t)(esi+0x9cu),eax);
  // 0x60e823: mov ecx, dword ptr [0x70e6a28]
  ecx=(uint32_t)(R32((uint32_t)(0x70e6a28u)));
  // 0x60e829: mov dword ptr [esi + 0xa0], ecx
  W32((uint32_t)(esi+0xa0u),ecx);
L_0060e82f:;
  // 0x60e82f: mov edx, dword ptr [esi + 0x88]
  edx=(uint32_t)(R32((uint32_t)(esi+0x88u)));
  // 0x60e835: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x60e837: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x60e839: mov dword ptr [edi], eax
  W32((uint32_t)(edi),eax);
  // 0x60e83b: mov eax, dword ptr [0x7178868]
  eax=(uint32_t)(R32((uint32_t)(0x7178868u)));
  // 0x60e840: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x60e841: mov dword ptr [ebx], eax
  W32((uint32_t)(ebx),eax);
  // 0x60e843: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x60e844: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x60e845: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0060e846:;
  // 0x60e846: push 0x721bac
  { uint32_t v=0x721bacu; esp-=4; W32(esp,v); }
  // 0x60e84b: call 0x613e20
  esp-=4; W32(esp,0x60e850u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00613e20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x60e850: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60e853: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x60e854: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x60e855: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x60e856: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0060e8f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x60e8f0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x60e8f4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x60e8f6: jne 0x60e909
  if ((fr!=0)) goto L_0060e909;
  // 0x60e8f8: push 0x721c2c
  { uint32_t v=0x721c2cu; esp-=4; W32(esp,v); }
  // 0x60e8fd: call 0x613e20
  esp-=4; W32(esp,0x60e902u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00613e20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60e902: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60e905: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x60e908: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0060e909:;
  // 0x60e909: cmp byte ptr [eax + 1], 2
  { uint32_t a=R8((uint32_t)(eax+0x1u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60e90d: jl 0x60e91b
  if (((int8_t)fa<(int8_t)fb)) goto L_0060e91b;
  // 0x60e90f: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x60e912: mov dword ptr [esp + 4], eax
  W32((uint32_t)(esp+0x4u),eax);
  // 0x60e916: jmp 0x615130
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00615130(c); return;
L_0060e91b:;
  // 0x60e91b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x60e91d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0060ea80(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x60ea80: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x60ea81: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x60ea85: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x60ea87: jne 0x60ea98
  if ((fr!=0)) goto L_0060ea98;
  // 0x60ea89: push 0x721d94
  { uint32_t v=0x721d94u; esp-=4; W32(esp,v); }
  // 0x60ea8e: call 0x613e20
  esp-=4; W32(esp,0x60ea93u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00613e20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60ea93: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60ea96: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x60ea97: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0060ea98:;
  // 0x60ea98: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x60ea9b: mov ax, word ptr [esp + 0xc]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0xcu)))&0xffffu);
  // 0x60eaa0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x60eaa1: mov word ptr [esi + 0x40], ax
  W16((uint32_t)(esi+0x40u),(eax&0xffffu));
  // 0x60eaa5: call 0x615210
  esp-=4; W32(esp,0x60eaaau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00615210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60eaaa: mov ecx, dword ptr [esi + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x60eaad: movsx edx, ax
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)(eax&0xffffu));
  // 0x60eab0: movsx eax, word ptr [esi + 0x40]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0x40u)));
  // 0x60eab4: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x60eab6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x60eab7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x60eab8: call 0x614680
  esp-=4; W32(esp,0x60eabdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00614680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60eabd: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60eac0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x60eac1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0060ebc0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x60ebc0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x60ebc4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x60ebc6: jne 0x60ebd6
  if ((fr!=0)) goto L_0060ebd6;
  // 0x60ebc8: push 0x721e48
  { uint32_t v=0x721e48u; esp-=4; W32(esp,v); }
  // 0x60ebcd: call 0x613e20
  esp-=4; W32(esp,0x60ebd2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00613e20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60ebd2: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60ebd5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0060ebd6:;
  // 0x60ebd6: mov cx, word ptr [esp + 8]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x8u)))&0xffffu);
  // 0x60ebdb: mov word ptr [eax + 0x3e], cx
  W16((uint32_t)(eax+0x3eu),(ecx&0xffffu));
  // 0x60ebdf: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0060ecf0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x60ecf0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x60ecf1: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x60ecf5: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x60ecf7: jne 0x60ed0b
  if ((fr!=0)) goto L_0060ed0b;
  // 0x60ecf9: push 0x721f0c
  { uint32_t v=0x721f0cu; esp-=4; W32(esp,v); }
  // 0x60ecfe: call 0x613e20
  esp-=4; W32(esp,0x60ed03u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00613e20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60ed03: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60ed06: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x60ed09: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x60ed0a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0060ed0b:;
  // 0x60ed0b: mov eax, dword ptr [esi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x60ed0e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x60ed10: je 0x60ed2f
  if ((fr==0)) goto L_0060ed2f;
  // 0x60ed12: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x60ed14: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x60ed16: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x60ed17: call dword ptr [ecx + 0x24]
  { uint32_t t=R32((uint32_t)(ecx+0x24u)); esp-=4; W32(esp,0x60ed1au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x60ed1a: movsx edx, word ptr [esi + 0x3e]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0x3eu)));
  // 0x60ed1e: shl edx, 0xb
  { uint32_t n=0xbu, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x60ed21: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60ed24: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x60ed26: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60ed28: setge cl
  ecx=(ecx&0xffffff00u)|((uint32_t)((((int32_t)fa>=(int32_t)fb)?1u:0u))&0xffu);
  // 0x60ed2b: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x60ed2d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x60ed2e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0060ed2f:;
  // 0x60ed2f: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x60ed31: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x60ed32: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0060ed80(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x60ed80: call 0x6164e0
  esp-=4; W32(esp,0x60ed85u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006164e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60ed85: mov eax, dword ptr [0x70e67d8]
  eax=(uint32_t)(R32((uint32_t)(0x70e67d8u)));
  // 0x60ed8a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x60ed8c: je 0x60ed93
  if ((fr==0)) goto L_0060ed93;
  // 0x60ed8e: jmp 0x6164f0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006164f0(c); return;
L_0060ed93:;
  // 0x60ed93: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x60ed94: mov dword ptr [0x70e67d8], 1
  W32((uint32_t)(0x70e67d8u),0x1u);
  // 0x60ed9e: call 0x6164f0
  esp-=4; W32(esp,0x60eda3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006164f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60eda3: call 0x614fe0
  esp-=4; W32(esp,0x60eda8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00614fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60eda8: mov dword ptr [0x70e67d8], 2
  W32((uint32_t)(0x70e67d8u),0x2u);
  // 0x60edb2: mov esi, 0x71751c0
  esi=(uint32_t)(0x71751c0u);
L_0060edb7:;
  // 0x60edb7: cmp byte ptr [esi], 1
  { uint32_t a=R8((uint32_t)(esi)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60edba: jne 0x60edc5
  if ((fa!=fb)) goto L_0060edc5;
  // 0x60edbc: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x60edbd: call 0x6176c0
  esp-=4; W32(esp,0x60edc2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006176c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60edc2: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0060edc5:;
  // 0x60edc5: add esi, 0xc0
  { uint32_t a=esi, b=0xc0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x60edcb: cmp esi, 0x7175dc0
  { uint32_t a=esi, b=0x7175dc0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60edd1: jl 0x60edb7
  if (((int32_t)fa<(int32_t)fb)) goto L_0060edb7;
  // 0x60edd3: mov dword ptr [0x70e67d8], 3
  W32((uint32_t)(0x70e67d8u),0x3u);
  // 0x60eddd: call 0x614640
  esp-=4; W32(esp,0x60ede2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00614640(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60ede2: mov dword ptr [0x70e67d8], 0
  W32((uint32_t)(0x70e67d8u),0x0u);
  // 0x60edec: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x60eded: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0060eef0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x60eef0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x60eef1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x60eef2: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x60eef6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x60eef7: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x60eef9: jne 0x60ef0c
  if ((fr!=0)) goto L_0060ef0c;
  // 0x60eefb: push 0x7220b0
  { uint32_t v=0x7220b0u; esp-=4; W32(esp,v); }
  // 0x60ef00: call 0x613e20
  esp-=4; W32(esp,0x60ef05u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00613e20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x60ef05: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0060ef08:;
  // 0x60ef08: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x60ef09: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x60ef0a: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x60ef0b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0060ef0c:;
  // 0x60ef0c: movsx eax, byte ptr [esi + 0x72]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(esi+0x72u)));
  // 0x60ef10: mov ebx, dword ptr [esp + 0x14]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x60ef14: movsx edi, byte ptr [esi + 1]
  edi=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(esi+0x1u)));
  // 0x60ef18: cmp ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60ef1a: je 0x60ef08
  if ((fa==fb)) goto L_0060ef08;
  // 0x60ef1c: call 0x6164e0
  esp-=4; W32(esp,0x60ef21u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006164e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x60ef21: cmp edi, 3
  { uint32_t a=edi, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60ef24: mov byte ptr [esi + 0x72], bl
  W8((uint32_t)(esi+0x72u),(ebx&0xffu));
  // 0x60ef27: je 0x60ef2e
  if ((fa==fb)) goto L_0060ef2e;
  // 0x60ef29: cmp edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60ef2c: jne 0x60efa8
  if ((fa!=fb)) goto L_0060efa8;
L_0060ef2e:;
  // 0x60ef2e: cmp ebx, 1
  { uint32_t a=ebx, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60ef31: jne 0x60ef4c
  if ((fa!=fb)) goto L_0060ef4c;
  // 0x60ef33: mov ecx, dword ptr [esi + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x60ef36: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x60ef38: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x60ef39: call 0x6145f0
  esp-=4; W32(esp,0x60ef3eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006145f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x60ef3e: mov edx, dword ptr [esi + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x60ef41: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x60ef42: call 0x618770
  esp-=4; W32(esp,0x60ef47u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00618770(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x60ef47: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60ef4a: jmp 0x60ef66
  goto L_0060ef66;
L_0060ef4c:;
  // 0x60ef4c: mov eax, dword ptr [esi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x60ef4f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x60ef51: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x60ef52: call 0x6145f0
  esp-=4; W32(esp,0x60ef57u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006145f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x60ef57: mov ecx, dword ptr [0x70e6a28]
  ecx=(uint32_t)(R32((uint32_t)(0x70e6a28u)));
  // 0x60ef5d: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60ef60: mov dword ptr [esi + 0xa0], ecx
  W32((uint32_t)(esi+0xa0u),ecx);
L_0060ef66:;
  // 0x60ef66: mov edi, dword ptr [0x70e67d4]
  edi=(uint32_t)(R32((uint32_t)(0x70e67d4u)));
  // 0x60ef6c: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x60ef70: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x60ef74: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x60ef75: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x60ef76: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x60ef77: mov dword ptr [0x70e67d4], 0
  W32((uint32_t)(0x70e67d4u),0x0u);
  // 0x60ef81: call 0x60e6b0
  esp-=4; W32(esp,0x60ef86u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060e6b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x60ef86: fild dword ptr [esp + 0x1c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x1cu)));
  // 0x60ef8a: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60ef8d: mov dword ptr [0x70e67d4], edi
  W32((uint32_t)(0x70e67d4u),edi);
  // 0x60ef93: fidiv dword ptr [esp + 0x14]
  { double v=(double)(int32_t)R32((uint32_t)(esp+0x14u)); y1=y1/v; }
  // 0x60ef97: fimul dword ptr [0x7178868]
  { double v=(double)(int32_t)R32((uint32_t)(0x7178868u)); y1=y1*v; }
  // 0x60ef9d: call 0x665820
  esp-=4; W32(esp,0x60efa2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00665820(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x60efa2: mov dword ptr [esi + 0x9c], eax
  W32((uint32_t)(esi+0x9cu),eax);
L_0060efa8:;
  // 0x60efa8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x60efa9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x60efaa: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x60efab: jmp 0x6164f0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006164f0(c); return;
}

void F_0060eff0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x60eff0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x60eff1: mov ebx, dword ptr [esp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x60eff5: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x60eff6: mov ebp, dword ptr [esp + 0x10]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x60effa: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x60effb: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x60efff: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x60f000: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x60f001: mov eax, dword ptr [esi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x60f004: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x60f007: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x60f008: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x60f009: call 0x618c30
  esp-=4; W32(esp,0x60f00eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00618c30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60f00e: mov ecx, dword ptr [esi + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x60f011: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x60f012: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x60f013: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x60f014: call 0x618fc0
  esp-=4; W32(esp,0x60f019u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00618fc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60f019: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x60f01a: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x60f01c: call 0x614930
  esp-=4; W32(esp,0x60f021u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00614930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60f021: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60f024: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60f027: jne 0x60f074
  if ((fa!=fb)) goto L_0060f074;
  // 0x60f029: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x60f02a: call 0x615190
  esp-=4; W32(esp,0x60f02fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00615190(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60f02f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60f032: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x60f034: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x60f036: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x60f037: jle 0x60f044
  if (((fr==0||((fr>>31)&1u)))) goto L_0060f044;
  // 0x60f039: idiv dword ptr [esi + 0x38]
  { int32_t d=(int32_t)R32((uint32_t)(esi+0x38u)); if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x60f039u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x60f03c: lea edx, [eax + eax*2]
  edx=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x60f03f: mov dword ptr [esi + 0x48], edx
  W32((uint32_t)(esi+0x48u),edx);
  // 0x60f042: jmp 0x60f052
  goto L_0060f052;
L_0060f044:;
  // 0x60f044: idiv dword ptr [esi + 0x38]
  { int32_t d=(int32_t)R32((uint32_t)(esi+0x38u)); if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x60f044u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x60f047: lea eax, [eax + eax*2]
  eax=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x60f04a: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x60f04b: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x60f04d: sar eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x60f04f: mov dword ptr [esi + 0x48], eax
  W32((uint32_t)(esi+0x48u),eax);
L_0060f052:;
  // 0x60f052: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x60f053: call 0x615150
  esp-=4; W32(esp,0x60f058u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00615150(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60f058: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x60f05a: mov eax, dword ptr [esi + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esi+0x48u)));
  // 0x60f05d: add ecx, ecx
  { uint32_t a=ecx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x60f05f: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x60f061: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x60f062: idiv ecx
  { int32_t d=(int32_t)ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x60f062u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x60f064: imul eax, ecx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ecx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x60f067: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x60f068: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x60f069: mov dword ptr [esi + 0x48], eax
  W32((uint32_t)(esi+0x48u),eax);
  // 0x60f06c: call 0x614990
  esp-=4; W32(esp,0x60f071u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00614990(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60f071: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0060f074:;
  // 0x60f074: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x60f075: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x60f076: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x60f077: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x60f078: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0060f080(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x60f080: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x60f084: mov eax, dword ptr [edx + 0xc]
  eax=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x60f087: mov dword ptr [esp + 4], eax
  W32((uint32_t)(esp+0x4u),eax);
  // 0x60f08b: jmp 0x618db0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00618db0(c); return;
}

void F_0060f1b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x60f1b0: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x60f1b4: mov al, byte ptr [esp + 8]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x8u)))&0xffu);
  // 0x60f1b8: mov byte ptr [ecx + 0x98], al
  W8((uint32_t)(ecx+0x98u),(eax&0xffu));
  // 0x60f1be: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0060f440(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x60f440: sub esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60f443: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x60f444: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x60f445: mov esi, dword ptr [esp + 0x24]
  esi=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x60f449: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x60f44a: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x60f44c: jne 0x60f462
  if ((fr!=0)) goto L_0060f462;
  // 0x60f44e: push 0x72218c
  { uint32_t v=0x72218cu; esp-=4; W32(esp,v); }
  // 0x60f453: call 0x613e20
  esp-=4; W32(esp,0x60f458u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00613e20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60f458: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60f45b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x60f45c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x60f45d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x60f45e: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60f461: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0060f462:;
  // 0x60f462: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x60f463: call 0x60e440
  esp-=4; W32(esp,0x60f468u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060e440(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60f468: mov edi, dword ptr [esp + 0x34]
  edi=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x60f46c: mov ebx, dword ptr [esp + 0x30]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x60f470: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x60f474: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x60f478: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x60f479: mov eax, dword ptr [esi + 0xac]
  eax=(uint32_t)(R32((uint32_t)(esi+0xacu)));
  // 0x60f47f: lea edx, [esp + 0x30]
  edx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x60f483: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x60f484: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x60f485: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x60f486: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x60f487: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x60f488: call 0x611ef0
  esp-=4; W32(esp,0x60f48du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00611ef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60f48d: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60f490: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x60f492: jne 0x60f50b
  if ((fr!=0)) goto L_0060f50b;
  // 0x60f494: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x60f497: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x60f499: jne 0x60f4cc
  if ((fr!=0)) goto L_0060f4cc;
  // 0x60f49b: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x60f49f: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x60f4a1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x60f4a2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x60f4a3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x60f4a4: call 0x613f20
  esp-=4; W32(esp,0x60f4a9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00613f20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60f4a9: lea edx, [esp + 0x24]
  edx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x60f4ad: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x60f4ae: push 0x722168
  { uint32_t v=0x722168u; esp-=4; W32(esp,v); }
  // 0x60f4b3: call 0x613e60
  esp-=4; W32(esp,0x60f4b8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00613e60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60f4b8: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60f4bb: mov word ptr [esi + 0x60], 0xffff
  W16((uint32_t)(esi+0x60u),0xffffu);
  // 0x60f4c1: mov byte ptr [esi + 1], 6
  W8((uint32_t)(esi+0x1u),0x6u);
  // 0x60f4c5: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x60f4c6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x60f4c7: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x60f4c8: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60f4cb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0060f4cc:;
  // 0x60f4cc: mov eax, dword ptr [esi + 0xac]
  eax=(uint32_t)(R32((uint32_t)(esi+0xacu)));
  // 0x60f4d2: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x60f4d6: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x60f4da: mov dword ptr [esi + 0xb0], eax
  W32((uint32_t)(esi+0xb0u),eax);
  // 0x60f4e0: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x60f4e4: mov dword ptr [esi + 0xb4], ecx
  W32((uint32_t)(esi+0xb4u),ecx);
  // 0x60f4ea: mov dword ptr [esi + 0xbc], eax
  W32((uint32_t)(esi+0xbcu),eax);
  // 0x60f4f0: mov al, 1
  eax=(eax&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
  // 0x60f4f2: mov dword ptr [esi + 0xb8], edx
  W32((uint32_t)(esi+0xb8u),edx);
  // 0x60f4f8: mov byte ptr [esi + 1], al
  W8((uint32_t)(esi+0x1u),(eax&0xffu));
  // 0x60f4fb: mov byte ptr [esi + 0xa8], al
  W8((uint32_t)(esi+0xa8u),(eax&0xffu));
  // 0x60f501: mov byte ptr [esi + 2], al
  W8((uint32_t)(esi+0x2u),(eax&0xffu));
  // 0x60f504: mov byte ptr [esi + 0x98], 0
  W8((uint32_t)(esi+0x98u),0x0u);
L_0060f50b:;
  // 0x60f50b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x60f50c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x60f50d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x60f50e: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60f511: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0060f740(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x60f740: call 0x610b50
  esp-=4; W32(esp,0x60f745u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00610b50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60f745: call 0x61b740
  esp-=4; W32(esp,0x60f74au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061b740(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60f74a: call 0x61a660
  esp-=4; W32(esp,0x60f74fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061a660(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60f74f: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x60f751: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0060f760(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x60f760: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x60f762: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0060f770(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x60f770: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x60f772: call 0x60f740
  esp-=4; W32(esp,0x60f777u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060f740(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60f777: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60f77a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x60f77c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0060f780(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x60f780: mov eax, dword ptr [0x699c00]
  eax=(uint32_t)(R32((uint32_t)(0x699c00u)));
  // 0x60f785: mov eax, dword ptr [0x70e68f8]
  eax=(uint32_t)(R32((uint32_t)(0x70e68f8u)));
  // 0x60f78a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x60f78c: jne 0x60f7f3
  if ((fr!=0)) goto L_0060f7f3;
  // 0x60f78e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x60f78f: call 0x61aba0
  esp-=4; W32(esp,0x60f794u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061aba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60f794: mov ecx, 0x270
  ecx=(uint32_t)(0x270u);
  // 0x60f799: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x60f79b: mov edi, 0x7177ea0
  edi=(uint32_t)(0x7177ea0u);
  // 0x60f7a0: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x60f7a2: call 0x6122d0
  esp-=4; W32(esp,0x60f7a7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006122d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60f7a7: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x60f7a8: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60f7ab: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x60f7ad: jne 0x60f7df
  if ((fa!=fb)) goto L_0060f7df;
  // 0x60f7af: push 0x60f740
  { uint32_t v=0x60f740u; esp-=4; W32(esp,v); }
  // 0x60f7b4: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x60f7b6: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x60f7b8: call 0x61bb20
  esp-=4; W32(esp,0x60f7bdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061bb20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60f7bd: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x60f7bf: push 0x60f760
  { uint32_t v=0x60f760u; esp-=4; W32(esp,v); }
  // 0x60f7c4: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x60f7c6: call 0x61ba70
  esp-=4; W32(esp,0x60f7cbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061ba70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60f7cb: mov dword ptr [0x70e68fc], eax
  W32((uint32_t)(0x70e68fcu),eax);
  // 0x60f7d0: mov eax, dword ptr [0x70e68f8]
  eax=(uint32_t)(R32((uint32_t)(0x70e68f8u)));
  // 0x60f7d5: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60f7d8: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x60f7d9: mov dword ptr [0x70e68f8], eax
  W32((uint32_t)(0x70e68f8u),eax);
  // 0x60f7de: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0060f7df:;
  // 0x60f7df: push 0x60f770
  { uint32_t v=0x60f770u; esp-=4; W32(esp,v); }
  // 0x60f7e4: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x60f7e6: call 0x61ba70
  esp-=4; W32(esp,0x60f7ebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061ba70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60f7eb: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60f7ee: mov dword ptr [0x70e68fc], eax
  W32((uint32_t)(0x70e68fcu),eax);
L_0060f7f3:;
  // 0x60f7f3: inc dword ptr [0x70e68f8]
  { uint32_t r=(R32((uint32_t)(0x70e68f8u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x70e68f8u),r); }
  // 0x60f7f9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0060f800(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x60f800: mov eax, dword ptr [0x70e68f8]
  eax=(uint32_t)(R32((uint32_t)(0x70e68f8u)));
  // 0x60f805: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x60f806: mov dword ptr [0x70e68f8], eax
  W32((uint32_t)(0x70e68f8u),eax);
  // 0x60f80b: jne 0x60f85d
  if (!zf) goto L_0060f85d;
  // 0x60f80d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x60f80e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x60f80f: mov esi, 0x7177ea0
  esi=(uint32_t)(0x7177ea0u);
L_0060f814:;
  // 0x60f814: cmp byte ptr [esi], 1
  { uint32_t a=R8((uint32_t)(esi)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60f817: jne 0x60f822
  if ((fa!=fb)) goto L_0060f822;
  // 0x60f819: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x60f81a: call 0x60fc30
  esp-=4; W32(esp,0x60f81fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060fc30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60f81f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0060f822:;
  // 0x60f822: add esi, 0x270
  { uint32_t a=esi, b=0x270u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x60f828: cmp esi, 0x7178860
  { uint32_t a=esi, b=0x7178860u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60f82e: jl 0x60f814
  if (((int32_t)fa<(int32_t)fb)) goto L_0060f814;
  // 0x60f830: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x60f832: mov ecx, 0x270
  ecx=(uint32_t)(0x270u);
  // 0x60f837: mov edi, 0x7177ea0
  edi=(uint32_t)(0x7177ea0u);
  // 0x60f83c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x60f83d: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x60f83f: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x60f841: call 0x61bad0
  esp-=4; W32(esp,0x60f846u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061bad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60f846: mov eax, dword ptr [0x70e68fc]
  eax=(uint32_t)(R32((uint32_t)(0x70e68fcu)));
  // 0x60f84b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x60f84c: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x60f84e: call 0x61bad0
  esp-=4; W32(esp,0x60f853u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061bad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60f853: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60f856: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x60f857: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x60f858: jmp 0x61abd0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061abd0(c); return;
L_0060f85d:;
  // 0x60f85d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0060f860(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x60f860: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x60f861: call 0x61ab80
  esp-=4; W32(esp,0x60f866u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061ab80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60f866: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x60f86a: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x60f86e: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x60f872: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x60f873: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x60f877: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x60f878: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x60f879: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x60f87a: call 0x60f890
  esp-=4; W32(esp,0x60f87fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060f890(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60f87f: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60f882: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x60f884: call 0x61ab90
  esp-=4; W32(esp,0x60f889u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061ab90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60f889: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x60f88b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x60f88c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0060f890(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x60f890: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60f893: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x60f897: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x60f898: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x60f89c: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x60f89e: lea ebx, [ecx + 0x3f]
  ebx=(uint32_t)((uint32_t)(ecx+0x3fu));
  // 0x60f8a1: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x60f8a2: mov ebp, dword ptr [esp + 0x20]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x60f8a6: and ebx, 0xffffffc0
  { uint32_t r=ebx&0xffffffc0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x60f8a9: sub eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x60f8ab: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x60f8ac: add eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x60f8ae: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x60f8af: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x60f8b3: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x60f8b5: shl eax, 7
  { uint32_t n=0x7u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x60f8b8: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x60f8ba: lea ebp, [edx + eax*2]
  ebp=(uint32_t)((uint32_t)(edx+eax*2u));
  // 0x60f8bd: shl ebp, 6
  { uint32_t n=0x6u, a=ebp, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); } }
  // 0x60f8c0: add ebp, 0x7f
  { uint32_t a=ebp, b=0x7fu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x60f8c3: and ebp, 0xffffffc0
  { uint32_t r=ebp&0xffffffc0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x60f8c6: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x60f8c8: jne 0x60f8e1
  if ((fr!=0)) goto L_0060f8e1;
  // 0x60f8ca: push 0x722324
  { uint32_t v=0x722324u; esp-=4; W32(esp,v); }
  // 0x60f8cf: call 0x61bed0
  esp-=4; W32(esp,0x60f8d4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061bed0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60f8d4: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60f8d7: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x60f8d9: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x60f8da: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x60f8db: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x60f8dc: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x60f8dd: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60f8e0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0060f8e1:;
  // 0x60f8e1: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x60f8e3: mov ecx, 0x7177ea0
  ecx=(uint32_t)(0x7177ea0u);
L_0060f8e8:;
  // 0x60f8e8: cmp byte ptr [ecx], 0
  { uint32_t a=R8((uint32_t)(ecx)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60f8eb: je 0x60f8fc
  if ((fa==fb)) goto L_0060f8fc;
  // 0x60f8ed: add ecx, 0x270
  { uint32_t a=ecx, b=0x270u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x60f8f3: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x60f8f4: cmp ecx, 0x7178860
  { uint32_t a=ecx, b=0x7178860u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60f8fa: jl 0x60f8e8
  if (((int32_t)fa<(int32_t)fb)) goto L_0060f8e8;
L_0060f8fc:;
  // 0x60f8fc: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60f8ff: jne 0x60f90b
  if ((fa!=fb)) goto L_0060f90b;
  // 0x60f901: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x60f902: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x60f903: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x60f904: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x60f906: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x60f907: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60f90a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0060f90b:;
  // 0x60f90b: lea esi, [eax + eax*4]
  esi=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x60f90e: mov ecx, 0x9c
  ecx=(uint32_t)(0x9cu);
  // 0x60f913: shl esi, 3
  { uint32_t n=0x3u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x60f916: sub esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x60f918: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x60f91a: shl esi, 4
  { uint32_t n=0x4u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x60f91d: add esi, 0x7177ea0
  { uint32_t a=esi, b=0x7177ea0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x60f923: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x60f927: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x60f929: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x60f92b: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x60f92f: mov byte ptr [esi + 2], dl
  W8((uint32_t)(esi+0x2u),(edx&0xffu));
  // 0x60f932: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x60f934: mov dword ptr [esi + 0x1a0], 0x2000
  W32((uint32_t)(esi+0x1a0u),0x2000u);
  // 0x60f93e: mov dword ptr [esi + 0x1a4], 0x40
  W32((uint32_t)(esi+0x1a4u),0x40u);
  // 0x60f948: jle 0x60f9c9
  if (((fr==0||((fr>>31)&1u)))) goto L_0060f9c9;
  // 0x60f94a: lea edi, [esi + 0x120]
  edi=(uint32_t)((uint32_t)(esi+0x120u));
L_0060f950:;
  // 0x60f950: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x60f951: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x60f952: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x60f953: call 0x60de40
  esp-=4; W32(esp,0x60f958u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060de40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60f958: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60f95b: mov dword ptr [edi - 0x114], eax
  W32((uint32_t)(edi+0xfffffeecu),eax);
  // 0x60f961: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x60f963: je 0x60fbb9
  if ((fr==0)) goto L_0060fbb9;
  // 0x60f969: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x60f96d: add ebx, ebp
  { uint32_t a=ebx, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x60f96f: mov ecx, 0xffffdfc0
  ecx=(uint32_t)(0xffffdfc0u);
  // 0x60f974: mov dword ptr [edi], ebx
  W32((uint32_t)(edi),ebx);
  // 0x60f976: sub ecx, ebp
  { uint32_t a=ecx, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x60f978: add ebx, 0x2040
  { uint32_t a=ebx, b=0x2040u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x60f97e: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x60f980: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x60f984: js 0x60fbb9
  if (sf) goto L_0060fbb9;
  // 0x60f98a: mov edx, dword ptr [esi + 0x1a4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x1a4u)));
  // 0x60f990: mov eax, dword ptr [esi + 0x1a0]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1a0u)));
  // 0x60f996: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x60f998: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x60f999: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x60f99a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x60f99b: call 0x615f40
  esp-=4; W32(esp,0x60f9a0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00615f40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60f9a0: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60f9a3: mov dword ptr [edi - 0x8c], eax
  W32((uint32_t)(edi+0xffffff74u),eax);
  // 0x60f9a9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x60f9ab: je 0x60fbb9
  if ((fr==0)) goto L_0060fbb9;
  // 0x60f9b1: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x60f9b5: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x60f9b9: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x60f9bd: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x60f9be: add edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x60f9c1: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60f9c3: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x60f9c7: jl 0x60f950
  if (((int32_t)fa<(int32_t)fb)) goto L_0060f950;
L_0060f9c9:;
  // 0x60f9c9: cmp dword ptr [0x722298], 1
  { uint32_t a=R32((uint32_t)(0x722298u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60f9d0: jne 0x60fb30
  if ((fa!=fb)) goto L_0060fb30;
  // 0x60f9d6: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x60f9d8: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x60f9da: jle 0x60fa35
  if (((fr==0||((fr>>31)&1u)))) goto L_0060fa35;
  // 0x60f9dc: lea edi, [esi + 0x1e0]
  edi=(uint32_t)((uint32_t)(esi+0x1e0u));
L_0060f9e2:;
  // 0x60f9e2: push 0xc0
  { uint32_t v=0xc0u; esp-=4; W32(esp,v); }
  // 0x60f9e7: push 0x4000
  { uint32_t v=0x4000u; esp-=4; W32(esp,v); }
  // 0x60f9ec: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x60f9ed: call 0x615f40
  esp-=4; W32(esp,0x60f9f2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00615f40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60f9f2: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60f9f5: mov dword ptr [edi + 8], eax
  W32((uint32_t)(edi+0x8u),eax);
  // 0x60f9f8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x60f9fa: je 0x60fa9d
  if ((fr==0)) goto L_0060fa9d;
  // 0x60fa00: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x60fa04: add ebx, 0x40c0
  { uint32_t a=ebx, b=0x40c0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x60fa0a: sub edx, 0x40c0
  { uint32_t a=edx, b=0x40c0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x60fa10: mov dword ptr [esp + 0x24], edx
  W32((uint32_t)(esp+0x24u),edx);
  // 0x60fa14: call 0x61a4d0
  esp-=4; W32(esp,0x60fa19u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061a4d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60fa19: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x60fa1b: mov dword ptr [edi], eax
  W32((uint32_t)(edi),eax);
  // 0x60fa1d: je 0x60fabd
  if ((fr==0)) goto L_0060fabd;
  // 0x60fa23: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x60fa27: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x60fa28: add edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x60fa2b: cmp ebp, eax
  { uint32_t a=ebp, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60fa2d: jl 0x60f9e2
  if (((int32_t)fa<(int32_t)fb)) goto L_0060f9e2;
  // 0x60fa2f: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x60fa33: mov edx, eax
  edx=(uint32_t)(eax);
L_0060fa35:;
  // 0x60fa35: mov eax, dword ptr [esi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x60fa38: cmp ecx, 1
  { uint32_t a=ecx, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60fa3b: mov edi, dword ptr [eax + 0xc]
  edi=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x60fa3e: mov eax, dword ptr [esi + 0x1e8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1e8u)));
  // 0x60fa44: mov dword ptr [edi + 0x10], eax
  W32((uint32_t)(edi+0x10u),eax);
  // 0x60fa47: mov eax, dword ptr [esi + 0x1ec]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1ecu)));
  // 0x60fa4d: mov dword ptr [edi + 0x14], eax
  W32((uint32_t)(edi+0x14u),eax);
  // 0x60fa50: jle 0x60fa7e
  if (((int32_t)fa<=(int32_t)fb)) goto L_0060fa7e;
  // 0x60fa52: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x60fa53: lea eax, [esi + 0x1f4]
  eax=(uint32_t)((uint32_t)(esi+0x1f4u));
  // 0x60fa59: mov dword ptr [esp + 0x28], ecx
  W32((uint32_t)(esp+0x28u),ecx);
L_0060fa5d:;
  // 0x60fa5d: mov ecx, dword ptr [eax - 0x1e4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0xfffffe1cu)));
  // 0x60fa63: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x60fa66: mov ebp, dword ptr [ecx + 0xc]
  ebp=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x60fa69: mov dword ptr [eax - 4], ebp
  W32((uint32_t)(eax+0xfffffffcu),ebp);
  // 0x60fa6c: mov dword ptr [ecx + 0xc], edi
  W32((uint32_t)(ecx+0xcu),edi);
  // 0x60fa6f: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x60fa73: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x60fa74: mov dword ptr [esp + 0x28], ecx
  W32((uint32_t)(esp+0x28u),ecx);
  // 0x60fa78: jne 0x60fa5d
  if (!zf) goto L_0060fa5d;
  // 0x60fa7a: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
L_0060fa7e:;
  // 0x60fa7e: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x60fa80: jle 0x60fb30
  if (((fr==0||((fr>>31)&1u)))) goto L_0060fb30;
  // 0x60fa86: mov eax, 0xfffffe38
  eax=(uint32_t)(0xfffffe38u);
  // 0x60fa8b: lea edi, [esi + 0x1e0]
  edi=(uint32_t)((uint32_t)(esi+0x1e0u));
  // 0x60fa91: sub eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x60fa93: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x60fa97: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x60fa9b: jmp 0x60fae1
  goto L_0060fae1;
L_0060fa9d:;
  // 0x60fa9d: push 0x7222f8
  { uint32_t v=0x7222f8u; esp-=4; W32(esp,v); }
  // 0x60faa2: call 0x61bed0
  esp-=4; W32(esp,0x60faa7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061bed0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60faa7: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60faaa: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x60faab: call 0x60fc30
  esp-=4; W32(esp,0x60fab0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060fc30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60fab0: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60fab3: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x60fab5: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x60fab6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x60fab7: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x60fab8: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x60fab9: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60fabc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0060fabd:;
  // 0x60fabd: push 0x7222cc
  { uint32_t v=0x7222ccu; esp-=4; W32(esp,v); }
  // 0x60fac2: call 0x61bed0
  esp-=4; W32(esp,0x60fac7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061bed0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60fac7: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60faca: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x60facb: call 0x60fc30
  esp-=4; W32(esp,0x60fad0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060fc30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60fad0: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60fad3: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x60fad5: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x60fad6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x60fad7: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x60fad8: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x60fad9: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60fadc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0060fadd:;
  // 0x60fadd: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
L_0060fae1:;
  // 0x60fae1: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x60fae3: jle 0x60fb13
  if (((fr==0||((fr>>31)&1u)))) goto L_0060fb13;
  // 0x60fae5: lea ebp, [esi + 0xc]
  ebp=(uint32_t)((uint32_t)(esi+0xcu));
  // 0x60fae8: mov dword ptr [esp + 0x28], ecx
  W32((uint32_t)(esp+0x28u),ecx);
L_0060faec:;
  // 0x60faec: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x60faf0: mov ecx, dword ptr [ebp]
  ecx=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x60faf3: lea eax, [edi + edx]
  eax=(uint32_t)((uint32_t)(edi+edx));
  // 0x60faf6: mov eax, dword ptr [ecx + eax]
  eax=(uint32_t)(R32((uint32_t)(ecx+eax)));
  // 0x60faf9: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x60fafb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x60fafc: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x60fafd: call 0x61a9d0
  esp-=4; W32(esp,0x60fb02u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061a9d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60fb02: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x60fb06: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60fb09: add ebp, 4
  { uint32_t a=ebp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x60fb0c: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x60fb0d: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x60fb11: jne 0x60faec
  if (!zf) goto L_0060faec;
L_0060fb13:;
  // 0x60fb13: mov edx, dword ptr [edi + 8]
  edx=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x60fb16: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x60fb18: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x60fb19: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x60fb1a: call 0x61aaa0
  esp-=4; W32(esp,0x60fb1fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061aaa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60fb1f: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x60fb23: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60fb26: add edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x60fb29: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x60fb2a: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x60fb2e: jne 0x60fadd
  if (!zf) goto L_0060fadd;
L_0060fb30:;
  // 0x60fb30: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x60fb34: push 0x2000
  { uint32_t v=0x2000u; esp-=4; W32(esp,v); }
  // 0x60fb39: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x60fb3b: mov dword ptr [esi + 0x11c], 0x2000
  W32((uint32_t)(esi+0x11cu),0x2000u);
  // 0x60fb45: lea eax, [ecx - 0x2000]
  eax=(uint32_t)((uint32_t)(ecx+0xffffe000u));
  // 0x60fb4b: mov dword ptr [esi + 0x114], ebx
  W32((uint32_t)(esi+0x114u),ebx);
  // 0x60fb51: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x60fb52: and edx, 0x7ff
  { uint32_t r=edx&0x7ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x60fb58: mov dword ptr [esi + 0x90], edi
  W32((uint32_t)(esi+0x90u),edi);
  // 0x60fb5e: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x60fb60: sar eax, 0xb
  { uint32_t n=0xbu, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x60fb63: shl eax, 0xb
  { uint32_t n=0xbu, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x60fb66: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x60fb67: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x60fb68: mov dword ptr [esi + 0x118], eax
  W32((uint32_t)(esi+0x118u),eax);
  // 0x60fb6e: call 0x615f40
  esp-=4; W32(esp,0x60fb73u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00615f40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60fb73: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60fb76: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60fb78: mov dword ptr [esi + 0x8c], eax
  W32((uint32_t)(esi+0x8cu),eax);
  // 0x60fb7e: je 0x60fbb9
  if ((fa==fb)) goto L_0060fbb9;
  // 0x60fb80: mov eax, dword ptr [esi + 0x90]
  eax=(uint32_t)(R32((uint32_t)(esi+0x90u)));
  // 0x60fb86: mov ebx, dword ptr [esp + 0x1c]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x60fb8a: lea edx, [esi + 0x94]
  edx=(uint32_t)((uint32_t)(esi+0x94u));
  // 0x60fb90: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x60fb91: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x60fb92: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x60fb93: call 0x61ac00
  esp-=4; W32(esp,0x60fb98u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061ac00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60fb98: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60fb9b: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60fb9d: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x60fba0: je 0x60fbb9
  if ((fa==fb)) goto L_0060fbb9;
  // 0x60fba2: mov ecx, dword ptr [esi + 0x8c]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x8cu)));
  // 0x60fba8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x60fba9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x60fbaa: call 0x615390
  esp-=4; W32(esp,0x60fbafu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00615390(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60fbaf: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60fbb2: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60fbb4: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x60fbb7: jne 0x60fbcc
  if ((fa!=fb)) goto L_0060fbcc;
L_0060fbb9:;
  // 0x60fbb9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x60fbba: call 0x60fc30
  esp-=4; W32(esp,0x60fbbfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060fc30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60fbbf: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60fbc2: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x60fbc4: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x60fbc5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x60fbc6: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x60fbc7: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x60fbc8: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60fbcb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0060fbcc:;
  // 0x60fbcc: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x60fbcd: push 0x610450
  { uint32_t v=0x610450u; esp-=4; W32(esp,v); }
  // 0x60fbd2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x60fbd3: call 0x6157e0
  esp-=4; W32(esp,0x60fbd8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006157e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60fbd8: mov dl, byte ptr [esp + 0x2c]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x2cu)))&0xffu);
  // 0x60fbdc: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60fbdf: mov dword ptr [esi + 0x1a8], edi
  W32((uint32_t)(esi+0x1a8u),edi);
  // 0x60fbe5: mov dword ptr [esi + 0x1b8], edi
  W32((uint32_t)(esi+0x1b8u),edi);
  // 0x60fbeb: mov dword ptr [esi + 0x1c0], edi
  W32((uint32_t)(esi+0x1c0u),edi);
  // 0x60fbf1: mov dword ptr [esi + 0x1bc], edi
  W32((uint32_t)(esi+0x1bcu),edi);
  // 0x60fbf7: mov dword ptr [esi + 0x1c4], edi
  W32((uint32_t)(esi+0x1c4u),edi);
  // 0x60fbfd: mov byte ptr [esi + 3], bl
  W8((uint32_t)(esi+0x3u),(ebx&0xffu));
  // 0x60fc00: mov byte ptr [esi + 2], dl
  W8((uint32_t)(esi+0x2u),(edx&0xffu));
  // 0x60fc03: mov byte ptr [esi + 0x1b0], 0
  W8((uint32_t)(esi+0x1b0u),0x0u);
  // 0x60fc0a: mov byte ptr [esi + 0x1b1], 1
  W8((uint32_t)(esi+0x1b1u),0x1u);
  // 0x60fc11: mov dword ptr [esi + 0x1c8], 1
  W32((uint32_t)(esi+0x1c8u),0x1u);
  // 0x60fc1b: mov byte ptr [esi], 1
  W8((uint32_t)(esi),0x1u);
  // 0x60fc1e: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x60fc20: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x60fc21: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x60fc22: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x60fc23: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x60fc24: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60fc27: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0060fc30(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x60fc30: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x60fc31: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x60fc32: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x60fc36: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x60fc38: cmp esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60fc3a: jne 0x60fc4b
  if ((fa!=fb)) goto L_0060fc4b;
  // 0x60fc3c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x60fc3d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x60fc3e: mov dword ptr [esp + 4], 0x722350
  W32((uint32_t)(esp+0x4u),0x722350u);
  // 0x60fc46: jmp 0x61bed0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061bed0(c); return;
L_0060fc4b:;
  // 0x60fc4b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x60fc4c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x60fc4d: call 0x60ffc0
  esp-=4; W32(esp,0x60fc52u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060ffc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60fc52: mov edi, dword ptr [esi + 8]
  edi=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x60fc55: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60fc58: cmp edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60fc5a: je 0x60fc70
  if ((fa==fb)) goto L_0060fc70;
  // 0x60fc5c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x60fc5d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x60fc5e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x60fc5f: mov dword ptr [esi + 8], ebx
  W32((uint32_t)(esi+0x8u),ebx);
  // 0x60fc62: call 0x6157e0
  esp-=4; W32(esp,0x60fc67u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006157e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60fc67: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x60fc68: call 0x615540
  esp-=4; W32(esp,0x60fc6du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00615540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60fc6d: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0060fc70:;
  // 0x60fc70: mov eax, dword ptr [esi + 0x1e0]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1e0u)));
  // 0x60fc76: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x60fc77: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60fc79: je 0x60fcdf
  if ((fa==fb)) goto L_0060fcdf;
  // 0x60fc7b: call 0x61ab80
  esp-=4; W32(esp,0x60fc80u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061ab80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60fc80: mov al, byte ptr [esi + 3]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x3u)))&0xffu);
  // 0x60fc83: mov ecx, 1
  ecx=(uint32_t)(0x1u);
  // 0x60fc88: cmp al, cl
  { uint32_t a=(eax&0xffu), b=(ecx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60fc8a: jle 0x60fca6
  if (((int8_t)fa<=(int8_t)fb)) goto L_0060fca6;
  // 0x60fc8c: lea eax, [esi + 0x10]
  eax=(uint32_t)((uint32_t)(esi+0x10u));
L_0060fc8f:;
  // 0x60fc8f: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x60fc91: mov edi, dword ptr [eax + 0x1e4]
  edi=(uint32_t)(R32((uint32_t)(eax+0x1e4u)));
  // 0x60fc97: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x60fc98: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x60fc9b: mov dword ptr [edx + 0xc], edi
  W32((uint32_t)(edx+0xcu),edi);
  // 0x60fc9e: movsx edx, byte ptr [esi + 3]
  edx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(esi+0x3u)));
  // 0x60fca2: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60fca4: jl 0x60fc8f
  if (((int32_t)fa<(int32_t)fb)) goto L_0060fc8f;
L_0060fca6:;
  // 0x60fca6: mov al, byte ptr [esi + 2]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x2u)))&0xffu);
  // 0x60fca9: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x60fcab: cmp al, bl
  { uint32_t a=(eax&0xffu), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60fcad: jle 0x60fcda
  if (((int8_t)fa<=(int8_t)fb)) goto L_0060fcda;
  // 0x60fcaf: lea edi, [esi + 0x1e8]
  edi=(uint32_t)((uint32_t)(esi+0x1e8u));
L_0060fcb5:;
  // 0x60fcb5: mov eax, dword ptr [edi - 8]
  eax=(uint32_t)(R32((uint32_t)(edi+0xfffffff8u)));
  // 0x60fcb8: mov dword ptr [edi - 8], ebx
  W32((uint32_t)(edi+0xfffffff8u),ebx);
  // 0x60fcbb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x60fcbc: call 0x61a540
  esp-=4; W32(esp,0x60fcc1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061a540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60fcc1: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x60fcc3: mov dword ptr [edi], ebx
  W32((uint32_t)(edi),ebx);
  // 0x60fcc5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x60fcc6: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x60fcc8: call dword ptr [ecx + 0xc]
  { uint32_t t=R32((uint32_t)(ecx+0xcu)); esp-=4; W32(esp,0x60fccbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x60fccb: movsx edx, byte ptr [esi + 2]
  edx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(esi+0x2u)));
  // 0x60fccf: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60fcd2: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x60fcd3: add edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x60fcd6: cmp ebp, edx
  { uint32_t a=ebp, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60fcd8: jl 0x60fcb5
  if (((int32_t)fa<(int32_t)fb)) goto L_0060fcb5;
L_0060fcda:;
  // 0x60fcda: call 0x61ab90
  esp-=4; W32(esp,0x60fcdfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061ab90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_0060fcdf:;
  // 0x60fcdf: mov al, byte ptr [esi + 3]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x3u)))&0xffu);
  // 0x60fce2: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x60fce4: cmp al, bl
  { uint32_t a=(eax&0xffu), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60fce6: jle 0x60fd08
  if (((int8_t)fa<=(int8_t)fb)) goto L_0060fd08;
  // 0x60fce8: lea edi, [esi + 0xc]
  edi=(uint32_t)((uint32_t)(esi+0xcu));
L_0060fceb:;
  // 0x60fceb: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x60fced: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60fcef: je 0x60fcfc
  if ((fa==fb)) goto L_0060fcfc;
  // 0x60fcf1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x60fcf2: mov dword ptr [edi], ebx
  W32((uint32_t)(edi),ebx);
  // 0x60fcf4: call 0x60e0d0
  esp-=4; W32(esp,0x60fcf9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060e0d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60fcf9: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0060fcfc:;
  // 0x60fcfc: movsx eax, byte ptr [esi + 3]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(esi+0x3u)));
  // 0x60fd00: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x60fd01: add edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x60fd04: cmp ebp, eax
  { uint32_t a=ebp, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60fd06: jl 0x60fceb
  if (((int32_t)fa<(int32_t)fb)) goto L_0060fceb;
L_0060fd08:;
  // 0x60fd08: call 0x61ab80
  esp-=4; W32(esp,0x60fd0du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061ab80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60fd0d: mov al, byte ptr [esi + 3]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x3u)))&0xffu);
  // 0x60fd10: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x60fd12: cmp al, bl
  { uint32_t a=(eax&0xffu), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60fd14: jle 0x60fd39
  if (((int8_t)fa<=(int8_t)fb)) goto L_0060fd39;
  // 0x60fd16: lea edi, [esi + 0x94]
  edi=(uint32_t)((uint32_t)(esi+0x94u));
L_0060fd1c:;
  // 0x60fd1c: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x60fd1e: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60fd20: je 0x60fd2d
  if ((fa==fb)) goto L_0060fd2d;
  // 0x60fd22: mov dword ptr [edi], ebx
  W32((uint32_t)(edi),ebx);
  // 0x60fd24: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x60fd26: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x60fd27: call dword ptr [ecx + 0xc]
  { uint32_t t=R32((uint32_t)(ecx+0xcu)); esp-=4; W32(esp,0x60fd2au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x60fd2a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0060fd2d:;
  // 0x60fd2d: movsx edx, byte ptr [esi + 3]
  edx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(esi+0x3u)));
  // 0x60fd31: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x60fd32: add edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x60fd35: cmp ebp, edx
  { uint32_t a=ebp, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60fd37: jl 0x60fd1c
  if (((int32_t)fa<(int32_t)fb)) goto L_0060fd1c;
L_0060fd39:;
  // 0x60fd39: mov eax, dword ptr [esi + 0x8c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8cu)));
  // 0x60fd3f: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x60fd40: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60fd42: je 0x60fd53
  if ((fa==fb)) goto L_0060fd53;
  // 0x60fd44: mov dword ptr [esi + 0x8c], ebx
  W32((uint32_t)(esi+0x8cu),ebx);
  // 0x60fd4a: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x60fd4c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x60fd4d: call dword ptr [ecx + 0xc]
  { uint32_t t=R32((uint32_t)(ecx+0xcu)); esp-=4; W32(esp,0x60fd50u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x60fd50: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0060fd53:;
  // 0x60fd53: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x60fd56: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60fd58: je 0x60fd66
  if ((fa==fb)) goto L_0060fd66;
  // 0x60fd5a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x60fd5b: mov dword ptr [esi + 4], ebx
  W32((uint32_t)(esi+0x4u),ebx);
  // 0x60fd5e: call 0x61acb0
  esp-=4; W32(esp,0x60fd63u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061acb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60fd63: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0060fd66:;
  // 0x60fd66: mov ecx, 0x9c
  ecx=(uint32_t)(0x9cu);
  // 0x60fd6b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x60fd6d: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x60fd6f: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x60fd71: mov byte ptr [esi], bl
  W8((uint32_t)(esi),(ebx&0xffu));
  // 0x60fd73: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x60fd74: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x60fd75: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x60fd76: jmp 0x61ab90
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061ab90(c); return;
}

void F_0060fe40(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x60fe40: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60fe43: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x60fe44: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x60fe48: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x60fe4a: jne 0x60fe5e
  if ((fr!=0)) goto L_0060fe5e;
  // 0x60fe4c: push 0x7223a8
  { uint32_t v=0x7223a8u; esp-=4; W32(esp,v); }
  // 0x60fe51: call 0x61bed0
  esp-=4; W32(esp,0x60fe56u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061bed0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60fe56: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60fe59: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x60fe5a: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60fe5d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0060fe5e:;
  // 0x60fe5e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x60fe5f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x60fe60: call 0x60ffc0
  esp-=4; W32(esp,0x60fe65u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060ffc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60fe65: call 0x61ab80
  esp-=4; W32(esp,0x60fe6au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061ab80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60fe6a: mov edi, dword ptr [esp + 0x1c]
  edi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x60fe6e: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x60fe72: lea ecx, [esp + 0xc]
  ecx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x60fe76: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x60fe77: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x60fe7b: lea edx, [esp + 0x1c]
  edx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x60fe7f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x60fe80: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x60fe81: push 0x70e67f8
  { uint32_t v=0x70e67f8u; esp-=4; W32(esp,v); }
  // 0x60fe86: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x60fe87: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x60fe88: call 0x611ef0
  esp-=4; W32(esp,0x60fe8du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00611ef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60fe8d: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60fe90: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x60fe92: jne 0x60feeb
  if ((fr!=0)) goto L_0060feeb;
  // 0x60fe94: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x60fe95: call 0x611fd0
  esp-=4; W32(esp,0x60fe9au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00611fd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60fe9a: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x60fe9e: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x60fea2: mov dword ptr [esi + 0x1cc], eax
  W32((uint32_t)(esi+0x1ccu),eax);
  // 0x60fea8: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x60feac: mov dword ptr [esi + 0x1d8], eax
  W32((uint32_t)(esi+0x1d8u),eax);
  // 0x60feb2: mov eax, dword ptr [esi + 0x8c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8cu)));
  // 0x60feb8: mov dword ptr [esi + 0x1d0], ecx
  W32((uint32_t)(esi+0x1d0u),ecx);
  // 0x60febe: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x60fec1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x60fec2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x60fec3: mov dword ptr [esi + 0x1d4], edx
  W32((uint32_t)(esi+0x1d4u),edx);
  // 0x60fec9: mov dword ptr [esi + 0x90], eax
  W32((uint32_t)(esi+0x90u),eax);
  // 0x60fecf: call 0x61ad10
  esp-=4; W32(esp,0x60fed4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061ad10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60fed4: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x60fed9: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60fedc: mov dword ptr [esi + 0x1dc], eax
  W32((uint32_t)(esi+0x1dcu),eax);
  // 0x60fee2: mov byte ptr [esi + 0x1b2], al
  W8((uint32_t)(esi+0x1b2u),(eax&0xffu));
  // 0x60fee8: mov byte ptr [esi + 1], al
  W8((uint32_t)(esi+0x1u),(eax&0xffu));
L_0060feeb:;
  // 0x60feeb: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x60feec: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x60feed: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60fef0: jmp 0x61ab90
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061ab90(c); return;
}

void F_0060ff24(CPU *c) {
  uint32_t ft0=c->ftop; double x0=0.0; x0=c->st[(ft0+0)&7u];
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  goto L_0060ff24;
L_0060fed8:;
  // 0x60fed8: add byte ptr [ebx - 0x7976f33c], al
  { uint32_t a=R8((uint32_t)(ebx+0x86890cc4u)), b=(eax&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(ebx+0x86890cc4u),r); }
  // 0x60fede: fadd qword ptr [ecx]
  { double v=rt_f64(R64((uint32_t)(ecx))); x0=x0+v; }
  // 0x60fee0: add byte ptr [eax], al
  { uint32_t a=R8((uint32_t)(eax)), b=(eax&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(eax),r); }
  // 0x60fee2: mov byte ptr [esi + 0x1b2], al
  W8((uint32_t)(esi+0x1b2u),(eax&0xffu));
  // 0x60fee8: mov byte ptr [esi + 1], al
  W8((uint32_t)(esi+0x1u),(eax&0xffu));
  // 0x60feeb: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x60feec: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x60feed: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60fef0: jmp 0x61ab90
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_0061ab90(c); return;
L_0060ff24:;
  // 0x60ff24: nop 
  // 0x60ff25: add byte ptr [eax], al
  { uint32_t a=R8((uint32_t)(eax)), b=(eax&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(eax),r); }
  // 0x60ff27: add al, ch
  { uint32_t a=(eax&0xffu), b=((ecx>>8)&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x60ff29: jecxz 0x60fed8
  if (ecx==0) goto L_0060fed8;
  // 0x60ff2b: add byte ptr [eax], al
  { uint32_t a=R8((uint32_t)(eax)), b=(eax&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(eax),r); }
  // 0x60ff2d: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60ff30: mov dword ptr [esi + 0x1dc], 3
  W32((uint32_t)(esi+0x1dcu),0x3u);
  // 0x60ff3a: mov byte ptr [esi + 1], 1
  W8((uint32_t)(esi+0x1u),0x1u);
  // 0x60ff3e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x60ff3f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x60ff40: jmp 0x61ab90
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_0061ab90(c); return;
}

void F_0060ffc0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x60ffc0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x60ffc1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x60ffc2: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x60ffc6: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x60ffc8: cmp esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60ffca: jne 0x60ffdb
  if ((fa!=fb)) goto L_0060ffdb;
  // 0x60ffcc: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x60ffcd: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x60ffce: mov dword ptr [esp + 4], 0x72242c
  W32((uint32_t)(esp+0x4u),0x72242cu);
  // 0x60ffd6: jmp 0x61bed0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061bed0(c); return;
L_0060ffdb:;
  // 0x60ffdb: mov al, byte ptr [esi + 3]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x3u)))&0xffu);
  // 0x60ffde: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x60ffdf: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x60ffe0: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x60ffe2: cmp al, bl
  { uint32_t a=(eax&0xffu), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60ffe4: jle 0x60ffff
  if (((int8_t)fa<=(int8_t)fb)) goto L_0060ffff;
L_0060ffe6:;
  // 0x60ffe6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x60ffe7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x60ffe8: call 0x6100b0
  esp-=4; W32(esp,0x60ffedu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006100b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60ffed: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x60ffee: call 0x60e440
  esp-=4; W32(esp,0x60fff3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060e440(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60fff3: movsx eax, byte ptr [esi + 3]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(esi+0x3u)));
  // 0x60fff7: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60fffa: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x60fffb: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60fffd: jl 0x60ffe6
  if (((int32_t)fa<(int32_t)fb)) goto L_0060ffe6;
L_0060ffff:;
  // 0x60ffff: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x610002: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x610004: je 0x61000f
  if ((fa==fb)) goto L_0061000f;
  // 0x610006: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x610007: call 0x615770
  esp-=4; W32(esp,0x61000cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00615770(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61000c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0061000f:;
  // 0x61000f: call 0x61ab80
  esp-=4; W32(esp,0x610014u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061ab80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x610014: mov eax, dword ptr [esi + 0x1e0]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1e0u)));
  // 0x61001a: lea ebp, [esi + 0x1e0]
  ebp=(uint32_t)((uint32_t)(esi+0x1e0u));
  // 0x610020: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x610022: je 0x610045
  if ((fa==fb)) goto L_00610045;
  // 0x610024: mov al, byte ptr [esi + 2]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x2u)))&0xffu);
  // 0x610027: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x610029: cmp al, bl
  { uint32_t a=(eax&0xffu), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x61002b: jle 0x610045
  if (((int8_t)fa<=(int8_t)fb)) goto L_00610045;
L_0061002d:;
  // 0x61002d: mov ecx, dword ptr [ebp]
  ecx=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x610030: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x610031: call 0x61a5f0
  esp-=4; W32(esp,0x610036u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x610036: movsx edx, byte ptr [esi + 2]
  edx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(esi+0x2u)));
  // 0x61003a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x61003d: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x61003e: add ebp, 4
  { uint32_t a=ebp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x610041: cmp edi, edx
  { uint32_t a=edi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x610043: jl 0x61002d
  if (((int32_t)fa<(int32_t)fb)) goto L_0061002d;
L_00610045:;
  // 0x610045: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x610048: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x610049: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x61004b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x61004c: je 0x610057
  if ((fa==fb)) goto L_00610057;
  // 0x61004e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x61004f: call 0x61ad00
  esp-=4; W32(esp,0x610054u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061ad00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x610054: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00610057:;
  // 0x610057: cmp dword ptr [esi + 0x1dc], 2
  { uint32_t a=R32((uint32_t)(esi+0x1dcu)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x61005e: jne 0x610079
  if ((fa!=fb)) goto L_00610079;
  // 0x610060: mov eax, dword ptr [esi + 0x90]
  eax=(uint32_t)(R32((uint32_t)(esi+0x90u)));
  // 0x610066: mov dword ptr [esi + 0x90], ebx
  W32((uint32_t)(esi+0x90u),ebx);
  // 0x61006c: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x61006e: je 0x610079
  if ((fa==fb)) goto L_00610079;
  // 0x610070: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x610072: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x610073: call dword ptr [ecx + 0xc]
  { uint32_t t=R32((uint32_t)(ecx+0xcu)); esp-=4; W32(esp,0x610076u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x610076: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00610079:;
  // 0x610079: mov dword ptr [esi + 0x90], ebx
  W32((uint32_t)(esi+0x90u),ebx);
  // 0x61007f: mov byte ptr [esi + 1], bl
  W8((uint32_t)(esi+0x1u),(ebx&0xffu));
  // 0x610082: mov dword ptr [esi + 0x1ac], ebx
  W32((uint32_t)(esi+0x1acu),ebx);
  // 0x610088: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x610089: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x61008a: jmp 0x61ab90
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061ab90(c); return;
}

void F_00610000(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x610000: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x610001: or byte ptr [ebx], bh
  { uint32_t r=R8((uint32_t)(ebx))|((ebx>>8)&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebx),r); }
  // 0x610003: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00610050(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x610050: lodsb al, byte ptr [esi]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x610050u, "lodsb");
  // 0x610051: lodsb al, byte ptr [esi]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x610051u, "lodsb");
  // 0x610052: add byte ptr [eax], al
  { uint32_t a=R8((uint32_t)(eax)), b=(eax&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(eax),r); }
  // 0x610054: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x610057: cmp dword ptr [esi + 0x1dc], 2
  { uint32_t a=R32((uint32_t)(esi+0x1dcu)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x61005e: jne 0x610079
  if ((fa!=fb)) goto L_00610079;
  // 0x610060: mov eax, dword ptr [esi + 0x90]
  eax=(uint32_t)(R32((uint32_t)(esi+0x90u)));
  // 0x610066: mov dword ptr [esi + 0x90], ebx
  W32((uint32_t)(esi+0x90u),ebx);
  // 0x61006c: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x61006e: je 0x610079
  if ((fa==fb)) goto L_00610079;
  // 0x610070: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x610072: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x610073: call dword ptr [ecx + 0xc]
  { uint32_t t=R32((uint32_t)(ecx+0xcu)); esp-=4; W32(esp,0x610076u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x610076: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00610079:;
  // 0x610079: mov dword ptr [esi + 0x90], ebx
  W32((uint32_t)(esi+0x90u),ebx);
  // 0x61007f: mov byte ptr [esi + 1], bl
  W8((uint32_t)(esi+0x1u),(ebx&0xffu));
  // 0x610082: mov dword ptr [esi + 0x1ac], ebx
  W32((uint32_t)(esi+0x1acu),ebx);
  // 0x610088: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x610089: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x61008a: jmp 0x61ab90
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061ab90(c); return;
}

void F_00610090(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x610090: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x610094: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x610096: jne 0x6100a9
  if ((fr!=0)) goto L_006100a9;
  // 0x610098: push 0x722458
  { uint32_t v=0x722458u; esp-=4; W32(esp,v); }
  // 0x61009d: call 0x61bed0
  esp-=4; W32(esp,0x6100a2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061bed0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6100a2: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6100a5: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6100a8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_006100a9:;
  // 0x6100a9: movsx eax, byte ptr [eax + 1]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(eax+0x1u)));
  // 0x6100ad: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006100b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6100b0: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x6100b4: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6100b6: jne 0x6100c8
  if ((fr!=0)) goto L_006100c8;
  // 0x6100b8: push 0x7224b8
  { uint32_t v=0x7224b8u; esp-=4; W32(esp,v); }
  // 0x6100bd: call 0x61bed0
  esp-=4; W32(esp,0x6100c2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061bed0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6100c2: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6100c5: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6100c7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_006100c8:;
  // 0x6100c8: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x6100cc: cmp eax, 0x20
  { uint32_t a=eax, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6100cf: jle 0x6100e1
  if (((int32_t)fa<=(int32_t)fb)) goto L_006100e1;
  // 0x6100d1: push 0x722484
  { uint32_t v=0x722484u; esp-=4; W32(esp,v); }
  // 0x6100d6: call 0x61bed0
  esp-=4; W32(esp,0x6100dbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061bed0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6100db: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6100de: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6100e0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_006100e1:;
  // 0x6100e1: mov eax, dword ptr [ecx + eax*4 + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ecx+eax*4u+0xcu)));
  // 0x6100e5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00610110(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x610110: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x610114: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x610116: jne 0x610126
  if ((fr!=0)) goto L_00610126;
  // 0x610118: push 0x7224e4
  { uint32_t v=0x7224e4u; esp-=4; W32(esp,v); }
  // 0x61011d: call 0x61bed0
  esp-=4; W32(esp,0x610122u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061bed0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x610122: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x610125: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00610126:;
  // 0x610126: mov cl, byte ptr [esp + 8]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x8u)))&0xffu);
  // 0x61012a: mov byte ptr [eax + 0x1b0], cl
  W8((uint32_t)(eax+0x1b0u),(ecx&0xffu));
  // 0x610130: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00610202(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x610202: and al, 4
  { uint32_t r=(eax&0xffu)&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x610204: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x610206: jne 0x610216
  if ((fr!=0)) goto L_00610216;
  // 0x610208: push 0x7225c0
  { uint32_t v=0x7225c0u; esp-=4; W32(esp,v); }
  // 0x61020d: call 0x61bed0
  esp-=4; W32(esp,0x610212u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061bed0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x610212: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x610215: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00610216:;
  // 0x610216: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x61021a: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x61021c: je 0x610226
  if ((fr==0)) goto L_00610226;
  // 0x61021e: mov edx, dword ptr [eax + 0x1c4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x1c4u)));
  // 0x610224: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
L_00610226:;
  // 0x610226: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x61022a: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x61022c: je 0x610240
  if ((fr==0)) goto L_00610240;
  // 0x61022e: mov edx, dword ptr [eax + 0x1c8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x1c8u)));
  // 0x610234: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x610235: mov esi, dword ptr [eax + 0x1c4]
  esi=(uint32_t)(R32((uint32_t)(eax+0x1c4u)));
  // 0x61023b: sub edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x61023d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x61023e: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
L_00610240:;
  // 0x610240: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00610290(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x610290: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x610291: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x610292: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x610293: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x610297: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x610299: jne 0x6102ac
  if ((fr!=0)) goto L_006102ac;
  // 0x61029b: push 0x722618
  { uint32_t v=0x722618u; esp-=4; W32(esp,v); }
  // 0x6102a0: call 0x61bed0
  esp-=4; W32(esp,0x6102a5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061bed0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6102a5: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6102a8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6102a9: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x6102aa: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6102ab: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_006102ac:;
  // 0x6102ac: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6102ad: call 0x610090
  esp-=4; W32(esp,0x6102b2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00610090(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6102b2: mov al, byte ptr [esi + 1]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x1u)))&0xffu);
  // 0x6102b5: mov ebp, dword ptr [esp + 0x18]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x6102b9: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6102bc: cmp al, 1
  { uint32_t a=(eax&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6102be: mov dword ptr [esi + 0x1a8], ebp
  W32((uint32_t)(esi+0x1a8u),ebp);
  // 0x6102c4: je 0x6102f0
  if ((fa==fb)) goto L_006102f0;
  // 0x6102c6: mov al, byte ptr [esi + 3]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x3u)))&0xffu);
  // 0x6102c9: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x6102cb: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6102cd: jle 0x6102f0
  if (((fr==0||((fr>>7)&1u)))) goto L_006102f0;
  // 0x6102cf: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6102d0: lea edi, [esi + 0xc]
  edi=(uint32_t)((uint32_t)(esi+0xcu));
L_006102d3:;
  // 0x6102d3: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x6102d5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6102d7: je 0x6102e3
  if ((fr==0)) goto L_006102e3;
  // 0x6102d9: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6102da: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6102db: call 0x60eef0
  esp-=4; W32(esp,0x6102e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060eef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6102e0: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_006102e3:;
  // 0x6102e3: movsx eax, byte ptr [esi + 3]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(esi+0x3u)));
  // 0x6102e7: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x6102e8: add edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x6102eb: cmp ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6102ed: jl 0x6102d3
  if (((int32_t)fa<(int32_t)fb)) goto L_006102d3;
  // 0x6102ef: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_006102f0:;
  // 0x6102f0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6102f1: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x6102f2: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6102f3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00610450(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x610450: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x610451: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x610452: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x610456: mov ecx, 1
  ecx=(uint32_t)(0x1u);
  // 0x61045b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x61045c: cmp dword ptr [esi + 0x1ac], ecx
  { uint32_t a=R32((uint32_t)(esi+0x1acu)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x610462: je 0x61046e
  if ((fa==fb)) goto L_0061046e;
  // 0x610464: cmp byte ptr [esi + 1], 2
  { uint32_t a=R8((uint32_t)(esi+0x1u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x610468: jne 0x610575
  if ((fa!=fb)) goto L_00610575;
L_0061046e:;
  // 0x61046e: mov edi, dword ptr [esi + 0x1bc]
  edi=(uint32_t)(R32((uint32_t)(esi+0x1bcu)));
  // 0x610474: mov dl, byte ptr [esi + 0x1b0]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x1b0u)))&0xffu);
  // 0x61047a: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x61047b: cmp dl, cl
  { uint32_t a=(edx&0xffu), b=(ecx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x61047d: mov dword ptr [esi + 0x1bc], edi
  W32((uint32_t)(esi+0x1bcu),edi);
  // 0x610483: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x610485: jne 0x61049b
  if ((fa!=fb)) goto L_0061049b;
  // 0x610487: cmp eax, dword ptr [esi + 0x1c8]
  { uint32_t a=eax, b=R32((uint32_t)(esi+0x1c8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x61048d: jl 0x61049b
  if (((int32_t)fa<(int32_t)fb)) goto L_0061049b;
  // 0x61048f: mov eax, dword ptr [esi + 0x1c4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1c4u)));
  // 0x610495: mov dword ptr [esi + 0x1bc], eax
  W32((uint32_t)(esi+0x1bcu),eax);
L_0061049b:;
  // 0x61049b: cmp byte ptr [esi + 0x1b1], cl
  { uint32_t a=R8((uint32_t)(esi+0x1b1u)), b=(ecx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6104a1: jne 0x610575
  if ((fa!=fb)) goto L_00610575;
  // 0x6104a7: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x6104aa: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x6104ab: call 0x61ada0
  esp-=4; W32(esp,0x6104b0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061ada0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6104b0: mov ecx, dword ptr [esi + 0x1bc]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x1bcu)));
  // 0x6104b6: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6104b9: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6104bb: jge 0x610575
  if (((int32_t)fa>=(int32_t)fb)) goto L_00610575;
  // 0x6104c1: call 0x61ab80
  esp-=4; W32(esp,0x6104c6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061ab80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6104c6: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x6104c9: mov edi, dword ptr [esi + 0x1bc]
  edi=(uint32_t)(R32((uint32_t)(esi+0x1bcu)));
  // 0x6104cf: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x6104d0: call 0x61aed0
  esp-=4; W32(esp,0x6104d5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061aed0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6104d5: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6104d8: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6104db: je 0x610510
  if ((fa==fb)) goto L_00610510;
  // 0x6104dd: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6104de: jne 0x61056b
  if (!zf) goto L_0061056b;
  // 0x6104e4: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x6104e7: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x6104e9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6104ea: call 0x615660
  esp-=4; W32(esp,0x6104efu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00615660(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6104ef: mov ecx, dword ptr [esi + 8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x6104f2: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x6104f4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x6104f5: call 0x615800
  esp-=4; W32(esp,0x6104fau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00615800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6104fa: mov edx, dword ptr [esi + 8]
  edx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x6104fd: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x6104fe: call 0x615710
  esp-=4; W32(esp,0x610503u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00615710(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x610503: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x610506: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x610507: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x610508: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x61050b: jmp 0x61ab90
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061ab90(c); return;
L_00610510:;
  // 0x610510: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x610513: lea eax, [esp + 8]
  eax=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x610517: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x61051b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x61051c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x61051d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x61051e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x61051f: call 0x61adf0
  esp-=4; W32(esp,0x610524u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061adf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x610524: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x610528: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x610529: and edx, 0x7ff
  { uint32_t r=edx&0x7ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x61052f: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x610531: sar eax, 0xb
  { uint32_t n=0xbu, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x610534: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x610535: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x610538: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x610539: call 0x615660
  esp-=4; W32(esp,0x61053eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00615660(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61053e: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x610542: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x610546: lea eax, [edx + ecx]
  eax=(uint32_t)((uint32_t)(edx+ecx));
  // 0x610549: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x61054a: and edx, 0x7ff
  { uint32_t r=edx&0x7ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x610550: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x610552: sar eax, 0xb
  { uint32_t n=0xbu, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x610555: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x610556: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x610559: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x61055a: call 0x615800
  esp-=4; W32(esp,0x61055fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00615800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61055f: mov ecx, dword ptr [esi + 8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x610562: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x610563: call 0x615710
  esp-=4; W32(esp,0x610568u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00615710(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x610568: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0061056b:;
  // 0x61056b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x61056c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x61056d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x610570: jmp 0x61ab90
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061ab90(c); return;
L_00610575:;
  // 0x610575: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x610576: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x610577: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x610578: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00610580(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x610580: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x610581: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x610582: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x610586: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x610587: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x61058a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x61058b: call 0x6155e0
  esp-=4; W32(esp,0x610590u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006155e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x610590: mov eax, dword ptr [esi + 0x90]
  eax=(uint32_t)(R32((uint32_t)(esi+0x90u)));
  // 0x610596: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x610597: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x610599: call dword ptr [ecx + 0x14]
  { uint32_t t=R32((uint32_t)(ecx+0x14u)); esp-=4; W32(esp,0x61059cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x61059c: mov al, byte ptr [esi + 3]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x3u)))&0xffu);
  // 0x61059f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6105a2: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x6105a4: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6105a6: jle 0x6105c5
  if (((fr==0||((fr>>7)&1u)))) goto L_006105c5;
  // 0x6105a8: lea ebx, [esi + 0x94]
  ebx=(uint32_t)((uint32_t)(esi+0x94u));
L_006105ae:;
  // 0x6105ae: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x6105b0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6105b1: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x6105b3: call dword ptr [edx + 0x14]
  { uint32_t t=R32((uint32_t)(edx+0x14u)); esp-=4; W32(esp,0x6105b6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6105b6: movsx eax, byte ptr [esi + 3]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(esi+0x3u)));
  // 0x6105ba: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6105bd: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x6105be: add ebx, 4
  { uint32_t a=ebx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x6105c1: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6105c3: jl 0x6105ae
  if (((int32_t)fa<(int32_t)fb)) goto L_006105ae;
L_006105c5:;
  // 0x6105c5: mov eax, dword ptr [esi + 0x1e8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1e8u)));
  // 0x6105cb: lea ebx, [esi + 0x1e8]
  ebx=(uint32_t)((uint32_t)(esi+0x1e8u));
  // 0x6105d1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6105d3: je 0x6105f5
  if ((fr==0)) goto L_006105f5;
  // 0x6105d5: mov al, byte ptr [esi + 2]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x2u)))&0xffu);
  // 0x6105d8: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x6105da: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6105dc: jle 0x6105f5
  if (((fr==0||((fr>>7)&1u)))) goto L_006105f5;
L_006105de:;
  // 0x6105de: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x6105e0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6105e1: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x6105e3: call dword ptr [ecx + 0x14]
  { uint32_t t=R32((uint32_t)(ecx+0x14u)); esp-=4; W32(esp,0x6105e6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6105e6: movsx edx, byte ptr [esi + 2]
  edx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(esi+0x2u)));
  // 0x6105ea: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6105ed: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x6105ee: add ebx, 4
  { uint32_t a=ebx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x6105f1: cmp edi, edx
  { uint32_t a=edi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6105f3: jl 0x6105de
  if (((int32_t)fa<(int32_t)fb)) goto L_006105de;
L_006105f5:;
  // 0x6105f5: mov eax, dword ptr [esi + 0x1d8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1d8u)));
  // 0x6105fb: mov ecx, dword ptr [esi + 0x1d4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x1d4u)));
  // 0x610601: mov edx, dword ptr [esi + 0x1d0]
  edx=(uint32_t)(R32((uint32_t)(esi+0x1d0u)));
  // 0x610607: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x610608: mov eax, dword ptr [esi + 0x1cc]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1ccu)));
  // 0x61060e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x61060f: mov ecx, dword ptr [esi + 8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x610612: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x610613: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x610614: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x610615: call 0x615570
  esp-=4; W32(esp,0x61061au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00615570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61061a: mov eax, dword ptr [esi + 0x118]
  eax=(uint32_t)(R32((uint32_t)(esi+0x118u)));
  // 0x610620: push 0x7fffffff
  { uint32_t v=0x7fffffffu; esp-=4; W32(esp,v); }
  // 0x610625: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x610626: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x610628: mov edx, dword ptr [esi + 8]
  edx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x61062b: sar eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x61062d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x61062e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x61062f: call 0x615ce0
  esp-=4; W32(esp,0x610634u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00615ce0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x610634: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x610637: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x610639: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x61063a: call 0x615660
  esp-=4; W32(esp,0x61063fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00615660(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61063f: mov ecx, dword ptr [esi + 8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x610642: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x610644: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x610645: call 0x615800
  esp-=4; W32(esp,0x61064au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00615800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61064a: mov edx, dword ptr [esi + 8]
  edx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x61064d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x61064e: call 0x615710
  esp-=4; W32(esp,0x610653u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00615710(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x610653: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x610656: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x610658: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x610659: call 0x61ad30
  esp-=4; W32(esp,0x61065eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061ad30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61065e: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x610661: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x610662: call 0x61ace0
  esp-=4; W32(esp,0x610667u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061ace0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x610667: mov eax, dword ptr [esi + 0x1e0]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1e0u)));
  // 0x61066d: lea ebx, [esi + 0x1e0]
  ebx=(uint32_t)((uint32_t)(esi+0x1e0u));
  // 0x610673: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x610676: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x610678: je 0x61069a
  if ((fr==0)) goto L_0061069a;
  // 0x61067a: mov al, byte ptr [esi + 2]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x2u)))&0xffu);
  // 0x61067d: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x61067f: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x610681: jle 0x61069a
  if (((fr==0||((fr>>7)&1u)))) goto L_0061069a;
L_00610683:;
  // 0x610683: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x610685: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x610686: call 0x61a5b0
  esp-=4; W32(esp,0x61068bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061a5b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61068b: movsx eax, byte ptr [esi + 2]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(esi+0x2u)));
  // 0x61068f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x610692: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x610693: add ebx, 4
  { uint32_t a=ebx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x610696: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x610698: jl 0x610683
  if (((int32_t)fa<(int32_t)fb)) goto L_00610683;
L_0061069a:;
  // 0x61069a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x61069b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x61069c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x61069d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}
