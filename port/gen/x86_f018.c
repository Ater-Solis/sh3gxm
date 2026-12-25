#include "x86rt.h"
#include "x86_funcs.h"

void F_004368d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4368d0: mov edx, dword ptr [eax + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(eax+0x2cu)));
  // 0x4368d3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4368d4: mov esi, dword ptr [eax + 0x28]
  esi=(uint32_t)(R32((uint32_t)(eax+0x28u)));
  // 0x4368d7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4368d8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4368d9: mov edi, edx
  edi=(uint32_t)(edx);
  // 0x4368db: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x4368dd: shrd ecx, edi, 0x1e
  { uint32_t n=(0x1eu)&31u, d=ecx, s=edi, r; if (n) { r=(d>>n)|(s<<(32u-n)); cf=(d>>(n-1u))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4368e1: and ecx, 0xf
  { uint32_t r=ecx&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4368e4: shr edi, 0x1e
  { uint32_t n=0x1eu, a=edi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x4368e7: mov edi, 1
  edi=(uint32_t)(0x1u);
  // 0x4368ec: shl edi, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edi, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x4368ee: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x4368f0: shrd ecx, edx, 0x1a
  { uint32_t n=(0x1au)&31u, d=ecx, s=edx, r; if (n) { r=(d>>n)|(s<<(32u-n)); cf=(d>>(n-1u))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4368f4: shr edx, 0x1a
  { uint32_t n=0x1au, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4368f7: and ecx, 0xf
  { uint32_t r=ecx&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4368fa: mov edx, 1
  edx=(uint32_t)(0x1u);
  // 0x4368ff: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x436901: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x436902: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x436903: call 0x435e80
  esp-=4; W32(esp,0x436908u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00435e80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x436908: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x43690b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x43690c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x43690d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00436910(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x436910: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x436911: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x436912: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x436913: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x436915: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x436916: call 0x435000
  esp-=4; W32(esp,0x43691bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00435000(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x43691b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x43691e: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x436920: mov ecx, 0x1d4
  ecx=(uint32_t)(0x1d4u);
  // 0x436925: mov edi, 0x72d8f0
  edi=(uint32_t)(0x72d8f0u);
  // 0x43692a: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x43692c: mov eax, 0x72dfe8
  eax=(uint32_t)(0x72dfe8u);
  // 0x436931: mov edi, 0x42
  edi=(uint32_t)(0x42u);
  // 0x436936: mov ebx, 0x40
  ebx=(uint32_t)(0x40u);
  // 0x43693b: mov edx, 0x47
  edx=(uint32_t)(0x47u);
  // 0x436940: mov ecx, 0x30002
  ecx=(uint32_t)(0x30002u);
  // 0x436945: jmp 0x436950
  goto L_00436950;
L_00436950:;
  // 0x436950: mov dword ptr [eax + 8], edi
  W32((uint32_t)(eax+0x8u),edi);
  // 0x436953: mov dword ptr [eax + 0xc], esi
  W32((uint32_t)(eax+0xcu),esi);
  // 0x436956: mov dword ptr [eax], 0x64
  W32((uint32_t)(eax),0x64u);
  // 0x43695c: mov dword ptr [eax + 4], ebx
  W32((uint32_t)(eax+0x4u),ebx);
  // 0x43695f: mov dword ptr [eax + 0x18], edx
  W32((uint32_t)(eax+0x18u),edx);
  // 0x436962: mov dword ptr [eax + 0x1c], esi
  W32((uint32_t)(eax+0x1cu),esi);
  // 0x436965: mov dword ptr [eax + 0x10], ecx
  W32((uint32_t)(eax+0x10u),ecx);
  // 0x436968: mov dword ptr [eax + 0x14], esi
  W32((uint32_t)(eax+0x14u),esi);
  // 0x43696b: add eax, 0x30
  { uint32_t a=eax, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x43696e: cmp eax, 0x72e048
  { uint32_t a=eax, b=0x72e048u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x436973: jl 0x436950
  if (((int32_t)fa<(int32_t)fb)) goto L_00436950;
  // 0x436975: push 0x37c4
  { uint32_t v=0x37c4u; esp-=4; W32(esp,v); }
  // 0x43697a: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x43697c: push 0x3440
  { uint32_t v=0x3440u; esp-=4; W32(esp,v); }
  // 0x436981: mov eax, 0x72da58
  eax=(uint32_t)(0x72da58u);
  // 0x436986: mov edx, 0x80
  edx=(uint32_t)(0x80u);
  // 0x43698b: push 0x6b1bd0
  { uint32_t v=0x6b1bd0u; esp-=4; W32(esp,v); }
  // 0x436990: push 0x72e050
  { uint32_t v=0x72e050u; esp-=4; W32(esp,v); }
  // 0x436995: mov ebx, edx
  ebx=(uint32_t)(edx);
  // 0x436997: mov ecx, 0x72db10
  ecx=(uint32_t)(0x72db10u);
  // 0x43699c: mov word ptr [0x6b1cda], si
  W16((uint32_t)(0x6b1cdau),(esi&0xffffu));
  // 0x4369a3: mov dword ptr [0x72dfd0], eax
  W32((uint32_t)(0x72dfd0u),eax);
  // 0x4369a8: mov dword ptr [0x72dfd4], eax
  W32((uint32_t)(0x72dfd4u),eax);
  // 0x4369ad: call 0x434a00
  esp-=4; W32(esp,0x4369b2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00434a00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4369b2: mov eax, dword ptr [0x72dfd0]
  eax=(uint32_t)(R32((uint32_t)(0x72dfd0u)));
  // 0x4369b7: mov dword ptr [eax + 0xf8], edi
  W32((uint32_t)(eax+0xf8u),edi);
  // 0x4369bd: mov ecx, dword ptr [0x72dfd0]
  ecx=(uint32_t)(R32((uint32_t)(0x72dfd0u)));
  // 0x4369c3: mov dword ptr [ecx + 0xfc], 0
  W32((uint32_t)(ecx+0xfcu),0x0u);
  // 0x4369cd: mov edx, dword ptr [0x72dfd0]
  edx=(uint32_t)(R32((uint32_t)(0x72dfd0u)));
  // 0x4369d3: mov dword ptr [edx + 0xf0], 0x21
  W32((uint32_t)(edx+0xf0u),0x21u);
  // 0x4369dd: mov eax, dword ptr [0x72dfd0]
  eax=(uint32_t)(R32((uint32_t)(0x72dfd0u)));
  // 0x4369e2: mov dword ptr [eax + 0xf4], 0xdc
  W32((uint32_t)(eax+0xf4u),0xdcu);
  // 0x4369ec: mov ecx, dword ptr [0x72dfd0]
  ecx=(uint32_t)(R32((uint32_t)(0x72dfd0u)));
  // 0x4369f2: mov edx, ebx
  edx=(uint32_t)(ebx);
  // 0x4369f4: mov dword ptr [ecx + 0x108], edx
  W32((uint32_t)(ecx+0x108u),edx);
  // 0x4369fa: mov eax, dword ptr [0x72dfd0]
  eax=(uint32_t)(R32((uint32_t)(0x72dfd0u)));
  // 0x4369ff: push 0x37c6
  { uint32_t v=0x37c6u; esp-=4; W32(esp,v); }
  // 0x436a04: mov dword ptr [eax + 0x104], edx
  W32((uint32_t)(eax+0x104u),edx);
  // 0x436a0a: mov ecx, dword ptr [0x72dfd0]
  ecx=(uint32_t)(R32((uint32_t)(0x72dfd0u)));
  // 0x436a10: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x436a12: mov dword ptr [ecx + 0x100], edx
  W32((uint32_t)(ecx+0x100u),edx);
  // 0x436a18: mov ecx, dword ptr [0x72dfd0]
  ecx=(uint32_t)(R32((uint32_t)(0x72dfd0u)));
  // 0x436a1e: push 0x3580
  { uint32_t v=0x3580u; esp-=4; W32(esp,v); }
  // 0x436a23: push 0x734050
  { uint32_t v=0x734050u; esp-=4; W32(esp,v); }
  // 0x436a28: push 0x730050
  { uint32_t v=0x730050u; esp-=4; W32(esp,v); }
  // 0x436a2d: add ecx, 0x58
  { uint32_t a=ecx, b=0x58u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x436a30: call 0x434a00
  esp-=4; W32(esp,0x436a35u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00434a00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x436a35: mov edx, dword ptr [0x72dfd0]
  edx=(uint32_t)(R32((uint32_t)(0x72dfd0u)));
  // 0x436a3b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x436a3d: mov ecx, 0x1000
  ecx=(uint32_t)(0x1000u);
  // 0x436a42: mov edi, 0x730050
  edi=(uint32_t)(0x730050u);
  // 0x436a47: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x436a49: mov byte ptr [edx + 0x5c], 6
  W8((uint32_t)(edx+0x5cu),0x6u);
  // 0x436a4d: mov eax, dword ptr [0x72dfd0]
  eax=(uint32_t)(R32((uint32_t)(0x72dfd0u)));
  // 0x436a52: movzx ecx, byte ptr [eax + 0x5c]
  ecx=(uint32_t)(R8((uint32_t)(eax+0x5cu)));
  // 0x436a56: imul ecx, ecx, 0x4c
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x4cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x436a59: add ecx, 0x6b1cd8
  { uint32_t a=ecx, b=0x6b1cd8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x436a5f: push 0x734050
  { uint32_t v=0x734050u; esp-=4; W32(esp,v); }
  // 0x436a64: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x436a65: call 0x436530
  esp-=4; W32(esp,0x436a6au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00436530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x436a6a: mov edx, dword ptr [0x72dfd0]
  edx=(uint32_t)(R32((uint32_t)(0x72dfd0u)));
  // 0x436a70: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x436a73: push 0x80
  { uint32_t v=0x80u; esp-=4; W32(esp,v); }
  // 0x436a78: mov byte ptr [edx + 0x6a], 0x7f
  W8((uint32_t)(edx+0x6au),0x7fu);
  // 0x436a7c: mov eax, dword ptr [0x72dfd0]
  eax=(uint32_t)(R32((uint32_t)(0x72dfd0u)));
  // 0x436a81: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x436a83: push 0x80
  { uint32_t v=0x80u; esp-=4; W32(esp,v); }
  // 0x436a88: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x436a89: mov word ptr [eax + 0x68], bx
  W16((uint32_t)(eax+0x68u),(ebx&0xffffu));
  // 0x436a8d: call 0x445a50
  esp-=4; W32(esp,0x436a92u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00445a50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x436a92: mov esi, dword ptr [0x72dfd0]
  esi=(uint32_t)(R32((uint32_t)(0x72dfd0u)));
  // 0x436a98: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x436a99: shl eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x436a9c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x436a9d: push 0x3480
  { uint32_t v=0x3480u; esp-=4; W32(esp,v); }
  // 0x436aa2: call 0x434b00
  esp-=4; W32(esp,0x436aa7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00434b00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x436aa7: mov ecx, dword ptr [0x72dfd0]
  ecx=(uint32_t)(R32((uint32_t)(0x72dfd0u)));
  // 0x436aad: mov byte ptr [ecx + 0x5d], bl
  W8((uint32_t)(ecx+0x5du),(ebx&0xffu));
  // 0x436ab0: mov edx, dword ptr [0x72dfd0]
  edx=(uint32_t)(R32((uint32_t)(0x72dfd0u)));
  // 0x436ab6: push 0x37c4
  { uint32_t v=0x37c4u; esp-=4; W32(esp,v); }
  // 0x436abb: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x436abd: mov byte ptr [edx + 0x5f], 0x7f
  W8((uint32_t)(edx+0x5fu),0x7fu);
  // 0x436ac1: mov eax, dword ptr [0x72dfd0]
  eax=(uint32_t)(R32((uint32_t)(0x72dfd0u)));
  // 0x436ac6: push 0x3440
  { uint32_t v=0x3440u; esp-=4; W32(esp,v); }
  // 0x436acb: mov edx, 0x80
  edx=(uint32_t)(0x80u);
  // 0x436ad0: push 0x6b1bd0
  { uint32_t v=0x6b1bd0u; esp-=4; W32(esp,v); }
  // 0x436ad5: push 0x72e050
  { uint32_t v=0x72e050u; esp-=4; W32(esp,v); }
  // 0x436ada: mov ebx, edx
  ebx=(uint32_t)(edx);
  // 0x436adc: mov ecx, 0x72dc28
  ecx=(uint32_t)(0x72dc28u);
  // 0x436ae1: mov byte ptr [eax + 0x5e], 2
  W8((uint32_t)(eax+0x5eu),0x2u);
  // 0x436ae5: call 0x434a00
  esp-=4; W32(esp,0x436aeau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00434a00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x436aea: push 0x37ca
  { uint32_t v=0x37cau; esp-=4; W32(esp,v); }
  // 0x436aef: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x436af1: push 0x3600
  { uint32_t v=0x3600u; esp-=4; W32(esp,v); }
  // 0x436af6: push 0x738450
  { uint32_t v=0x738450u; esp-=4; W32(esp,v); }
  // 0x436afb: push 0x734450
  { uint32_t v=0x734450u; esp-=4; W32(esp,v); }
  // 0x436b00: mov edx, ebx
  edx=(uint32_t)(ebx);
  // 0x436b02: mov ecx, 0x72dbc8
  ecx=(uint32_t)(0x72dbc8u);
  // 0x436b07: call 0x434a00
  esp-=4; W32(esp,0x436b0cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00434a00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x436b0c: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x436b0e: push 0x738450
  { uint32_t v=0x738450u; esp-=4; W32(esp,v); }
  // 0x436b13: mov ecx, 0x1000
  ecx=(uint32_t)(0x1000u);
  // 0x436b18: mov edi, 0x734450
  edi=(uint32_t)(0x734450u);
  // 0x436b1d: mov bl, 0x7f
  ebx=(ebx&0xffffff00u)|((uint32_t)(0x7fu)&0xffu);
  // 0x436b1f: push 0x6b1ea0
  { uint32_t v=0x6b1ea0u; esp-=4; W32(esp,v); }
  // 0x436b24: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x436b26: mov byte ptr [0x72dbda], bl
  W8((uint32_t)(0x72dbdau),(ebx&0xffu));
  // 0x436b2c: mov word ptr [0x72dbd8], ax
  W16((uint32_t)(0x72dbd8u),(eax&0xffffu));
  // 0x436b32: mov byte ptr [0x72dbcc], 6
  W8((uint32_t)(0x72dbccu),0x6u);
  // 0x436b39: call 0x436530
  esp-=4; W32(esp,0x436b3eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00436530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x436b3e: add esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x436b41: push 0x80
  { uint32_t v=0x80u; esp-=4; W32(esp,v); }
  // 0x436b46: push 0x80
  { uint32_t v=0x80u; esp-=4; W32(esp,v); }
  // 0x436b4b: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x436b4d: call 0x445a50
  esp-=4; W32(esp,0x436b52u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00445a50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x436b52: add eax, 9
  { uint32_t a=eax, b=0x9u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x436b55: shl eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x436b58: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x436b59: push 0x3400
  { uint32_t v=0x3400u; esp-=4; W32(esp,v); }
  // 0x436b5e: mov esi, 0x72db70
  esi=(uint32_t)(0x72db70u);
  // 0x436b63: call 0x434b00
  esp-=4; W32(esp,0x436b68u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00434b00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x436b68: push 0x37d4
  { uint32_t v=0x37d4u; esp-=4; W32(esp,v); }
  // 0x436b6d: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x436b6f: push 0x3400
  { uint32_t v=0x3400u; esp-=4; W32(esp,v); }
  // 0x436b74: mov edx, 0x80
  edx=(uint32_t)(0x80u);
  // 0x436b79: mov byte ptr [0x72dbcf], bl
  W8((uint32_t)(0x72dbcfu),(ebx&0xffu));
  // 0x436b7f: push 0x73c850
  { uint32_t v=0x73c850u; esp-=4; W32(esp,v); }
  // 0x436b84: push 0x738850
  { uint32_t v=0x738850u; esp-=4; W32(esp,v); }
  // 0x436b89: mov ebx, edx
  ebx=(uint32_t)(edx);
  // 0x436b8b: mov ecx, 0x72dce0
  ecx=(uint32_t)(0x72dce0u);
  // 0x436b90: mov byte ptr [0x72dbcd], 1
  W8((uint32_t)(0x72dbcdu),0x1u);
  // 0x436b97: mov byte ptr [0x72dbce], 2
  W8((uint32_t)(0x72dbceu),0x2u);
  // 0x436b9e: call 0x434a00
  esp-=4; W32(esp,0x436ba3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00434a00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x436ba3: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x436ba6: push 0x73c850
  { uint32_t v=0x73c850u; esp-=4; W32(esp,v); }
  // 0x436bab: mov ecx, 0x1000
  ecx=(uint32_t)(0x1000u);
  // 0x436bb0: mov edi, 0x738850
  edi=(uint32_t)(0x738850u);
  // 0x436bb5: push 0x6b1ea0
  { uint32_t v=0x6b1ea0u; esp-=4; W32(esp,v); }
  // 0x436bba: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x436bbc: mov byte ptr [0x72dcf2], 5
  W8((uint32_t)(0x72dcf2u),0x5u);
  // 0x436bc3: mov word ptr [0x72dcf0], 0x100
  W16((uint32_t)(0x72dcf0u),0x100u);
  // 0x436bcc: mov byte ptr [0x72dce4], 6
  W8((uint32_t)(0x72dce4u),0x6u);
  // 0x436bd3: call 0x436530
  esp-=4; W32(esp,0x436bd8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00436530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x436bd8: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x436bdb: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x436bdc: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x436bdd: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x436bdf: call 0x445a50
  esp-=4; W32(esp,0x436be4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00445a50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x436be4: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x436be5: shl eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x436be8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x436be9: push 0x3480
  { uint32_t v=0x3480u; esp-=4; W32(esp,v); }
  // 0x436bee: mov esi, 0x72dc88
  esi=(uint32_t)(0x72dc88u);
  // 0x436bf3: call 0x434b00
  esp-=4; W32(esp,0x436bf8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00434b00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x436bf8: push 0x37d8
  { uint32_t v=0x37d8u; esp-=4; W32(esp,v); }
  // 0x436bfd: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x436bff: push 0x3440
  { uint32_t v=0x3440u; esp-=4; W32(esp,v); }
  // 0x436c04: push 0x740c50
  { uint32_t v=0x740c50u; esp-=4; W32(esp,v); }
  // 0x436c09: push 0x73cc50
  { uint32_t v=0x73cc50u; esp-=4; W32(esp,v); }
  // 0x436c0e: mov edx, ebx
  edx=(uint32_t)(ebx);
  // 0x436c10: mov ecx, 0x72ddf8
  ecx=(uint32_t)(0x72ddf8u);
  // 0x436c15: mov byte ptr [0x72dce5], 2
  W8((uint32_t)(0x72dce5u),0x2u);
  // 0x436c1c: mov byte ptr [0x72dce7], 0x7b
  W8((uint32_t)(0x72dce7u),0x7bu);
  // 0x436c23: mov byte ptr [0x72dce6], 1
  W8((uint32_t)(0x72dce6u),0x1u);
  // 0x436c2a: mov byte ptr [0x72dcfc], 0xff
  W8((uint32_t)(0x72dcfcu),0xffu);
  // 0x436c31: call 0x434a00
  esp-=4; W32(esp,0x436c36u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00434a00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x436c36: mov ecx, 0x1000
  ecx=(uint32_t)(0x1000u);
  // 0x436c3b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x436c3d: mov edi, 0x73cc50
  edi=(uint32_t)(0x73cc50u);
  // 0x436c42: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x436c44: mov byte ptr [0x72de0a], 0x7f
  W8((uint32_t)(0x72de0au),0x7fu);
  // 0x436c4b: mov word ptr [0x72de08], 0x100
  W16((uint32_t)(0x72de08u),0x100u);
  // 0x436c54: mov bl, 1
  ebx=(ebx&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
  // 0x436c56: push 0x740c50
  { uint32_t v=0x740c50u; esp-=4; W32(esp,v); }
  // 0x436c5b: push 0x6b1d24
  { uint32_t v=0x6b1d24u; esp-=4; W32(esp,v); }
  // 0x436c60: mov byte ptr [0x72ddfc], bl
  W8((uint32_t)(0x72ddfcu),(ebx&0xffu));
  // 0x436c66: call 0x436530
  esp-=4; W32(esp,0x436c6bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00436530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x436c6b: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x436c6e: push 0x80
  { uint32_t v=0x80u; esp-=4; W32(esp,v); }
  // 0x436c73: push 0x80
  { uint32_t v=0x80u; esp-=4; W32(esp,v); }
  // 0x436c78: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x436c7a: call 0x445a50
  esp-=4; W32(esp,0x436c7fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00445a50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x436c7f: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x436c80: shl eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x436c83: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x436c84: push 0x3480
  { uint32_t v=0x3480u; esp-=4; W32(esp,v); }
  // 0x436c89: mov esi, 0x72dda0
  esi=(uint32_t)(0x72dda0u);
  // 0x436c8e: call 0x434b00
  esp-=4; W32(esp,0x436c93u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00434b00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x436c93: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x436c96: push 0x37dc
  { uint32_t v=0x37dcu; esp-=4; W32(esp,v); }
  // 0x436c9b: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x436c9d: push 0x3480
  { uint32_t v=0x3480u; esp-=4; W32(esp,v); }
  // 0x436ca2: push 0x741050
  { uint32_t v=0x741050u; esp-=4; W32(esp,v); }
  // 0x436ca7: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x436ca9: mov byte ptr [0x72ddfd], 3
  W8((uint32_t)(0x72ddfdu),0x3u);
  // 0x436cb0: mov byte ptr [0x72ddff], 0x7b
  W8((uint32_t)(0x72ddffu),0x7bu);
  // 0x436cb7: mov byte ptr [0x72ddfe], bl
  W8((uint32_t)(0x72ddfeu),(ebx&0xffu));
  // 0x436cbd: call 0x446f40
  esp-=4; W32(esp,0x436cc2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00446f40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x436cc2: mov edx, 0x100
  edx=(uint32_t)(0x100u);
  // 0x436cc7: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x436cca: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x436ccb: mov ebx, edx
  ebx=(uint32_t)(edx);
  // 0x436ccd: mov ecx, 0x72df10
  ecx=(uint32_t)(0x72df10u);
  // 0x436cd2: call 0x434a00
  esp-=4; W32(esp,0x436cd7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00434a00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x436cd7: push 0x741050
  { uint32_t v=0x741050u; esp-=4; W32(esp,v); }
  // 0x436cdc: mov bl, 0x7f
  ebx=(ebx&0xffffff00u)|((uint32_t)(0x7fu)&0xffu);
  // 0x436cde: push 0x6b1d70
  { uint32_t v=0x6b1d70u; esp-=4; W32(esp,v); }
  // 0x436ce3: mov byte ptr [0x72df22], bl
  W8((uint32_t)(0x72df22u),(ebx&0xffu));
  // 0x436ce9: mov word ptr [0x72df20], 0x100
  W16((uint32_t)(0x72df20u),0x100u);
  // 0x436cf2: mov byte ptr [0x72df14], 2
  W8((uint32_t)(0x72df14u),0x2u);
  // 0x436cf9: call 0x436530
  esp-=4; W32(esp,0x436cfeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00436530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x436cfe: mov byte ptr [0x72df17], bl
  W8((uint32_t)(0x72df17u),(ebx&0xffu));
  // 0x436d04: mov bl, 1
  ebx=(ebx&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
  // 0x436d06: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x436d08: mov byte ptr [0x72df15], 4
  W8((uint32_t)(0x72df15u),0x4u);
  // 0x436d0f: mov byte ptr [0x72df16], bl
  W8((uint32_t)(0x72df16u),(ebx&0xffu));
  // 0x436d15: call 0x434ee0
  esp-=4; W32(esp,0x436d1au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00434ee0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x436d1a: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x436d1d: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x436d1f: nop 
L_00436d20:;
  // 0x436d20: mov ecx, dword ptr [0x72daac]
  ecx=(uint32_t)(R32((uint32_t)(0x72daacu)));
  // 0x436d26: mov dword ptr [eax + ecx], 0
  W32((uint32_t)(eax+ecx),0x0u);
  // 0x436d2d: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x436d30: cmp eax, 0x10000
  { uint32_t a=eax, b=0x10000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x436d35: jl 0x436d20
  if (((int32_t)fa<(int32_t)fb)) goto L_00436d20;
  // 0x436d37: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x436d39: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_00436d40:;
  // 0x436d40: mov edx, dword ptr [0x72dbc4]
  edx=(uint32_t)(R32((uint32_t)(0x72dbc4u)));
  // 0x436d46: mov dword ptr [eax + edx], 0
  W32((uint32_t)(eax+edx),0x0u);
  // 0x436d4d: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x436d50: cmp eax, 0x10000
  { uint32_t a=eax, b=0x10000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x436d55: jl 0x436d40
  if (((int32_t)fa<(int32_t)fb)) goto L_00436d40;
  // 0x436d57: call 0x42b2a0
  esp-=4; W32(esp,0x436d5cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0042b2a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x436d5c: call 0x42dfb0
  esp-=4; W32(esp,0x436d61u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0042dfb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x436d61: call 0x437a30
  esp-=4; W32(esp,0x436d66u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00437a30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x436d66: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x436d68: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x436d6a: call 0x429140
  esp-=4; W32(esp,0x436d6fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00429140(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x436d6f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x436d72: call 0x43f3a0
  esp-=4; W32(esp,0x436d77u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0043f3a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x436d77: call 0x42b510
  esp-=4; W32(esp,0x436d7cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0042b510(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x436d7c: mov eax, dword ptr [0x72dfd0]
  eax=(uint32_t)(R32((uint32_t)(0x72dfd0u)));
  // 0x436d81: mov byte ptr [eax + 0xb8], bl
  W8((uint32_t)(eax+0xb8u),(ebx&0xffu));
  // 0x436d87: mov ecx, dword ptr [0x72dfd0]
  ecx=(uint32_t)(R32((uint32_t)(0x72dfd0u)));
  // 0x436d8d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x436d8e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x436d8f: mov byte ptr [ecx + 0xba], bl
  W8((uint32_t)(ecx+0xbau),(ebx&0xffu));
  // 0x436d95: mov eax, 0x72d8f4
  eax=(uint32_t)(0x72d8f4u);
  // 0x436d9a: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x436d9b: jmp 0x436da0
  goto L_00436da0;
L_00436da0:;
  // 0x436da0: mov byte ptr [eax], 0x64
  W8((uint32_t)(eax),0x64u);
  // 0x436da3: add eax, 0x24
  { uint32_t a=eax, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x436da6: cmp eax, 0x72da5c
  { uint32_t a=eax, b=0x72da5cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x436dab: jl 0x436da0
  if (((int32_t)fa<(int32_t)fb)) goto L_00436da0;
  // 0x436dad: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x436daf: mov dword ptr [0x72e040], edx
  W32((uint32_t)(0x72e040u),edx);
  // 0x436db5: mov dword ptr [0x72e044], edx
  W32((uint32_t)(0x72e044u),edx);
  // 0x436dbb: mov dword ptr [0x72e048], edx
  W32((uint32_t)(0x72e048u),edx);
  // 0x436dc1: mov byte ptr [0x72e043], 0x80
  W8((uint32_t)(0x72e043u),0x80u);
  // 0x436dc8: mov byte ptr [0x72e048], 0xff
  W8((uint32_t)(0x72e048u),0xffu);
  // 0x436dcf: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00436dd0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x436dd0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x436dd1: cmp byte ptr [edi], 0
  { uint32_t a=R8((uint32_t)(edi)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x436dd4: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x436dd8: mov dword ptr [esp], edx
  W32((uint32_t)(esp),edx);
  // 0x436ddc: je 0x436eb4
  if ((fa==fb)) goto L_00436eb4;
  // 0x436de2: mov eax, dword ptr [esi + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esi+0x28u)));
  // 0x436de5: and eax, 0x1300000
  { uint32_t r=eax&0x1300000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x436dea: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x436dec: cmp eax, 0x1300000
  { uint32_t a=eax, b=0x1300000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x436df1: jne 0x436e5a
  if ((fa!=fb)) goto L_00436e5a;
  // 0x436df3: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x436df5: jne 0x436e5a
  if ((fr!=0)) goto L_00436e5a;
  // 0x436df7: mov al, byte ptr [edi + 2]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0x2u)))&0xffu);
  // 0x436dfa: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x436dfb: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x436dfd: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x436dff: je 0x436e0c
  if ((fr==0)) goto L_00436e0c;
  // 0x436e01: cmp byte ptr [esi + 5], 4
  { uint32_t a=R8((uint32_t)(esi+0x5u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x436e05: je 0x436e0c
  if ((fa==fb)) goto L_00436e0c;
  // 0x436e07: mov ebp, 1
  ebp=(uint32_t)(0x1u);
L_00436e0c:;
  // 0x436e0c: movzx ecx, byte ptr [esi + 4]
  ecx=(uint32_t)(R8((uint32_t)(esi+0x4u)));
  // 0x436e10: mov eax, dword ptr [esi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x436e13: imul ecx, ecx, 0x4c
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x4cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x436e16: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x436e17: add ecx, 0x6b1cd8
  { uint32_t a=ecx, b=0x6b1cd8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x436e1d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x436e1e: call 0x436530
  esp-=4; W32(esp,0x436e23u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00436530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x436e23: lea edx, [esp + 0xc]
  edx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x436e27: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x436e28: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x436e29: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x436e2b: call 0x436840
  esp-=4; W32(esp,0x436e30u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00436840(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x436e30: mov al, byte ptr [edi + 2]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0x2u)))&0xffu);
  // 0x436e33: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x436e36: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x436e38: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x436e39: je 0x436e54
  if ((fr==0)) goto L_00436e54;
  // 0x436e3b: cmp byte ptr [esi + 5], 4
  { uint32_t a=R8((uint32_t)(esi+0x5u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x436e3f: je 0x436e54
  if ((fa==fb)) goto L_00436e54;
  // 0x436e41: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x436e45: lea eax, [esp]
  eax=(uint32_t)((uint32_t)(esp));
  // 0x436e49: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x436e4a: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x436e4c: call 0x4368d0
  esp-=4; W32(esp,0x436e51u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004368d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x436e51: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00436e54:;
  // 0x436e54: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x436e58: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x436e59: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00436e5a:;
  // 0x436e5a: mov al, byte ptr [esi + 4]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x4u)))&0xffu);
  // 0x436e5d: cmp byte ptr [edi + 4], al
  { uint32_t a=R8((uint32_t)(edi+0x4u)), b=(eax&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x436e60: je 0x436e96
  if ((fa==fb)) goto L_00436e96;
  // 0x436e62: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x436e65: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x436e68: je 0x436e8f
  if ((fa==fb)) goto L_00436e8f;
  // 0x436e6a: sub eax, 0xaa
  { uint32_t a=eax, b=0xaau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x436e6f: je 0x436e86
  if ((fa==fb)) goto L_00436e86;
  // 0x436e71: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x436e72: je 0x436e7d
  if (zf) goto L_00436e7d;
  // 0x436e74: mov dword ptr [esi + 0xc], 0x6b1c10
  W32((uint32_t)(esi+0xcu),0x6b1c10u);
  // 0x436e7b: jmp 0x436e96
  goto L_00436e96;
L_00436e7d:;
  // 0x436e7d: mov dword ptr [esi + 0xc], 0x6b1c90
  W32((uint32_t)(esi+0xcu),0x6b1c90u);
  // 0x436e84: jmp 0x436e96
  goto L_00436e96;
L_00436e86:;
  // 0x436e86: mov dword ptr [esi + 0xc], 0x6b1c50
  W32((uint32_t)(esi+0xcu),0x6b1c50u);
  // 0x436e8d: jmp 0x436e96
  goto L_00436e96;
L_00436e8f:;
  // 0x436e8f: mov dword ptr [esi + 0xc], 0x6b1bd0
  W32((uint32_t)(esi+0xcu),0x6b1bd0u);
L_00436e96:;
  // 0x436e96: mov al, byte ptr [edi + 2]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0x2u)))&0xffu);
  // 0x436e99: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x436e9b: je 0x436eb4
  if ((fr==0)) goto L_00436eb4;
  // 0x436e9d: lea ecx, [esp]
  ecx=(uint32_t)((uint32_t)(esp));
  // 0x436ea1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x436ea3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x436ea4: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x436ea6: call 0x436840
  esp-=4; W32(esp,0x436eabu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00436840(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x436eab: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x436eaf: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x436eb2: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x436eb3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00436eb4:;
  // 0x436eb4: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x436eb6: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x436eb7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00436ec0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x436ec0: mov eax, dword ptr [0x741450]
  eax=(uint32_t)(R32((uint32_t)(0x741450u)));
  // 0x436ec5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x436ec7: je 0x436f17
  if ((fr==0)) goto L_00436f17;
  // 0x436ec9: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x436ecb: mov dword ptr [0x741450], 0
  W32((uint32_t)(0x741450u),0x0u);
  // 0x436ed5: call 0x60b330
  esp-=4; W32(esp,0x436edau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060b330(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x436eda: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x436edd: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x436edf: je 0x436eea
  if ((fr==0)) goto L_00436eea;
  // 0x436ee1: mov al, byte ptr [0x741458]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x741458u)))&0xffu);
  // 0x436ee6: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x436ee8: je 0x436f17
  if ((fr==0)) goto L_00436f17;
L_00436eea:;
  // 0x436eea: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x436eeb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x436eec: mov edi, dword ptr [esp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x436ef0: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x436ef2: setne al
  eax=(eax&0xffffff00u)|((uint32_t)(((fr!=0)?1u:0u))&0xffu);
  // 0x436ef5: add al, 0xaa
  { uint32_t a=(eax&0xffu), b=0xaau; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x436ef7: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x436ef9: push 0x72da58
  { uint32_t v=0x72da58u; esp-=4; W32(esp,v); }
  // 0x436efe: mov esi, 0x72dc28
  esi=(uint32_t)(0x72dc28u);
  // 0x436f03: mov edi, 0x72d914
  edi=(uint32_t)(0x72d914u);
  // 0x436f08: mov byte ptr [0x72dc2c], al
  W8((uint32_t)(0x72dc2cu),(eax&0xffu));
  // 0x436f0d: call 0x436dd0
  esp-=4; W32(esp,0x436f12u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00436dd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x436f12: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x436f15: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x436f16: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_00436f17:;
  // 0x436f17: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00436f20(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x436f20: call 0x60d8e0
  esp-=4; W32(esp,0x436f25u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x436f25: fcomp dword ptr [0x68f02c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f02cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x436f2b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x436f2d: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x436f30: jnp 0x436fea
  if (!pf) goto L_00436fea;
  // 0x436f36: call 0x428080
  esp-=4; W32(esp,0x436f3bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00428080(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x436f3b: mov ecx, dword ptr [0x741454]
  ecx=(uint32_t)(R32((uint32_t)(0x741454u)));
  // 0x436f41: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x436f43: jne 0x436f51
  if ((fr!=0)) goto L_00436f51;
  // 0x436f45: cmp dword ptr [0x6b1f90], eax
  { uint32_t a=R32((uint32_t)(0x6b1f90u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x436f4b: je 0x436fea
  if ((fa==fb)) goto L_00436fea;
L_00436f51:;
  // 0x436f51: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x436f52: mov dword ptr [0x741454], 0
  W32((uint32_t)(0x741454u),0x0u);
  // 0x436f5c: mov dword ptr [0x6b1f90], eax
  W32((uint32_t)(0x6b1f90u),eax);
  // 0x436f61: call 0x441ab0
  esp-=4; W32(esp,0x436f66u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00441ab0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x436f66: mov esi, 0x72dab0
  esi=(uint32_t)(0x72dab0u);
  // 0x436f6b: jmp 0x436f70
  goto L_00436f70;
L_00436f70:;
  // 0x436f70: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x436f71: call 0x428a30
  esp-=4; W32(esp,0x436f76u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00428a30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x436f76: add esi, 0x118
  { uint32_t a=esi, b=0x118u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x436f7c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x436f7f: cmp esi, 0x72df10
  { uint32_t a=esi, b=0x72df10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x436f85: jl 0x436f70
  if (((int32_t)fa<(int32_t)fb)) goto L_00436f70;
  // 0x436f87: call 0x42d100
  esp-=4; W32(esp,0x436f8cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0042d100(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x436f8c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x436f8e: je 0x436fdc
  if ((fr==0)) goto L_00436fdc;
  // 0x436f90: mov eax, dword ptr [0x741450]
  eax=(uint32_t)(R32((uint32_t)(0x741450u)));
  // 0x436f95: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x436f97: je 0x436fdc
  if ((fr==0)) goto L_00436fdc;
  // 0x436f99: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x436f9b: mov dword ptr [0x741450], 0
  W32((uint32_t)(0x741450u),0x0u);
  // 0x436fa5: call 0x60b330
  esp-=4; W32(esp,0x436faau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b330(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x436faa: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x436fad: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x436faf: je 0x436fba
  if ((fr==0)) goto L_00436fba;
  // 0x436fb1: mov al, byte ptr [0x741458]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x741458u)))&0xffu);
  // 0x436fb6: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x436fb8: je 0x436fdc
  if ((fr==0)) goto L_00436fdc;
L_00436fba:;
  // 0x436fba: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x436fbb: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x436fbd: push 0x72da58
  { uint32_t v=0x72da58u; esp-=4; W32(esp,v); }
  // 0x436fc2: mov esi, 0x72dc28
  esi=(uint32_t)(0x72dc28u);
  // 0x436fc7: mov edi, 0x72d914
  edi=(uint32_t)(0x72d914u);
  // 0x436fcc: mov byte ptr [0x72dc2c], 0xaa
  W8((uint32_t)(0x72dc2cu),0xaau);
  // 0x436fd3: call 0x436dd0
  esp-=4; W32(esp,0x436fd8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00436dd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x436fd8: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x436fdb: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_00436fdc:;
  // 0x436fdc: push 0x72df10
  { uint32_t v=0x72df10u; esp-=4; W32(esp,v); }
  // 0x436fe1: call 0x428dd0
  esp-=4; W32(esp,0x436fe6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00428dd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x436fe6: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x436fe9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_00436fea:;
  // 0x436fea: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00437020(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x437020: mov cl, byte ptr [0x72e040]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x72e040u)))&0xffu);
  // 0x437026: movzx eax, cl
  eax=(uint32_t)((ecx&0xffu));
  // 0x437029: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x43702a: je 0x437097
  if (zf) goto L_00437097;
  // 0x43702c: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x43702d: je 0x437083
  if (zf) goto L_00437083;
  // 0x43702f: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x437030: jne 0x4370da
  if (!zf) goto L_004370da;
  // 0x437036: movzx eax, byte ptr [0x72dab0]
  eax=(uint32_t)(R8((uint32_t)(0x72dab0u)));
  // 0x43703d: sub eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x437040: mov byte ptr [0x72daec], 6
  W8((uint32_t)(0x72daecu),0x6u);
  // 0x437047: je 0x43705a
  if ((fa==fb)) goto L_0043705a;
  // 0x437049: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x43704a: je 0x437053
  if (zf) goto L_00437053;
  // 0x43704c: mov eax, 0x28
  eax=(uint32_t)(0x28u);
  // 0x437051: jmp 0x437070
  goto L_00437070;
L_00437053:;
  // 0x437053: mov eax, 0x64
  eax=(uint32_t)(0x64u);
  // 0x437058: jmp 0x437070
  goto L_00437070;
L_0043705a:;
  // 0x43705a: movzx eax, word ptr [0x72dac0]
  eax=(uint32_t)(R16((uint32_t)(0x72dac0u)));
  // 0x437061: add eax, 0xa
  { uint32_t a=eax, b=0xau; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x437064: cmp eax, 0xc8
  { uint32_t a=eax, b=0xc8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x437069: jl 0x437070
  if (((int32_t)fa<(int32_t)fb)) goto L_00437070;
  // 0x43706b: mov eax, 0xc8
  eax=(uint32_t)(0xc8u);
L_00437070:;
  // 0x437070: mov word ptr [0x72dac0], ax
  W16((uint32_t)(0x72dac0u),(eax&0xffffu));
  // 0x437076: call 0x436f20
  esp-=4; W32(esp,0x43707bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00436f20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x43707b: movzx eax, byte ptr [0x72e040]
  eax=(uint32_t)(R8((uint32_t)(0x72e040u)));
  // 0x437082: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00437083:;
  // 0x437083: mov byte ptr [0x72daec], 0x80
  W8((uint32_t)(0x72daecu),0x80u);
  // 0x43708a: call 0x436f20
  esp-=4; W32(esp,0x43708fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00436f20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x43708f: movzx eax, byte ptr [0x72e040]
  eax=(uint32_t)(R8((uint32_t)(0x72e040u)));
  // 0x437096: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00437097:;
  // 0x437097: mov al, byte ptr [0x72e048]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x72e048u)))&0xffu);
  // 0x43709c: cmp al, 0xff
  { uint32_t a=(eax&0xffu), b=0xffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x43709e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4370a0: jne 0x4370a9
  if ((fa!=fb)) goto L_004370a9;
  // 0x4370a2: call 0x60bc50
  esp-=4; W32(esp,0x4370a7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060bc50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4370a7: jmp 0x4370af
  goto L_004370af;
L_004370a9:;
  // 0x4370a9: movsx eax, al
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)(eax&0xffu));
  // 0x4370ac: shl eax, 7
  { uint32_t n=0x7u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
L_004370af:;
  // 0x4370af: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4370b0: call 0x432700
  esp-=4; W32(esp,0x4370b5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00432700(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4370b5: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4370b8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4370b9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4370ba: mov ecx, 9
  ecx=(uint32_t)(0x9u);
  // 0x4370bf: mov esi, 0x72dab0
  esi=(uint32_t)(0x72dab0u);
  // 0x4370c4: mov edi, 0x72d8f0
  edi=(uint32_t)(0x72d8f0u);
  // 0x4370c9: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4370cb: call 0x436f20
  esp-=4; W32(esp,0x4370d0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00436f20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4370d0: movzx eax, byte ptr [0x72e040]
  eax=(uint32_t)(R8((uint32_t)(0x72e040u)));
  // 0x4370d7: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4370d8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4370d9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004370da:;
  // 0x4370da: movzx eax, cl
  eax=(uint32_t)((ecx&0xffu));
  // 0x4370dd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004370e0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4370e0: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4370e3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4370e4: mov esi, dword ptr [esp + 0x14]
  esi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4370e8: lea eax, [esp + 4]
  eax=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x4370ec: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4370ed: lea ecx, [esp + 0xc]
  ecx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x4370f1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4370f2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4370f3: mov byte ptr [0x72e041], 1
  W8((uint32_t)(0x72e041u),0x1u);
  // 0x4370fa: call 0x432ae0
  esp-=4; W32(esp,0x4370ffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00432ae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4370ff: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x437102: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x437104: je 0x43711e
  if ((fr==0)) goto L_0043711e;
  // 0x437106: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x43710a: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x43710e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x43710f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x437110: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x437111: call 0x4381e0
  esp-=4; W32(esp,0x437116u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004381e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x437116: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x437119: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x43711a: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x43711d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0043711e:;
  // 0x43711e: call 0x60c470
  esp-=4; W32(esp,0x437123u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c470(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x437123: movzx ecx, al
  ecx=(uint32_t)((eax&0xffu));
  // 0x437126: mov dword ptr [esp + 0xc], ecx
  W32((uint32_t)(esp+0xcu),ecx);
  // 0x43712a: fild dword ptr [esp + 0xc]
  y1=((double)(int32_t)R32((uint32_t)(esp+0xcu)));
  // 0x43712e: fmul dword ptr [0x68f030]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f030u))); y1=y1*v; }
  // 0x437134: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x437138: call 0x60bc10
  esp-=4; W32(esp,0x43713du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x43713d: fsubr dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=v-y1; }
  // 0x437141: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x437147: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x437149: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x43714c: jne 0x437188
  if ((fr!=0)) goto L_00437188;
  // 0x43714e: lea edx, [esp + 4]
  edx=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x437152: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x437153: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x437157: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x437158: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x437159: call 0x432ec0
  esp-=4; W32(esp,0x43715eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00432ec0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x43715e: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x437161: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x437163: je 0x437188
  if ((fr==0)) goto L_00437188;
  // 0x437165: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x437169: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x43716d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x43716e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x43716f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x437170: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x437171: call 0x4384a0
  esp-=4; W32(esp,0x437176u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004384a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x437176: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x437179: mov esi, 7
  esi=(uint32_t)(0x7u);
  // 0x43717e: mov edi, edi
  edi=(uint32_t)(edi);
L_00437180:;
  // 0x437180: call 0x436f20
  esp-=4; W32(esp,0x437185u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00436f20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x437185: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x437186: jne 0x437180
  if (!zf) goto L_00437180;
L_00437188:;
  // 0x437188: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x437189: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x43718c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00437190(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x437190: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x437193: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x437194: mov ebx, dword ptr [esp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x437198: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x437199: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x43719a: mov dword ptr [0x741450], 1
  W32((uint32_t)(0x741450u),0x1u);
  // 0x4371a4: call 0x60d8e0
  esp-=4; W32(esp,0x4371a9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4371a9: fcomp dword ptr [0x68f02c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f02cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x4371af: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4371b1: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4371b4: jnp 0x437218
  if (!pf) goto L_00437218;
  // 0x4371b6: mov al, byte ptr [0x741458]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x741458u)))&0xffu);
  // 0x4371bb: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4371bd: je 0x4371c6
  if ((fr==0)) goto L_004371c6;
  // 0x4371bf: call 0x436f20
  esp-=4; W32(esp,0x4371c4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00436f20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4371c4: jmp 0x4371cb
  goto L_004371cb;
L_004371c6:;
  // 0x4371c6: call 0x437020
  esp-=4; W32(esp,0x4371cbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00437020(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_004371cb:;
  // 0x4371cb: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4371cc: mov dword ptr [esp + 0x10], 0x72d8f0
  W32((uint32_t)(esp+0x10u),0x72d8f0u);
  // 0x4371d4: mov ebp, 0x72dab0
  ebp=(uint32_t)(0x72dab0u);
  // 0x4371d9: mov dword ptr [esp + 0x14], 5
  W32((uint32_t)(esp+0x14u),0x5u);
L_004371e1:;
  // 0x4371e1: mov edi, dword ptr [esp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4371e5: lea eax, [ebp - 0x58]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffa8u));
  // 0x4371e8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4371e9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4371ea: mov esi, ebp
  esi=(uint32_t)(ebp);
  // 0x4371ec: call 0x436dd0
  esp-=4; W32(esp,0x4371f1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00436dd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4371f1: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x4371f3: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4371f5: add eax, 0x48
  { uint32_t a=eax, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4371f8: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x4371fc: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x437200: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x437203: add ebp, 0x118
  { uint32_t a=ebp, b=0x118u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x437209: mov ecx, 9
  ecx=(uint32_t)(0x9u);
  // 0x43720e: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x43720f: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x437211: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x437215: jne 0x4371e1
  if (!zf) goto L_004371e1;
  // 0x437217: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
L_00437218:;
  // 0x437218: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x43721a: call 0x60b330
  esp-=4; W32(esp,0x43721fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b330(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x43721f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x437222: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x437224: je 0x43722f
  if ((fr==0)) goto L_0043722f;
  // 0x437226: mov al, byte ptr [0x741458]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x741458u)))&0xffu);
  // 0x43722b: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x43722d: je 0x437252
  if ((fr==0)) goto L_00437252;
L_0043722f:;
  // 0x43722f: call 0x42d100
  esp-=4; W32(esp,0x437234u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0042d100(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x437234: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x437236: je 0x437252
  if ((fr==0)) goto L_00437252;
  // 0x437238: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x437239: push 0x72da58
  { uint32_t v=0x72da58u; esp-=4; W32(esp,v); }
  // 0x43723e: mov esi, 0x72db10
  esi=(uint32_t)(0x72db10u);
  // 0x437243: mov edi, 0x72d914
  edi=(uint32_t)(0x72d914u);
  // 0x437248: call 0x436dd0
  esp-=4; W32(esp,0x43724du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00436dd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x43724d: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x437250: mov ebx, eax
  ebx=(uint32_t)(eax);
L_00437252:;
  // 0x437252: cmp ebx, dword ptr [esp + 0x18]
  { uint32_t a=ebx, b=R32((uint32_t)(esp+0x18u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x437256: mov ecx, 9
  ecx=(uint32_t)(0x9u);
  // 0x43725b: mov esi, 0x72db10
  esi=(uint32_t)(0x72db10u);
  // 0x437260: mov edi, 0x72d914
  edi=(uint32_t)(0x72d914u);
  // 0x437265: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x437267: je 0x43727d
  if (zf) goto L_0043727d;
  // 0x437269: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x43726b: mov dword ptr [ebx], 0x70000000
  W32((uint32_t)(ebx),0x70000000u);
  // 0x437271: mov dword ptr [ebx + 4], eax
  W32((uint32_t)(ebx+0x4u),eax);
  // 0x437274: mov dword ptr [ebx + 8], eax
  W32((uint32_t)(ebx+0x8u),eax);
  // 0x437277: mov dword ptr [ebx + 0xc], eax
  W32((uint32_t)(ebx+0xcu),eax);
  // 0x43727a: add ebx, 0x10
  { uint32_t a=ebx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
L_0043727d:;
  // 0x43727d: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x43727f: call 0x60b330
  esp-=4; W32(esp,0x437284u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b330(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x437284: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x437287: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x437289: je 0x437294
  if ((fr==0)) goto L_00437294;
  // 0x43728b: mov al, byte ptr [0x741458]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x741458u)))&0xffu);
  // 0x437290: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x437292: je 0x4372a8
  if ((fr==0)) goto L_004372a8;
L_00437294:;
  // 0x437294: mov al, byte ptr [0x72e040]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x72e040u)))&0xffu);
  // 0x437299: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x43729b: jne 0x4372a8
  if ((fr!=0)) goto L_004372a8;
  // 0x43729d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x43729e: call 0x42bc50
  esp-=4; W32(esp,0x4372a3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0042bc50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4372a3: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4372a6: mov ebx, eax
  ebx=(uint32_t)(eax);
L_004372a8:;
  // 0x4372a8: call 0x42d030
  esp-=4; W32(esp,0x4372adu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0042d030(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4372ad: call 0x437af0
  esp-=4; W32(esp,0x4372b2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00437af0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4372b2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4372b3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4372b4: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x4372b6: mov byte ptr [0x741458], 0
  W8((uint32_t)(0x741458u),0x0u);
  // 0x4372bd: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4372be: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4372c1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004372d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4372d0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4372d1: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4372d3: movzx eax, word ptr [esi + 0xe]
  eax=(uint32_t)(R16((uint32_t)(esi+0xeu)));
  // 0x4372d7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4372d8: call 0x4354b0
  esp-=4; W32(esp,0x4372ddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004354b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4372dd: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4372e0: cmp word ptr [esi + 2], 2
  { uint32_t a=R16((uint32_t)(esi+0x2u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4372e5: je 0x437305
  if ((fa==fb)) goto L_00437305;
  // 0x4372e7: lea ecx, [esi + 0x50]
  ecx=(uint32_t)((uint32_t)(esi+0x50u));
  // 0x4372ea: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4372eb: call 0x434d10
  esp-=4; W32(esp,0x4372f0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00434d10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4372f0: add esi, 0x94
  { uint32_t a=esi, b=0x94u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4372f6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4372f7: call 0x434d40
  esp-=4; W32(esp,0x4372fcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00434d40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4372fc: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4372ff: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x437300: jmp 0x4354e0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004354e0(c); return;
L_00437305:;
  // 0x437305: call 0x434cf0
  esp-=4; W32(esp,0x43730au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00434cf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x43730a: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x43730c: lea edx, [esi + 0x50]
  edx=(uint32_t)((uint32_t)(esi+0x50u));
  // 0x43730f: mov dword ptr [edx], ecx
  W32((uint32_t)(edx),ecx);
  // 0x437311: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x437314: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x437317: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x43731a: mov dword ptr [edx + 8], ecx
  W32((uint32_t)(edx+0x8u),ecx);
  // 0x43731d: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x437320: mov dword ptr [edx + 0xc], eax
  W32((uint32_t)(edx+0xcu),eax);
  // 0x437323: call 0x434d00
  esp-=4; W32(esp,0x437328u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00434d00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x437328: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x43732a: mov dword ptr [esi + 0x94], ecx
  W32((uint32_t)(esi+0x94u),ecx);
  // 0x437330: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x437331: jmp 0x4354e0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004354e0(c); return;
}

void F_00437340(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x437340: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x437342: mov ecx, 0xa0
  ecx=(uint32_t)(0xa0u);
  // 0x437347: mov edx, 0x80
  edx=(uint32_t)(0x80u);
  // 0x43734c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x43734d: mov dword ptr [esi + 0x28], 0x42
  W32((uint32_t)(esi+0x28u),0x42u);
  // 0x437354: mov dword ptr [esi + 0x2c], eax
  W32((uint32_t)(esi+0x2cu),eax);
  // 0x437357: mov dword ptr [esi + 0x20], 0x62
  W32((uint32_t)(esi+0x20u),0x62u);
  // 0x43735e: mov dword ptr [esi + 0x24], edx
  W32((uint32_t)(esi+0x24u),edx);
  // 0x437361: mov dword ptr [esi + 0x38], 0x47
  W32((uint32_t)(esi+0x38u),0x47u);
  // 0x437368: mov dword ptr [esi + 0x3c], eax
  W32((uint32_t)(esi+0x3cu),eax);
  // 0x43736b: mov dword ptr [esi + 0x30], 0x5001c
  W32((uint32_t)(esi+0x30u),0x5001cu);
  // 0x437372: mov dword ptr [esi + 0x34], eax
  W32((uint32_t)(esi+0x34u),eax);
  // 0x437375: mov dword ptr [esi + 0x48], ecx
  W32((uint32_t)(esi+0x48u),ecx);
  // 0x437378: mov dword ptr [esi + 0x44], ecx
  W32((uint32_t)(esi+0x44u),ecx);
  // 0x43737b: mov dword ptr [esi + 0x40], ecx
  W32((uint32_t)(esi+0x40u),ecx);
  // 0x43737e: mov dword ptr [esi + 0x4c], edx
  W32((uint32_t)(esi+0x4cu),edx);
  // 0x437381: mov dword ptr [esi + 0x64], eax
  W32((uint32_t)(esi+0x64u),eax);
  // 0x437384: mov dword ptr [esi + 0x60], eax
  W32((uint32_t)(esi+0x60u),eax);
  // 0x437387: mov dword ptr [esi + 0x68], 0x3f800000
  W32((uint32_t)(esi+0x68u),0x3f800000u);
  // 0x43738e: mov dword ptr [esi + 0x6c], 0x3eb6db6e
  W32((uint32_t)(esi+0x6cu),0x3eb6db6eu);
  // 0x437395: mov byte ptr [esi], al
  W8((uint32_t)(esi),(eax&0xffu));
  // 0x437397: mov byte ptr [esi + 1], al
  W8((uint32_t)(esi+0x1u),(eax&0xffu));
  // 0x43739a: mov word ptr [esi + 4], ax
  W16((uint32_t)(esi+0x4u),(eax&0xffffu));
  // 0x43739e: mov word ptr [esi + 2], 1
  W16((uint32_t)(esi+0x2u),0x1u);
  // 0x4373a4: mov word ptr [esi + 0xe], ax
  W16((uint32_t)(esi+0xeu),(eax&0xffffu));
  // 0x4373a8: call 0x4354b0
  esp-=4; W32(esp,0x4373adu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004354b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4373ad: lea eax, [esi + 0x50]
  eax=(uint32_t)((uint32_t)(esi+0x50u));
  // 0x4373b0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4373b1: call 0x434d10
  esp-=4; W32(esp,0x4373b6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00434d10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4373b6: lea ecx, [esi + 0x94]
  ecx=(uint32_t)((uint32_t)(esi+0x94u));
  // 0x4373bc: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4373bd: call 0x434d40
  esp-=4; W32(esp,0x4373c2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00434d40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4373c2: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4373c5: call 0x4354e0
  esp-=4; W32(esp,0x4373cau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004354e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4373ca: mov ecx, 0x43000000
  ecx=(uint32_t)(0x43000000u);
  // 0x4373cf: mov eax, 0x40400000
  eax=(uint32_t)(0x40400000u);
  // 0x4373d4: mov dword ptr [esi + 0x80], ecx
  W32((uint32_t)(esi+0x80u),ecx);
  // 0x4373da: mov dword ptr [esi + 0x84], eax
  W32((uint32_t)(esi+0x84u),eax);
  // 0x4373e0: mov dword ptr [esi + 0x88], 0xc42f0000
  W32((uint32_t)(esi+0x88u),0xc42f0000u);
  // 0x4373ea: mov dword ptr [esi + 0x8c], 0xc3160000
  W32((uint32_t)(esi+0x8cu),0xc3160000u);
  // 0x4373f4: mov dword ptr [esi + 0x70], ecx
  W32((uint32_t)(esi+0x70u),ecx);
  // 0x4373f7: mov dword ptr [esi + 0x74], eax
  W32((uint32_t)(esi+0x74u),eax);
  // 0x4373fa: mov dword ptr [esi + 0x78], 0x43221746
  W32((uint32_t)(esi+0x78u),0x43221746u);
  // 0x437401: mov dword ptr [esi + 0x7c], 0x3e68ba2f
  W32((uint32_t)(esi+0x7cu),0x3e68ba2fu);
  // 0x437408: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00437430(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x437430: mov ecx, 1
  ecx=(uint32_t)(0x1u);
  // 0x437435: mov byte ptr [eax], cl
  W8((uint32_t)(eax),(ecx&0xffu));
  // 0x437437: mov byte ptr [eax + 1], cl
  W8((uint32_t)(eax+0x1u),(ecx&0xffu));
  // 0x43743a: mov word ptr [eax + 2], cx
  W16((uint32_t)(eax+0x2u),(ecx&0xffffu));
  // 0x43743e: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x437442: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x437444: mov word ptr [eax + 0xe], 2
  W16((uint32_t)(eax+0xeu),0x2u);
  // 0x43744a: mov dword ptr [eax + 0x4c], 0x80
  W32((uint32_t)(eax+0x4cu),0x80u);
  // 0x437451: jne 0x43746d
  if ((fr!=0)) goto L_0043746d;
  // 0x437453: mov ecx, 0xa0
  ecx=(uint32_t)(0xa0u);
  // 0x437458: mov dword ptr [eax + 0x40], 0x64
  W32((uint32_t)(eax+0x40u),0x64u);
  // 0x43745f: mov dword ptr [eax + 0x68], 0x4009999a
  W32((uint32_t)(eax+0x68u),0x4009999au);
  // 0x437466: mov dword ptr [eax + 0x48], ecx
  W32((uint32_t)(eax+0x48u),ecx);
  // 0x437469: mov dword ptr [eax + 0x44], ecx
  W32((uint32_t)(eax+0x44u),ecx);
  // 0x43746c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0043746d:;
  // 0x43746d: mov ecx, 0x82
  ecx=(uint32_t)(0x82u);
  // 0x437472: mov dword ptr [eax + 0x40], 0x50
  W32((uint32_t)(eax+0x40u),0x50u);
  // 0x437479: mov dword ptr [eax + 0x68], 0x3fa66666
  W32((uint32_t)(eax+0x68u),0x3fa66666u);
  // 0x437480: mov dword ptr [eax + 0x48], ecx
  W32((uint32_t)(eax+0x48u),ecx);
  // 0x437483: mov dword ptr [eax + 0x44], ecx
  W32((uint32_t)(eax+0x44u),ecx);
  // 0x437486: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00437490(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x437490: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x437492: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x437493: mov byte ptr [esi], al
  W8((uint32_t)(esi),(eax&0xffu));
  // 0x437495: mov byte ptr [esi + 1], al
  W8((uint32_t)(esi+0x1u),(eax&0xffu));
  // 0x437498: mov word ptr [esi + 2], 1
  W16((uint32_t)(esi+0x2u),0x1u);
  // 0x43749e: mov word ptr [esi + 0xe], ax
  W16((uint32_t)(esi+0xeu),(eax&0xffffu));
  // 0x4374a2: call 0x4354b0
  esp-=4; W32(esp,0x4374a7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004354b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4374a7: lea eax, [esi + 0x50]
  eax=(uint32_t)((uint32_t)(esi+0x50u));
  // 0x4374aa: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4374ab: call 0x434d10
  esp-=4; W32(esp,0x4374b0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00434d10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4374b0: lea ecx, [esi + 0x94]
  ecx=(uint32_t)((uint32_t)(esi+0x94u));
  // 0x4374b6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4374b7: call 0x434d40
  esp-=4; W32(esp,0x4374bcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00434d40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4374bc: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4374bf: call 0x4354e0
  esp-=4; W32(esp,0x4374c4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004354e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4374c4: mov dword ptr [esi + 0x40], 0x80
  W32((uint32_t)(esi+0x40u),0x80u);
  // 0x4374cb: mov dword ptr [esi + 0x60], 0x3f000000
  W32((uint32_t)(esi+0x60u),0x3f000000u);
  // 0x4374d2: mov dword ptr [esi + 0x64], 0x3e800000
  W32((uint32_t)(esi+0x64u),0x3e800000u);
  // 0x4374d9: mov dword ptr [esi + 0x68], 0x3f800000
  W32((uint32_t)(esi+0x68u),0x3f800000u);
  // 0x4374e0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004374f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4374f0: cmp ecx, 0x152
  { uint32_t a=ecx, b=0x152u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4374f6: jne 0x437535
  if ((fa!=fb)) goto L_00437535;
  // 0x4374f8: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4374fa: mov byte ptr [eax], cl
  W8((uint32_t)(eax),(ecx&0xffu));
  // 0x4374fc: mov byte ptr [eax + 1], cl
  W8((uint32_t)(eax+0x1u),(ecx&0xffu));
  // 0x4374ff: mov dword ptr [eax + 0x2c], ecx
  W32((uint32_t)(eax+0x2cu),ecx);
  // 0x437502: mov ecx, 0xa0
  ecx=(uint32_t)(0xa0u);
  // 0x437507: mov dword ptr [eax + 0x28], 0x42
  W32((uint32_t)(eax+0x28u),0x42u);
  // 0x43750e: mov dword ptr [eax + 0x20], 0x61
  W32((uint32_t)(eax+0x20u),0x61u);
  // 0x437515: mov dword ptr [eax + 0x24], 0x78
  W32((uint32_t)(eax+0x24u),0x78u);
  // 0x43751c: mov dword ptr [eax + 0x40], 0x64
  W32((uint32_t)(eax+0x40u),0x64u);
  // 0x437523: mov dword ptr [eax + 0x44], ecx
  W32((uint32_t)(eax+0x44u),ecx);
  // 0x437526: mov dword ptr [eax + 0x48], ecx
  W32((uint32_t)(eax+0x48u),ecx);
  // 0x437529: mov word ptr [eax + 0xe], 2
  W16((uint32_t)(eax+0xeu),0x2u);
  // 0x43752f: mov word ptr [eax + 2], 1
  W16((uint32_t)(eax+0x2u),0x1u);
L_00437535:;
  // 0x437535: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00437540(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x437540: cmp ecx, 0x151
  { uint32_t a=ecx, b=0x151u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x437546: mov dword ptr [eax + 0x28], 0x42
  W32((uint32_t)(eax+0x28u),0x42u);
  // 0x43754d: jne 0x43755f
  if ((fa!=fb)) goto L_0043755f;
  // 0x43754f: mov dword ptr [eax + 0x20], 0x61
  W32((uint32_t)(eax+0x20u),0x61u);
  // 0x437556: mov dword ptr [eax + 0x24], 0x78
  W32((uint32_t)(eax+0x24u),0x78u);
  // 0x43755d: jmp 0x437574
  goto L_00437574;
L_0043755f:;
  // 0x43755f: mov dword ptr [eax + 0x20], 0x69
  W32((uint32_t)(eax+0x20u),0x69u);
  // 0x437566: mov dword ptr [eax + 0x24], 0x40
  W32((uint32_t)(eax+0x24u),0x40u);
  // 0x43756d: mov dword ptr [eax + 0x68], 0x3f4ccccd
  W32((uint32_t)(eax+0x68u),0x3f4ccccdu);
L_00437574:;
  // 0x437574: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x437576: mov dword ptr [eax + 0x2c], ecx
  W32((uint32_t)(eax+0x2cu),ecx);
  // 0x437579: mov byte ptr [eax], cl
  W8((uint32_t)(eax),(ecx&0xffu));
  // 0x43757b: mov byte ptr [eax + 1], cl
  W8((uint32_t)(eax+0x1u),(ecx&0xffu));
  // 0x43757e: mov ecx, 0x82
  ecx=(uint32_t)(0x82u);
  // 0x437583: mov dword ptr [eax + 0x40], 0x50
  W32((uint32_t)(eax+0x40u),0x50u);
  // 0x43758a: mov dword ptr [eax + 0x44], ecx
  W32((uint32_t)(eax+0x44u),ecx);
  // 0x43758d: mov dword ptr [eax + 0x48], ecx
  W32((uint32_t)(eax+0x48u),ecx);
  // 0x437590: mov word ptr [eax + 0xe], 2
  W16((uint32_t)(eax+0xeu),0x2u);
  // 0x437596: mov word ptr [eax + 2], 1
  W16((uint32_t)(eax+0x2u),0x1u);
  // 0x43759c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004375a0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4375a0: cmp eax, 0x1c1
  { uint32_t a=eax, b=0x1c1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4375a5: jb 0x4375ae
  if ((fa<fb)) goto L_004375ae;
  // 0x4375a7: cmp eax, 0x1c6
  { uint32_t a=eax, b=0x1c6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4375ac: jbe 0x4375c4
  if ((fa<=fb)) goto L_004375c4;
L_004375ae:;
  // 0x4375ae: cmp eax, 0x19c
  { uint32_t a=eax, b=0x19cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4375b3: je 0x4375c4
  if ((fa==fb)) goto L_004375c4;
  // 0x4375b5: cmp eax, 0x19d
  { uint32_t a=eax, b=0x19du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4375ba: je 0x4375c4
  if ((fa==fb)) goto L_004375c4;
  // 0x4375bc: mov byte ptr [esi], 0
  W8((uint32_t)(esi),0x0u);
  // 0x4375bf: mov byte ptr [esi + 1], 0
  W8((uint32_t)(esi+0x1u),0x0u);
  // 0x4375c3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004375c4:;
  // 0x4375c4: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4375c9: mov word ptr [esi + 2], ax
  W16((uint32_t)(esi+0x2u),(eax&0xffffu));
  // 0x4375cd: mov byte ptr [esi], al
  W8((uint32_t)(esi),(eax&0xffu));
  // 0x4375cf: mov byte ptr [esi + 1], al
  W8((uint32_t)(esi+0x1u),(eax&0xffu));
  // 0x4375d2: mov word ptr [esi + 0xe], ax
  W16((uint32_t)(esi+0xeu),(eax&0xffffu));
  // 0x4375d6: call 0x60bc10
  esp-=4; W32(esp,0x4375dbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4375db: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x4375e1: fstp dword ptr [esi + 0x60]
  W32((uint32_t)(esi+0x60u), rt_u32f((float)y1)); (void)0;
  // 0x4375e4: call 0x60bc10
  esp-=4; W32(esp,0x4375e9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4375e9: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x4375ef: fstp dword ptr [esi + 0x64]
  W32((uint32_t)(esi+0x64u), rt_u32f((float)y1)); (void)0;
  // 0x4375f2: call 0x60bc10
  esp-=4; W32(esp,0x4375f7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4375f7: fmul dword ptr [0x68f038]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f038u))); y1=y1*v; }
  // 0x4375fd: mov dword ptr [esi + 0x40], 0x69
  W32((uint32_t)(esi+0x40u),0x69u);
  // 0x437604: mov dword ptr [esi + 0x44], 0xa0
  W32((uint32_t)(esi+0x44u),0xa0u);
  // 0x43760b: mov dword ptr [esi + 0x48], 0xbe
  W32((uint32_t)(esi+0x48u),0xbeu);
  // 0x437612: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x437618: mov dword ptr [esi + 0x28], 0x42
  W32((uint32_t)(esi+0x28u),0x42u);
  // 0x43761f: mov dword ptr [esi + 0x2c], 0
  W32((uint32_t)(esi+0x2cu),0x0u);
  // 0x437626: mov dword ptr [esi + 0x20], 0x61
  W32((uint32_t)(esi+0x20u),0x61u);
  // 0x43762d: fmul dword ptr [0x68f034]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f034u))); y1=y1*v; }
  // 0x437633: mov dword ptr [esi + 0x24], 0x40
  W32((uint32_t)(esi+0x24u),0x40u);
  // 0x43763a: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x43763c: fstp dword ptr [esi + 0x68]
  W32((uint32_t)(esi+0x68u), rt_u32f((float)y1)); (void)0;
  // 0x43763f: jmp 0x4372d0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004372d0(c); return;
}

void F_00437650(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x437650: mov word ptr [esi + 2], 2
  W16((uint32_t)(esi+0x2u),0x2u);
  // 0x437656: mov word ptr [esi + 0xe], 0
  W16((uint32_t)(esi+0xeu),0x0u);
  // 0x43765c: call 0x60bc10
  esp-=4; W32(esp,0x437661u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x437661: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x437667: fstp dword ptr [esi + 0x60]
  W32((uint32_t)(esi+0x60u), rt_u32f((float)y1)); (void)0;
  // 0x43766a: call 0x60bc10
  esp-=4; W32(esp,0x43766fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x43766f: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x437675: mov eax, 0xa0
  eax=(uint32_t)(0xa0u);
  // 0x43767a: mov dword ptr [esi + 0x48], eax
  W32((uint32_t)(esi+0x48u),eax);
  // 0x43767d: mov dword ptr [esi + 0x44], eax
  W32((uint32_t)(esi+0x44u),eax);
  // 0x437680: fstp dword ptr [esi + 0x64]
  W32((uint32_t)(esi+0x64u), rt_u32f((float)y1)); (void)0;
  // 0x437683: mov dword ptr [esi + 0x68], 0x3f800000
  W32((uint32_t)(esi+0x68u),0x3f800000u);
  // 0x43768a: mov dword ptr [esi + 0x40], 0x64
  W32((uint32_t)(esi+0x40u),0x64u);
  // 0x437691: mov dword ptr [esi + 0x28], 0x42
  W32((uint32_t)(esi+0x28u),0x42u);
  // 0x437698: mov dword ptr [esi + 0x2c], 0
  W32((uint32_t)(esi+0x2cu),0x0u);
  // 0x43769f: mov dword ptr [esi + 0x20], 0x61
  W32((uint32_t)(esi+0x20u),0x61u);
  // 0x4376a6: mov dword ptr [esi + 0x24], 0x80
  W32((uint32_t)(esi+0x24u),0x80u);
  // 0x4376ad: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4376af: jmp 0x4372d0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004372d0(c); return;
}

void F_004376c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4376c0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4376c1: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4376c3: mov ecx, 0x4c4
  ecx=(uint32_t)(0x4c4u);
  // 0x4376c8: mov edi, 0x741500
  edi=(uint32_t)(0x741500u);
  // 0x4376cd: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x4376cf: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4376d1: mov dword ptr [0x74150c], 0x741510
  W32((uint32_t)(0x74150cu),0x741510u);
  // 0x4376db: mov dword ptr [0x741508], ecx
  W32((uint32_t)(0x741508u),ecx);
  // 0x4376e1: mov dword ptr [0x741500], ecx
  W32((uint32_t)(0x741500u),ecx);
  // 0x4376e7: mov eax, 0x741520
  eax=(uint32_t)(0x741520u);
  // 0x4376ec: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4376ed: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_004376f0:;
  // 0x4376f0: lea edx, [eax + 0x88]
  edx=(uint32_t)((uint32_t)(eax+0x88u));
  // 0x4376f6: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x4376f8: add eax, 0x98
  { uint32_t a=eax, b=0x98u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4376fd: cmp eax, 0x742788
  { uint32_t a=eax, b=0x742788u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x437702: jl 0x4376f0
  if (((int32_t)fa<(int32_t)fb)) goto L_004376f0;
  // 0x437704: mov dword ptr [0x742788], ecx
  W32((uint32_t)(0x742788u),ecx);
  // 0x43770a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00437710(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x437710: mov al, byte ptr [esi + 1]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x1u)))&0xffu);
  // 0x437713: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x437715: mov byte ptr [esi], al
  W8((uint32_t)(esi),(eax&0xffu));
  // 0x437717: je 0x4377f1
  if ((fr==0)) goto L_004377f1;
  // 0x43771d: movzx eax, word ptr [esi + 0xe]
  eax=(uint32_t)(R16((uint32_t)(esi+0xeu)));
  // 0x437721: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x437722: call 0x4354b0
  esp-=4; W32(esp,0x437727u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004354b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x437727: movzx eax, word ptr [esi + 2]
  eax=(uint32_t)(R16((uint32_t)(esi+0x2u)));
  // 0x43772b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x43772e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x437730: jl 0x437781
  if ((((fr>>31)&1u))) goto L_00437781;
  // 0x437732: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x437735: jle 0x437769
  if (((int32_t)fa<=(int32_t)fb)) goto L_00437769;
  // 0x437737: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x43773a: jne 0x437781
  if ((fa!=fb)) goto L_00437781;
  // 0x43773c: call 0x434cf0
  esp-=4; W32(esp,0x437741u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00434cf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x437741: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x437743: lea ecx, [esi + 0x50]
  ecx=(uint32_t)((uint32_t)(esi+0x50u));
  // 0x437746: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x437748: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x43774b: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x43774e: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x437751: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x437754: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x437757: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x43775a: call 0x434d00
  esp-=4; W32(esp,0x43775fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00434d00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x43775f: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x437761: mov dword ptr [esi + 0x94], ecx
  W32((uint32_t)(esi+0x94u),ecx);
  // 0x437767: jmp 0x437781
  goto L_00437781;
L_00437769:;
  // 0x437769: lea edx, [esi + 0x50]
  edx=(uint32_t)((uint32_t)(esi+0x50u));
  // 0x43776c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x43776d: call 0x434d10
  esp-=4; W32(esp,0x437772u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00434d10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x437772: lea eax, [esi + 0x94]
  eax=(uint32_t)((uint32_t)(esi+0x94u));
  // 0x437778: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x437779: call 0x434d40
  esp-=4; W32(esp,0x43777eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00434d40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x43777e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00437781:;
  // 0x437781: call 0x4354e0
  esp-=4; W32(esp,0x437786u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004354e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x437786: movzx eax, word ptr [esi + 4]
  eax=(uint32_t)(R16((uint32_t)(esi+0x4u)));
  // 0x43778a: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x43778b: mov dword ptr [esi + 0x90], 1
  W32((uint32_t)(esi+0x90u),0x1u);
  // 0x437795: jne 0x4377f1
  if (!zf) goto L_004377f1;
  // 0x437797: fld dword ptr [esi + 0x8c]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x8cu))));
  // 0x43779d: mov ecx, dword ptr [esi + 0x80]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x80u)));
  // 0x4377a3: fsub dword ptr [esi + 0x88]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x88u))); y1=y1-v; }
  // 0x4377a9: mov edx, dword ptr [esi + 0x84]
  edx=(uint32_t)(R32((uint32_t)(esi+0x84u)));
  // 0x4377af: fld dword ptr [esi + 0x8c]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x8cu))));
  // 0x4377b5: mov dword ptr [esi + 0x70], ecx
  W32((uint32_t)(esi+0x70u),ecx);
  // 0x4377b8: fmul dword ptr [esi + 0x84]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x84u))); y2=y2*v; }
  // 0x4377be: mov dword ptr [esi + 0x74], edx
  W32((uint32_t)(esi+0x74u),edx);
  // 0x4377c1: fld dword ptr [esi + 0x80]
  y3=((double)rt_f32(R32((uint32_t)(esi+0x80u))));
  // 0x4377c7: mov dword ptr [esi + 0x90], 0
  W32((uint32_t)(esi+0x90u),0x0u);
  // 0x4377d1: fmul dword ptr [esi + 0x88]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x88u))); y3=y3*v; }
  // 0x4377d7: fsubp st(1)
  y2=y2-y3; (void)0;
  // 0x4377d9: fdiv st(1)
  { double v=y1; y2=y2/v; }
  // 0x4377db: fstp dword ptr [esi + 0x78]
  W32((uint32_t)(esi+0x78u), rt_u32f((float)y2)); (void)0;
  // 0x4377de: fld dword ptr [esi + 0x80]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x80u))));
  // 0x4377e4: fsub dword ptr [esi + 0x84]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x84u))); y2=y2-v; }
  // 0x4377ea: fdiv st(1)
  { double v=y1; y2=y2/v; }
  // 0x4377ec: fstp dword ptr [esi + 0x7c]
  W32((uint32_t)(esi+0x7cu), rt_u32f((float)y2)); (void)0;
  // 0x4377ef: fstp st(0)
  y1=y1; (void)0;
L_004377f1:;
  // 0x4377f1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00437820(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x437820: mov eax, dword ptr [0x741508]
  eax=(uint32_t)(R32((uint32_t)(0x741508u)));
  // 0x437825: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x437827: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x437828: je 0x437844
  if ((fr==0)) goto L_00437844;
  // 0x43782a: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_00437830:;
  // 0x437830: cmp dword ptr [eax + 8], edx
  { uint32_t a=R32((uint32_t)(eax+0x8u)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x437833: jne 0x43783d
  if ((fa!=fb)) goto L_0043783d;
  // 0x437835: movzx esi, word ptr [eax + 6]
  esi=(uint32_t)(R16((uint32_t)(eax+0x6u)));
  // 0x437839: cmp esi, ecx
  { uint32_t a=esi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x43783b: je 0x437846
  if ((fa==fb)) goto L_00437846;
L_0043783d:;
  // 0x43783d: mov eax, dword ptr [eax + 0x10]
  eax=(uint32_t)(R32((uint32_t)(eax+0x10u)));
  // 0x437840: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x437842: jne 0x437830
  if ((fr!=0)) goto L_00437830;
L_00437844:;
  // 0x437844: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00437846:;
  // 0x437846: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x437847: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004378a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4378a0: mov eax, dword ptr [0x741508]
  eax=(uint32_t)(R32((uint32_t)(0x741508u)));
  // 0x4378a5: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4378a7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4378a9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4378aa: je 0x4378c6
  if ((fr==0)) goto L_004378c6;
  // 0x4378ac: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_004378b0:;
  // 0x4378b0: cmp dword ptr [eax + 8], esi
  { uint32_t a=R32((uint32_t)(eax+0x8u)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4378b3: jne 0x4378bd
  if ((fa!=fb)) goto L_004378bd;
  // 0x4378b5: movzx edi, word ptr [eax + 6]
  edi=(uint32_t)(R16((uint32_t)(eax+0x6u)));
  // 0x4378b9: cmp edi, edx
  { uint32_t a=edi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4378bb: je 0x4378cb
  if ((fa==fb)) goto L_004378cb;
L_004378bd:;
  // 0x4378bd: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4378bf: mov eax, dword ptr [eax + 0x10]
  eax=(uint32_t)(R32((uint32_t)(eax+0x10u)));
  // 0x4378c2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4378c4: jne 0x4378b0
  if ((fr!=0)) goto L_004378b0;
L_004378c6:;
  // 0x4378c6: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4378c9: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4378ca: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004378cb:;
  // 0x4378cb: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4378cd: je 0x4378d7
  if ((fr==0)) goto L_004378d7;
  // 0x4378cf: mov edx, dword ptr [eax + 0x10]
  edx=(uint32_t)(R32((uint32_t)(eax+0x10u)));
  // 0x4378d2: mov dword ptr [ecx + 0x10], edx
  W32((uint32_t)(ecx+0x10u),edx);
  // 0x4378d5: jmp 0x4378e0
  goto L_004378e0;
L_004378d7:;
  // 0x4378d7: mov ecx, dword ptr [eax + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x10u)));
  // 0x4378da: mov dword ptr [0x741508], ecx
  W32((uint32_t)(0x741508u),ecx);
L_004378e0:;
  // 0x4378e0: mov edx, dword ptr [0x74150c]
  edx=(uint32_t)(R32((uint32_t)(0x74150cu)));
  // 0x4378e6: mov dword ptr [eax + 0x10], edx
  W32((uint32_t)(eax+0x10u),edx);
  // 0x4378e9: mov dword ptr [0x74150c], eax
  W32((uint32_t)(0x74150cu),eax);
  // 0x4378ee: dec dword ptr [0x741500]
  { uint32_t a=R32((uint32_t)(0x741500u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x741500u),r); }
  // 0x4378f4: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4378f9: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4378fa: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00437900(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x437900: mov ecx, dword ptr [0x741508]
  ecx=(uint32_t)(R32((uint32_t)(0x741508u)));
  // 0x437906: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x437908: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x43790a: je 0x437928
  if ((fr==0)) goto L_00437928;
  // 0x43790c: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_00437910:;
  // 0x437910: cmp dword ptr [eax + 8], edi
  { uint32_t a=R32((uint32_t)(eax+0x8u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x437913: jne 0x437921
  if ((fa!=fb)) goto L_00437921;
  // 0x437915: movzx edx, word ptr [eax + 6]
  edx=(uint32_t)(R16((uint32_t)(eax+0x6u)));
  // 0x437919: cmp edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x43791b: je 0x437a22
  if ((fa==fb)) goto L_00437a22;
L_00437921:;
  // 0x437921: mov eax, dword ptr [eax + 0x10]
  eax=(uint32_t)(R32((uint32_t)(eax+0x10u)));
  // 0x437924: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x437926: jne 0x437910
  if ((fr!=0)) goto L_00437910;
L_00437928:;
  // 0x437928: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x437929: mov esi, dword ptr [0x74150c]
  esi=(uint32_t)(R32((uint32_t)(0x74150cu)));
  // 0x43792f: mov edx, dword ptr [esi + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x437932: lea eax, [esi + 0x10]
  eax=(uint32_t)((uint32_t)(esi+0x10u));
  // 0x437935: mov dword ptr [0x74150c], edx
  W32((uint32_t)(0x74150cu),edx);
  // 0x43793b: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x43793d: mov dword ptr [0x741508], esi
  W32((uint32_t)(0x741508u),esi);
  // 0x437943: call 0x437340
  esp-=4; W32(esp,0x437948u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00437340(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x437948: cmp edi, 0x215
  { uint32_t a=edi, b=0x215u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x43794e: ja 0x4379d5
  if ((fa>fb)) goto L_004379d5;
  // 0x437954: je 0x4379b6
  if ((fa==fb)) goto L_004379b6;
  // 0x437956: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x437958: sub eax, 0x202
  { uint32_t a=eax, b=0x202u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x43795d: je 0x4379a0
  if ((fa==fb)) goto L_004379a0;
  // 0x43795f: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x437960: je 0x437988
  if (zf) goto L_00437988;
  // 0x437962: sub eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x437965: jne 0x437a14
  if ((fa!=fb)) goto L_00437a14;
  // 0x43796b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x43796c: call 0x437650
  esp-=4; W32(esp,0x437971u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00437650(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x437971: mov dword ptr [esi + 8], edi
  W32((uint32_t)(esi+0x8u),edi);
  // 0x437974: mov word ptr [esi + 6], bx
  W16((uint32_t)(esi+0x6u),(ebx&0xffffu));
  // 0x437978: mov eax, dword ptr [0x741500]
  eax=(uint32_t)(R32((uint32_t)(0x741500u)));
  // 0x43797d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x437980: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x437981: mov dword ptr [0x741500], eax
  W32((uint32_t)(0x741500u),eax);
  // 0x437986: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x437987: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00437988:;
  // 0x437988: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x43798a: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x43798c: call 0x4374f0
  esp-=4; W32(esp,0x437991u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004374f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x437991: mov dword ptr [esi + 8], edi
  W32((uint32_t)(esi+0x8u),edi);
  // 0x437994: mov word ptr [esi + 6], bx
  W16((uint32_t)(esi+0x6u),(ebx&0xffffu));
  // 0x437998: inc dword ptr [0x741500]
  { uint32_t r=(R32((uint32_t)(0x741500u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x741500u),r); }
  // 0x43799e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x43799f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004379a0:;
  // 0x4379a0: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x4379a2: call 0x4375a0
  esp-=4; W32(esp,0x4379a7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004375a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4379a7: mov dword ptr [esi + 8], edi
  W32((uint32_t)(esi+0x8u),edi);
  // 0x4379aa: mov word ptr [esi + 6], bx
  W16((uint32_t)(esi+0x6u),(ebx&0xffffu));
  // 0x4379ae: inc dword ptr [0x741500]
  { uint32_t r=(R32((uint32_t)(0x741500u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x741500u),r); }
  // 0x4379b4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4379b5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004379b6:;
  // 0x4379b6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4379b7: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4379b9: call 0x437430
  esp-=4; W32(esp,0x4379beu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00437430(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4379be: mov dword ptr [esi + 8], edi
  W32((uint32_t)(esi+0x8u),edi);
  // 0x4379c1: mov word ptr [esi + 6], bx
  W16((uint32_t)(esi+0x6u),(ebx&0xffffu));
  // 0x4379c5: mov eax, dword ptr [0x741500]
  eax=(uint32_t)(R32((uint32_t)(0x741500u)));
  // 0x4379ca: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4379cd: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4379ce: mov dword ptr [0x741500], eax
  W32((uint32_t)(0x741500u),eax);
  // 0x4379d3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4379d4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004379d5:;
  // 0x4379d5: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4379d7: sub eax, 0x101f
  { uint32_t a=eax, b=0x101fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4379dc: je 0x437a0b
  if ((fa==fb)) goto L_00437a0b;
  // 0x4379de: sub eax, 0x1e
  { uint32_t a=eax, b=0x1eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4379e1: jne 0x437a14
  if ((fa!=fb)) goto L_00437a14;
  // 0x4379e3: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4379e8: mov byte ptr [esi], al
  W8((uint32_t)(esi),(eax&0xffu));
  // 0x4379ea: mov byte ptr [esi + 1], al
  W8((uint32_t)(esi+0x1u),(eax&0xffu));
  // 0x4379ed: mov word ptr [esi + 2], ax
  W16((uint32_t)(esi+0x2u),(eax&0xffffu));
  // 0x4379f1: mov word ptr [esi + 0xe], ax
  W16((uint32_t)(esi+0xeu),(eax&0xffffu));
  // 0x4379f5: mov dword ptr [esi + 0x68], 0x3fc00000
  W32((uint32_t)(esi+0x68u),0x3fc00000u);
  // 0x4379fc: mov dword ptr [esi + 8], edi
  W32((uint32_t)(esi+0x8u),edi);
  // 0x4379ff: mov word ptr [esi + 6], bx
  W16((uint32_t)(esi+0x6u),(ebx&0xffffu));
  // 0x437a03: inc dword ptr [0x741500]
  { uint32_t r=(R32((uint32_t)(0x741500u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x741500u),r); }
  // 0x437a09: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x437a0a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00437a0b:;
  // 0x437a0b: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x437a0d: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x437a0f: call 0x437540
  esp-=4; W32(esp,0x437a14u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00437540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00437a14:;
  // 0x437a14: mov dword ptr [esi + 8], edi
  W32((uint32_t)(esi+0x8u),edi);
  // 0x437a17: mov word ptr [esi + 6], bx
  W16((uint32_t)(esi+0x6u),(ebx&0xffffu));
  // 0x437a1b: inc dword ptr [0x741500]
  { uint32_t r=(R32((uint32_t)(0x741500u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x741500u),r); }
  // 0x437a21: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_00437a22:;
  // 0x437a22: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00437a30(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x437a30: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x437a31: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x437a32: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x437a34: mov ecx, 0x26
  ecx=(uint32_t)(0x26u);
  // 0x437a39: mov edi, 0x742810
  edi=(uint32_t)(0x742810u);
  // 0x437a3e: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x437a40: mov ecx, 0x26
  ecx=(uint32_t)(0x26u);
  // 0x437a45: mov edi, 0x7428a8
  edi=(uint32_t)(0x7428a8u);
  // 0x437a4a: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x437a4c: mov ecx, 0x26
  ecx=(uint32_t)(0x26u);
  // 0x437a51: mov edi, 0x741460
  edi=(uint32_t)(0x741460u);
  // 0x437a56: mov esi, 0x742810
  esi=(uint32_t)(0x742810u);
  // 0x437a5b: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x437a5d: call 0x437340
  esp-=4; W32(esp,0x437a62u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00437340(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x437a62: mov esi, 0x7428a8
  esi=(uint32_t)(0x7428a8u);
  // 0x437a67: call 0x437340
  esp-=4; W32(esp,0x437a6cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00437340(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x437a6c: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x437a6e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x437a6f: mov byte ptr [0x7428a8], al
  W8((uint32_t)(0x7428a8u),(eax&0xffu));
  // 0x437a74: mov byte ptr [0x7428a9], al
  W8((uint32_t)(0x7428a9u),(eax&0xffu));
  // 0x437a79: mov word ptr [0x7428aa], 1
  W16((uint32_t)(0x7428aau),0x1u);
  // 0x437a82: mov word ptr [0x7428b6], ax
  W16((uint32_t)(0x7428b6u),(eax&0xffffu));
  // 0x437a88: call 0x4354b0
  esp-=4; W32(esp,0x437a8du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004354b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x437a8d: push 0x7428f8
  { uint32_t v=0x7428f8u; esp-=4; W32(esp,v); }
  // 0x437a92: call 0x434d10
  esp-=4; W32(esp,0x437a97u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00434d10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x437a97: push 0x74293c
  { uint32_t v=0x74293cu; esp-=4; W32(esp,v); }
  // 0x437a9c: call 0x434d40
  esp-=4; W32(esp,0x437aa1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00434d40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x437aa1: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x437aa4: call 0x4354e0
  esp-=4; W32(esp,0x437aa9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004354e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x437aa9: mov esi, 0x741460
  esi=(uint32_t)(0x741460u);
  // 0x437aae: mov dword ptr [0x7428e8], 0x80
  W32((uint32_t)(0x7428e8u),0x80u);
  // 0x437ab8: mov dword ptr [0x742908], 0x3f000000
  W32((uint32_t)(0x742908u),0x3f000000u);
  // 0x437ac2: mov dword ptr [0x74290c], 0x3e800000
  W32((uint32_t)(0x74290cu),0x3e800000u);
  // 0x437acc: mov dword ptr [0x742910], 0x3f800000
  W32((uint32_t)(0x742910u),0x3f800000u);
  // 0x437ad6: call 0x437340
  esp-=4; W32(esp,0x437adbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00437340(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x437adb: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x437adc: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x437add: jmp 0x4376c0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004376c0(c); return;
}

void F_00437af0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x437af0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x437af1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x437af2: mov edi, dword ptr [0x741508]
  edi=(uint32_t)(R32((uint32_t)(0x741508u)));
  // 0x437af8: mov esi, 0x742810
  esi=(uint32_t)(0x742810u);
  // 0x437afd: call 0x437710
  esp-=4; W32(esp,0x437b02u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00437710(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x437b02: mov esi, 0x7428a8
  esi=(uint32_t)(0x7428a8u);
  // 0x437b07: call 0x437710
  esp-=4; W32(esp,0x437b0cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00437710(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x437b0c: mov esi, 0x741460
  esi=(uint32_t)(0x741460u);
  // 0x437b11: call 0x437710
  esp-=4; W32(esp,0x437b16u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00437710(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x437b16: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x437b18: je 0x437b2e
  if ((fr==0)) goto L_00437b2e;
  // 0x437b1a: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_00437b20:;
  // 0x437b20: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x437b22: call 0x437710
  esp-=4; W32(esp,0x437b27u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00437710(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x437b27: mov edi, dword ptr [edi + 0x10]
  edi=(uint32_t)(R32((uint32_t)(edi+0x10u)));
  // 0x437b2a: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x437b2c: jne 0x437b20
  if ((fr!=0)) goto L_00437b20;
L_00437b2e:;
  // 0x437b2e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x437b2f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x437b30: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00437b50(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x437b50: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x437b51: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x437b55: cmp esi, 0x100
  { uint32_t a=esi, b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x437b5b: je 0x437b8e
  if ((fa==fb)) goto L_00437b8e;
  // 0x437b5d: cmp esi, 0x180
  { uint32_t a=esi, b=0x180u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x437b63: je 0x437b8e
  if ((fa==fb)) goto L_00437b8e;
  // 0x437b65: cmp esi, 0x200
  { uint32_t a=esi, b=0x200u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x437b6b: jb 0x437b75
  if ((fa<fb)) goto L_00437b75;
  // 0x437b6d: cmp esi, 0x216
  { uint32_t a=esi, b=0x216u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x437b73: jb 0x437b85
  if ((fa<fb)) goto L_00437b85;
L_00437b75:;
  // 0x437b75: cmp esi, 0x1033
  { uint32_t a=esi, b=0x1033u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x437b7b: jae 0x437b85
  if ((fa>=fb)) goto L_00437b85;
  // 0x437b7d: cmp esi, 0x101f
  { uint32_t a=esi, b=0x101fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x437b83: jne 0x437b8e
  if ((fa!=fb)) goto L_00437b8e;
L_00437b85:;
  // 0x437b85: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x437b89: call 0x4378a0
  esp-=4; W32(esp,0x437b8eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004378a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00437b8e:;
  // 0x437b8e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x437b8f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00437b90(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x437b90: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x437b91: mov edi, dword ptr [esp + 8]
  edi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x437b95: cmp edi, 0x100
  { uint32_t a=edi, b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x437b9b: je 0x437be3
  if ((fa==fb)) goto L_00437be3;
  // 0x437b9d: cmp edi, 0x180
  { uint32_t a=edi, b=0x180u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x437ba3: jne 0x437bb8
  if ((fa!=fb)) goto L_00437bb8;
  // 0x437ba5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x437ba6: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x437ba8: mov esi, 0x7428a8
  esi=(uint32_t)(0x7428a8u);
  // 0x437bad: call 0x437490
  esp-=4; W32(esp,0x437bb2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00437490(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x437bb2: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x437bb5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x437bb6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x437bb7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00437bb8:;
  // 0x437bb8: cmp edi, 0x200
  { uint32_t a=edi, b=0x200u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x437bbe: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x437bbf: jb 0x437bc9
  if ((fa<fb)) goto L_00437bc9;
  // 0x437bc1: cmp edi, 0x216
  { uint32_t a=edi, b=0x216u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x437bc7: jb 0x437bd9
  if ((fa<fb)) goto L_00437bd9;
L_00437bc9:;
  // 0x437bc9: cmp edi, 0x1033
  { uint32_t a=edi, b=0x1033u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x437bcf: jae 0x437bd9
  if ((fa>=fb)) goto L_00437bd9;
  // 0x437bd1: cmp edi, 0x101f
  { uint32_t a=edi, b=0x101fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x437bd7: jne 0x437be2
  if ((fa!=fb)) goto L_00437be2;
L_00437bd9:;
  // 0x437bd9: mov ebx, dword ptr [esp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x437bdd: call 0x437900
  esp-=4; W32(esp,0x437be2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00437900(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00437be2:;
  // 0x437be2: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_00437be3:;
  // 0x437be3: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x437be4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00437c20(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x437c20: mov eax, dword ptr [0x6b1f94]
  eax=(uint32_t)(R32((uint32_t)(0x6b1f94u)));
  // 0x437c25: mov ecx, dword ptr [eax + 0x94]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x94u)));
  // 0x437c2b: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x437c2f: mov dword ptr [edx], ecx
  W32((uint32_t)(edx),ecx);
  // 0x437c31: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00437c40(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x437c40: mov eax, dword ptr [0x6b1f94]
  eax=(uint32_t)(R32((uint32_t)(0x6b1f94u)));
  // 0x437c45: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x437c49: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x437c4b: add eax, 0x50
  { uint32_t a=eax, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x437c4e: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x437c50: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x437c53: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x437c56: mov edx, dword ptr [ecx + 8]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x437c59: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x437c5c: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x437c5f: mov dword ptr [eax + 0xc], ecx
  W32((uint32_t)(eax+0xcu),ecx);
  // 0x437c62: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00437c90(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x437c90: mov eax, dword ptr [0x6b1f94]
  eax=(uint32_t)(R32((uint32_t)(0x6b1f94u)));
  // 0x437c95: movzx ecx, word ptr [eax + 0xe]
  ecx=(uint32_t)(R16((uint32_t)(eax+0xeu)));
  // 0x437c99: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x437c9c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x437c9d: call 0x4354b0
  esp-=4; W32(esp,0x437ca2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004354b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x437ca2: mov edx, dword ptr [0x6b1f94]
  edx=(uint32_t)(R32((uint32_t)(0x6b1f94u)));
  // 0x437ca8: movzx eax, word ptr [edx + 2]
  eax=(uint32_t)(R16((uint32_t)(edx+0x2u)));
  // 0x437cac: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x437caf: sub eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x437cb2: je 0x437d06
  if ((fa==fb)) goto L_00437d06;
  // 0x437cb4: lea eax, [esp + 4]
  eax=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x437cb8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x437cb9: call 0x434d10
  esp-=4; W32(esp,0x437cbeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00434d10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x437cbe: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x437cc2: mov ecx, dword ptr [0x6b1f94]
  ecx=(uint32_t)(R32((uint32_t)(0x6b1f94u)));
  // 0x437cc8: add ecx, 0x50
  { uint32_t a=ecx, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x437ccb: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x437ccd: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x437cd1: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x437cd4: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x437cd8: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x437cdb: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x437cdf: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x437ce2: lea ecx, [esp + 4]
  ecx=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x437ce6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x437ce7: call 0x434d40
  esp-=4; W32(esp,0x437cecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00434d40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x437cec: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x437cf0: mov eax, dword ptr [0x6b1f94]
  eax=(uint32_t)(R32((uint32_t)(0x6b1f94u)));
  // 0x437cf5: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x437cf8: mov dword ptr [eax + 0x94], edx
  W32((uint32_t)(eax+0x94u),edx);
  // 0x437cfe: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x437d01: jmp 0x4354e0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004354e0(c); return;
L_00437d06:;
  // 0x437d06: call 0x434cf0
  esp-=4; W32(esp,0x437d0bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00434cf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x437d0b: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x437d0d: mov ecx, dword ptr [0x6b1f94]
  ecx=(uint32_t)(R32((uint32_t)(0x6b1f94u)));
  // 0x437d13: add ecx, 0x50
  { uint32_t a=ecx, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x437d16: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x437d18: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x437d1b: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x437d1e: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x437d21: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x437d24: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x437d27: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x437d2a: call 0x434d00
  esp-=4; W32(esp,0x437d2fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00434d00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x437d2f: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x437d31: mov edx, dword ptr [0x6b1f94]
  edx=(uint32_t)(R32((uint32_t)(0x6b1f94u)));
  // 0x437d37: mov dword ptr [edx + 0x94], ecx
  W32((uint32_t)(edx+0x94u),ecx);
  // 0x437d3d: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x437d40: jmp 0x4354e0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004354e0(c); return;
}

void F_00437d50(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x437d50: mov eax, dword ptr [0x6b1f94]
  eax=(uint32_t)(R32((uint32_t)(0x6b1f94u)));
  // 0x437d55: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x437d59: add eax, 0x20
  { uint32_t a=eax, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x437d5c: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x437d5e: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x437d60: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x437d63: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x437d66: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x437d69: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x437d6c: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x437d6f: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x437d72: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00437d80(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x437d80: mov eax, dword ptr [0x6b1f94]
  eax=(uint32_t)(R32((uint32_t)(0x6b1f94u)));
  // 0x437d85: movzx ecx, word ptr [eax + 4]
  ecx=(uint32_t)(R16((uint32_t)(eax+0x4u)));
  // 0x437d89: sub ecx, 0
  { uint32_t a=ecx, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x437d8c: je 0x437d94
  if ((fa==fb)) goto L_00437d94;
  // 0x437d8e: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x437d8f: je 0x437db2
  if (zf) goto L_00437db2;
  // 0x437d91: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x437d92: jne 0x437db1
  if (!zf) goto L_00437db1;
L_00437d94:;
  // 0x437d94: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x437d98: add eax, 0x20
  { uint32_t a=eax, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x437d9b: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x437d9d: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x437d9f: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x437da2: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x437da5: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x437da8: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x437dab: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x437dae: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
L_00437db1:;
  // 0x437db1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00437db2:;
  // 0x437db2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x437db3: add eax, 0x20
  { uint32_t a=eax, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x437db6: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x437db8: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x437dba: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x437dbd: mov edx, dword ptr [esi + 8]
  edx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x437dc0: mov esi, dword ptr [esi + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x437dc3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x437dc4: mov edi, dword ptr [esp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x437dc8: and eax, 0xffffffcf
  { uint32_t r=eax&0xffffffcfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x437dcb: mov dword ptr [edi], eax
  W32((uint32_t)(edi),eax);
  // 0x437dcd: mov dword ptr [edi + 4], ecx
  W32((uint32_t)(edi+0x4u),ecx);
  // 0x437dd0: mov dword ptr [edi + 8], edx
  W32((uint32_t)(edi+0x8u),edx);
  // 0x437dd3: mov dword ptr [edi + 0xc], esi
  W32((uint32_t)(edi+0xcu),esi);
  // 0x437dd6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x437dd7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x437dd8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00437de0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x437de0: mov eax, dword ptr [0x6b1f94]
  eax=(uint32_t)(R32((uint32_t)(0x6b1f94u)));
  // 0x437de5: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x437de9: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x437deb: add eax, 0x20
  { uint32_t a=eax, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x437dee: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x437df0: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x437df3: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x437df6: mov edx, dword ptr [ecx + 8]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x437df9: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x437dfc: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x437dff: mov dword ptr [eax + 0xc], ecx
  W32((uint32_t)(eax+0xcu),ecx);
  // 0x437e02: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00437e10(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x437e10: mov eax, dword ptr [0x6b1f94]
  eax=(uint32_t)(R32((uint32_t)(0x6b1f94u)));
  // 0x437e15: movzx eax, word ptr [eax + 4]
  eax=(uint32_t)(R16((uint32_t)(eax+0x4u)));
  // 0x437e19: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00437e20(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x437e20: mov ax, word ptr [esp + 4]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x4u)))&0xffffu);
  // 0x437e25: mov ecx, dword ptr [0x6b1f94]
  ecx=(uint32_t)(R32((uint32_t)(0x6b1f94u)));
  // 0x437e2b: mov word ptr [ecx + 4], ax
  W16((uint32_t)(ecx+0x4u),(eax&0xffffu));
  // 0x437e2f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00437e30(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x437e30: mov ax, word ptr [esp + 4]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x4u)))&0xffffu);
  // 0x437e35: mov ecx, dword ptr [0x6b1f94]
  ecx=(uint32_t)(R32((uint32_t)(0x6b1f94u)));
  // 0x437e3b: mov word ptr [ecx + 0xe], ax
  W16((uint32_t)(ecx+0xeu),(eax&0xffffu));
  // 0x437e3f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00437e50(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x437e50: mov eax, dword ptr [0x6b1f94]
  eax=(uint32_t)(R32((uint32_t)(0x6b1f94u)));
  // 0x437e55: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x437e59: add eax, 0x40
  { uint32_t a=eax, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x437e5c: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x437e5e: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x437e60: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x437e63: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x437e66: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x437e69: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x437e6c: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x437e6f: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x437e72: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00437e80(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x437e80: mov eax, dword ptr [0x6b1f94]
  eax=(uint32_t)(R32((uint32_t)(0x6b1f94u)));
  // 0x437e85: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x437e89: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x437e8b: add eax, 0x40
  { uint32_t a=eax, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x437e8e: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x437e90: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x437e93: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x437e96: mov edx, dword ptr [ecx + 8]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x437e99: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x437e9c: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x437e9f: mov dword ptr [eax + 0xc], ecx
  W32((uint32_t)(eax+0xcu),ecx);
  // 0x437ea2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00437eb0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x437eb0: mov eax, dword ptr [0x6b1f94]
  eax=(uint32_t)(R32((uint32_t)(0x6b1f94u)));
  // 0x437eb5: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x437eb9: add eax, 0x60
  { uint32_t a=eax, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x437ebc: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x437ebe: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x437ec0: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x437ec3: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x437ec6: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x437ec9: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x437ecc: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x437ecf: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x437ed2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00437ee0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x437ee0: mov eax, dword ptr [0x6b1f94]
  eax=(uint32_t)(R32((uint32_t)(0x6b1f94u)));
  // 0x437ee5: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x437ee9: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x437eeb: add eax, 0x60
  { uint32_t a=eax, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x437eee: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x437ef0: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x437ef3: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x437ef6: mov edx, dword ptr [ecx + 8]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x437ef9: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x437efc: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x437eff: mov dword ptr [eax + 0xc], ecx
  W32((uint32_t)(eax+0xcu),ecx);
  // 0x437f02: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00437f10(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x437f10: mov eax, dword ptr [0x6b1f94]
  eax=(uint32_t)(R32((uint32_t)(0x6b1f94u)));
  // 0x437f15: fld dword ptr [eax + 0x60]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x60u))));
  // 0x437f18: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x437f1c: fmul dword ptr [eax + 0x6c]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x6cu))); y1=y1*v; }
  // 0x437f1f: fstp dword ptr [ecx]
  W32((uint32_t)(ecx), rt_u32f((float)y1)); (void)0;
  // 0x437f21: fld dword ptr [eax + 0x64]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x64u))));
  // 0x437f24: fmul dword ptr [eax + 0x6c]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x6cu))); y1=y1*v; }
  // 0x437f27: fstp dword ptr [ecx + 4]
  W32((uint32_t)(ecx+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x437f2a: fld dword ptr [eax + 0x68]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x68u))));
  // 0x437f2d: fmul dword ptr [eax + 0x6c]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x6cu))); y1=y1*v; }
  // 0x437f30: fstp dword ptr [ecx + 8]
  W32((uint32_t)(ecx+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x437f33: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00437f70(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x437f70: mov eax, dword ptr [0x6b1f94]
  eax=(uint32_t)(R32((uint32_t)(0x6b1f94u)));
  // 0x437f75: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x437f79: add eax, 0x70
  { uint32_t a=eax, b=0x70u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x437f7c: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x437f7e: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x437f80: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x437f83: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x437f86: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x437f89: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x437f8c: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x437f8f: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x437f92: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00437fb0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x437fb0: mov al, byte ptr [esp + 4]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x4u)))&0xffu);
  // 0x437fb4: mov ecx, dword ptr [0x6b1f94]
  ecx=(uint32_t)(R32((uint32_t)(0x6b1f94u)));
  // 0x437fba: mov byte ptr [ecx + 1], al
  W8((uint32_t)(ecx+0x1u),(eax&0xffu));
  // 0x437fbd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00437fc0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x437fc0: mov ax, word ptr [esp + 4]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x4u)))&0xffffu);
  // 0x437fc5: mov ecx, dword ptr [0x6b1f94]
  ecx=(uint32_t)(R32((uint32_t)(0x6b1f94u)));
  // 0x437fcb: mov word ptr [ecx + 2], ax
  W16((uint32_t)(ecx+0x2u),(eax&0xffffu));
  // 0x437fcf: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00437fe0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x437fe0: mov al, byte ptr [esp + 4]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x4u)))&0xffu);
  // 0x437fe4: mov ecx, dword ptr [0x6b1f94]
  ecx=(uint32_t)(R32((uint32_t)(0x6b1f94u)));
  // 0x437fea: mov byte ptr [ecx + 0xc], al
  W8((uint32_t)(ecx+0xcu),(eax&0xffu));
  // 0x437fed: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00437ff0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x437ff0: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x437ff4: cmp edx, 0x100
  { uint32_t a=edx, b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x437ffa: mov eax, dword ptr [0x6b1f94]
  eax=(uint32_t)(R32((uint32_t)(0x6b1f94u)));
  // 0x437fff: mov dword ptr [0x742940], eax
  W32((uint32_t)(0x742940u),eax);
  // 0x438004: je 0x438053
  if ((fa==fb)) goto L_00438053;
  // 0x438006: cmp edx, 0x180
  { uint32_t a=edx, b=0x180u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x43800c: je 0x438048
  if ((fa==fb)) goto L_00438048;
  // 0x43800e: cmp edx, 0x200
  { uint32_t a=edx, b=0x200u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x438014: jb 0x43801e
  if ((fa<fb)) goto L_0043801e;
  // 0x438016: cmp edx, 0x216
  { uint32_t a=edx, b=0x216u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x43801c: jb 0x438039
  if ((fa<fb)) goto L_00438039;
L_0043801e:;
  // 0x43801e: cmp edx, 0x1033
  { uint32_t a=edx, b=0x1033u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x438024: jae 0x438039
  if ((fa>=fb)) goto L_00438039;
  // 0x438026: cmp edx, 0x101f
  { uint32_t a=edx, b=0x101fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x43802c: je 0x438039
  if ((fa==fb)) goto L_00438039;
  // 0x43802e: mov eax, 0x741460
  eax=(uint32_t)(0x741460u);
  // 0x438033: mov dword ptr [0x6b1f94], eax
  W32((uint32_t)(0x6b1f94u),eax);
  // 0x438038: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00438039:;
  // 0x438039: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x43803d: call 0x437820
  esp-=4; W32(esp,0x438042u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00437820(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x438042: mov dword ptr [0x6b1f94], eax
  W32((uint32_t)(0x6b1f94u),eax);
  // 0x438047: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00438048:;
  // 0x438048: mov eax, 0x7428a8
  eax=(uint32_t)(0x7428a8u);
  // 0x43804d: mov dword ptr [0x6b1f94], eax
  W32((uint32_t)(0x6b1f94u),eax);
  // 0x438052: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00438053:;
  // 0x438053: mov eax, 0x742810
  eax=(uint32_t)(0x742810u);
  // 0x438058: mov dword ptr [0x6b1f94], eax
  W32((uint32_t)(0x6b1f94u),eax);
  // 0x43805d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00438060(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x438060: mov eax, dword ptr [0x742940]
  eax=(uint32_t)(R32((uint32_t)(0x742940u)));
  // 0x438065: mov dword ptr [0x6b1f94], eax
  W32((uint32_t)(0x6b1f94u),eax);
  // 0x43806a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004380b0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4380b0: mov eax, dword ptr [0x6b1f94]
  eax=(uint32_t)(R32((uint32_t)(0x6b1f94u)));
  // 0x4380b5: fld dword ptr [eax + 0x88]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x88u))));
  // 0x4380bb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_004380c0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4380c0: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4380c4: mov eax, dword ptr [0x6b1f94]
  eax=(uint32_t)(R32((uint32_t)(0x6b1f94u)));
  // 0x4380c9: fstp dword ptr [eax + 0x88]
  W32((uint32_t)(eax+0x88u), rt_u32f((float)y1)); (void)0;
  // 0x4380cf: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004380d0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4380d0: mov eax, dword ptr [0x6b1f94]
  eax=(uint32_t)(R32((uint32_t)(0x6b1f94u)));
  // 0x4380d5: fld dword ptr [eax + 0x8c]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x8cu))));
  // 0x4380db: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_004380e0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4380e0: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4380e4: mov eax, dword ptr [0x6b1f94]
  eax=(uint32_t)(R32((uint32_t)(0x6b1f94u)));
  // 0x4380e9: fstp dword ptr [eax + 0x8c]
  W32((uint32_t)(eax+0x8cu), rt_u32f((float)y1)); (void)0;
  // 0x4380ef: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004380f0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4380f0: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4380f4: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4380f8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4380f9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4380fa: call 0x437ff0
  esp-=4; W32(esp,0x4380ffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00437ff0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4380ff: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x438103: mov eax, dword ptr [0x6b1f94]
  eax=(uint32_t)(R32((uint32_t)(0x6b1f94u)));
  // 0x438108: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x43810c: fstp dword ptr [eax + 0x80]
  W32((uint32_t)(eax+0x80u), rt_u32f((float)y1)); (void)0;
  // 0x438112: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x438116: mov dword ptr [eax + 0x88], edx
  W32((uint32_t)(eax+0x88u),edx);
  // 0x43811c: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x438120: mov dword ptr [eax + 0x84], ecx
  W32((uint32_t)(eax+0x84u),ecx);
  // 0x438126: mov dword ptr [eax + 0x8c], edx
  W32((uint32_t)(eax+0x8cu),edx);
  // 0x43812c: mov ecx, 1
  ecx=(uint32_t)(0x1u);
  // 0x438131: mov byte ptr [eax], cl
  W8((uint32_t)(eax),(ecx&0xffu));
  // 0x438133: mov byte ptr [eax + 1], cl
  W8((uint32_t)(eax+0x1u),(ecx&0xffu));
  // 0x438136: mov word ptr [eax + 0xe], cx
  W16((uint32_t)(eax+0xeu),(ecx&0xffffu));
  // 0x43813a: mov word ptr [eax + 4], cx
  W16((uint32_t)(eax+0x4u),(ecx&0xffffu));
  // 0x43813e: mov word ptr [eax + 2], cx
  W16((uint32_t)(eax+0x2u),(ecx&0xffffu));
  // 0x438142: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x438144: mov byte ptr [eax + 0xc], cl
  W8((uint32_t)(eax+0xcu),(ecx&0xffu));
  // 0x438147: mov dword ptr [eax + 0x28], 0x42
  W32((uint32_t)(eax+0x28u),0x42u);
  // 0x43814e: mov dword ptr [eax + 0x2c], ecx
  W32((uint32_t)(eax+0x2cu),ecx);
  // 0x438151: mov dword ptr [eax + 0x20], 0x54
  W32((uint32_t)(eax+0x20u),0x54u);
  // 0x438158: mov dword ptr [eax + 0x24], 0x80
  W32((uint32_t)(eax+0x24u),0x80u);
  // 0x43815f: mov eax, dword ptr [0x742940]
  eax=(uint32_t)(R32((uint32_t)(0x742940u)));
  // 0x438164: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x438167: mov dword ptr [0x6b1f94], eax
  W32((uint32_t)(0x6b1f94u),eax);
  // 0x43816c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004381e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4381e0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4381e1: call 0x60bc50
  esp-=4; W32(esp,0x4381e6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060bc50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4381e6: and eax, 0x100
  { uint32_t r=eax&0x100u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4381eb: mov dx, word ptr [esp + 0x10]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x10u)))&0xffffu);
  // 0x4381f0: mov dword ptr [esp], eax
  W32((uint32_t)(esp),eax);
  // 0x4381f4: mov al, 1
  eax=(eax&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
  // 0x4381f6: mov byte ptr [0x742810], al
  W8((uint32_t)(0x742810u),(eax&0xffu));
  // 0x4381fb: mov byte ptr [0x742811], al
  W8((uint32_t)(0x742811u),(eax&0xffu));
  // 0x438200: mov ax, word ptr [esp + 0xc]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0xcu)))&0xffffu);
  // 0x438205: mov word ptr [0x74281e], ax
  W16((uint32_t)(0x74281eu),(eax&0xffffu));
  // 0x43820b: sete al
  eax=(eax&0xffffff00u)|((uint32_t)(((fr==0)?1u:0u))&0xffu);
  // 0x43820e: dec al
  { uint32_t a=(eax&0xffu); uint32_t r=(a-1u)&0xffu; of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x438210: mov ecx, 0
  ecx=(uint32_t)(0x0u);
  // 0x438215: mov word ptr [0x742814], cx
  W16((uint32_t)(0x742814u),(ecx&0xffffu));
  // 0x43821c: mov word ptr [0x742812], dx
  W16((uint32_t)(0x742812u),(edx&0xffffu));
  // 0x438223: and eax, 2
  { uint32_t r=eax&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x438226: mov byte ptr [0x74281c], al
  W8((uint32_t)(0x74281cu),(eax&0xffu));
  // 0x43822b: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x43822f: add eax, 0xffffff3e
  { uint32_t a=eax, b=0xffffff3eu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x438234: cmp eax, 0x47
  { uint32_t a=eax, b=0x47u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x438237: ja 0x43840d
  if ((fa>fb)) goto L_0043840d;
  // 0x43823d: movzx edx, byte ptr [eax + 0x438450]
  edx=(uint32_t)(R8((uint32_t)(eax+0x438450u)));
  // 0x438244: jmp dword ptr [edx*4 + 0x438434]
  { uint32_t t=R32((uint32_t)(edx*4u+0x438434u)); switch (t) { case 0x43824bu: goto L_0043824b; case 0x43828cu: goto L_0043828c; case 0x4382d7u: goto L_004382d7; case 0x43836du: goto L_0043836d; case 0x438388u: goto L_00438388; case 0x4383cbu: goto L_004383cb; case 0x43840du: goto L_0043840d; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_0043824b:;
  // 0x43824b: mov dword ptr [0x742850], 0x6e
  W32((uint32_t)(0x742850u),0x6eu);
  // 0x438255: mov dword ptr [0x742854], 0x82
  W32((uint32_t)(0x742854u),0x82u);
  // 0x43825f: mov dword ptr [0x742858], 0xcd
  W32((uint32_t)(0x742858u),0xcdu);
  // 0x438269: mov dword ptr [0x74285c], 0x7f
  W32((uint32_t)(0x74285cu),0x7fu);
  // 0x438273: mov dword ptr [0x742830], 0x62
  W32((uint32_t)(0x742830u),0x62u);
  // 0x43827d: mov dword ptr [0x742834], 0xa0
  W32((uint32_t)(0x742834u),0xa0u);
  // 0x438287: jmp 0x4383f3
  goto L_004383f3;
L_0043828c:;
  // 0x43828c: mov dword ptr [0x742878], 0x3fa00000
  W32((uint32_t)(0x742878u),0x3fa00000u);
  // 0x438296: mov dword ptr [0x742850], 0x4b
  W32((uint32_t)(0x742850u),0x4bu);
  // 0x4382a0: mov dword ptr [0x742854], 0x96
  W32((uint32_t)(0x742854u),0x96u);
  // 0x4382aa: mov dword ptr [0x742858], 0xbe
  W32((uint32_t)(0x742858u),0xbeu);
  // 0x4382b4: mov dword ptr [0x74285c], 0x7f
  W32((uint32_t)(0x74285cu),0x7fu);
  // 0x4382be: mov dword ptr [0x742830], 0x61
  W32((uint32_t)(0x742830u),0x61u);
  // 0x4382c8: mov dword ptr [0x742834], 0x80
  W32((uint32_t)(0x742834u),0x80u);
  // 0x4382d2: jmp 0x4383fd
  goto L_004383fd;
L_004382d7:;
  // 0x4382d7: test dword ptr [0x715d0c4], 0x10000000
  { uint32_t r=R32((uint32_t)(0x715d0c4u))&0x10000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4382e1: mov dword ptr [0x74283c], ecx
  W32((uint32_t)(0x74283cu),ecx);
  // 0x4382e7: mov dword ptr [0x742838], 0x42
  W32((uint32_t)(0x742838u),0x42u);
  // 0x4382f1: mov dword ptr [0x74285c], 0x7f
  W32((uint32_t)(0x74285cu),0x7fu);
  // 0x4382fb: mov dword ptr [0x742878], 0x3fa00000
  W32((uint32_t)(0x742878u),0x3fa00000u);
  // 0x438305: je 0x438336
  if ((fr==0)) goto L_00438336;
  // 0x438307: mov edx, 0x64
  edx=(uint32_t)(0x64u);
  // 0x43830c: mov eax, 0x8c
  eax=(uint32_t)(0x8cu);
  // 0x438311: mov dword ptr [0x742850], edx
  W32((uint32_t)(0x742850u),edx);
  // 0x438317: mov dword ptr [0x742854], eax
  W32((uint32_t)(0x742854u),eax);
  // 0x43831c: mov dword ptr [0x742858], eax
  W32((uint32_t)(0x742858u),eax);
  // 0x438321: mov dword ptr [0x742830], 0x62
  W32((uint32_t)(0x742830u),0x62u);
  // 0x43832b: mov dword ptr [0x742834], edx
  W32((uint32_t)(0x742834u),edx);
  // 0x438331: jmp 0x43840d
  goto L_0043840d;
L_00438336:;
  // 0x438336: mov dword ptr [0x742850], 0x4b
  W32((uint32_t)(0x742850u),0x4bu);
  // 0x438340: mov dword ptr [0x742854], 0x96
  W32((uint32_t)(0x742854u),0x96u);
  // 0x43834a: mov dword ptr [0x742858], 0xbe
  W32((uint32_t)(0x742858u),0xbeu);
  // 0x438354: mov dword ptr [0x742830], 0x61
  W32((uint32_t)(0x742830u),0x61u);
  // 0x43835e: mov dword ptr [0x742834], 0x80
  W32((uint32_t)(0x742834u),0x80u);
  // 0x438368: jmp 0x43840d
  goto L_0043840d;
L_0043836d:;
  // 0x43836d: mov dword ptr [0x742850], 0x46
  W32((uint32_t)(0x742850u),0x46u);
  // 0x438377: mov eax, 0xa0
  eax=(uint32_t)(0xa0u);
  // 0x43837c: mov dword ptr [0x74285c], 0x6e
  W32((uint32_t)(0x74285cu),0x6eu);
  // 0x438386: jmp 0x4383da
  goto L_004383da;
L_00438388:;
  // 0x438388: mov eax, 0x8c
  eax=(uint32_t)(0x8cu);
  // 0x43838d: mov dword ptr [0x742878], 0x40000000
  W32((uint32_t)(0x742878u),0x40000000u);
  // 0x438397: mov dword ptr [0x742850], 0x64
  W32((uint32_t)(0x742850u),0x64u);
  // 0x4383a1: mov dword ptr [0x742854], eax
  W32((uint32_t)(0x742854u),eax);
  // 0x4383a6: mov dword ptr [0x742858], eax
  W32((uint32_t)(0x742858u),eax);
  // 0x4383ab: mov dword ptr [0x74285c], 0x7f
  W32((uint32_t)(0x74285cu),0x7fu);
  // 0x4383b5: mov dword ptr [0x742830], 0x61
  W32((uint32_t)(0x742830u),0x61u);
  // 0x4383bf: mov dword ptr [0x742834], 0x80
  W32((uint32_t)(0x742834u),0x80u);
  // 0x4383c9: jmp 0x4383fd
  goto L_004383fd;
L_004383cb:;
  // 0x4383cb: mov eax, 0x80
  eax=(uint32_t)(0x80u);
  // 0x4383d0: mov dword ptr [0x742850], eax
  W32((uint32_t)(0x742850u),eax);
  // 0x4383d5: mov dword ptr [0x74285c], eax
  W32((uint32_t)(0x74285cu),eax);
L_004383da:;
  // 0x4383da: mov dword ptr [0x742854], eax
  W32((uint32_t)(0x742854u),eax);
  // 0x4383df: mov dword ptr [0x742858], eax
  W32((uint32_t)(0x742858u),eax);
  // 0x4383e4: mov dword ptr [0x742830], 0x61
  W32((uint32_t)(0x742830u),0x61u);
  // 0x4383ee: mov dword ptr [0x742834], eax
  W32((uint32_t)(0x742834u),eax);
L_004383f3:;
  // 0x4383f3: mov dword ptr [0x742878], 0x3f800000
  W32((uint32_t)(0x742878u),0x3f800000u);
L_004383fd:;
  // 0x4383fd: mov dword ptr [0x742838], 0x42
  W32((uint32_t)(0x742838u),0x42u);
  // 0x438407: mov dword ptr [0x74283c], ecx
  W32((uint32_t)(0x74283cu),ecx);
L_0043840d:;
  // 0x43840d: mov eax, dword ptr [0x6b1f94]
  eax=(uint32_t)(R32((uint32_t)(0x6b1f94u)));
  // 0x438412: mov dword ptr [0x742940], eax
  W32((uint32_t)(0x742940u),eax);
  // 0x438417: mov dword ptr [0x6b1f94], 0x742810
  W32((uint32_t)(0x6b1f94u),0x742810u);
  // 0x438421: call 0x437c90
  esp-=4; W32(esp,0x438426u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00437c90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x438426: mov ecx, dword ptr [0x742940]
  ecx=(uint32_t)(R32((uint32_t)(0x742940u)));
  // 0x43842c: mov dword ptr [0x6b1f94], ecx
  W32((uint32_t)(0x6b1f94u),ecx);
  // 0x438432: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x438433: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004384a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4384a0: mov dx, word ptr [esp + 0xc]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0xcu)))&0xffffu);
  // 0x4384a5: mov al, 1
  eax=(eax&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
  // 0x4384a7: mov byte ptr [0x742810], al
  W8((uint32_t)(0x742810u),(eax&0xffu));
  // 0x4384ac: mov byte ptr [0x742811], al
  W8((uint32_t)(0x742811u),(eax&0xffu));
  // 0x4384b1: mov ax, word ptr [esp + 8]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x8u)))&0xffffu);
  // 0x4384b6: mov word ptr [0x74281e], ax
  W16((uint32_t)(0x74281eu),(eax&0xffffu));
  // 0x4384bc: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4384c0: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4384c2: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4384c3: mov word ptr [0x742814], cx
  W16((uint32_t)(0x742814u),(ecx&0xffffu));
  // 0x4384ca: mov word ptr [0x742812], dx
  W16((uint32_t)(0x742812u),(edx&0xffffu));
  // 0x4384d1: mov eax, 0x80
  eax=(uint32_t)(0x80u);
  // 0x4384d6: je 0x43850f
  if (zf) goto L_0043850f;
  // 0x4384d8: mov edx, 0xa0
  edx=(uint32_t)(0xa0u);
  // 0x4384dd: mov dword ptr [0x742870], 0x3e0ccccd
  W32((uint32_t)(0x742870u),0x3e0ccccdu);
  // 0x4384e7: mov dword ptr [0x742874], 0xbccccccd
  W32((uint32_t)(0x742874u),0xbccccccdu);
  // 0x4384f1: mov dword ptr [0x742878], 0x40000000
  W32((uint32_t)(0x742878u),0x40000000u);
  // 0x4384fb: mov dword ptr [0x742858], edx
  W32((uint32_t)(0x742858u),edx);
  // 0x438501: mov dword ptr [0x742854], edx
  W32((uint32_t)(0x742854u),edx);
  // 0x438507: mov dword ptr [0x742850], edx
  W32((uint32_t)(0x742850u),edx);
  // 0x43850d: jmp 0x43852d
  goto L_0043852d;
L_0043850f:;
  // 0x43850f: mov dword ptr [0x742878], 0x3f800000
  W32((uint32_t)(0x742878u),0x3f800000u);
  // 0x438519: mov dword ptr [0x742850], 0x46
  W32((uint32_t)(0x742850u),0x46u);
  // 0x438523: mov dword ptr [0x742858], eax
  W32((uint32_t)(0x742858u),eax);
  // 0x438528: mov dword ptr [0x742854], eax
  W32((uint32_t)(0x742854u),eax);
L_0043852d:;
  // 0x43852d: mov dword ptr [0x742834], eax
  W32((uint32_t)(0x742834u),eax);
  // 0x438532: mov eax, dword ptr [0x6b1f94]
  eax=(uint32_t)(R32((uint32_t)(0x6b1f94u)));
  // 0x438537: mov dword ptr [0x742838], 0x42
  W32((uint32_t)(0x742838u),0x42u);
  // 0x438541: mov dword ptr [0x74283c], ecx
  W32((uint32_t)(0x74283cu),ecx);
  // 0x438547: mov dword ptr [0x742830], 0x62
  W32((uint32_t)(0x742830u),0x62u);
  // 0x438551: mov dword ptr [0x742940], eax
  W32((uint32_t)(0x742940u),eax);
  // 0x438556: mov dword ptr [0x6b1f94], 0x742810
  W32((uint32_t)(0x6b1f94u),0x742810u);
  // 0x438560: call 0x437c90
  esp-=4; W32(esp,0x438565u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00437c90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x438565: mov ecx, dword ptr [0x742940]
  ecx=(uint32_t)(R32((uint32_t)(0x742940u)));
  // 0x43856b: mov dword ptr [0x6b1f94], ecx
  W32((uint32_t)(0x6b1f94u),ecx);
  // 0x438571: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00438580(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x438580: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x438584: cmp edx, 0x100
  { uint32_t a=edx, b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x43858a: je 0x4385e3
  if ((fa==fb)) goto L_004385e3;
  // 0x43858c: cmp edx, 0x180
  { uint32_t a=edx, b=0x180u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x438592: je 0x4385d6
  if ((fa==fb)) goto L_004385d6;
  // 0x438594: cmp edx, 0x200
  { uint32_t a=edx, b=0x200u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x43859a: jb 0x4385a4
  if ((fa<fb)) goto L_004385a4;
  // 0x43859c: cmp edx, 0x216
  { uint32_t a=edx, b=0x216u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4385a2: jb 0x4385c1
  if ((fa<fb)) goto L_004385c1;
L_004385a4:;
  // 0x4385a4: cmp edx, 0x1033
  { uint32_t a=edx, b=0x1033u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4385aa: jae 0x4385c1
  if ((fa>=fb)) goto L_004385c1;
  // 0x4385ac: cmp edx, 0x101f
  { uint32_t a=edx, b=0x101fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4385b2: je 0x4385c1
  if ((fa==fb)) goto L_004385c1;
  // 0x4385b4: mov cl, byte ptr [esp + 0xc]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0xcu)))&0xffu);
  // 0x4385b8: mov eax, 0x741460
  eax=(uint32_t)(0x741460u);
  // 0x4385bd: mov byte ptr [eax + 1], cl
  W8((uint32_t)(eax+0x1u),(ecx&0xffu));
  // 0x4385c0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004385c1:;
  // 0x4385c1: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4385c5: call 0x437820
  esp-=4; W32(esp,0x4385cau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00437820(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4385ca: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4385cc: je 0x4385ef
  if ((fr==0)) goto L_004385ef;
  // 0x4385ce: mov cl, byte ptr [esp + 0xc]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0xcu)))&0xffu);
  // 0x4385d2: mov byte ptr [eax + 1], cl
  W8((uint32_t)(eax+0x1u),(ecx&0xffu));
  // 0x4385d5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004385d6:;
  // 0x4385d6: mov cl, byte ptr [esp + 0xc]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0xcu)))&0xffu);
  // 0x4385da: mov eax, 0x7428a8
  eax=(uint32_t)(0x7428a8u);
  // 0x4385df: mov byte ptr [eax + 1], cl
  W8((uint32_t)(eax+0x1u),(ecx&0xffu));
  // 0x4385e2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004385e3:;
  // 0x4385e3: mov cl, byte ptr [esp + 0xc]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0xcu)))&0xffu);
  // 0x4385e7: mov eax, 0x742810
  eax=(uint32_t)(0x742810u);
  // 0x4385ec: mov byte ptr [eax + 1], cl
  W8((uint32_t)(eax+0x1u),(ecx&0xffu));
L_004385ef:;
  // 0x4385ef: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00438bf0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x438bf0: mov eax, dword ptr [0x741508]
  eax=(uint32_t)(R32((uint32_t)(0x741508u)));
  // 0x438bf5: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x438bf7: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x438bf9: je 0x438c0a
  if ((fa==fb)) goto L_00438c0a;
  // 0x438bfb: jmp 0x438c00
  goto L_00438c00;
L_00438c00:;
  // 0x438c00: mov byte ptr [eax + 1], cl
  W8((uint32_t)(eax+0x1u),(ecx&0xffu));
  // 0x438c03: mov eax, dword ptr [eax + 0x10]
  eax=(uint32_t)(R32((uint32_t)(eax+0x10u)));
  // 0x438c06: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x438c08: jne 0x438c00
  if ((fa!=fb)) goto L_00438c00;
L_00438c0a:;
  // 0x438c0a: mov byte ptr [0x742811], cl
  W8((uint32_t)(0x742811u),(ecx&0xffu));
  // 0x438c10: mov byte ptr [0x7428a9], cl
  W8((uint32_t)(0x7428a9u),(ecx&0xffu));
  // 0x438c16: mov byte ptr [0x741461], cl
  W8((uint32_t)(0x741461u),(ecx&0xffu));
  // 0x438c1c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00438ed0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x438ed0: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x438ed4: cmp edx, 0x100
  { uint32_t a=edx, b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x438eda: je 0x438f16
  if ((fa==fb)) goto L_00438f16;
  // 0x438edc: cmp edx, 0x180
  { uint32_t a=edx, b=0x180u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x438ee2: je 0x438f0f
  if ((fa==fb)) goto L_00438f0f;
  // 0x438ee4: cmp edx, 0x200
  { uint32_t a=edx, b=0x200u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x438eea: jb 0x438ef4
  if ((fa<fb)) goto L_00438ef4;
  // 0x438eec: cmp edx, 0x216
  { uint32_t a=edx, b=0x216u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x438ef2: jb 0x438f04
  if ((fa<fb)) goto L_00438f04;
L_00438ef4:;
  // 0x438ef4: cmp edx, 0x1033
  { uint32_t a=edx, b=0x1033u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x438efa: jae 0x438f04
  if ((fa>=fb)) goto L_00438f04;
  // 0x438efc: cmp edx, 0x101f
  { uint32_t a=edx, b=0x101fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x438f02: jne 0x438f2d
  if ((fa!=fb)) goto L_00438f2d;
L_00438f04:;
  // 0x438f04: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x438f08: call 0x437820
  esp-=4; W32(esp,0x438f0du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00437820(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x438f0d: jmp 0x438f1b
  goto L_00438f1b;
L_00438f0f:;
  // 0x438f0f: mov eax, 0x7428a8
  eax=(uint32_t)(0x7428a8u);
  // 0x438f14: jmp 0x438f1b
  goto L_00438f1b;
L_00438f16:;
  // 0x438f16: mov eax, 0x742810
  eax=(uint32_t)(0x742810u);
L_00438f1b:;
  // 0x438f1b: cmp eax, 0x741460
  { uint32_t a=eax, b=0x741460u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x438f20: je 0x438f2d
  if ((fa==fb)) goto L_00438f2d;
  // 0x438f22: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x438f24: je 0x438f2d
  if ((fr==0)) goto L_00438f2d;
  // 0x438f26: mov cl, byte ptr [esp + 0xc]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0xcu)))&0xffu);
  // 0x438f2a: mov byte ptr [eax + 1], cl
  W8((uint32_t)(eax+0x1u),(ecx&0xffu));
L_00438f2d:;
  // 0x438f2d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00438f90(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x438f90: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x438f94: cmp edx, 0x100
  { uint32_t a=edx, b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x438f9a: je 0x438fd6
  if ((fa==fb)) goto L_00438fd6;
  // 0x438f9c: cmp edx, 0x180
  { uint32_t a=edx, b=0x180u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x438fa2: je 0x438fcf
  if ((fa==fb)) goto L_00438fcf;
  // 0x438fa4: cmp edx, 0x200
  { uint32_t a=edx, b=0x200u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x438faa: jb 0x438fb4
  if ((fa<fb)) goto L_00438fb4;
  // 0x438fac: cmp edx, 0x216
  { uint32_t a=edx, b=0x216u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x438fb2: jb 0x438fc4
  if ((fa<fb)) goto L_00438fc4;
L_00438fb4:;
  // 0x438fb4: cmp edx, 0x1033
  { uint32_t a=edx, b=0x1033u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x438fba: jae 0x438fc4
  if ((fa>=fb)) goto L_00438fc4;
  // 0x438fbc: cmp edx, 0x101f
  { uint32_t a=edx, b=0x101fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x438fc2: jne 0x438fe6
  if ((fa!=fb)) goto L_00438fe6;
L_00438fc4:;
  // 0x438fc4: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x438fc8: call 0x437820
  esp-=4; W32(esp,0x438fcdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00437820(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x438fcd: jmp 0x438fdb
  goto L_00438fdb;
L_00438fcf:;
  // 0x438fcf: mov eax, 0x7428a8
  eax=(uint32_t)(0x7428a8u);
  // 0x438fd4: jmp 0x438fdb
  goto L_00438fdb;
L_00438fd6:;
  // 0x438fd6: mov eax, 0x742810
  eax=(uint32_t)(0x742810u);
L_00438fdb:;
  // 0x438fdb: cmp eax, 0x741460
  { uint32_t a=eax, b=0x741460u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x438fe0: je 0x438fe6
  if ((fa==fb)) goto L_00438fe6;
  // 0x438fe2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x438fe4: jne 0x438fea
  if ((fr!=0)) goto L_00438fea;
L_00438fe6:;
  // 0x438fe6: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x438fe9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00438fea:;
  // 0x438fea: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x438fee: mov byte ptr [eax + 0x24], cl
  W8((uint32_t)(eax+0x24u),(ecx&0xffu));
  // 0x438ff1: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x438ff3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004391b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4391b0: mov eax, dword ptr [0x741508]
  eax=(uint32_t)(R32((uint32_t)(0x741508u)));
  // 0x4391b5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4391b7: je 0x4391d2
  if ((fr==0)) goto L_004391d2;
  // 0x4391b9: mov cl, byte ptr [esp + 8]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x8u)))&0xffu);
  // 0x4391bd: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
L_004391c1:;
  // 0x4391c1: cmp dword ptr [eax + 8], edx
  { uint32_t a=R32((uint32_t)(eax+0x8u)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4391c4: jne 0x4391cb
  if ((fa!=fb)) goto L_004391cb;
  // 0x4391c6: mov byte ptr [eax + 1], cl
  W8((uint32_t)(eax+0x1u),(ecx&0xffu));
  // 0x4391c9: mov byte ptr [eax], cl
  W8((uint32_t)(eax),(ecx&0xffu));
L_004391cb:;
  // 0x4391cb: mov eax, dword ptr [eax + 0x10]
  eax=(uint32_t)(R32((uint32_t)(eax+0x10u)));
  // 0x4391ce: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4391d0: jne 0x4391c1
  if ((fr!=0)) goto L_004391c1;
L_004391d2:;
  // 0x4391d2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004392c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4392c0: mov ecx, dword ptr [0x7119dd0]
  ecx=(uint32_t)(R32((uint32_t)(0x7119dd0u)));
  // 0x4392c6: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4392c8: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4392ca: mov dword ptr [0x742968], eax
  W32((uint32_t)(0x742968u),eax);
  // 0x4392cf: je 0x4392e1
  if ((fr==0)) goto L_004392e1;
  // 0x4392d1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4392d2: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4392d6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4392d7: call ecx
  { uint32_t t=ecx; esp-=4; W32(esp,0x4392d9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4392d9: mov eax, dword ptr [0x742968]
  eax=(uint32_t)(R32((uint32_t)(0x742968u)));
  // 0x4392de: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004392e1:;
  // 0x4392e1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004392f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4392f0: mov ecx, dword ptr [0x6b1f94]
  ecx=(uint32_t)(R32((uint32_t)(0x6b1f94u)));
  // 0x4392f6: mov dl, byte ptr [ecx]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx)))&0xffu);
  // 0x4392f8: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4392fa: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4392fc: mov dword ptr [0x74296c], eax
  W32((uint32_t)(0x74296cu),eax);
  // 0x439301: je 0x43931a
  if ((fr==0)) goto L_0043931a;
  // 0x439303: mov ecx, dword ptr [0x7119dd8]
  ecx=(uint32_t)(R32((uint32_t)(0x7119dd8u)));
  // 0x439309: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x43930b: je 0x43931a
  if ((fr==0)) goto L_0043931a;
  // 0x43930d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x43930e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x43930f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x439310: call ecx
  { uint32_t t=ecx; esp-=4; W32(esp,0x439312u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x439312: mov eax, dword ptr [0x74296c]
  eax=(uint32_t)(R32((uint32_t)(0x74296cu)));
  // 0x439317: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0043931a:;
  // 0x43931a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00439320(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x439320: mov dword ptr [0x742968], 1
  W32((uint32_t)(0x742968u),0x1u);
  // 0x43932a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00439330(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x439330: mov dword ptr [0x742968], 0
  W32((uint32_t)(0x742968u),0x0u);
  // 0x43933a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00439340(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x439340: mov dword ptr [0x74296c], 1
  W32((uint32_t)(0x74296cu),0x1u);
  // 0x43934a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00439350(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x439350: mov dword ptr [0x74296c], 0
  W32((uint32_t)(0x74296cu),0x0u);
  // 0x43935a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00439420(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x439420: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x439424: cmp edx, 0x100
  { uint32_t a=edx, b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x43942a: je 0x439466
  if ((fa==fb)) goto L_00439466;
  // 0x43942c: cmp edx, 0x180
  { uint32_t a=edx, b=0x180u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x439432: je 0x43945f
  if ((fa==fb)) goto L_0043945f;
  // 0x439434: cmp edx, 0x200
  { uint32_t a=edx, b=0x200u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x43943a: jb 0x439444
  if ((fa<fb)) goto L_00439444;
  // 0x43943c: cmp edx, 0x216
  { uint32_t a=edx, b=0x216u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x439442: jb 0x439454
  if ((fa<fb)) goto L_00439454;
L_00439444:;
  // 0x439444: cmp edx, 0x1033
  { uint32_t a=edx, b=0x1033u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x43944a: jae 0x439454
  if ((fa>=fb)) goto L_00439454;
  // 0x43944c: cmp edx, 0x101f
  { uint32_t a=edx, b=0x101fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x439452: jne 0x439493
  if ((fa!=fb)) goto L_00439493;
L_00439454:;
  // 0x439454: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x439458: call 0x437820
  esp-=4; W32(esp,0x43945du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00437820(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x43945d: jmp 0x43946b
  goto L_0043946b;
L_0043945f:;
  // 0x43945f: mov eax, 0x7428a8
  eax=(uint32_t)(0x7428a8u);
  // 0x439464: jmp 0x43946b
  goto L_0043946b;
L_00439466:;
  // 0x439466: mov eax, 0x742810
  eax=(uint32_t)(0x742810u);
L_0043946b:;
  // 0x43946b: cmp eax, 0x741460
  { uint32_t a=eax, b=0x741460u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x439470: je 0x439493
  if ((fa==fb)) goto L_00439493;
  // 0x439472: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x439474: je 0x439493
  if ((fr==0)) goto L_00439493;
  // 0x439476: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x43947a: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x43947c: add eax, 0x40
  { uint32_t a=eax, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x43947f: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x439481: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x439484: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x439487: mov edx, dword ptr [ecx + 8]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x43948a: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x43948d: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x439490: mov dword ptr [eax + 0xc], ecx
  W32((uint32_t)(eax+0xcu),ecx);
L_00439493:;
  // 0x439493: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004394a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4394a0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4394a4: mov ecx, dword ptr [eax + 0x38]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x38u)));
  // 0x4394a7: movzx edx, word ptr [ecx + eax]
  edx=(uint32_t)(R16((uint32_t)(ecx+eax)));
  // 0x4394ab: mov eax, dword ptr [0x742944]
  eax=(uint32_t)(R32((uint32_t)(0x742944u)));
  // 0x4394b0: mov ecx, dword ptr [eax + edx*8]
  ecx=(uint32_t)(R32((uint32_t)(eax+edx*8u)));
  // 0x4394b3: lea eax, [eax + edx*8]
  eax=(uint32_t)((uint32_t)(eax+edx*8u));
  // 0x4394b6: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4394b9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4394ba: mov bl, byte ptr [edx + ecx*8 + 0x6b1f98]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx+ecx*8u+0x6b1f98u)))&0xffu);
  // 0x4394c1: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4394c3: test bl, bl
  { uint32_t r=(ebx&0xffu)&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4394c5: setne al
  eax=(eax&0xffffff00u)|((uint32_t)(((fr!=0)?1u:0u))&0xffu);
  // 0x4394c8: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4394c9: mov dword ptr [0x742968], eax
  W32((uint32_t)(0x742968u),eax);
  // 0x4394ce: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004394d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4394d0: movzx eax, byte ptr [0x74146c]
  eax=(uint32_t)(R8((uint32_t)(0x74146cu)));
  // 0x4394d7: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4394d9: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4394db: je 0x439503
  if ((fa==fb)) goto L_00439503;
  // 0x4394dd: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4394de: je 0x4394f7
  if (zf) goto L_004394f7;
  // 0x4394e0: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4394e1: jne 0x439532
  if (!zf) goto L_00439532;
  // 0x4394e3: mov byte ptr [0x6b1f99], 1
  W8((uint32_t)(0x6b1f99u),0x1u);
  // 0x4394ea: mov byte ptr [0x6b1f9b], cl
  W8((uint32_t)(0x6b1f9bu),(ecx&0xffu));
  // 0x4394f0: mov byte ptr [0x6b1f9c], cl
  W8((uint32_t)(0x6b1f9cu),(ecx&0xffu));
  // 0x4394f6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004394f7:;
  // 0x4394f7: mov dword ptr [0x7119dd0], 0x439320
  W32((uint32_t)(0x7119dd0u),0x439320u);
  // 0x439501: jmp 0x43951e
  goto L_0043951e;
L_00439503:;
  // 0x439503: mov al, 1
  eax=(eax&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
  // 0x439505: mov byte ptr [0x6b1f9c], al
  W8((uint32_t)(0x6b1f9cu),(eax&0xffu));
  // 0x43950a: mov byte ptr [0x6b1f9b], al
  W8((uint32_t)(0x6b1f9bu),(eax&0xffu));
  // 0x43950f: mov byte ptr [0x6b1f99], al
  W8((uint32_t)(0x6b1f99u),(eax&0xffu));
  // 0x439514: mov dword ptr [0x7119dd0], 0x4394a0
  W32((uint32_t)(0x7119dd0u),0x4394a0u);
L_0043951e:;
  // 0x43951e: mov dword ptr [0x7119dd8], 0x439350
  W32((uint32_t)(0x7119dd8u),0x439350u);
  // 0x439528: mov dword ptr [0x7119dd4], 0x449610
  W32((uint32_t)(0x7119dd4u),0x449610u);
L_00439532:;
  // 0x439532: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00439540(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x439540: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x439544: mov ecx, dword ptr [eax + 0x38]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x38u)));
  // 0x439547: movzx edx, word ptr [ecx + eax]
  edx=(uint32_t)(R16((uint32_t)(ecx+eax)));
  // 0x43954b: mov eax, dword ptr [0x742944]
  eax=(uint32_t)(R32((uint32_t)(0x742944u)));
  // 0x439550: mov ecx, dword ptr [eax + edx*8]
  ecx=(uint32_t)(R32((uint32_t)(eax+edx*8u)));
  // 0x439553: lea eax, [eax + edx*8]
  eax=(uint32_t)((uint32_t)(eax+edx*8u));
  // 0x439556: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x439559: lea eax, [edx + ecx*8]
  eax=(uint32_t)((uint32_t)(edx+ecx*8u));
  // 0x43955c: mov edx, dword ptr [0x7414f8]
  edx=(uint32_t)(R32((uint32_t)(0x7414f8u)));
  // 0x439562: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x439563: mov bl, byte ptr [eax + edx]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+edx)))&0xffu);
  // 0x439566: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x439568: test bl, bl
  { uint32_t r=(ebx&0xffu)&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x43956a: setne cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fr!=0)?1u:0u))&0xffu);
  // 0x43956d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x43956e: mov dword ptr [0x742968], ecx
  W32((uint32_t)(0x742968u),ecx);
  // 0x439574: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00439580(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x439580: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x439584: mov ecx, dword ptr [eax + 0x38]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x38u)));
  // 0x439587: movzx edx, word ptr [ecx + eax]
  edx=(uint32_t)(R16((uint32_t)(ecx+eax)));
  // 0x43958b: mov eax, dword ptr [0x742944]
  eax=(uint32_t)(R32((uint32_t)(0x742944u)));
  // 0x439590: mov ecx, dword ptr [eax + edx*8]
  ecx=(uint32_t)(R32((uint32_t)(eax+edx*8u)));
  // 0x439593: lea eax, [eax + edx*8]
  eax=(uint32_t)((uint32_t)(eax+edx*8u));
  // 0x439596: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x439599: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x43959a: lea ecx, [ecx + ecx*8]
  ecx=(uint32_t)((uint32_t)(ecx+ecx*8u));
  // 0x43959d: mov bl, byte ptr [edx + ecx + 0x6b1ff8]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx+ecx+0x6b1ff8u)))&0xffu);
  // 0x4395a4: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4395a6: test bl, bl
  { uint32_t r=(ebx&0xffu)&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4395a8: setne al
  eax=(eax&0xffffff00u)|((uint32_t)(((fr!=0)?1u:0u))&0xffu);
  // 0x4395ab: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4395ac: mov dword ptr [0x742968], eax
  W32((uint32_t)(0x742968u),eax);
  // 0x4395b1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004395c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4395c0: call 0x60c5b0
  esp-=4; W32(esp,0x4395c5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c5b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4395c5: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x4395c8: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4395cb: ja 0x4395d9
  if ((fa>fb)) goto L_004395d9;
  // 0x4395cd: mov dword ptr [0x7414f8], 0x6b1fb8
  W32((uint32_t)(0x7414f8u),0x6b1fb8u);
  // 0x4395d7: jmp 0x4395f2
  goto L_004395f2;
L_004395d9:;
  // 0x4395d9: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4395dc: mov dword ptr [0x7414f8], 0x742948
  W32((uint32_t)(0x7414f8u),0x742948u);
  // 0x4395e6: je 0x4395f2
  if ((fa==fb)) goto L_004395f2;
  // 0x4395e8: mov dword ptr [0x7414f8], 0x6b1fd8
  W32((uint32_t)(0x7414f8u),0x6b1fd8u);
L_004395f2:;
  // 0x4395f2: mov eax, dword ptr [0x6b1f94]
  eax=(uint32_t)(R32((uint32_t)(0x6b1f94u)));
  // 0x4395f7: movzx eax, byte ptr [eax + 0xc]
  eax=(uint32_t)(R8((uint32_t)(eax+0xcu)));
  // 0x4395fb: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4395fd: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4395ff: je 0x43963e
  if ((fa==fb)) goto L_0043963e;
  // 0x439601: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x439602: je 0x439632
  if (zf) goto L_00439632;
  // 0x439604: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x439605: jne 0x439668
  if (!zf) goto L_00439668;
  // 0x439607: mov dword ptr [0x7119dd0], 0x439540
  W32((uint32_t)(0x7119dd0u),0x439540u);
  // 0x439611: mov dword ptr [0x7119dd8], 0x439350
  W32((uint32_t)(0x7119dd8u),0x439350u);
  // 0x43961b: mov dword ptr [0x7119dd4], 0x449610
  W32((uint32_t)(0x7119dd4u),0x449610u);
  // 0x439625: mov byte ptr [0x6b1fce], cl
  W8((uint32_t)(0x6b1fceu),(ecx&0xffu));
  // 0x43962b: mov byte ptr [0x6b1fea], cl
  W8((uint32_t)(0x6b1feau),(ecx&0xffu));
  // 0x439631: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00439632:;
  // 0x439632: mov dword ptr [0x7119dd0], 0x439540
  W32((uint32_t)(0x7119dd0u),0x439540u);
  // 0x43963c: jmp 0x439648
  goto L_00439648;
L_0043963e:;
  // 0x43963e: mov dword ptr [0x7119dd0], 0x439320
  W32((uint32_t)(0x7119dd0u),0x439320u);
L_00439648:;
  // 0x439648: mov al, 1
  eax=(eax&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
  // 0x43964a: mov dword ptr [0x7119dd8], 0x439340
  W32((uint32_t)(0x7119dd8u),0x439340u);
  // 0x439654: mov dword ptr [0x7119dd4], 0x449310
  W32((uint32_t)(0x7119dd4u),0x449310u);
  // 0x43965e: mov byte ptr [0x6b1fce], al
  W8((uint32_t)(0x6b1fceu),(eax&0xffu));
  // 0x439663: mov byte ptr [0x6b1fea], al
  W8((uint32_t)(0x6b1feau),(eax&0xffu));
L_00439668:;
  // 0x439668: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00439670(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x439670: mov eax, dword ptr [0x6b1f94]
  eax=(uint32_t)(R32((uint32_t)(0x6b1f94u)));
  // 0x439675: cmp byte ptr [eax], 0
  { uint32_t a=R8((uint32_t)(eax)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x439678: jne 0x43969d
  if ((fa!=fb)) goto L_0043969d;
  // 0x43967a: mov dword ptr [0x7119dd0], 0x439330
  W32((uint32_t)(0x7119dd0u),0x439330u);
  // 0x439684: mov dword ptr [0x7119dd8], 0x439350
  W32((uint32_t)(0x7119dd8u),0x439350u);
  // 0x43968e: mov dword ptr [0x7119dd4], 0x449610
  W32((uint32_t)(0x7119dd4u),0x449610u);
  // 0x439698: jmp 0x449fc0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00449fc0(c); return;
L_0043969d:;
  // 0x43969d: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4396a1: mov ecx, dword ptr [eax + 0x3c]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x3cu)));
  // 0x4396a4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4396a5: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4396a9: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4396ab: cmp esi, 0x100
  { uint32_t a=esi, b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4396b1: mov dword ptr [0x742944], ecx
  W32((uint32_t)(0x742944u),ecx);
  // 0x4396b7: jl 0x43970c
  if (((int32_t)fa<(int32_t)fb)) goto L_0043970c;
  // 0x4396b9: cmp esi, 0x184
  { uint32_t a=esi, b=0x184u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4396bf: jg 0x43970c
  if (((int32_t)fa>(int32_t)fb)) goto L_0043970c;
  // 0x4396c1: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x4396c3: call 0x60b330
  esp-=4; W32(esp,0x4396c8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060b330(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4396c8: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4396cb: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4396cd: je 0x4396f5
  if ((fr==0)) goto L_004396f5;
  // 0x4396cf: lea eax, [esi - 0x100]
  eax=(uint32_t)((uint32_t)(esi+0xffffff00u));
  // 0x4396d5: cmp eax, 0x82
  { uint32_t a=eax, b=0x82u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4396da: ja 0x439700
  if ((fa>fb)) goto L_00439700;
  // 0x4396dc: movzx edx, byte ptr [eax + 0x439768]
  edx=(uint32_t)(R8((uint32_t)(eax+0x439768u)));
  // 0x4396e3: jmp dword ptr [edx*4 + 0x43975c]
  { uint32_t t=R32((uint32_t)(edx*4u+0x43975cu)); switch (t) { case 0x4396eau: goto L_004396ea; case 0x4396f5u: goto L_004396f5; case 0x439700u: goto L_00439700; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_004396ea:;
  // 0x4396ea: call 0x4394d0
  esp-=4; W32(esp,0x4396efu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004394d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4396ef: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4396f0: jmp 0x449fb0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00449fb0(c); return;
L_004396f5:;
  // 0x4396f5: call 0x4395c0
  esp-=4; W32(esp,0x4396fau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004395c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4396fa: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4396fb: jmp 0x449fb0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00449fb0(c); return;
L_00439700:;
  // 0x439700: mov dword ptr [0x7119dd0], 0x439330
  W32((uint32_t)(0x7119dd0u),0x439330u);
  // 0x43970a: jmp 0x439742
  goto L_00439742;
L_0043970c:;
  // 0x43970c: cmp esi, 0x215
  { uint32_t a=esi, b=0x215u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x439712: je 0x439738
  if ((fa==fb)) goto L_00439738;
  // 0x439714: mov dword ptr [0x7119dd0], 0x439320
  W32((uint32_t)(0x7119dd0u),0x439320u);
  // 0x43971e: mov dword ptr [0x7119dd8], 0x439340
  W32((uint32_t)(0x7119dd8u),0x439340u);
  // 0x439728: mov dword ptr [0x7119dd4], 0x449310
  W32((uint32_t)(0x7119dd4u),0x449310u);
  // 0x439732: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x439733: jmp 0x449fb0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00449fb0(c); return;
L_00439738:;
  // 0x439738: mov dword ptr [0x7119dd0], 0x439580
  W32((uint32_t)(0x7119dd0u),0x439580u);
L_00439742:;
  // 0x439742: mov dword ptr [0x7119dd8], 0x439350
  W32((uint32_t)(0x7119dd8u),0x439350u);
  // 0x43974c: mov dword ptr [0x7119dd4], 0x449610
  W32((uint32_t)(0x7119dd4u),0x449610u);
  // 0x439756: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x439757: jmp 0x449fb0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00449fb0(c); return;
}

void F_004397f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4397f0: mov ecx, dword ptr [0x7119dd8]
  ecx=(uint32_t)(R32((uint32_t)(0x7119dd8u)));
  // 0x4397f6: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4397f8: cmp ecx, 0x439350
  { uint32_t a=ecx, b=0x439350u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4397fe: setne al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x439801: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00439810(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x439810: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x439811: cmp eax, 0x184
  { uint32_t a=eax, b=0x184u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x439816: jg 0x439872
  if (((int32_t)fa>(int32_t)fb)) goto L_00439872;
  // 0x439818: sub eax, 0x100
  { uint32_t a=eax, b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x43981d: mov dword ptr [esp], 0x3fa00000
  W32((uint32_t)(esp),0x3fa00000u);
  // 0x439825: je 0x439845
  if ((fa==fb)) goto L_00439845;
  // 0x439827: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x439828: je 0x439831
  if (zf) goto L_00439831;
  // 0x43982a: sub eax, 0x80
  { uint32_t a=eax, b=0x80u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x43982f: jne 0x439866
  if ((fa!=fb)) goto L_00439866;
L_00439831:;
  // 0x439831: mov dword ptr [esp], 0x3fc66666
  W32((uint32_t)(esp),0x3fc66666u);
  // 0x439839: fld dword ptr [esp]
  y1=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x43983d: fmul dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); y1=y1*v; }
  // 0x439843: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x439844: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
L_00439845:;
  // 0x439845: call 0x420b80
  esp-=4; W32(esp,0x43984au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00420b80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x43984a: cmp eax, 0x2f
  { uint32_t a=eax, b=0x2fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x43984d: je 0x4398b8
  if ((fa==fb)) goto L_004398b8;
  // 0x43984f: cmp eax, 0x4e
  { uint32_t a=eax, b=0x4eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x439852: jne 0x439866
  if ((fa!=fb)) goto L_00439866;
  // 0x439854: call 0x420b90
  esp-=4; W32(esp,0x439859u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00420b90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x439859: fcomp dword ptr [0x68f04c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f04cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x43985f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x439861: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x439864: jnp 0x4398b8
  if (!pf) goto L_004398b8;
L_00439866:;
  // 0x439866: fld dword ptr [esp]
  y1=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x43986a: fmul dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); y1=y1*v; }
  // 0x439870: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x439871: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
L_00439872:;
  // 0x439872: cmp eax, 0x216
  { uint32_t a=eax, b=0x216u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x439877: jg 0x439899
  if (((int32_t)fa>(int32_t)fb)) goto L_00439899;
  // 0x439879: add eax, 0xfffffdfe
  { uint32_t a=eax, b=0xfffffdfeu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x43987e: cmp eax, 0x13
  { uint32_t a=eax, b=0x13u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x439881: ja 0x4398e6
  if ((fa>fb)) goto L_004398e6;
  // 0x439883: movzx eax, byte ptr [eax + 0x439900]
  eax=(uint32_t)(R8((uint32_t)(eax+0x439900u)));
  // 0x43988a: jmp dword ptr [eax*4 + 0x4398f0]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4398f0u)); switch (t) { case 0x439891u: goto L_00439891; case 0x4398b8u: goto L_004398b8; case 0x4398deu: goto L_004398de; case 0x4398e6u: goto L_004398e6; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_00439891:;
  // 0x439891: fld dword ptr [0x68f048]
  y1=((double)rt_f32(R32((uint32_t)(0x68f048u))));
  // 0x439897: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x439898: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
L_00439899:;
  // 0x439899: cmp eax, 0x981
  { uint32_t a=eax, b=0x981u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x43989e: jl 0x4398e6
  if (((int32_t)fa<(int32_t)fb)) goto L_004398e6;
  // 0x4398a0: add eax, 0xffffeff8
  { uint32_t a=eax, b=0xffffeff8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4398a5: cmp eax, 0x47
  { uint32_t a=eax, b=0x47u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4398a8: ja 0x4398e6
  if ((fa>fb)) goto L_004398e6;
  // 0x4398aa: movzx ecx, byte ptr [eax + 0x439924]
  ecx=(uint32_t)(R8((uint32_t)(eax+0x439924u)));
  // 0x4398b1: jmp dword ptr [ecx*4 + 0x439914]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x439914u)); switch (t) { case 0x4398b8u: goto L_004398b8; case 0x4398c0u: goto L_004398c0; case 0x4398c8u: goto L_004398c8; case 0x4398e6u: goto L_004398e6; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004398b8:;
  // 0x4398b8: fld dword ptr [0x68f044]
  y1=((double)rt_f32(R32((uint32_t)(0x68f044u))));
  // 0x4398be: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4398bf: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
L_004398c0:;
  // 0x4398c0: fld dword ptr [0x68ebd4]
  y1=((double)rt_f32(R32((uint32_t)(0x68ebd4u))));
  // 0x4398c6: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4398c7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
L_004398c8:;
  // 0x4398c8: call 0x42d450
  esp-=4; W32(esp,0x4398cdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0042d450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4398cd: sub eax, 0xc5
  { uint32_t a=eax, b=0xc5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4398d2: je 0x4398b8
  if ((fa==fb)) goto L_004398b8;
  // 0x4398d4: sub eax, 0x2f
  { uint32_t a=eax, b=0x2fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4398d7: je 0x4398b8
  if ((fa==fb)) goto L_004398b8;
  // 0x4398d9: sub eax, 7
  { uint32_t a=eax, b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4398dc: je 0x4398b8
  if ((fa==fb)) goto L_004398b8;
L_004398de:;
  // 0x4398de: fld dword ptr [0x68f040]
  y1=((double)rt_f32(R32((uint32_t)(0x68f040u))));
  // 0x4398e4: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4398e5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
L_004398e6:;
  // 0x4398e6: fld dword ptr [0x68f03c]
  y1=((double)rt_f32(R32((uint32_t)(0x68f03cu))));
  // 0x4398ec: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4398ed: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_00439990(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x439990: fld dword ptr [0x742a30]
  y1=((double)rt_f32(R32((uint32_t)(0x742a30u))));
  // 0x439996: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_004399a0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4399a0: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4399a4: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4399a8: fld dword ptr [ecx + 4]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x4u))));
  // 0x4399ab: fcomp dword ptr [edx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4399ae: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4399b0: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4399b3: jp 0x4399bb
  if (pf) goto L_004399bb;
  // 0x4399b5: mov eax, 0xffffffff
  eax=(uint32_t)(0xffffffffu);
  // 0x4399ba: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004399bb:;
  // 0x4399bb: fld dword ptr [ecx + 4]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x4u))));
  // 0x4399be: fcomp dword ptr [edx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4399c1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4399c3: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4399c6: jne 0x4399ce
  if ((fr!=0)) goto L_004399ce;
  // 0x4399c8: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4399cd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004399ce:;
  // 0x4399ce: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4399d0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00439a00(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x439a00: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x439a04: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x439a06: jne 0x439a28
  if ((fr!=0)) goto L_00439a28;
  // 0x439a08: mov eax, dword ptr [0x742a64]
  eax=(uint32_t)(R32((uint32_t)(0x742a64u)));
  // 0x439a0d: mov cx, word ptr [esp + 4]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x4u)))&0xffffu);
  // 0x439a12: lea eax, [eax*4 + 0x742a68]
  eax=(uint32_t)((uint32_t)(eax*4u+0x742a68u));
  // 0x439a19: mov word ptr [eax], cx
  W16((uint32_t)(eax),(ecx&0xffffu));
  // 0x439a1c: mov word ptr [eax + 2], 0
  W16((uint32_t)(eax+0x2u),0x0u);
  // 0x439a22: inc dword ptr [0x742a64]
  { uint32_t r=(R32((uint32_t)(0x742a64u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x742a64u),r); }
L_00439a28:;
  // 0x439a28: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00439a30(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x439a30: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x439a34: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x439a36: jne 0x439a87
  if ((fr!=0)) goto L_00439a87;
  // 0x439a38: call 0x46a620
  esp-=4; W32(esp,0x439a3du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046a620(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x439a3d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x439a3f: je 0x439a87
  if ((fr==0)) goto L_00439a87;
  // 0x439a41: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x439a45: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x439a46: jmp 0x439a50
  goto L_00439a50;
L_00439a50:;
  // 0x439a50: movzx ecx, word ptr [eax + 0x80]
  ecx=(uint32_t)(R16((uint32_t)(eax+0x80u)));
  // 0x439a57: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x439a59: jne 0x439a7c
  if ((fa!=fb)) goto L_00439a7c;
  // 0x439a5b: mov ecx, dword ptr [0x742a64]
  ecx=(uint32_t)(R32((uint32_t)(0x742a64u)));
  // 0x439a61: lea ecx, [ecx*4 + 0x742a68]
  ecx=(uint32_t)((uint32_t)(ecx*4u+0x742a68u));
  // 0x439a68: mov word ptr [ecx], dx
  W16((uint32_t)(ecx),(edx&0xffffu));
  // 0x439a6b: mov si, word ptr [eax + 0x82]
  esi=(esi&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0x82u)))&0xffffu);
  // 0x439a72: mov word ptr [ecx + 2], si
  W16((uint32_t)(ecx+0x2u),(esi&0xffffu));
  // 0x439a76: inc dword ptr [0x742a64]
  { uint32_t r=(R32((uint32_t)(0x742a64u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x742a64u),r); }
L_00439a7c:;
  // 0x439a7c: mov eax, dword ptr [eax + 0xb0]
  eax=(uint32_t)(R32((uint32_t)(eax+0xb0u)));
  // 0x439a82: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x439a84: jne 0x439a50
  if ((fr!=0)) goto L_00439a50;
  // 0x439a86: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_00439a87:;
  // 0x439a87: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00439a90(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x439a90: mov dword ptr [0x742a64], 0
  W32((uint32_t)(0x742a64u),0x0u);
  // 0x439a9a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00439aa0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x439aa0: mov ecx, dword ptr [0x742a64]
  ecx=(uint32_t)(R32((uint32_t)(0x742a64u)));
  // 0x439aa6: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x439aa8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x439aa9: je 0x439ace
  if ((fr==0)) goto L_00439ace;
  // 0x439aab: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x439aad: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x439aaf: jle 0x439ace
  if (((fr==0||((fr>>31)&1u)))) goto L_00439ace;
L_00439ab1:;
  // 0x439ab1: movzx edi, word ptr [eax*4 + 0x742a68]
  edi=(uint32_t)(R16((uint32_t)(eax*4u+0x742a68u)));
  // 0x439ab9: cmp edi, esi
  { uint32_t a=edi, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x439abb: jne 0x439ac9
  if ((fa!=fb)) goto L_00439ac9;
  // 0x439abd: movzx edi, word ptr [eax*4 + 0x742a6a]
  edi=(uint32_t)(R16((uint32_t)(eax*4u+0x742a6au)));
  // 0x439ac5: cmp edi, edx
  { uint32_t a=edi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x439ac7: je 0x439ad2
  if ((fa==fb)) goto L_00439ad2;
L_00439ac9:;
  // 0x439ac9: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x439aca: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x439acc: jl 0x439ab1
  if (((int32_t)fa<(int32_t)fb)) goto L_00439ab1;
L_00439ace:;
  // 0x439ace: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x439ad0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x439ad1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00439ad2:;
  // 0x439ad2: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x439ad7: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x439ad8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00439ae0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x439ae0: call 0x46a620
  esp-=4; W32(esp,0x439ae5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046a620(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x439ae5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x439ae7: je 0x439b05
  if ((fr==0)) goto L_00439b05;
  // 0x439ae9: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x439aed: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_00439af0:;
  // 0x439af0: movzx edx, word ptr [eax + 0x80]
  edx=(uint32_t)(R16((uint32_t)(eax+0x80u)));
  // 0x439af7: cmp edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x439af9: je 0x439b07
  if ((fa==fb)) goto L_00439b07;
  // 0x439afb: mov eax, dword ptr [eax + 0xb0]
  eax=(uint32_t)(R32((uint32_t)(eax+0xb0u)));
  // 0x439b01: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x439b03: jne 0x439af0
  if ((fr!=0)) goto L_00439af0;
L_00439b05:;
  // 0x439b05: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00439b07:;
  // 0x439b07: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00439cb0(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x439cb0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x439cb1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x439cb3: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x439cb6: sub esp, 0x58
  { uint32_t a=esp, b=0x58u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x439cb9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x439cba: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x439cbc: cmp ebx, esi
  { uint32_t a=ebx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x439cbe: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x439cbf: jne 0x439cd0
  if ((fa!=fb)) goto L_00439cd0;
  // 0x439cc1: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x439cc6: lea edi, [esp + 0x20]
  edi=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x439cca: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x439ccc: lea esi, [esp + 0x20]
  esi=(uint32_t)((uint32_t)(esp+0x20u));
L_00439cd0:;
  // 0x439cd0: lea eax, [esi + 0x30]
  eax=(uint32_t)((uint32_t)(esi+0x30u));
  // 0x439cd3: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x439cd5: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x439cd8: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x439cdc: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x439cdf: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x439ce3: mov edx, dword ptr [eax + 0xc]
  edx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x439ce6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x439ce7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x439ce8: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x439cec: mov dword ptr [esp + 0x24], edx
  W32((uint32_t)(esp+0x24u),edx);
  // 0x439cf0: call 0x62b1e5
  esp-=4; W32(esp,0x439cf5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062b1e5(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x439cf5: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x439cf6: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x439cfa: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x439cfb: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x439cff: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x439d00: call 0x62a89d
  esp-=4; W32(esp,0x439d05u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a89d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x439d05: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x439d09: fchs 
  y1=-y1;
  // 0x439d0b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x439d0d: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x439d11: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x439d12: fchs 
  y2=-y2;
  // 0x439d14: mov dword ptr [ebx + 0x3c], 0x3f800000
  W32((uint32_t)(ebx+0x3cu),0x3f800000u);
  // 0x439d1b: fld dword ptr [esp + 0x14]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x439d1f: mov dword ptr [ebx + 0xc], eax
  W32((uint32_t)(ebx+0xcu),eax);
  // 0x439d22: fchs 
  y3=-y3;
  // 0x439d24: mov dword ptr [ebx + 0x1c], eax
  W32((uint32_t)(ebx+0x1cu),eax);
  // 0x439d27: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y3)); (void)0;
  // 0x439d2b: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x439d2f: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x439d31: mov dword ptr [ebx + 0x38], edx
  W32((uint32_t)(ebx+0x38u),edx);
  // 0x439d34: fstp dword ptr [ebx + 0x30]
  W32((uint32_t)(ebx+0x30u), rt_u32f((float)y2)); (void)0;
  // 0x439d37: mov dword ptr [ebx + 0x2c], eax
  W32((uint32_t)(ebx+0x2cu),eax);
  // 0x439d3a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x439d3b: fstp dword ptr [ebx + 0x34]
  W32((uint32_t)(ebx+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x439d3e: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x439d40: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x439d41: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00439ee0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x439ee0: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x439ee3: call 0x43ab80
  esp-=4; W32(esp,0x439ee8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043ab80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x439ee8: fld st(0)
  { double v=y1; y2=(v); }
  // 0x439eea: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x439eec: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y2)); (void)0;
  // 0x439ef0: fstp st(0)
  y1=y1; (void)0;
  // 0x439ef2: call 0x43abc0
  esp-=4; W32(esp,0x439ef7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043abc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x439ef7: fld st(0)
  { double v=y1; y2=(v); }
  // 0x439ef9: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x439efb: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x439efd: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y2)); (void)0;
  // 0x439f01: fstp st(0)
  y1=y1; (void)0;
  // 0x439f03: call 0x60b330
  esp-=4; W32(esp,0x439f08u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b330(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x439f08: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x439f0c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x439f0f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x439f11: jne 0x439f25
  if ((fr!=0)) goto L_00439f25;
  // 0x439f13: fmul dword ptr [0x68f058]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f058u))); y1=y1*v; }
  // 0x439f19: mov dword ptr [0x742a4c], 0x43600000
  W32((uint32_t)(0x742a4cu),0x43600000u);
  // 0x439f23: jmp 0x439f35
  goto L_00439f35;
L_00439f25:;
  // 0x439f25: fmul dword ptr [0x68f054]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f054u))); y1=y1*v; }
  // 0x439f2b: mov dword ptr [0x742a4c], 0x43800000
  W32((uint32_t)(0x742a4cu),0x43800000u);
L_00439f35:;
  // 0x439f35: fld dword ptr [esp + 4]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x439f39: fmul dword ptr [0x68f054]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f054u))); y2=y2*v; }
  // 0x439f3f: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x439f41: fsqrt 
  y1=sqrt(y1);
  // 0x439f43: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x439f49: fstp dword ptr [0x742a48]
  W32((uint32_t)(0x742a48u), rt_u32f((float)y1)); (void)0;
  // 0x439f4f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x439f52: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00439f60(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x439f60: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x439f62: mov dword ptr [0x742a38], 0x44e00000
  W32((uint32_t)(0x742a38u),0x44e00000u);
  // 0x439f6c: mov dword ptr [0x742a40], 0x45100000
  W32((uint32_t)(0x742a40u),0x45100000u);
  // 0x439f76: call 0x60b330
  esp-=4; W32(esp,0x439f7bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060b330(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x439f7b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x439f7e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x439f80: jne 0x439fa6
  if ((fr!=0)) goto L_00439fa6;
  // 0x439f82: mov dword ptr [0x742a3c], 0x44e40000
  W32((uint32_t)(0x742a3cu),0x44e40000u);
  // 0x439f8c: mov dword ptr [0x742a44], 0x450e0000
  W32((uint32_t)(0x742a44u),0x450e0000u);
  // 0x439f96: call 0x439ee0
  esp-=4; W32(esp,0x439f9bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00439ee0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x439f9b: mov dword ptr [0x742a64], 0
  W32((uint32_t)(0x742a64u),0x0u);
  // 0x439fa5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00439fa6:;
  // 0x439fa6: mov dword ptr [0x742a3c], 0x44e00000
  W32((uint32_t)(0x742a3cu),0x44e00000u);
  // 0x439fb0: mov dword ptr [0x742a44], 0x45100000
  W32((uint32_t)(0x742a44u),0x45100000u);
  // 0x439fba: call 0x439ee0
  esp-=4; W32(esp,0x439fbfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00439ee0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x439fbf: mov dword ptr [0x742a64], 0
  W32((uint32_t)(0x742a64u),0x0u);
  // 0x439fc9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00439fd0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x439fd0: sub esp, 0x70
  { uint32_t a=esp, b=0x70u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x439fd3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x439fd4: mov dword ptr [esp + 4], 0x3f800000
  W32((uint32_t)(esp+0x4u),0x3f800000u);
  // 0x439fdc: mov dword ptr [esp + 8], 0
  W32((uint32_t)(esp+0x8u),0x0u);
  // 0x439fe4: mov dword ptr [esp + 0xc], 0
  W32((uint32_t)(esp+0xcu),0x0u);
  // 0x439fec: mov dword ptr [esp + 0x10], 0
  W32((uint32_t)(esp+0x10u),0x0u);
  // 0x439ff4: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x439ffc: mov dword ptr [esp + 0x18], 0xbf800000
  W32((uint32_t)(esp+0x18u),0xbf800000u);
  // 0x43a004: mov dword ptr [esp + 0x1c], 0
  W32((uint32_t)(esp+0x1cu),0x0u);
  // 0x43a00c: mov dword ptr [esp + 0x20], 0
  W32((uint32_t)(esp+0x20u),0x0u);
  // 0x43a014: mov dword ptr [esp + 0x24], 0
  W32((uint32_t)(esp+0x24u),0x0u);
  // 0x43a01c: mov dword ptr [esp + 0x28], 0
  W32((uint32_t)(esp+0x28u),0x0u);
  // 0x43a024: mov dword ptr [esp + 0x2c], 0x3f800000
  W32((uint32_t)(esp+0x2cu),0x3f800000u);
  // 0x43a02c: mov dword ptr [esp + 0x30], 0
  W32((uint32_t)(esp+0x30u),0x0u);
  // 0x43a034: call 0x439ee0
  esp-=4; W32(esp,0x43a039u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00439ee0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x43a039: push 0x742970
  { uint32_t v=0x742970u; esp-=4; W32(esp,v); }
  // 0x43a03e: call 0x43add0
  esp-=4; W32(esp,0x43a043u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0043add0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x43a043: lea eax, [esp + 0x38]
  eax=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x43a047: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x43a048: call 0x43ad50
  esp-=4; W32(esp,0x43a04du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0043ad50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x43a04d: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x43a050: lea eax, [esp + 0x34]
  eax=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x43a054: mov ebx, 0x7429b0
  ebx=(uint32_t)(0x7429b0u);
  // 0x43a059: call 0x439cb0
  esp-=4; W32(esp,0x43a05eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00439cb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x43a05e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x43a05f: lea ecx, [esp + 8]
  ecx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x43a063: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x43a064: push 0x7429f0
  { uint32_t v=0x7429f0u; esp-=4; W32(esp,v); }
  // 0x43a069: call 0x62ade0
  esp-=4; W32(esp,0x43a06eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x43a06e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x43a06f: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x43a073: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x43a074: push 0x742a00
  { uint32_t v=0x742a00u; esp-=4; W32(esp,v); }
  // 0x43a079: call 0x62ade0
  esp-=4; W32(esp,0x43a07eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x43a07e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x43a07f: lea eax, [esp + 0x28]
  eax=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x43a083: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x43a084: push 0x742a10
  { uint32_t v=0x742a10u; esp-=4; W32(esp,v); }
  // 0x43a089: call 0x62ade0
  esp-=4; W32(esp,0x43a08eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x43a08e: push 0x742a20
  { uint32_t v=0x742a20u; esp-=4; W32(esp,v); }
  // 0x43a093: call 0x471800
  esp-=4; W32(esp,0x43a098u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00471800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x43a098: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x43a09b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x43a09c: add esp, 0x70
  { uint32_t a=esp, b=0x70u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x43a09f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0043a0a0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x43a0a0: call 0x44acd0
  esp-=4; W32(esp,0x43a0a5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0044acd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x43a0a5: mov dword ptr [0x742a50], eax
  W32((uint32_t)(0x742a50u),eax);
  // 0x43a0aa: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x43a0ac: mov dword ptr [0x742a54], ecx
  W32((uint32_t)(0x742a54u),ecx);
  // 0x43a0b2: fld dword ptr [eax + 4]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x43a0b5: fsub dword ptr [0x68ed18]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed18u))); y1=y1-v; }
  // 0x43a0bb: fstp dword ptr [0x742a58]
  W32((uint32_t)(0x742a58u), rt_u32f((float)y1)); (void)0;
  // 0x43a0c1: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x43a0c4: mov dword ptr [0x742a5c], edx
  W32((uint32_t)(0x742a5cu),edx);
  // 0x43a0ca: mov ecx, dword ptr [eax + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x43a0cd: mov dword ptr [0x742a60], ecx
  W32((uint32_t)(0x742a60u),ecx);
  // 0x43a0d3: movzx eax, word ptr [eax + 0x80]
  eax=(uint32_t)(R16((uint32_t)(eax+0x80u)));
  // 0x43a0da: call 0x439810
  esp-=4; W32(esp,0x43a0dfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00439810(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x43a0df: fstp dword ptr [0x742a30]
  W32((uint32_t)(0x742a30u), rt_u32f((float)y1)); (void)0;
  // 0x43a0e5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0043a0f0(CPU *c) {
  uint32_t ft0=c->ftop; double y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x43a0f0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x43a0f1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x43a0f3: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x43a0f6: sub esp, 0x5c
  { uint32_t a=esp, b=0x5cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x43a0f9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x43a0fa: call 0x44acd0
  esp-=4; W32(esp,0x43a0ffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0044acd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x43a0ff: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x43a101: mov dword ptr [0x742a50], esi
  W32((uint32_t)(0x742a50u),esi);
  // 0x43a107: movzx eax, word ptr [esi + 0x80]
  eax=(uint32_t)(R16((uint32_t)(esi+0x80u)));
  // 0x43a10e: call 0x439810
  esp-=4; W32(esp,0x43a113u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00439810(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x43a113: fst dword ptr [0x742a30]
  W32((uint32_t)(0x742a30u), rt_u32f((float)y1));
  // 0x43a119: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x43a11f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x43a121: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x43a124: jnp 0x43a1f1
  if (!pf) goto L_0043a1f1;
  // 0x43a12a: mov eax, dword ptr [0x742a64]
  eax=(uint32_t)(R32((uint32_t)(0x742a64u)));
  // 0x43a12f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x43a131: je 0x43a14e
  if ((fr==0)) goto L_0043a14e;
  // 0x43a133: movzx edx, word ptr [esi + 0x82]
  edx=(uint32_t)(R16((uint32_t)(esi+0x82u)));
  // 0x43a13a: movzx esi, word ptr [esi + 0x80]
  esi=(uint32_t)(R16((uint32_t)(esi+0x80u)));
  // 0x43a141: call 0x439aa0
  esp-=4; W32(esp,0x43a146u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00439aa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x43a146: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x43a148: jne 0x43a338
  if ((fr!=0)) goto L_0043a338;
L_0043a14e:;
  // 0x43a14e: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x43a152: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x43a153: call 0x44ad20
  esp-=4; W32(esp,0x43a158u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0044ad20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x43a158: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x43a15c: fsub dword ptr [0x68ed18]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed18u))); y1=y1-v; }
  // 0x43a162: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x43a166: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x43a16a: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x43a16e: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x43a172: mov dword ptr [esp + 0x1c], edx
  W32((uint32_t)(esp+0x1cu),edx);
  // 0x43a176: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x43a17a: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x43a17e: fsub dword ptr [0x742a20]
  { double v=(double)rt_f32(R32((uint32_t)(0x742a20u))); y1=y1-v; }
  // 0x43a184: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x43a188: fld dword ptr [esp + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x43a18c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x43a18f: fsub dword ptr [0x742a24]
  { double v=(double)rt_f32(R32((uint32_t)(0x742a24u))); y2=y2-v; }
  // 0x43a195: fld dword ptr [esp + 0x18]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x43a199: fsub dword ptr [0x742a28]
  { double v=(double)rt_f32(R32((uint32_t)(0x742a28u))); y3=y3-v; }
  // 0x43a19f: fld dword ptr [0x742a18]
  y4=((double)rt_f32(R32((uint32_t)(0x742a18u))));
  // 0x43a1a5: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x43a1a7: fld st(2)
  { double v=y2; y5=(v); }
  // 0x43a1a9: fmul dword ptr [0x742a14]
  { double v=(double)rt_f32(R32((uint32_t)(0x742a14u))); y5=y5*v; }
  // 0x43a1af: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x43a1b1: fld st(3)
  { double v=y1; y5=(v); }
  // 0x43a1b3: fmul dword ptr [0x742a10]
  { double v=(double)rt_f32(R32((uint32_t)(0x742a10u))); y5=y5*v; }
  // 0x43a1b9: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x43a1bb: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y4, v); (void)0; }
  // 0x43a1c1: fld st(0)
  { double v=y3; y4=(v); }
  // 0x43a1c3: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x43a1c5: fld st(2)
  { double v=y2; y5=(v); }
  // 0x43a1c7: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x43a1c9: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(5)))&0xffffu);
  // 0x43a1cb: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x43a1cd: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x43a1d0: fld st(3)
  { double v=y1; y5=(v); }
  // 0x43a1d2: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x43a1d4: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x43a1d6: fsqrt 
  y4=sqrt(y4);
  // 0x43a1d8: fstp st(3)
  y1=y4; (void)0;
  // 0x43a1da: fstp st(0)
  y3=y3; (void)0;
  // 0x43a1dc: fstp st(0)
  y2=y2; (void)0;
  // 0x43a1de: jp 0x43a1fb
  if (pf) goto L_0043a1fb;
  // 0x43a1e0: fcomp dword ptr [0x742a30]
  { double v=(double)rt_f32(R32((uint32_t)(0x742a30u))); rt_fcom(c, y1, v); (void)0; }
  // 0x43a1e6: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x43a1e8: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x43a1eb: jp 0x43a338
  if (pf) goto L_0043a338;
L_0043a1f1:;
  // 0x43a1f1: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x43a1f6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x43a1f7: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x43a1f9: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x43a1fa: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0043a1fb:;
  // 0x43a1fb: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x43a1ff: call 0x43ab00
  esp-=4; W32(esp,0x43a204u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043ab00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x43a204: fcomp dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); rt_fcom(c, y1, v); (void)0; }
  // 0x43a208: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x43a20a: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x43a20d: jnp 0x43a338
  if (!pf) goto L_0043a338;
  // 0x43a213: fld dword ptr [0x742a00]
  y1=((double)rt_f32(R32((uint32_t)(0x742a00u))));
  // 0x43a219: push 0x742970
  { uint32_t v=0x742970u; esp-=4; W32(esp,v); }
  // 0x43a21e: fmul dword ptr [0x742a30]
  { double v=(double)rt_f32(R32((uint32_t)(0x742a30u))); y1=y1*v; }
  // 0x43a224: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x43a228: fld dword ptr [0x742a04]
  y2=((double)rt_f32(R32((uint32_t)(0x742a04u))));
  // 0x43a22e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x43a22f: fmul dword ptr [0x742a30]
  { double v=(double)rt_f32(R32((uint32_t)(0x742a30u))); y2=y2*v; }
  // 0x43a235: lea edx, [esp + 0x28]
  edx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x43a239: fld dword ptr [0x742a08]
  y3=((double)rt_f32(R32((uint32_t)(0x742a08u))));
  // 0x43a23f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x43a240: fmul dword ptr [0x742a30]
  { double v=(double)rt_f32(R32((uint32_t)(0x742a30u))); y3=y3*v; }
  // 0x43a246: fstp dword ptr [esp + 0x54]
  W32((uint32_t)(esp+0x54u), rt_u32f((float)y3)); (void)0;
  // 0x43a24a: fld dword ptr [0x742a0c]
  y3=((double)rt_f32(R32((uint32_t)(0x742a0cu))));
  // 0x43a250: fmul dword ptr [0x742a30]
  { double v=(double)rt_f32(R32((uint32_t)(0x742a30u))); y3=y3*v; }
  // 0x43a256: fstp dword ptr [esp + 0x58]
  W32((uint32_t)(esp+0x58u), rt_u32f((float)y3)); (void)0;
  // 0x43a25a: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x43a25c: fadd dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y2=y2+v; }
  // 0x43a260: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y2)); (void)0;
  // 0x43a264: fadd dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1+v; }
  // 0x43a268: fstp dword ptr [esp + 0x40]
  W32((uint32_t)(esp+0x40u), rt_u32f((float)y1)); (void)0;
  // 0x43a26c: fld dword ptr [esp + 0x54]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x54u))));
  // 0x43a270: fadd dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1+v; }
  // 0x43a274: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)y1)); (void)0;
  // 0x43a278: fld dword ptr [esp + 0x58]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x58u))));
  // 0x43a27c: fadd dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=y1+v; }
  // 0x43a280: mov dword ptr [esp + 0x28], 0x3f800000
  W32((uint32_t)(esp+0x28u),0x3f800000u);
  // 0x43a288: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x43a28c: call 0x62ade0
  esp-=4; W32(esp,0x43a291u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x43a291: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x43a297: push 0x742970
  { uint32_t v=0x742970u; esp-=4; W32(esp,v); }
  // 0x43a29c: fdiv dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); y1=y1/v; }
  // 0x43a2a0: lea eax, [esp + 0x34]
  eax=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x43a2a4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x43a2a5: lea ecx, [esp + 0x58]
  ecx=(uint32_t)((uint32_t)(esp+0x58u));
  // 0x43a2a9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x43a2aa: mov dword ptr [esp + 0x48], 0x3f800000
  W32((uint32_t)(esp+0x48u),0x3f800000u);
  // 0x43a2b2: fld dword ptr [esp + 0x2c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x43a2b6: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x43a2b8: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y2)); (void)0;
  // 0x43a2bc: fld dword ptr [esp + 0x30]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x43a2c0: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x43a2c2: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y2)); (void)0;
  // 0x43a2c6: fld dword ptr [esp + 0x34]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x43a2ca: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x43a2cc: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y2)); (void)0;
  // 0x43a2d0: fmul dword ptr [esp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x38u))); y1=y1*v; }
  // 0x43a2d4: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x43a2d8: call 0x62ade0
  esp-=4; W32(esp,0x43a2ddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x43a2dd: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x43a2e3: fdiv dword ptr [esp + 0x5c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x5cu))); y1=y1/v; }
  // 0x43a2e7: fmul dword ptr [esp + 0x54]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x54u))); y1=y1*v; }
  // 0x43a2eb: fsubr dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=v-y1; }
  // 0x43a2ef: fabs 
  y1=fabs(y1);
  // 0x43a2f1: fld dword ptr [0x68e6dc]
  y2=((double)rt_f32(R32((uint32_t)(0x68e6dcu))));
  // 0x43a2f7: fsub dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y2=y2-v; }
  // 0x43a2fb: fld dword ptr [0x68e6dc]
  y3=((double)rt_f32(R32((uint32_t)(0x68e6dcu))));
  // 0x43a301: fsub dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y3=y3-v; }
  // 0x43a305: fld st(0)
  { double v=y3; y4=(v); }
  // 0x43a307: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x43a309: fld st(2)
  { double v=y2; y5=(v); }
  // 0x43a30b: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x43a30d: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x43a30f: fsqrt 
  y4=sqrt(y4);
  // 0x43a311: fstp st(2)
  y2=y4; (void)0;
  // 0x43a313: fstp st(0)
  y3=y3; (void)0;
  // 0x43a315: fld dword ptr [0x742a48]
  y3=((double)rt_f32(R32((uint32_t)(0x742a48u))));
  // 0x43a31b: fadd st(2)
  { double v=y1; y3=y3+v; }
  // 0x43a31d: fcompp 
  rt_fcom(c, y3, y2); (void)0; (void)0;
  // 0x43a31f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x43a321: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x43a324: jne 0x43a332
  if ((fr!=0)) goto L_0043a332;
  // 0x43a326: fstp st(0)
  y1=y1; (void)0;
  // 0x43a328: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x43a32d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x43a32e: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x43a330: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x43a331: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0043a332:;
  // 0x43a332: fstp dword ptr [0x742a34]
  W32((uint32_t)(0x742a34u), rt_u32f((float)y1)); (void)0;
L_0043a338:;
  // 0x43a338: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x43a33a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x43a33b: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x43a33d: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x43a33e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0043a340(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x43a340: sub esp, 0x64
  { uint32_t a=esp, b=0x64u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x43a343: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x43a344: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x43a345: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x43a346: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x43a347: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x43a349: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x43a34b: call 0x46a620
  esp-=4; W32(esp,0x43a350u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046a620(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x43a350: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x43a352: lea eax, [esp + 0x34]
  eax=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x43a356: mov ebx, esi
  ebx=(uint32_t)(esi);
  // 0x43a358: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x43a359: mov dword ptr [esp + 0x14], ebx
  W32((uint32_t)(esp+0x14u),ebx);
  // 0x43a35d: call 0x43ad50
  esp-=4; W32(esp,0x43a362u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043ad50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x43a362: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x43a365: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x43a367: je 0x43a40e
  if ((fr==0)) goto L_0043a40e;
  // 0x43a36d: mov ebx, 0x900
  ebx=(uint32_t)(0x900u);
L_0043a372:;
  // 0x43a372: test byte ptr [esi + 0x78], 8
  { uint32_t r=R8((uint32_t)(esi+0x78u))&0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x43a376: je 0x43a3fc
  if ((fr==0)) goto L_0043a3fc;
  // 0x43a37c: cmp word ptr [esi + 0x80], bx
  { uint32_t a=R16((uint32_t)(esi+0x80u)), b=(ebx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x43a383: jne 0x43a393
  if ((fa!=fb)) goto L_0043a393;
  // 0x43a385: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x43a387: call 0x60b330
  esp-=4; W32(esp,0x43a38cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b330(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x43a38c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x43a38f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x43a391: jne 0x43a3fc
  if ((fr!=0)) goto L_0043a3fc;
L_0043a393:;
  // 0x43a393: mov ax, word ptr [esi + 0x80]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x80u)))&0xffffu);
  // 0x43a39a: cmp ax, 0x184
  { uint32_t a=(eax&0xffffu), b=0x184u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x43a39e: ja 0x43a3af
  if ((fa>fb)) goto L_0043a3af;
  // 0x43a3a0: cmp ax, 0x100
  { uint32_t a=(eax&0xffffu), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x43a3a4: je 0x43a3af
  if ((fa==fb)) goto L_0043a3af;
  // 0x43a3a6: cmp ax, 0x180
  { uint32_t a=(eax&0xffffu), b=0x180u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x43a3aa: je 0x43a3af
  if ((fa==fb)) goto L_0043a3af;
  // 0x43a3ac: movzx edi, ax
  edi=(uint32_t)((eax&0xffffu));
L_0043a3af:;
  // 0x43a3af: mov ecx, dword ptr [esp + 0x78]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x78u)));
  // 0x43a3b3: mov dword ptr [ecx + ebp*8], esi
  W32((uint32_t)(ecx+ebp*8u),esi);
  // 0x43a3b6: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x43a3b8: mov eax, dword ptr [edx]
  eax=(uint32_t)(R32((uint32_t)(edx)));
  // 0x43a3ba: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x43a3be: mov ecx, dword ptr [edx + 4]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x43a3c1: mov dword ptr [esp + 0x28], ecx
  W32((uint32_t)(esp+0x28u),ecx);
  // 0x43a3c5: mov eax, dword ptr [edx + 8]
  eax=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x43a3c8: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
  // 0x43a3cc: mov ecx, dword ptr [edx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x43a3cf: lea edx, [esp + 0x34]
  edx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x43a3d3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x43a3d4: mov dword ptr [esp + 0x34], ecx
  W32((uint32_t)(esp+0x34u),ecx);
  // 0x43a3d8: lea eax, [esp + 0x28]
  eax=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x43a3dc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x43a3dd: lea ecx, [esp + 0x2c]
  ecx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x43a3e1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x43a3e2: mov dword ptr [esp + 0x3c], 0x3f800000
  W32((uint32_t)(esp+0x3cu),0x3f800000u);
  // 0x43a3ea: call 0x62ade0
  esp-=4; W32(esp,0x43a3efu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x43a3ef: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x43a3f3: mov edx, dword ptr [esp + 0x78]
  edx=(uint32_t)(R32((uint32_t)(esp+0x78u)));
  // 0x43a3f7: fstp dword ptr [edx + ebp*8 + 4]
  W32((uint32_t)(edx+ebp*8u+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x43a3fb: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
L_0043a3fc:;
  // 0x43a3fc: mov esi, dword ptr [esi + 0xb0]
  esi=(uint32_t)(R32((uint32_t)(esi+0xb0u)));
  // 0x43a402: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x43a404: jne 0x43a372
  if ((fr!=0)) goto L_0043a372;
  // 0x43a40a: mov ebx, dword ptr [esp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
L_0043a40e:;
  // 0x43a40e: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x43a410: call 0x60b330
  esp-=4; W32(esp,0x43a415u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b330(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x43a415: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x43a418: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x43a41a: je 0x43a4c2
  if ((fr==0)) goto L_0043a4c2;
  // 0x43a420: call 0x420b80
  esp-=4; W32(esp,0x43a425u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00420b80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x43a425: add eax, -0x11
  { uint32_t a=eax, b=0xffffffefu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x43a428: cmp eax, 0x3c
  { uint32_t a=eax, b=0x3cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x43a42b: ja 0x43a4a3
  if ((fa>fb)) goto L_0043a4a3;
  // 0x43a42d: movzx eax, byte ptr [eax + 0x43a4f8]
  eax=(uint32_t)(R8((uint32_t)(eax+0x43a4f8u)));
  // 0x43a434: jmp dword ptr [eax*4 + 0x43a4ec]
  { uint32_t t=R32((uint32_t)(eax*4u+0x43a4ecu)); switch (t) { case 0x43a43bu: goto L_0043a43b; case 0x43a4a3u: goto L_0043a4a3; case 0x43a4e0u: goto L_0043a4e0; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0043a43b:;
  // 0x43a43b: mov word ptr [esp + 0x10], 0x100
  W16((uint32_t)(esp+0x10u),0x100u);
  // 0x43a442: mov word ptr [esp + 0x12], 0x1009
  W16((uint32_t)(esp+0x12u),0x1009u);
  // 0x43a449: mov word ptr [esp + 0x14], 0x1019
  W16((uint32_t)(esp+0x14u),0x1019u);
  // 0x43a450: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
L_0043a452:;
  // 0x43a452: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x43a454: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x43a456: je 0x43a47b
  if ((fr==0)) goto L_0043a47b;
  // 0x43a458: movsx ecx, word ptr [esp + edx*2 + 0x10]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esp+edx*2u+0x10u)));
  // 0x43a45d: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_0043a460:;
  // 0x43a460: movzx esi, word ptr [eax + 0x80]
  esi=(uint32_t)(R16((uint32_t)(eax+0x80u)));
  // 0x43a467: cmp esi, ecx
  { uint32_t a=esi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x43a469: je 0x43a477
  if ((fa==fb)) goto L_0043a477;
  // 0x43a46b: mov eax, dword ptr [eax + 0xb0]
  eax=(uint32_t)(R32((uint32_t)(eax+0xb0u)));
  // 0x43a471: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x43a473: jne 0x43a460
  if ((fr!=0)) goto L_0043a460;
  // 0x43a475: jmp 0x43a47b
  goto L_0043a47b;
L_0043a477:;
  // 0x43a477: mov dword ptr [esp + edx*4 + 0x18], eax
  W32((uint32_t)(esp+edx*4u+0x18u),eax);
L_0043a47b:;
  // 0x43a47b: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x43a47c: cmp edx, 3
  { uint32_t a=edx, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x43a47f: jl 0x43a452
  if (((int32_t)fa<(int32_t)fb)) goto L_0043a452;
  // 0x43a481: mov eax, dword ptr [esp + 0x78]
  eax=(uint32_t)(R32((uint32_t)(esp+0x78u)));
  // 0x43a485: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x43a489: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x43a48d: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x43a48f: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x43a493: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x43a494: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x43a495: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x43a498: mov dword ptr [eax + 0x10], ecx
  W32((uint32_t)(eax+0x10u),ecx);
  // 0x43a49b: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x43a49d: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x43a49e: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x43a49f: add esp, 0x64
  { uint32_t a=esp, b=0x64u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x43a4a2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0043a4a3:;
  // 0x43a4a3: mov edx, dword ptr [esp + 0x78]
  edx=(uint32_t)(R32((uint32_t)(esp+0x78u)));
  // 0x43a4a7: push 0x4399a0
  { uint32_t v=0x4399a0u; esp-=4; W32(esp,v); }
  // 0x43a4ac: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x43a4ae: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x43a4af: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x43a4b0: call 0x663a30
  esp-=4; W32(esp,0x43a4b5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00663a30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x43a4b5: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x43a4b8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x43a4b9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x43a4ba: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x43a4bc: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x43a4bd: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x43a4be: add esp, 0x64
  { uint32_t a=esp, b=0x64u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x43a4c1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0043a4c2:;
  // 0x43a4c2: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x43a4c4: je 0x43a4e0
  if ((fr==0)) goto L_0043a4e0;
  // 0x43a4c6: cmp edi, 0x100
  { uint32_t a=edi, b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x43a4cc: je 0x43a4e0
  if ((fa==fb)) goto L_0043a4e0;
  // 0x43a4ce: cmp edi, 0x180
  { uint32_t a=edi, b=0x180u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x43a4d4: je 0x43a4e0
  if ((fa==fb)) goto L_0043a4e0;
  // 0x43a4d6: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x43a4d8: call 0x44aff0
  esp-=4; W32(esp,0x43a4ddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0044aff0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x43a4dd: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0043a4e0:;
  // 0x43a4e0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x43a4e1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x43a4e2: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x43a4e4: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x43a4e5: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x43a4e6: add esp, 0x64
  { uint32_t a=esp, b=0x64u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x43a4e9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0043a580(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x43a580: mov eax, 0x742ac8
  eax=(uint32_t)(0x742ac8u);
  // 0x43a585: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0043a590(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x43a590: call 0x472e40
  esp-=4; W32(esp,0x43a595u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472e40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x43a595: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x43a597: jne 0x43a628
  if ((fr!=0)) goto L_0043a628;
  // 0x43a59d: fld dword ptr [0x742ab4]
  y1=((double)rt_f32(R32((uint32_t)(0x742ab4u))));
  // 0x43a5a3: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x43a5a5: cmp word ptr [0x742abe], dx
  { uint32_t a=R16((uint32_t)(0x742abeu)), b=(edx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x43a5ac: mov word ptr [0x742abc], dx
  W16((uint32_t)(0x742abcu),(edx&0xffffu));
  // 0x43a5b3: je 0x43a5c9
  if ((fa==fb)) goto L_0043a5c9;
  // 0x43a5b5: fsub dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1-v; }
  // 0x43a5bb: mov word ptr [0x742abe], dx
  W16((uint32_t)(0x742abeu),(edx&0xffffu));
  // 0x43a5c2: fstp dword ptr [0x742ac0]
  W32((uint32_t)(0x742ac0u), rt_u32f((float)y1)); (void)0;
  // 0x43a5c8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0043a5c9:;
  // 0x43a5c9: fcomp dword ptr [0x68f064]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f064u))); rt_fcom(c, y1, v); (void)0; }
  // 0x43a5cf: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x43a5d1: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x43a5d4: jne 0x43a60f
  if ((fr!=0)) goto L_0043a60f;
  // 0x43a5d6: fld dword ptr [0x742ac0]
  y1=((double)rt_f32(R32((uint32_t)(0x742ac0u))));
  // 0x43a5dc: mov word ptr [0x742abc], dx
  W16((uint32_t)(0x742abcu),(edx&0xffffu));
  // 0x43a5e3: fmul dword ptr [0x68f060]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f060u))); y1=y1*v; }
  // 0x43a5e9: mov word ptr [0x742abe], dx
  W16((uint32_t)(0x742abeu),(edx&0xffffu));
  // 0x43a5f0: fld dword ptr [0x742ab4]
  y2=((double)rt_f32(R32((uint32_t)(0x742ab4u))));
  // 0x43a5f6: fsub st(1)
  { double v=y1; y2=y2-v; }
  // 0x43a5f8: fstp dword ptr [0x742ab4]
  W32((uint32_t)(0x742ab4u), rt_u32f((float)y2)); (void)0;
  // 0x43a5fe: fld dword ptr [0x742ab8]
  y2=((double)rt_f32(R32((uint32_t)(0x742ab8u))));
  // 0x43a604: fsub st(1)
  { double v=y1; y2=y2-v; }
  // 0x43a606: fstp dword ptr [0x742ab8]
  W32((uint32_t)(0x742ab8u), rt_u32f((float)y2)); (void)0;
  // 0x43a60c: fstp st(0)
  y1=y1; (void)0;
  // 0x43a60e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0043a60f:;
  // 0x43a60f: mov dword ptr [0x742ac0], 0
  W32((uint32_t)(0x742ac0u),0x0u);
  // 0x43a619: mov word ptr [0x742abc], dx
  W16((uint32_t)(0x742abcu),(edx&0xffffu));
  // 0x43a620: mov word ptr [0x742abe], dx
  W16((uint32_t)(0x742abeu),(edx&0xffffu));
  // 0x43a627: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0043a628:;
  // 0x43a628: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x43a62a: call 0x60b330
  esp-=4; W32(esp,0x43a62fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b330(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x43a62f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x43a632: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x43a634: je 0x43a65b
  if ((fr==0)) goto L_0043a65b;
  // 0x43a636: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x43a638: mov dword ptr [0x742ab8], 0x3f800000
  W32((uint32_t)(0x742ab8u),0x3f800000u);
  // 0x43a642: mov dword ptr [0x742ab4], 0x3f800000
  W32((uint32_t)(0x742ab4u),0x3f800000u);
  // 0x43a64c: mov word ptr [0x742abe], dx
  W16((uint32_t)(0x742abeu),(edx&0xffffu));
  // 0x43a653: mov word ptr [0x742abc], dx
  W16((uint32_t)(0x742abcu),(edx&0xffffu));
  // 0x43a65a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0043a65b:;
  // 0x43a65b: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
  // 0x43a65d: call 0x471f70
  esp-=4; W32(esp,0x43a662u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00471f70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x43a662: mov cx, word ptr [0x742abc]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(0x742abcu)))&0xffffu);
  // 0x43a669: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x43a66c: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x43a66e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x43a670: je 0x43a6a2
  if ((fr==0)) goto L_0043a6a2;
  // 0x43a672: fld dword ptr [0x742ab4]
  y1=((double)rt_f32(R32((uint32_t)(0x742ab4u))));
  // 0x43a678: fcomp dword ptr [0x68f05c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f05cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x43a67e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x43a680: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x43a683: jp 0x43a6a2
  if (pf) goto L_0043a6a2;
  // 0x43a685: cmp cx, dx
  { uint32_t a=(ecx&0xffffu), b=(edx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x43a688: jg 0x43a6a7
  if (((int16_t)fa>(int16_t)fb)) goto L_0043a6a7;
  // 0x43a68a: cmp word ptr [0x742abe], dx
  { uint32_t a=R16((uint32_t)(0x742abeu)), b=(edx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x43a691: jne 0x43a6a2
  if ((fa!=fb)) goto L_0043a6a2;
  // 0x43a693: mov cx, 0x14
  ecx=(ecx&0xffff0000u)|((uint32_t)(0x14u)&0xffffu);
  // 0x43a697: mov word ptr [0x742abe], 1
  W16((uint32_t)(0x742abeu),0x1u);
  // 0x43a6a0: jmp 0x43a6a7
  goto L_0043a6a7;
L_0043a6a2:;
  // 0x43a6a2: cmp cx, dx
  { uint32_t a=(ecx&0xffffu), b=(edx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x43a6a5: jle 0x43a6d4
  if (((int16_t)fa<=(int16_t)fb)) goto L_0043a6d4;
L_0043a6a7:;
  // 0x43a6a7: fld dword ptr [0x6b26c8]
  y1=((double)rt_f32(R32((uint32_t)(0x6b26c8u))));
  // 0x43a6ad: dec cx
  { uint32_t a=(ecx&0xffffu); uint32_t r=(a-1u)&0xffffu; of=(a==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); ecx=(ecx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x43a6af: fadd dword ptr [0x742ab4]
  { double v=(double)rt_f32(R32((uint32_t)(0x742ab4u))); y1=y1+v; }
  // 0x43a6b5: mov word ptr [0x742abc], cx
  W16((uint32_t)(0x742abcu),(ecx&0xffffu));
  // 0x43a6bc: fstp dword ptr [0x742ab4]
  W32((uint32_t)(0x742ab4u), rt_u32f((float)y1)); (void)0;
  // 0x43a6c2: fld dword ptr [0x6b26c8]
  y1=((double)rt_f32(R32((uint32_t)(0x6b26c8u))));
  // 0x43a6c8: fadd dword ptr [0x742ab8]
  { double v=(double)rt_f32(R32((uint32_t)(0x742ab8u))); y1=y1+v; }
  // 0x43a6ce: fstp dword ptr [0x742ab8]
  W32((uint32_t)(0x742ab8u), rt_u32f((float)y1)); (void)0;
L_0043a6d4:;
  // 0x43a6d4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}
