#include "x86rt.h"
#include "x86_funcs.h"

void F_0042a387(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x42a387: add dword ptr [eax - 1], edx
  { uint32_t a=R32((uint32_t)(eax+0xffffffffu)), b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(eax+0xffffffffu),r); }
  // 0x42a38a: xchg edx, eax
  { uint32_t t0=edx, t1=eax; edx=(uint32_t)(t1); eax=(uint32_t)(t0); }
  // 0x42a38b: cld 
  c->df=0;
  // 0x42a38c: add byte ptr [eax], al
  { uint32_t a=R8((uint32_t)(eax)), b=(eax&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(eax),r); }
  // 0x42a38e: add byte ptr [ecx + 0x72c610], ah
  { uint32_t a=R8((uint32_t)(ecx+0x72c610u)), b=((eax>>8)&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(ecx+0x72c610u),r); }
  // 0x42a394: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a396: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42a398: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x42a39a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42a39c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a39d: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x42a3a3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x42a3a3: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a3a8: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a3aa: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x42a3ac: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x42a3ae: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42a3b0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a3b1: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x42a3b7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x42a3b7: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a3bc: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a3be: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x42a3c0: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x42a3c2: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42a3c4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a3c5: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x42a3cbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x42a3cb: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a3d0: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a3d2: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42a3d4: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42a3d6: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42a3d8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a3d9: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x42a3dfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x42a3df: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a3e4: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a3e6: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42a3e8: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x42a3ea: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42a3ec: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a3ed: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x42a3f3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x42a3f3: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a3f8: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a3fa: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x42a3fc: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42a3fe: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42a400: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a401: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x42a407u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x42a407: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a40c: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a40e: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42a410: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x42a412: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42a414: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a415: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x42a41bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x42a41b: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a420: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a422: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42a424: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x42a426: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42a428: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a429: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x42a42fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x42a42f: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a434: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a436: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42a438: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42a43a: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42a43c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a43d: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x42a443u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x42a443: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a448: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a44a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42a44c: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x42a44e: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42a450: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a451: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x42a457u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x42a457: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a45c: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a45e: push 0x104
  { uint32_t v=0x104u; esp-=4; W32(esp,v); }
  // 0x42a463: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a464: call dword ptr [ecx + 0x130]
  { uint32_t t=R32((uint32_t)(ecx+0x130u)); esp-=4; W32(esp,0x42a46au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x42a46a: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x42a46c: push 0x6b1620
  { uint32_t v=0x6b1620u; esp-=4; W32(esp,v); }
  // 0x42a471: jmp 0x42a67f
  goto L_0042a67f;
L_0042a67f:;
  // 0x42a67f: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a684: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a686: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42a688: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x42a68a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a68b: call dword ptr [edx + 0x120]
  { uint32_t t=R32((uint32_t)(edx+0x120u)); esp-=4; W32(esp,0x42a691u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x42a691: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a696: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a698: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42a69a: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x42a69c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a69d: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x42a6a3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x42a6a3: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a6a8: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a6aa: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x42a6ac: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
  // 0x42a6ae: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a6af: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x42a6b5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x42a6b5: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a6ba: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a6bc: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42a6be: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x42a6c0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42a6c2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a6c3: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x42a6c9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x42a6c9: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a6ce: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a6d0: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42a6d2: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x42a6d4: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42a6d6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a6d7: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x42a6ddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x42a6dd: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a6e2: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a6e4: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42a6e6: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x42a6e8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42a6ea: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a6eb: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x42a6f1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x42a6f1: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a6f6: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a6f8: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42a6fa: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x42a6fc: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42a6fe: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a6ff: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x42a705u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x42a705: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a70a: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a70c: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x42a70e: push 0xa8
  { uint32_t v=0xa8u; esp-=4; W32(esp,v); }
  // 0x42a713: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a714: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x42a71au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x42a71a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x42a71b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x42a71c: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x42a71f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0042a720(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x42a720: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a722: sub esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x42a725: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x42a726: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x42a727: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x42a729: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x42a72c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x42a72d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x42a72e: lea eax, [esp + 0x24]
  eax=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x42a732: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a733: call 0x427d30
  esp-=4; W32(esp,0x42a738u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00427d30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x42a738: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x42a73b: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x42a73d: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x42a73f: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a744: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a746: push 0xa8
  { uint32_t v=0xa8u; esp-=4; W32(esp,v); }
  // 0x42a74b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a74c: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x42a752u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42a752: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x42a754: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x42a757: je 0x42aca3
  if ((fa==fb)) goto L_0042aca3;
  // 0x42a75d: sub eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x42a760: jne 0x42aebe
  if ((fa!=fb)) goto L_0042aebe;
  // 0x42a766: call 0x402b80
  esp-=4; W32(esp,0x42a76bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402b80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x42a76b: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x42a76f: fild dword ptr [esp + 0xc]
  y1=((double)(int32_t)R32((uint32_t)(esp+0xcu)));
  // 0x42a773: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x42a777: call 0x402b90
  esp-=4; W32(esp,0x42a77cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402b90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x42a77c: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x42a780: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a785: fild dword ptr [esp + 0xc]
  y1=((double)(int32_t)R32((uint32_t)(esp+0xcu)));
  // 0x42a789: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a78b: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x42a78f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x42a790: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x42a794: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a795: call dword ptr [edx + 0x84]
  { uint32_t t=R32((uint32_t)(edx+0x84u)); esp-=4; W32(esp,0x42a79bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42a79b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x42a79d: jge 0x42a7af
  if ((!((fr>>31)&1u))) goto L_0042a7af;
  // 0x42a79f: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x42a7a3: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a7a5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a7a6: call dword ptr [edx + 8]
  { uint32_t t=R32((uint32_t)(edx+0x8u)); esp-=4; W32(esp,0x42a7a9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42a7a9: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x42a7aa: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x42a7ab: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x42a7ae: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0042a7af:;
  // 0x42a7af: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a7b4: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a7b6: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x42a7ba: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x42a7bb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a7bc: call dword ptr [ecx + 0x80]
  { uint32_t t=R32((uint32_t)(ecx+0x80u)); esp-=4; W32(esp,0x42a7c2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42a7c2: call 0x402b50
  esp-=4; W32(esp,0x42a7c7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402b50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x42a7c7: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a7c9: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x42a7cd: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x42a7ce: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42a7d0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a7d1: call dword ptr [ecx + 0x3c]
  { uint32_t t=R32((uint32_t)(ecx+0x3cu)); esp-=4; W32(esp,0x42a7d4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42a7d4: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x42a7d8: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a7dd: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a7df: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42a7e1: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x42a7e2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a7e3: call dword ptr [ecx + 0x7c]
  { uint32_t t=R32((uint32_t)(ecx+0x7cu)); esp-=4; W32(esp,0x42a7e6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42a7e6: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x42a7ea: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a7ec: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a7ed: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x42a7f0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42a7f0: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x42a7f4: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x42a7f8: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x42a7fa: mov dword ptr [0x6b1800], edx
  W32((uint32_t)(0x6b1800u),edx);
  // 0x42a800: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42a802: mov dword ptr [0x6b1840], eax
  W32((uint32_t)(0x6b1840u),eax);
  // 0x42a807: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a80c: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x42a80e: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x42a810: mov dword ptr [0x6b1804], 0
  W32((uint32_t)(0x6b1804u),0x0u);
  // 0x42a81a: mov dword ptr [0x6b1810], 0x40800000
  W32((uint32_t)(0x6b1810u),0x40800000u);
  // 0x42a824: mov dword ptr [0x6b1820], 0
  W32((uint32_t)(0x6b1820u),0x0u);
  // 0x42a82e: mov dword ptr [0x6b1824], 0
  W32((uint32_t)(0x6b1824u),0x0u);
  // 0x42a838: mov dword ptr [0x6b1844], ecx
  W32((uint32_t)(0x6b1844u),ecx);
  // 0x42a83e: mov dword ptr [0x6b1850], 0x40800000
  W32((uint32_t)(0x6b1850u),0x40800000u);
  // 0x42a848: mov dword ptr [0x6b1854], 0x40800000
  W32((uint32_t)(0x6b1854u),0x40800000u);
  // 0x42a852: mov dword ptr [0x6b1860], 0
  W32((uint32_t)(0x6b1860u),0x0u);
  // 0x42a85c: mov dword ptr [0x6b1864], edx
  W32((uint32_t)(0x6b1864u),edx);
  // 0x42a862: mov dword ptr [0x6b1874], 0x40800000
  W32((uint32_t)(0x6b1874u),0x40800000u);
  // 0x42a86c: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a86e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a86f: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x42a875u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42a875: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a87a: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a87c: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x42a87e: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
  // 0x42a880: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a881: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x42a887u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42a887: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a88c: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a88e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42a890: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x42a892: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a893: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x42a899u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42a899: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a89e: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a8a0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42a8a2: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x42a8a4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a8a5: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x42a8abu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42a8ab: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a8b0: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a8b2: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42a8b4: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x42a8b6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a8b7: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x42a8bdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42a8bd: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a8c2: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a8c4: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42a8c6: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x42a8c8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a8c9: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x42a8cfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42a8cf: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a8d4: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a8d6: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42a8d8: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x42a8da: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a8db: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x42a8e1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42a8e1: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x42a8e3: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a8e8: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a8ea: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x42a8eb: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42a8ed: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a8ee: call dword ptr [edx + 0xf4]
  { uint32_t t=R32((uint32_t)(edx+0xf4u)); esp-=4; W32(esp,0x42a8f4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42a8f4: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a8f9: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a8fb: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42a8fd: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x42a8ff: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42a901: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a902: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x42a908u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42a908: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a90d: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a90f: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42a911: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x42a913: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42a915: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a916: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x42a91cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42a91c: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a921: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a923: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42a925: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x42a927: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42a929: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a92a: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x42a930u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42a930: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a935: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a937: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42a939: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x42a93b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42a93d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a93e: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x42a944u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42a944: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a949: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a94b: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42a94d: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x42a94f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42a951: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a952: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x42a958u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42a958: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a95d: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a95f: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42a961: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42a963: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42a965: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a966: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x42a96cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42a96c: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a971: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a973: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42a975: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42a977: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42a979: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a97a: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x42a980u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42a980: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a985: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a987: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42a989: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x42a98b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42a98d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a98e: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x42a994u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42a994: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a999: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a99b: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42a99d: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x42a99f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42a9a1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a9a2: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x42a9a8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42a9a8: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a9ad: mov esi, dword ptr [eax]
  esi=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a9af: call 0x402b30
  esp-=4; W32(esp,0x42a9b4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402b30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x42a9b4: mov ecx, dword ptr [0x72c610]
  ecx=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a9ba: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a9bb: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42a9bd: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x42a9be: call dword ptr [esi + 0xf4]
  { uint32_t t=R32((uint32_t)(esi+0xf4u)); esp-=4; W32(esp,0x42a9c4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42a9c4: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a9c9: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a9cb: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42a9cd: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x42a9cf: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42a9d1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a9d2: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x42a9d8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42a9d8: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a9dd: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a9df: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42a9e1: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x42a9e3: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42a9e5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a9e6: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x42a9ecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42a9ec: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a9f1: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a9f3: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42a9f5: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x42a9f7: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42a9f9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a9fa: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x42aa00u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42aa00: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42aa05: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42aa07: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x42aa09: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x42aa0b: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42aa0d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42aa0e: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x42aa14u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42aa14: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42aa19: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42aa1b: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x42aa1d: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x42aa1f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42aa21: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42aa22: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x42aa28u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42aa28: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42aa2d: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42aa2f: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42aa31: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42aa33: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42aa35: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42aa36: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x42aa3cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42aa3c: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42aa41: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42aa43: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42aa45: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x42aa47: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42aa49: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42aa4a: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x42aa50u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42aa50: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42aa55: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42aa57: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x42aa59: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42aa5b: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42aa5d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42aa5e: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x42aa64u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42aa64: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42aa69: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42aa6b: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42aa6d: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x42aa6f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42aa71: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42aa72: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x42aa78u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42aa78: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42aa7d: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42aa7f: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42aa81: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x42aa83: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42aa85: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42aa86: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x42aa8cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42aa8c: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42aa91: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42aa93: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42aa95: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42aa97: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42aa99: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42aa9a: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x42aaa0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42aaa0: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42aaa5: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42aaa7: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42aaa9: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x42aaab: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42aaad: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42aaae: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x42aab4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42aab4: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42aab9: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42aabb: push 0x204
  { uint32_t v=0x204u; esp-=4; W32(esp,v); }
  // 0x42aac0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42aac1: call dword ptr [edx + 0x130]
  { uint32_t t=R32((uint32_t)(edx+0x130u)); esp-=4; W32(esp,0x42aac7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42aac7: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42aacc: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42aace: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x42aad0: push 0x6b1800
  { uint32_t v=0x6b1800u; esp-=4; W32(esp,v); }
  // 0x42aad5: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42aad7: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x42aad9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42aada: call dword ptr [ecx + 0x120]
  { uint32_t t=R32((uint32_t)(ecx+0x120u)); esp-=4; W32(esp,0x42aae0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42aae0: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x42aae4: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x42aae8: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x42aaea: mov dword ptr [0x6b17a0], edx
  W32((uint32_t)(0x6b17a0u),edx);
  // 0x42aaf0: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x42aaf2: mov dword ptr [0x6b17ec], edx
  W32((uint32_t)(0x6b17ecu),edx);
  // 0x42aaf8: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x42aafc: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x42aafd: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x42ab01: mov dword ptr [0x6b17d0], eax
  W32((uint32_t)(0x6b17d0u),eax);
  // 0x42ab06: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42ab0b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x42ab0c: mov dword ptr [0x6b17d4], ecx
  W32((uint32_t)(0x6b17d4u),ecx);
  // 0x42ab12: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42ab14: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42ab15: call dword ptr [ecx + 0x7c]
  { uint32_t t=R32((uint32_t)(ecx+0x7cu)); esp-=4; W32(esp,0x42ab18u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42ab18: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x42ab1c: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42ab1e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42ab1f: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x42ab22u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42ab22: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x42ab26: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42ab28: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42ab29: call dword ptr [edx + 8]
  { uint32_t t=R32((uint32_t)(edx+0x8u)); esp-=4; W32(esp,0x42ab2cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42ab2c: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42ab31: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42ab33: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x42ab35: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x42ab37: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42ab38: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x42ab3eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42ab3e: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42ab43: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42ab45: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42ab47: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x42ab49: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42ab4a: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x42ab50u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42ab50: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42ab55: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42ab57: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42ab59: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x42ab5b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42ab5c: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x42ab62u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42ab62: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x42ab66: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42ab6b: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42ab6d: shl ecx, 0x18
  { uint32_t n=0x18u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x42ab70: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x42ab71: push 0x3c
  { uint32_t v=0x3cu; esp-=4; W32(esp,v); }
  // 0x42ab73: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42ab74: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x42ab7au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42ab7a: mov edx, dword ptr [0x72c610]
  edx=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42ab80: mov esi, dword ptr [edx]
  esi=(uint32_t)(R32((uint32_t)(edx)));
  // 0x42ab82: call 0x402b50
  esp-=4; W32(esp,0x42ab87u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402b50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x42ab87: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42ab88: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42ab8d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42ab8f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42ab90: call dword ptr [esi + 0xf4]
  { uint32_t t=R32((uint32_t)(esi+0xf4u)); esp-=4; W32(esp,0x42ab96u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42ab96: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42ab9b: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42ab9d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42ab9f: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x42aba1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42aba3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42aba4: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x42abaau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42abaa: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42abaf: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42abb1: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42abb3: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x42abb5: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42abb7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42abb8: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x42abbeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42abbe: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42abc3: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42abc5: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42abc7: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x42abc9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42abcb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42abcc: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x42abd2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42abd2: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42abd7: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42abd9: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x42abdb: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x42abdd: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42abdf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42abe0: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x42abe6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42abe6: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42abeb: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42abed: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x42abef: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x42abf1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42abf3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42abf4: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x42abfau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42abfa: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42abff: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42ac01: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42ac03: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42ac05: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42ac07: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42ac08: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x42ac0eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42ac0e: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42ac13: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42ac15: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42ac17: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42ac19: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42ac1b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42ac1c: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x42ac22u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42ac22: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42ac27: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42ac29: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x42ac2b: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x42ac2d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42ac2f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42ac30: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x42ac36u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42ac36: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42ac3b: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42ac3d: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42ac3f: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x42ac41: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42ac43: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42ac44: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x42ac4au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42ac4a: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42ac4f: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42ac51: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42ac53: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42ac55: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42ac57: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42ac58: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x42ac5eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42ac5e: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42ac63: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42ac65: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42ac67: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x42ac69: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42ac6b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42ac6c: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x42ac72u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42ac72: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42ac77: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42ac79: push 0x104
  { uint32_t v=0x104u; esp-=4; W32(esp,v); }
  // 0x42ac7e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42ac7f: call dword ptr [edx + 0x130]
  { uint32_t t=R32((uint32_t)(edx+0x130u)); esp-=4; W32(esp,0x42ac85u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42ac85: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42ac8a: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42ac8c: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x42ac8e: push 0x6b17a0
  { uint32_t v=0x6b17a0u; esp-=4; W32(esp,v); }
  // 0x42ac93: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42ac95: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x42ac97: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42ac98: call dword ptr [ecx + 0x120]
  { uint32_t t=R32((uint32_t)(ecx+0x120u)); esp-=4; W32(esp,0x42ac9eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42ac9e: jmp 0x42aebe
  goto L_0042aebe;
L_0042aca3:;
  // 0x42aca3: call 0x402b80
  esp-=4; W32(esp,0x42aca8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402b80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x42aca8: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x42acac: fild dword ptr [esp + 0x18]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x18u)));
  // 0x42acb0: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x42acb4: call 0x402b90
  esp-=4; W32(esp,0x42acb9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402b90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x42acb9: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x42acbd: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x42acc1: fild dword ptr [esp + 0x18]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x18u)));
  // 0x42acc5: fld dword ptr [0x68ef3c]
  y2=((double)rt_f32(R32((uint32_t)(0x68ef3cu))));
  // 0x42accb: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x42accd: mov dword ptr [0x6b1770], eax
  W32((uint32_t)(0x6b1770u),eax);
  // 0x42acd2: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x42acd4: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42acd9: mov dword ptr [0x6b1740], edx
  W32((uint32_t)(0x6b1740u),edx);
  // 0x42acdf: mov dword ptr [0x6b1750], 0x40800000
  W32((uint32_t)(0x6b1750u),0x40800000u);
  // 0x42ace9: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y2)); (void)0;
  // 0x42aced: mov dword ptr [0x6b1758], 0
  W32((uint32_t)(0x6b1758u),0x0u);
  // 0x42acf7: mov dword ptr [0x6b1784], 0x40800000
  W32((uint32_t)(0x6b1784u),0x40800000u);
  // 0x42ad01: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x42ad07: mov dword ptr [0x6b1780], 0x40800000
  W32((uint32_t)(0x6b1780u),0x40800000u);
  // 0x42ad11: mov dword ptr [0x6b1788], 0
  W32((uint32_t)(0x6b1788u),0x0u);
  // 0x42ad1b: mov dword ptr [0x6b179c], 0x40800000
  W32((uint32_t)(0x6b179cu),0x40800000u);
  // 0x42ad25: fst dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1));
  // 0x42ad29: fsub dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1-v; }
  // 0x42ad2d: fld dword ptr [esp + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x42ad31: fadd dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y2=y2+v; }
  // 0x42ad35: fld st(1)
  { double v=y1; y3=(v); }
  // 0x42ad37: fstp dword ptr [0x6b1744]
  W32((uint32_t)(0x6b1744u), rt_u32f((float)y3)); (void)0;
  // 0x42ad3d: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x42ad3f: fstp dword ptr [0x6b175c]
  W32((uint32_t)(0x6b175cu), rt_u32f((float)y2)); (void)0;
  // 0x42ad45: fst dword ptr [0x6b1774]
  W32((uint32_t)(0x6b1774u), rt_u32f((float)y1));
  // 0x42ad4b: fstp dword ptr [0x6b178c]
  W32((uint32_t)(0x6b178cu), rt_u32f((float)y1)); (void)0;
  // 0x42ad51: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x42ad53: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42ad55: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x42ad56: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42ad58: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42ad59: call dword ptr [ecx + 0xf4]
  { uint32_t t=R32((uint32_t)(ecx+0xf4u)); esp-=4; W32(esp,0x42ad5fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42ad5f: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42ad64: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42ad66: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42ad68: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x42ad6a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42ad6c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42ad6d: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x42ad73u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42ad73: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42ad78: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42ad7a: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42ad7c: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42ad7e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42ad80: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42ad81: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x42ad87u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42ad87: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42ad8c: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42ad8e: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42ad90: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42ad92: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42ad94: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42ad95: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x42ad9bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42ad9b: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42ada0: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42ada2: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42ada4: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42ada6: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42ada8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42ada9: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x42adafu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42adaf: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x42adb3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x42adb5: je 0x42add0
  if ((fr==0)) goto L_0042add0;
  // 0x42adb7: mov ecx, dword ptr [0x72c610]
  ecx=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42adbd: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x42adbf: shl eax, 0x18
  { uint32_t n=0x18u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x42adc2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42adc3: push 0x3c
  { uint32_t v=0x3cu; esp-=4; W32(esp,v); }
  // 0x42adc5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x42adc6: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x42adccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42adcc: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x42adce: jmp 0x42add2
  goto L_0042add2;
L_0042add0:;
  // 0x42add0: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
L_0042add2:;
  // 0x42add2: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42add7: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42add9: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x42addb: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42addd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42adde: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x42ade4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42ade4: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42ade9: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42adeb: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42aded: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x42adef: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42adf1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42adf2: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x42adf8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42adf8: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42adfd: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42adff: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42ae01: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x42ae03: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42ae05: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42ae06: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x42ae0cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42ae0c: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42ae11: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42ae13: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42ae15: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x42ae17: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42ae18: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x42ae1eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42ae1e: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42ae23: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42ae25: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42ae27: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x42ae29: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42ae2b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42ae2c: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x42ae32u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42ae32: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42ae37: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42ae39: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42ae3b: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x42ae3d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42ae3f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42ae40: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x42ae46u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42ae46: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42ae4b: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42ae4d: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42ae4f: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x42ae51: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42ae53: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42ae54: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x42ae5au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42ae5a: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42ae5f: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42ae61: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42ae63: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x42ae65: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42ae67: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42ae68: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x42ae6eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42ae6e: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42ae73: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42ae75: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42ae77: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x42ae79: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42ae7a: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x42ae80u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42ae80: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42ae85: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42ae87: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x42ae89: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
  // 0x42ae8b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42ae8c: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x42ae92u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42ae92: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42ae97: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42ae99: push 0x104
  { uint32_t v=0x104u; esp-=4; W32(esp,v); }
  // 0x42ae9e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42ae9f: call dword ptr [ecx + 0x130]
  { uint32_t t=R32((uint32_t)(ecx+0x130u)); esp-=4; W32(esp,0x42aea5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42aea5: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42aeaa: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42aeac: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x42aeae: push 0x6b1740
  { uint32_t v=0x6b1740u; esp-=4; W32(esp,v); }
  // 0x42aeb3: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42aeb5: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x42aeb7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42aeb8: call dword ptr [edx + 0x120]
  { uint32_t t=R32((uint32_t)(edx+0x120u)); esp-=4; W32(esp,0x42aebeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
L_0042aebe:;
  // 0x42aebe: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42aec3: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42aec5: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42aec7: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x42aec9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42aeca: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x42aed0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42aed0: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42aed5: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42aed7: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x42aed9: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
  // 0x42aedb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42aedc: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x42aee2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42aee2: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42aee7: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42aee9: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42aeeb: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x42aeed: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42aeef: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42aef0: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x42aef6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42aef6: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42aefb: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42aefd: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42aeff: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x42af01: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42af03: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42af04: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x42af0au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42af0a: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42af0f: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42af11: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42af13: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x42af15: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42af17: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42af18: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x42af1eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42af1e: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42af23: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42af25: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42af27: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x42af29: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42af2b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42af2c: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x42af32u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42af32: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42af37: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42af39: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x42af3b: push 0xa8
  { uint32_t v=0xa8u; esp-=4; W32(esp,v); }
  // 0x42af40: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42af41: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x42af47u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42af47: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x42af48: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x42af49: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x42af4c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0042af50(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x42af50: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x42af53: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x42af54: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x42af55: mov ebp, dword ptr [esp + 0x24]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x42af59: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x42af5a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x42af5b: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x42af5d: call 0x402b80
  esp-=4; W32(esp,0x42af62u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402b80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x42af62: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x42af66: fild dword ptr [esp + 0x1c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x1cu)));
  // 0x42af6a: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x42af6e: call 0x402b90
  esp-=4; W32(esp,0x42af73u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402b90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x42af73: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x42af77: fild dword ptr [esp + 0x18]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x18u)));
  // 0x42af7b: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x42af7f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x42af81: mov dword ptr [esp + 0x10], 0
  W32((uint32_t)(esp+0x10u),0x0u);
  // 0x42af89: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x42af8d: je 0x42afa6
  if ((fr==0)) goto L_0042afa6;
  // 0x42af8f: mov eax, dword ptr [ebx + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x42af92: mov ecx, dword ptr [ebx + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x10u)));
  // 0x42af95: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42af96: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x42af97: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x42af9b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x42af9c: call 0x427d30
  esp-=4; W32(esp,0x42afa1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00427d30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x42afa1: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x42afa4: jmp 0x42afb8
  goto L_0042afb8;
L_0042afa6:;
  // 0x42afa6: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42afab: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42afad: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42afaf: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x42afb1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42afb2: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x42afb8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
L_0042afb8:;
  // 0x42afb8: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x42afba: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x42afbe: fmul dword ptr [0x68ef3c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ef3cu))); y1=y1*v; }
  // 0x42afc4: mov esi, dword ptr [ebx + 0x30]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x30u)));
  // 0x42afc7: mov edi, dword ptr [ebx + 0x34]
  edi=(uint32_t)(R32((uint32_t)(ebx+0x34u)));
  // 0x42afca: mov ebx, dword ptr [ebx + 0x38]
  ebx=(uint32_t)(R32((uint32_t)(ebx+0x38u)));
  // 0x42afcd: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x42afd1: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x42afd5: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x42afdb: fst dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1));
  // 0x42afdf: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1-v; }
  // 0x42afe3: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x42afe7: fadd dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y2=y2+v; }
  // 0x42afeb: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y2)); (void)0;
  // 0x42afef: jge 0x42b00b
  if ((!((fr>>31)&1u))) goto L_0042b00b;
  // 0x42aff1: neg ebp
  { uint32_t a=ebp; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x42aff3: mov dword ptr [esp + 0x2c], ebp
  W32((uint32_t)(esp+0x2cu),ebp);
  // 0x42aff7: fild dword ptr [esp + 0x2c]
  y2=((double)(int32_t)R32((uint32_t)(esp+0x2cu)));
  // 0x42affb: fdivr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y2=v/y2; }
  // 0x42b001: fst dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y2));
  // 0x42b005: fld dword ptr [esp + 0x2c]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x42b009: jmp 0x42b017
  goto L_0042b017;
L_0042b00b:;
  // 0x42b00b: fild dword ptr [esp + 0x2c]
  y2=((double)(int32_t)R32((uint32_t)(esp+0x2cu)));
  // 0x42b00f: fst dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y2));
  // 0x42b013: fld dword ptr [esp + 0x2c]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
L_0042b017:;
  // 0x42b017: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x42b01b: fld st(2)
  { double v=y1; y4=(v); }
  // 0x42b01d: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x42b021: fstp dword ptr [0x6b1884]
  W32((uint32_t)(0x6b1884u), rt_u32f((float)y4)); (void)0;
  // 0x42b027: fld st(1)
  { double v=y2; y4=(v); }
  // 0x42b029: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x42b02b: fstp dword ptr [0x6b1890]
  W32((uint32_t)(0x6b1890u), rt_u32f((float)y4)); (void)0;
  // 0x42b031: mov dword ptr [0x6b1880], edx
  W32((uint32_t)(0x6b1880u),edx);
  // 0x42b037: fxch st(2)
  { double v=y3; y3=y1; y1=v; }
  // 0x42b039: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x42b03b: fstp dword ptr [0x6b189c]
  W32((uint32_t)(0x6b189cu), rt_u32f((float)y3)); (void)0;
  // 0x42b041: mov dword ptr [0x6b18cc], edx
  W32((uint32_t)(0x6b18ccu),edx);
  // 0x42b047: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x42b04b: fstp dword ptr [0x6b18c0]
  W32((uint32_t)(0x6b18c0u), rt_u32f((float)y2)); (void)0;
  // 0x42b051: mov dword ptr [0x6b18b0], eax
  W32((uint32_t)(0x6b18b0u),eax);
  // 0x42b056: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42b05b: fst dword ptr [0x6b18c4]
  W32((uint32_t)(0x6b18c4u), rt_u32f((float)y1));
  // 0x42b061: mov dword ptr [0x6b1898], 0
  W32((uint32_t)(0x6b1898u),0x0u);
  // 0x42b06b: fstp dword ptr [0x6b18dc]
  W32((uint32_t)(0x6b18dcu), rt_u32f((float)y1)); (void)0;
  // 0x42b071: mov dword ptr [0x6b18b4], ecx
  W32((uint32_t)(0x6b18b4u),ecx);
  // 0x42b077: mov dword ptr [0x6b18c8], 0
  W32((uint32_t)(0x6b18c8u),0x0u);
  // 0x42b081: mov edx, dword ptr [edx]
  edx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x42b083: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42b085: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x42b086: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42b088: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42b089: call dword ptr [ecx + 0xf4]
  { uint32_t t=R32((uint32_t)(ecx+0xf4u)); esp-=4; W32(esp,0x42b08fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42b08f: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42b094: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42b096: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42b098: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x42b09a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42b09c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42b09d: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x42b0a3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42b0a3: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42b0a8: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42b0aa: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42b0ac: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x42b0ae: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42b0b0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42b0b1: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x42b0b7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42b0b7: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42b0bc: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42b0be: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42b0c0: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x42b0c2: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42b0c4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42b0c5: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x42b0cbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42b0cb: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42b0d0: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42b0d2: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42b0d4: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x42b0d6: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42b0d8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42b0d9: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x42b0dfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42b0df: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42b0e4: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42b0e6: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42b0e8: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x42b0ea: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42b0ec: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42b0ed: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x42b0f3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42b0f3: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42b0f8: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42b0fa: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42b0fc: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42b0fe: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42b100: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42b101: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x42b107u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42b107: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42b10c: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42b10e: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x42b110: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x42b112: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42b114: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42b115: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x42b11bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42b11b: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42b120: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42b122: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x42b124: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42b126: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42b128: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42b129: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x42b12fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42b12f: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x42b133: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42b138: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42b13a: and esi, 0xff
  { uint32_t r=esi&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x42b140: shl edx, 8
  { uint32_t n=0x8u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x42b143: or esi, edx
  { uint32_t r=esi|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x42b145: shl esi, 8
  { uint32_t n=0x8u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x42b148: and edi, 0xff
  { uint32_t r=edi&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x42b14e: or esi, edi
  { uint32_t r=esi|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x42b150: shl esi, 8
  { uint32_t n=0x8u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x42b153: and ebx, 0xff
  { uint32_t r=ebx&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x42b159: or esi, ebx
  { uint32_t r=esi|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x42b15b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x42b15c: push 0x3c
  { uint32_t v=0x3cu; esp-=4; W32(esp,v); }
  // 0x42b15e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42b15f: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x42b165u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42b165: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42b16a: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42b16c: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42b16e: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42b170: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42b172: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42b173: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x42b179u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42b179: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x42b17d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x42b17e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x42b17f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x42b181: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42b186: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42b188: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x42b189: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x42b18a: je 0x42b190
  if ((fr==0)) goto L_0042b190;
  // 0x42b18c: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x42b18e: jmp 0x42b192
  goto L_0042b192;
L_0042b190:;
  // 0x42b190: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
L_0042b192:;
  // 0x42b192: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x42b194: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42b196: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42b197: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x42b19du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42b19d: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42b1a2: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42b1a4: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42b1a6: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x42b1a8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42b1aa: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42b1ab: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x42b1b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42b1b1: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42b1b6: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42b1b8: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42b1ba: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x42b1bc: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42b1be: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42b1bf: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x42b1c5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42b1c5: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x42b1c9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x42b1cb: jne 0x42b1e2
  if ((fr!=0)) goto L_0042b1e2;
  // 0x42b1cd: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42b1d2: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42b1d4: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x42b1d6: push 0xa8
  { uint32_t v=0xa8u; esp-=4; W32(esp,v); }
  // 0x42b1db: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42b1dc: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x42b1e2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
L_0042b1e2:;
  // 0x42b1e2: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42b1e7: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42b1e9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42b1eb: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x42b1ed: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42b1ee: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x42b1f4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42b1f4: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42b1f9: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42b1fb: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x42b1fd: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
  // 0x42b1ff: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42b200: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x42b206u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42b206: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42b20b: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42b20d: push 0x104
  { uint32_t v=0x104u; esp-=4; W32(esp,v); }
  // 0x42b212: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42b213: call dword ptr [edx + 0x130]
  { uint32_t t=R32((uint32_t)(edx+0x130u)); esp-=4; W32(esp,0x42b219u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42b219: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42b21e: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42b220: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x42b222: push 0x6b1880
  { uint32_t v=0x6b1880u; esp-=4; W32(esp,v); }
  // 0x42b227: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42b229: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x42b22b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42b22c: call dword ptr [ecx + 0x120]
  { uint32_t t=R32((uint32_t)(ecx+0x120u)); esp-=4; W32(esp,0x42b232u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42b232: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42b237: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42b239: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42b23b: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x42b23d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42b23e: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x42b244u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42b244: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42b249: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42b24b: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x42b24d: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
  // 0x42b24f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42b250: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x42b256u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42b256: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42b25b: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42b25d: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42b25f: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x42b261: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42b263: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42b264: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x42b26au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42b26a: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42b26f: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42b271: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42b273: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x42b275: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42b277: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42b278: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x42b27eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42b27e: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42b283: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42b285: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x42b287: push 0xa8
  { uint32_t v=0xa8u; esp-=4; W32(esp,v); }
  // 0x42b28c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42b28d: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x42b293u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42b293: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x42b296: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0042b2a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x42b2a0: movzx edx, byte ptr [0x72d277]
  edx=(uint32_t)(R8((uint32_t)(0x72d277u)));
  // 0x42b2a7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x42b2a8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x42b2a9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x42b2aa: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x42b2ac: mov ecx, 0x14
  ecx=(uint32_t)(0x14u);
  // 0x42b2b1: mov edi, 0x72d270
  edi=(uint32_t)(0x72d270u);
  // 0x42b2b6: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x42b2b8: mov ebx, 0x80
  ebx=(uint32_t)(0x80u);
  // 0x42b2bd: mov ecx, 0xdc
  ecx=(uint32_t)(0xdcu);
  // 0x42b2c2: mov dword ptr [0x72d2ac], ecx
  W32((uint32_t)(0x72d2acu),ecx);
  // 0x42b2c8: mov dword ptr [0x72d284], ecx
  W32((uint32_t)(0x72d284u),ecx);
  // 0x42b2ce: mov dword ptr [0x72d2a8], ebx
  W32((uint32_t)(0x72d2a8u),ebx);
  // 0x42b2d4: mov dword ptr [0x72d2a4], ebx
  W32((uint32_t)(0x72d2a4u),ebx);
  // 0x42b2da: mov dword ptr [0x72d2a0], ebx
  W32((uint32_t)(0x72d2a0u),ebx);
  // 0x42b2e0: mov ecx, 0x14
  ecx=(uint32_t)(0x14u);
  // 0x42b2e5: mov esi, 0x72d270
  esi=(uint32_t)(0x72d270u);
  // 0x42b2ea: mov edi, 0x72d220
  edi=(uint32_t)(0x72d220u);
  // 0x42b2ef: mov dword ptr [0x72d288], 0x42
  W32((uint32_t)(0x72d288u),0x42u);
  // 0x42b2f9: mov dword ptr [0x72d28c], eax
  W32((uint32_t)(0x72d28cu),eax);
  // 0x42b2fe: mov dword ptr [0x72d280], 0x21
  W32((uint32_t)(0x72d280u),0x21u);
  // 0x42b308: mov dword ptr [0x72d298], 0x47
  W32((uint32_t)(0x72d298u),0x47u);
  // 0x42b312: mov dword ptr [0x72d29c], eax
  W32((uint32_t)(0x72d29cu),eax);
  // 0x42b317: mov dword ptr [0x72d290], 0x3001c
  W32((uint32_t)(0x72d290u),0x3001cu);
  // 0x42b321: mov dword ptr [0x72d294], eax
  W32((uint32_t)(0x72d294u),eax);
  // 0x42b326: mov dword ptr [0x72d2bc], 0x3f800000
  W32((uint32_t)(0x72d2bcu),0x3f800000u);
  // 0x42b330: mov dword ptr [0x72d2b8], 0x3f800000
  W32((uint32_t)(0x72d2b8u),0x3f800000u);
  // 0x42b33a: mov dword ptr [0x72d2b4], 0x3f800000
  W32((uint32_t)(0x72d2b4u),0x3f800000u);
  // 0x42b344: mov dword ptr [0x72d2b0], 0x3f800000
  W32((uint32_t)(0x72d2b0u),0x3f800000u);
  // 0x42b34e: mov byte ptr [0x72d277], dl
  W8((uint32_t)(0x72d277u),(edx&0xffu));
  // 0x42b354: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x42b356: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x42b357: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x42b358: mov dword ptr [0x72d234], ebx
  W32((uint32_t)(0x72d234u),ebx);
  // 0x42b35e: mov dword ptr [0x72d238], 0x42
  W32((uint32_t)(0x72d238u),0x42u);
  // 0x42b368: mov dword ptr [0x72d23c], eax
  W32((uint32_t)(0x72d23cu),eax);
  // 0x42b36d: mov dword ptr [0x72d230], 0x64
  W32((uint32_t)(0x72d230u),0x64u);
  // 0x42b377: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x42b378: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0042b380(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x42b380: mov ecx, dword ptr [0x72d2ac]
  ecx=(uint32_t)(R32((uint32_t)(0x72d2acu)));
  // 0x42b386: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x42b388: or eax, 0x21
  { uint32_t r=eax|0x21u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x42b38b: mov dword ptr [0x72d280], eax
  W32((uint32_t)(0x72d280u),eax);
  // 0x42b390: mov eax, 0x80
  eax=(uint32_t)(0x80u);
  // 0x42b395: mov dword ptr [0x72d288], 0x42
  W32((uint32_t)(0x72d288u),0x42u);
  // 0x42b39f: mov dword ptr [0x72d28c], 0
  W32((uint32_t)(0x72d28cu),0x0u);
  // 0x42b3a9: mov dword ptr [0x72d284], ecx
  W32((uint32_t)(0x72d284u),ecx);
  // 0x42b3af: mov dword ptr [0x72d2a8], eax
  W32((uint32_t)(0x72d2a8u),eax);
  // 0x42b3b4: mov dword ptr [0x72d2a4], eax
  W32((uint32_t)(0x72d2a4u),eax);
  // 0x42b3b9: mov dword ptr [0x72d2a0], eax
  W32((uint32_t)(0x72d2a0u),eax);
  // 0x42b3be: mov dword ptr [0x72d2ac], 0xdc
  W32((uint32_t)(0x72d2acu),0xdcu);
  // 0x42b3c8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0042b3d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x42b3d0: movzx eax, byte ptr [0x72d284]
  eax=(uint32_t)(R8((uint32_t)(0x72d284u)));
  // 0x42b3d7: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x42b3d9: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x42b3da: or ecx, 0x21
  { uint32_t r=ecx|0x21u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x42b3dd: mov dword ptr [0x72d288], 0x42
  W32((uint32_t)(0x72d288u),0x42u);
  // 0x42b3e7: mov dword ptr [0x72d28c], 0
  W32((uint32_t)(0x72d28cu),0x0u);
  // 0x42b3f1: mov dword ptr [0x72d280], ecx
  W32((uint32_t)(0x72d280u),ecx);
  // 0x42b3f7: mov dword ptr [0x72d284], eax
  W32((uint32_t)(0x72d284u),eax);
  // 0x42b3fc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0042b420(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x42b420: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x42b421: movzx eax, byte ptr [0x72d276]
  eax=(uint32_t)(R8((uint32_t)(0x72d276u)));
  // 0x42b428: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42b429: call 0x4354b0
  esp-=4; W32(esp,0x42b42eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004354b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x42b42e: movzx eax, byte ptr [0x72d274]
  eax=(uint32_t)(R8((uint32_t)(0x72d274u)));
  // 0x42b435: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x42b438: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x42b439: je 0x42b4ba
  if (zf) goto L_0042b4ba;
  // 0x42b43b: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x42b43c: je 0x42b484
  if (zf) goto L_0042b484;
  // 0x42b43e: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x42b43f: jne 0x42b4e6
  if (!zf) goto L_0042b4e6;
  // 0x42b445: lea ecx, [esp]
  ecx=(uint32_t)((uint32_t)(esp));
  // 0x42b449: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x42b44a: call 0x434d40
  esp-=4; W32(esp,0x42b44fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00434d40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x42b44f: movzx edx, byte ptr [0x72d274]
  edx=(uint32_t)(R8((uint32_t)(0x72d274u)));
  // 0x42b456: movsx eax, byte ptr [0x72d275]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0x72d275u)));
  // 0x42b45d: sub edx, 2
  { uint32_t a=edx, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x42b460: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x42b461: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42b462: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x42b466: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x42b467: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x42b46b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x42b46c: mov eax, 0x72d270
  eax=(uint32_t)(0x72d270u);
  // 0x42b471: call 0x42af50
  esp-=4; W32(esp,0x42b476u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0042af50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x42b476: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x42b479: call 0x4354e0
  esp-=4; W32(esp,0x42b47eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004354e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x42b47e: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x42b482: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x42b483: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0042b484:;
  // 0x42b484: lea eax, [esp]
  eax=(uint32_t)((uint32_t)(esp));
  // 0x42b488: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42b489: call 0x434d40
  esp-=4; W32(esp,0x42b48eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00434d40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x42b48e: movsx ecx, byte ptr [0x72d275]
  ecx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0x72d275u)));
  // 0x42b495: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x42b497: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x42b498: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x42b49c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x42b49d: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x42b4a1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42b4a2: mov eax, 0x72d270
  eax=(uint32_t)(0x72d270u);
  // 0x42b4a7: call 0x42af50
  esp-=4; W32(esp,0x42b4acu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0042af50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x42b4ac: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x42b4af: call 0x4354e0
  esp-=4; W32(esp,0x42b4b4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004354e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x42b4b4: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x42b4b8: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x42b4b9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0042b4ba:;
  // 0x42b4ba: call 0x434d00
  esp-=4; W32(esp,0x42b4bfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00434d00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x42b4bf: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42b4c1: movsx edx, byte ptr [0x72d275]
  edx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0x72d275u)));
  // 0x42b4c8: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42b4ca: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x42b4cb: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x42b4cf: mov dword ptr [esp + 8], ecx
  W32((uint32_t)(esp+0x8u),ecx);
  // 0x42b4d3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42b4d4: lea ecx, [esp + 0xc]
  ecx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x42b4d8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x42b4d9: mov eax, 0x72d270
  eax=(uint32_t)(0x72d270u);
  // 0x42b4de: call 0x42af50
  esp-=4; W32(esp,0x42b4e3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0042af50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x42b4e3: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0042b4e6:;
  // 0x42b4e6: call 0x4354e0
  esp-=4; W32(esp,0x42b4ebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004354e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x42b4eb: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x42b4ef: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x42b4f0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0042b500(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x42b500: mov ax, word ptr [esp + 4]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x4u)))&0xffffu);
  // 0x42b505: mov word ptr [0x72d270], ax
  W16((uint32_t)(0x72d270u),(eax&0xffffu));
  // 0x42b50b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0042b510(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x42b510: movzx eax, word ptr [0x72d270]
  eax=(uint32_t)(R16((uint32_t)(0x72d270u)));
  // 0x42b517: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x42b51a: je 0x42b52b
  if ((fa==fb)) goto L_0042b52b;
  // 0x42b51c: sub eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x42b51f: jne 0x42b534
  if ((fa!=fb)) goto L_0042b534;
  // 0x42b521: mov word ptr [0x72d270], 4
  W16((uint32_t)(0x72d270u),0x4u);
  // 0x42b52a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0042b52b:;
  // 0x42b52b: mov word ptr [0x72d270], 1
  W16((uint32_t)(0x72d270u),0x1u);
L_0042b534:;
  // 0x42b534: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0042b540(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x42b540: movzx eax, word ptr [0x72d270]
  eax=(uint32_t)(R16((uint32_t)(0x72d270u)));
  // 0x42b547: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42b54a: je 0x42b560
  if ((fa==fb)) goto L_0042b560;
  // 0x42b54c: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42b54f: jle 0x42b569
  if (((int32_t)fa<=(int32_t)fb)) goto L_0042b569;
  // 0x42b551: cmp eax, 5
  { uint32_t a=eax, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42b554: jg 0x42b569
  if (((int32_t)fa>(int32_t)fb)) goto L_0042b569;
  // 0x42b556: mov word ptr [0x72d270], 2
  W16((uint32_t)(0x72d270u),0x2u);
  // 0x42b55f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0042b560:;
  // 0x42b560: mov word ptr [0x72d270], 0
  W16((uint32_t)(0x72d270u),0x0u);
L_0042b569:;
  // 0x42b569: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0042b5b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x42b5b0: movzx eax, word ptr [0x72d270]
  eax=(uint32_t)(R16((uint32_t)(0x72d270u)));
  // 0x42b5b7: add eax, -2
  { uint32_t a=eax, b=0xfffffffeu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x42b5ba: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42b5bd: ja 0x42b5d9
  if ((fa>fb)) goto L_0042b5d9;
  // 0x42b5bf: jmp dword ptr [eax*4 + 0x42b5dc]
  { uint32_t t=R32((uint32_t)(eax*4u+0x42b5dcu)); switch (t) { case 0x42b5c6u: goto L_0042b5c6; case 0x42b5d0u: goto L_0042b5d0; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_0042b5c6:;
  // 0x42b5c6: mov word ptr [0x72d270], 0
  W16((uint32_t)(0x72d270u),0x0u);
  // 0x42b5cf: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0042b5d0:;
  // 0x42b5d0: mov word ptr [0x72d270], 1
  W16((uint32_t)(0x72d270u),0x1u);
L_0042b5d9:;
  // 0x42b5d9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0042b640(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x42b640: mov al, byte ptr [esp + 4]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x4u)))&0xffu);
  // 0x42b644: mov byte ptr [0x72d273], al
  W8((uint32_t)(0x72d273u),(eax&0xffu));
  // 0x42b649: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0042b680(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x42b680: mov al, byte ptr [esp + 4]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x4u)))&0xffu);
  // 0x42b684: mov byte ptr [0x72d272], al
  W8((uint32_t)(0x72d272u),(eax&0xffu));
  // 0x42b689: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0042b6a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x42b6a0: mov ecx, dword ptr [0x72d280]
  ecx=(uint32_t)(R32((uint32_t)(0x72d280u)));
  // 0x42b6a6: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x42b6aa: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x42b6ac: mov edx, dword ptr [0x72d284]
  edx=(uint32_t)(R32((uint32_t)(0x72d284u)));
  // 0x42b6b2: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x42b6b5: mov ecx, dword ptr [0x72d288]
  ecx=(uint32_t)(R32((uint32_t)(0x72d288u)));
  // 0x42b6bb: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x42b6be: mov edx, dword ptr [0x72d28c]
  edx=(uint32_t)(R32((uint32_t)(0x72d28cu)));
  // 0x42b6c4: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x42b6c7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0042b6d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x42b6d0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x42b6d4: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42b6d6: mov dword ptr [0x72d280], ecx
  W32((uint32_t)(0x72d280u),ecx);
  // 0x42b6dc: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x42b6df: mov dword ptr [0x72d284], edx
  W32((uint32_t)(0x72d284u),edx);
  // 0x42b6e5: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x42b6e8: mov dword ptr [0x72d288], ecx
  W32((uint32_t)(0x72d288u),ecx);
  // 0x42b6ee: mov edx, dword ptr [eax + 0xc]
  edx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x42b6f1: mov dword ptr [0x72d28c], edx
  W32((uint32_t)(0x72d28cu),edx);
  // 0x42b6f7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0042b700(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x42b700: mov ecx, dword ptr [0x72d2a0]
  ecx=(uint32_t)(R32((uint32_t)(0x72d2a0u)));
  // 0x42b706: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x42b70a: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x42b70c: mov edx, dword ptr [0x72d2a4]
  edx=(uint32_t)(R32((uint32_t)(0x72d2a4u)));
  // 0x42b712: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x42b715: mov ecx, dword ptr [0x72d2a8]
  ecx=(uint32_t)(R32((uint32_t)(0x72d2a8u)));
  // 0x42b71b: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x42b71e: mov edx, dword ptr [0x72d2ac]
  edx=(uint32_t)(R32((uint32_t)(0x72d2acu)));
  // 0x42b724: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x42b727: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0042b730(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x42b730: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x42b734: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42b736: mov dword ptr [0x72d2a0], ecx
  W32((uint32_t)(0x72d2a0u),ecx);
  // 0x42b73c: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x42b73f: mov dword ptr [0x72d2a4], edx
  W32((uint32_t)(0x72d2a4u),edx);
  // 0x42b745: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x42b748: mov dword ptr [0x72d2a8], ecx
  W32((uint32_t)(0x72d2a8u),ecx);
  // 0x42b74e: mov edx, dword ptr [eax + 0xc]
  edx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x42b751: mov dword ptr [0x72d2ac], edx
  W32((uint32_t)(0x72d2acu),edx);
  // 0x42b757: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0042b7d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x42b7d0: mov al, byte ptr [esp + 4]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x4u)))&0xffu);
  // 0x42b7d4: mov byte ptr [0x72d234], al
  W8((uint32_t)(0x72d234u),(eax&0xffu));
  // 0x42b7d9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0042b840(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x42b840: mov al, byte ptr [esp + 4]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x4u)))&0xffu);
  // 0x42b844: mov byte ptr [0x72d278], al
  W8((uint32_t)(0x72d278u),(eax&0xffu));
  // 0x42b849: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0042b8b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x42b8b0: call 0x42d450
  esp-=4; W32(esp,0x42b8b5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0042d450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x42b8b5: cmp eax, 0x14
  { uint32_t a=eax, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42b8b8: jae 0x42b8c0
  if ((fa>=fb)) goto L_0042b8c0;
L_0042b8ba:;
  // 0x42b8ba: mov eax, 0x80
  eax=(uint32_t)(0x80u);
  // 0x42b8bf: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0042b8c0:;
  // 0x42b8c0: cmp eax, 0x2e
  { uint32_t a=eax, b=0x2eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42b8c3: jae 0x42b8cb
  if ((fa>=fb)) goto L_0042b8cb;
L_0042b8c5:;
  // 0x42b8c5: mov eax, 0xaa
  eax=(uint32_t)(0xaau);
  // 0x42b8ca: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0042b8cb:;
  // 0x42b8cb: cmp eax, 0x47
  { uint32_t a=eax, b=0x47u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42b8ce: jae 0x42b8e6
  if ((fa>=fb)) goto L_0042b8e6;
  // 0x42b8d0: cmp eax, 0x3e
  { uint32_t a=eax, b=0x3eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42b8d3: jb 0x42b8e0
  if ((fa<fb)) goto L_0042b8e0;
  // 0x42b8d5: cmp eax, 0x46
  { uint32_t a=eax, b=0x46u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42b8d8: ja 0x42b8e0
  if ((fa>fb)) goto L_0042b8e0;
  // 0x42b8da: mov eax, 0x5a
  eax=(uint32_t)(0x5au);
  // 0x42b8df: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0042b8e0:;
  // 0x42b8e0: mov eax, 0x96
  eax=(uint32_t)(0x96u);
  // 0x42b8e5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0042b8e6:;
  // 0x42b8e6: cmp eax, 0x63
  { uint32_t a=eax, b=0x63u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42b8e9: jae 0x42b8f1
  if ((fa>=fb)) goto L_0042b8f1;
L_0042b8eb:;
  // 0x42b8eb: mov eax, 0xa0
  eax=(uint32_t)(0xa0u);
  // 0x42b8f0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0042b8f1:;
  // 0x42b8f1: cmp eax, 0x69
  { uint32_t a=eax, b=0x69u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42b8f4: jbe 0x42b8c5
  if ((fa<=fb)) goto L_0042b8c5;
  // 0x42b8f6: cmp eax, 0x7d
  { uint32_t a=eax, b=0x7du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42b8f9: jbe 0x42b8eb
  if ((fa<=fb)) goto L_0042b8eb;
  // 0x42b8fb: cmp eax, 0x93
  { uint32_t a=eax, b=0x93u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42b900: jbe 0x42b98f
  if ((fa<=fb)) goto L_0042b98f;
  // 0x42b906: cmp eax, 0x94
  { uint32_t a=eax, b=0x94u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42b90b: jbe 0x42b8c5
  if ((fa<=fb)) goto L_0042b8c5;
  // 0x42b90d: cmp eax, 0x9a
  { uint32_t a=eax, b=0x9au; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42b912: jbe 0x42b8c5
  if ((fa<=fb)) goto L_0042b8c5;
  // 0x42b914: cmp eax, 0x9b
  { uint32_t a=eax, b=0x9bu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42b919: ja 0x42b921
  if ((fa>fb)) goto L_0042b921;
  // 0x42b91b: mov eax, 0x2be
  eax=(uint32_t)(0x2beu);
  // 0x42b920: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0042b921:;
  // 0x42b921: cmp eax, 0x9c
  { uint32_t a=eax, b=0x9cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42b926: jbe 0x42b9bf
  if ((fa<=fb)) goto L_0042b9bf;
  // 0x42b92c: cmp eax, 0x9d
  { uint32_t a=eax, b=0x9du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42b931: jbe 0x42b8eb
  if ((fa<=fb)) goto L_0042b8eb;
  // 0x42b933: cmp eax, 0x9e
  { uint32_t a=eax, b=0x9eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42b938: jbe 0x42b9bf
  if ((fa<=fb)) goto L_0042b9bf;
  // 0x42b93e: cmp eax, 0xb9
  { uint32_t a=eax, b=0xb9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42b943: jbe 0x42b8eb
  if ((fa<=fb)) goto L_0042b8eb;
  // 0x42b945: cmp eax, 0xbd
  { uint32_t a=eax, b=0xbdu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42b94a: ja 0x42b952
  if ((fa>fb)) goto L_0042b952;
  // 0x42b94c: mov eax, 0xc8
  eax=(uint32_t)(0xc8u);
  // 0x42b951: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0042b952:;
  // 0x42b952: cmp eax, 0xd0
  { uint32_t a=eax, b=0xd0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42b957: ja 0x42b970
  if ((fa>fb)) goto L_0042b970;
  // 0x42b959: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x42b95b: cmp eax, 0xd0
  { uint32_t a=eax, b=0xd0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42b960: setne cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x42b963: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x42b964: and ecx, 0x14
  { uint32_t r=ecx&0x14u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x42b967: add ecx, 0xb4
  { uint32_t a=ecx, b=0xb4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x42b96d: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x42b96f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0042b970:;
  // 0x42b970: cmp eax, 0xed
  { uint32_t a=eax, b=0xedu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42b975: ja 0x42b995
  if ((fa>fb)) goto L_0042b995;
  // 0x42b977: add eax, 0xffffff26
  { uint32_t a=eax, b=0xffffff26u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x42b97c: cmp eax, 0xd
  { uint32_t a=eax, b=0xdu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42b97f: ja 0x42b9c5
  if ((fa>fb)) goto L_0042b9c5;
  // 0x42b981: movzx edx, byte ptr [eax + 0x42b9d8]
  edx=(uint32_t)(R8((uint32_t)(eax+0x42b9d8u)));
  // 0x42b988: jmp dword ptr [edx*4 + 0x42b9cc]
  { uint32_t t=R32((uint32_t)(edx*4u+0x42b9ccu)); switch (t) { case 0x42b98fu: goto L_0042b98f; case 0x42b9bfu: goto L_0042b9bf; case 0x42b9c5u: goto L_0042b9c5; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_0042b98f:;
  // 0x42b98f: mov eax, 0xbe
  eax=(uint32_t)(0xbeu);
  // 0x42b994: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0042b995:;
  // 0x42b995: cmp eax, 0xf0
  { uint32_t a=eax, b=0xf0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42b99a: jbe 0x42b8ba
  if ((fa<=fb)) goto L_0042b8ba;
  // 0x42b9a0: cmp eax, 0x109
  { uint32_t a=eax, b=0x109u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42b9a5: ja 0x42b9c5
  if ((fa>fb)) goto L_0042b9c5;
  // 0x42b9a7: add eax, 0xffffff0f
  { uint32_t a=eax, b=0xffffff0fu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x42b9ac: cmp eax, 0x17
  { uint32_t a=eax, b=0x17u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42b9af: ja 0x42b9c5
  if ((fa>fb)) goto L_0042b9c5;
  // 0x42b9b1: movzx eax, byte ptr [eax + 0x42b9f4]
  eax=(uint32_t)(R8((uint32_t)(eax+0x42b9f4u)));
  // 0x42b9b8: jmp dword ptr [eax*4 + 0x42b9e8]
  { uint32_t t=R32((uint32_t)(eax*4u+0x42b9e8u)); switch (t) { case 0x42b98fu: goto L_0042b98f; case 0x42b9bfu: goto L_0042b9bf; case 0x42b9c5u: goto L_0042b9c5; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_0042b9bf:;
  // 0x42b9bf: mov eax, 0xb4
  eax=(uint32_t)(0xb4u);
  // 0x42b9c4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0042b9c5:;
  // 0x42b9c5: mov eax, 0xdc
  eax=(uint32_t)(0xdcu);
  // 0x42b9ca: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0042ba20(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x42ba20: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x42ba21: mov ebx, dword ptr [esp + 8]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x42ba25: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x42ba27: jne 0x42ba30
  if ((fr!=0)) goto L_0042ba30;
  // 0x42ba29: call 0x42b8b0
  esp-=4; W32(esp,0x42ba2eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0042b8b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x42ba2e: mov ebx, eax
  ebx=(uint32_t)(eax);
L_0042ba30:;
  // 0x42ba30: test bh, 2
  { uint32_t r=((ebx>>8)&0xffu)&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x42ba33: jne 0x42ba4e
  if ((fr!=0)) goto L_0042ba4e;
  // 0x42ba35: movzx eax, word ptr [0x72d270]
  eax=(uint32_t)(R16((uint32_t)(0x72d270u)));
  // 0x42ba3c: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42ba3f: jl 0x42ba46
  if (((int32_t)fa<(int32_t)fb)) goto L_0042ba46;
  // 0x42ba41: cmp eax, 5
  { uint32_t a=eax, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42ba44: jle 0x42ba4e
  if (((int32_t)fa<=(int32_t)fb)) goto L_0042ba4e;
L_0042ba46:;
  // 0x42ba46: mov byte ptr [0x72d284], bl
  W8((uint32_t)(0x72d284u),(ebx&0xffu));
  // 0x42ba4c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x42ba4d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0042ba4e:;
  // 0x42ba4e: call 0x435490
  esp-=4; W32(esp,0x42ba53u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00435490(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x42ba53: mov byte ptr [eax + 4], bl
  W8((uint32_t)(eax+0x4u),(ebx&0xffu));
  // 0x42ba56: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x42ba57: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0042bab0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x42bab0: movzx eax, word ptr [0x72d270]
  eax=(uint32_t)(R16((uint32_t)(0x72d270u)));
  // 0x42bab7: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42baba: jl 0x42bacb
  if (((int32_t)fa<(int32_t)fb)) goto L_0042bacb;
  // 0x42babc: cmp eax, 5
  { uint32_t a=eax, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42babf: jg 0x42bacb
  if (((int32_t)fa>(int32_t)fb)) goto L_0042bacb;
  // 0x42bac1: call 0x435490
  esp-=4; W32(esp,0x42bac6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00435490(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x42bac6: movzx eax, byte ptr [eax + 4]
  eax=(uint32_t)(R8((uint32_t)(eax+0x4u)));
  // 0x42baca: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0042bacb:;
  // 0x42bacb: movzx eax, byte ptr [0x72d284]
  eax=(uint32_t)(R8((uint32_t)(0x72d284u)));
  // 0x42bad2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0042bba0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x42bba0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x42bba4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x42bba6: mov byte ptr [0x72d277], al
  W8((uint32_t)(0x72d277u),(eax&0xffu));
  // 0x42bbab: je 0x42bbb2
  if ((fr==0)) goto L_0042bbb2;
  // 0x42bbad: jmp 0x435950
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00435950(c); return;
L_0042bbb2:;
  // 0x42bbb2: jmp 0x435970
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00435970(c); return;
}

void F_0042bbe0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x42bbe0: movzx eax, word ptr [0x72d270]
  eax=(uint32_t)(R16((uint32_t)(0x72d270u)));
  // 0x42bbe7: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42bbea: je 0x42bbf6
  if ((fa==fb)) goto L_0042bbf6;
  // 0x42bbec: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42bbef: jle 0x42bc46
  if (((int32_t)fa<=(int32_t)fb)) goto L_0042bc46;
  // 0x42bbf1: cmp eax, 5
  { uint32_t a=eax, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42bbf4: jg 0x42bc46
  if (((int32_t)fa>(int32_t)fb)) goto L_0042bc46;
L_0042bbf6:;
  // 0x42bbf6: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42bbf9: jl 0x42bc0b
  if (((int32_t)fa<(int32_t)fb)) goto L_0042bc0b;
  // 0x42bbfb: cmp eax, 5
  { uint32_t a=eax, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42bbfe: jg 0x42bc0b
  if (((int32_t)fa>(int32_t)fb)) goto L_0042bc0b;
  // 0x42bc00: call 0x435490
  esp-=4; W32(esp,0x42bc05u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00435490(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x42bc05: movzx ecx, byte ptr [eax + 4]
  ecx=(uint32_t)(R8((uint32_t)(eax+0x4u)));
  // 0x42bc09: jmp 0x42bc12
  goto L_0042bc12;
L_0042bc0b:;
  // 0x42bc0b: movzx ecx, byte ptr [0x72d284]
  ecx=(uint32_t)(R8((uint32_t)(0x72d284u)));
L_0042bc12:;
  // 0x42bc12: mov eax, 0xdc
  eax=(uint32_t)(0xdcu);
  // 0x42bc17: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x42bc19: lea ecx, [eax + eax*4]
  ecx=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x42bc1c: shl ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x42bc1f: mov eax, 0x88888889
  eax=(uint32_t)(0x88888889u);
  // 0x42bc24: imul ecx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ecx; eax=(uint32_t)p; edx=(uint32_t)((uint64_t)p>>32); cf=of=(p!=(int32_t)eax); }
  // 0x42bc26: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x42bc28: sar edx, 5
  { uint32_t n=0x5u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x42bc2b: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x42bc2d: shr eax, 0x1f
  { uint32_t n=0x1fu, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x42bc30: lea eax, [edx + eax + 0x28]
  eax=(uint32_t)((uint32_t)(edx+eax+0x28u));
  // 0x42bc34: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x42bc36: jge 0x42bc3b
  if ((!((fr>>31)&1u))) goto L_0042bc3b;
  // 0x42bc38: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x42bc3a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0042bc3b:;
  // 0x42bc3b: cmp eax, 0x3c
  { uint32_t a=eax, b=0x3cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42bc3e: jle 0x42bc4a
  if (((int32_t)fa<=(int32_t)fb)) goto L_0042bc4a;
  // 0x42bc40: mov eax, 0x3c
  eax=(uint32_t)(0x3cu);
  // 0x42bc45: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0042bc46:;
  // 0x42bc46: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
L_0042bc4a:;
  // 0x42bc4a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0042bc50(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x42bc50: mov al, byte ptr [0x72d277]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x72d277u)))&0xffu);
  // 0x42bc55: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x42bc56: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x42bc57: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x42bc5b: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x42bc5d: cmp al, bl
  { uint32_t a=(eax&0xffu), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42bc5f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x42bc60: mov dword ptr [esp + 0x10], esi
  W32((uint32_t)(esp+0x10u),esi);
  // 0x42bc64: jne 0x42bc96
  if ((fa!=fb)) goto L_0042bc96;
  // 0x42bc66: cmp byte ptr [0x72d278], bl
  { uint32_t a=R8((uint32_t)(0x72d278u)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42bc6c: jne 0x42bc96
  if ((fa!=fb)) goto L_0042bc96;
  // 0x42bc6e: movzx eax, word ptr [0x72d270]
  eax=(uint32_t)(R16((uint32_t)(0x72d270u)));
  // 0x42bc75: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42bc78: je 0x42bc8f
  if ((fa==fb)) goto L_0042bc8f;
  // 0x42bc7a: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42bc7d: jle 0x42bc96
  if (((int32_t)fa<=(int32_t)fb)) goto L_0042bc96;
  // 0x42bc7f: cmp eax, 5
  { uint32_t a=eax, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42bc82: jg 0x42bc96
  if (((int32_t)fa>(int32_t)fb)) goto L_0042bc96;
  // 0x42bc84: mov word ptr [0x72d270], 2
  W16((uint32_t)(0x72d270u),0x2u);
  // 0x42bc8d: jmp 0x42bc96
  goto L_0042bc96;
L_0042bc8f:;
  // 0x42bc8f: mov word ptr [0x72d270], bx
  W16((uint32_t)(0x72d270u),(ebx&0xffffu));
L_0042bc96:;
  // 0x42bc96: movzx eax, byte ptr [0x72d272]
  eax=(uint32_t)(R8((uint32_t)(0x72d272u)));
  // 0x42bc9d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42bc9e: call 0x4354b0
  esp-=4; W32(esp,0x42bca3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004354b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x42bca3: movzx eax, word ptr [0x72d270]
  eax=(uint32_t)(R16((uint32_t)(0x72d270u)));
  // 0x42bcaa: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x42bcad: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x42bcae: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42bcb1: ja 0x42be63
  if ((fa>fb)) goto L_0042be63;
  // 0x42bcb7: jmp dword ptr [eax*4 + 0x42be80]
  { uint32_t t=R32((uint32_t)(eax*4u+0x42be80u)); switch (t) { case 0x42bcbeu: goto L_0042bcbe; case 0x42bcf8u: goto L_0042bcf8; case 0x42bd41u: goto L_0042bd41; case 0x42bd7bu: goto L_0042bd7b; case 0x42bdefu: goto L_0042bdef; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_0042bcbe:;
  // 0x42bcbe: movzx ecx, byte ptr [0x72d278]
  ecx=(uint32_t)(R8((uint32_t)(0x72d278u)));
  // 0x42bcc5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x42bcc6: call 0x436ec0
  esp-=4; W32(esp,0x42bccbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00436ec0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x42bccb: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x42bccf: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x42bcd2: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x42bcd3: mov byte ptr [0x72d278], bl
  W8((uint32_t)(0x72d278u),(ebx&0xffu));
  // 0x42bcd9: call 0x435480
  esp-=4; W32(esp,0x42bcdeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00435480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x42bcde: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x42bce0: mov eax, 0x72d270
  eax=(uint32_t)(0x72d270u);
  // 0x42bce5: call 0x429a60
  esp-=4; W32(esp,0x42bceau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00429a60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x42bcea: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x42bced: call 0x4354e0
  esp-=4; W32(esp,0x42bcf2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004354e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x42bcf2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x42bcf3: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x42bcf5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x42bcf6: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x42bcf7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0042bcf8:;
  // 0x42bcf8: movzx eax, byte ptr [0x72d278]
  eax=(uint32_t)(R8((uint32_t)(0x72d278u)));
  // 0x42bcff: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42bd00: call 0x436ec0
  esp-=4; W32(esp,0x42bd05u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00436ec0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x42bd05: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x42bd09: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x42bd0a: mov byte ptr [0x72d278], bl
  W8((uint32_t)(0x72d278u),(ebx&0xffu));
  // 0x42bd10: call 0x434d40
  esp-=4; W32(esp,0x42bd15u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00434d40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x42bd15: movsx edx, byte ptr [0x72d273]
  edx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0x72d273u)));
  // 0x42bd1c: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42bd1e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x42bd1f: lea eax, [esp + 0x20]
  eax=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x42bd23: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42bd24: lea ecx, [esp + 0x24]
  ecx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x42bd28: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x42bd29: mov eax, 0x72d270
  eax=(uint32_t)(0x72d270u);
  // 0x42bd2e: call 0x42af50
  esp-=4; W32(esp,0x42bd33u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0042af50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x42bd33: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x42bd36: call 0x4354e0
  esp-=4; W32(esp,0x42bd3bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004354e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x42bd3b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x42bd3c: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x42bd3e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x42bd3f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x42bd40: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0042bd41:;
  // 0x42bd41: movzx edx, byte ptr [0x72d278]
  edx=(uint32_t)(R8((uint32_t)(0x72d278u)));
  // 0x42bd48: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x42bd49: call 0x436ec0
  esp-=4; W32(esp,0x42bd4eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00436ec0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x42bd4e: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x42bd52: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x42bd55: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42bd56: mov byte ptr [0x72d278], bl
  W8((uint32_t)(0x72d278u),(ebx&0xffu));
  // 0x42bd5c: call 0x434d00
  esp-=4; W32(esp,0x42bd61u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00434d00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x42bd61: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x42bd63: mov eax, 0x72d270
  eax=(uint32_t)(0x72d270u);
  // 0x42bd68: call 0x429a60
  esp-=4; W32(esp,0x42bd6du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00429a60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x42bd6d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x42bd70: call 0x4354e0
  esp-=4; W32(esp,0x42bd75u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004354e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x42bd75: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x42bd76: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x42bd78: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x42bd79: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x42bd7a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0042bd7b:;
  // 0x42bd7b: movzx ecx, byte ptr [0x72d278]
  ecx=(uint32_t)(R8((uint32_t)(0x72d278u)));
  // 0x42bd82: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x42bd83: call 0x436ec0
  esp-=4; W32(esp,0x42bd88u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00436ec0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x42bd88: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x42bd8c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x42bd8f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x42bd90: mov byte ptr [0x72d278], bl
  W8((uint32_t)(0x72d278u),(ebx&0xffu));
  // 0x42bd96: call 0x4354a0
  esp-=4; W32(esp,0x42bd9bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004354a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x42bd9b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42bd9c: call 0x435490
  esp-=4; W32(esp,0x42bda1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00435490(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x42bda1: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x42bda3: call 0x435480
  esp-=4; W32(esp,0x42bda8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00435480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x42bda8: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x42bdaa: push 0x72d270
  { uint32_t v=0x72d270u; esp-=4; W32(esp,v); }
  // 0x42bdaf: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x42bdb1: call 0x42a720
  esp-=4; W32(esp,0x42bdb6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0042a720(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x42bdb6: lea eax, [esp + 0x1c]
  eax=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x42bdba: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42bdbb: add esi, -0x10
  { uint32_t a=esi, b=0xfffffff0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x42bdbe: call 0x434d40
  esp-=4; W32(esp,0x42bdc3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00434d40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x42bdc3: movsx ecx, byte ptr [0x72d273]
  ecx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0x72d273u)));
  // 0x42bdca: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42bdcc: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x42bdcd: lea edx, [esp + 0x28]
  edx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x42bdd1: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x42bdd2: lea eax, [esp + 0x2c]
  eax=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x42bdd6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42bdd7: mov eax, 0x72d270
  eax=(uint32_t)(0x72d270u);
  // 0x42bddc: call 0x42af50
  esp-=4; W32(esp,0x42bde1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0042af50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x42bde1: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x42bde4: call 0x4354e0
  esp-=4; W32(esp,0x42bde9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004354e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x42bde9: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x42bdea: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x42bdec: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x42bded: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x42bdee: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0042bdef:;
  // 0x42bdef: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x42bdf3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x42bdf4: call 0x434d40
  esp-=4; W32(esp,0x42bdf9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00434d40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x42bdf9: movsx edx, byte ptr [0x72d273]
  edx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0x72d273u)));
  // 0x42be00: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42be02: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x42be03: lea eax, [esp + 0x1c]
  eax=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x42be07: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42be08: lea ecx, [esp + 0x20]
  ecx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x42be0c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x42be0d: mov eax, 0x72d270
  eax=(uint32_t)(0x72d270u);
  // 0x42be12: call 0x42af50
  esp-=4; W32(esp,0x42be17u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0042af50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x42be17: movzx edx, byte ptr [0x72d278]
  edx=(uint32_t)(R8((uint32_t)(0x72d278u)));
  // 0x42be1e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x42be1f: add esi, -0x10
  { uint32_t a=esi, b=0xfffffff0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x42be22: call 0x436ec0
  esp-=4; W32(esp,0x42be27u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00436ec0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x42be27: lea eax, [esp + 0x28]
  eax=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x42be2b: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x42be2e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42be2f: mov byte ptr [0x72d278], bl
  W8((uint32_t)(0x72d278u),(ebx&0xffu));
  // 0x42be35: call 0x4354a0
  esp-=4; W32(esp,0x42be3au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004354a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x42be3a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42be3b: call 0x435490
  esp-=4; W32(esp,0x42be40u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00435490(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x42be40: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x42be42: call 0x435480
  esp-=4; W32(esp,0x42be47u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00435480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x42be47: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x42be49: push 0x72d270
  { uint32_t v=0x72d270u; esp-=4; W32(esp,v); }
  // 0x42be4e: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x42be50: call 0x42a720
  esp-=4; W32(esp,0x42be55u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0042a720(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x42be55: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x42be58: call 0x4354e0
  esp-=4; W32(esp,0x42be5du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004354e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x42be5d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x42be5e: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x42be60: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x42be61: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x42be62: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0042be63:;
  // 0x42be63: mov dword ptr [esi], 0x70000000
  W32((uint32_t)(esi),0x70000000u);
  // 0x42be69: mov dword ptr [esi + 4], ebx
  W32((uint32_t)(esi+0x4u),ebx);
  // 0x42be6c: mov dword ptr [esi + 8], ebx
  W32((uint32_t)(esi+0x8u),ebx);
  // 0x42be6f: mov dword ptr [esi + 0xc], ebx
  W32((uint32_t)(esi+0xcu),ebx);
  // 0x42be72: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x42be75: call 0x4354e0
  esp-=4; W32(esp,0x42be7au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004354e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x42be7a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x42be7b: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x42be7d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x42be7e: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x42be7f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0042bea0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x42bea0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x42bea1: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x42bea3: movzx eax, byte ptr [esi + 1]
  eax=(uint32_t)(R8((uint32_t)(esi+0x1u)));
  // 0x42bea7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42bea8: call 0x4354b0
  esp-=4; W32(esp,0x42beadu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004354b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x42bead: mov al, byte ptr [esi + 2]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x2u)))&0xffu);
  // 0x42beb0: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x42beb3: cmp al, 2
  { uint32_t a=(eax&0xffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42beb5: je 0x42bed5
  if ((fa==fb)) goto L_0042bed5;
  // 0x42beb7: lea ecx, [esi + 0x20]
  ecx=(uint32_t)((uint32_t)(esi+0x20u));
  // 0x42beba: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x42bebb: call 0x434d10
  esp-=4; W32(esp,0x42bec0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00434d10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x42bec0: add esi, 0xb0
  { uint32_t a=esi, b=0xb0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x42bec6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x42bec7: call 0x434d40
  esp-=4; W32(esp,0x42beccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00434d40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x42becc: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x42becf: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x42bed0: jmp 0x4354e0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004354e0(c); return;
L_0042bed5:;
  // 0x42bed5: call 0x434cf0
  esp-=4; W32(esp,0x42bedau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00434cf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x42beda: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42bedc: lea edx, [esi + 0x20]
  edx=(uint32_t)((uint32_t)(esi+0x20u));
  // 0x42bedf: mov dword ptr [edx], ecx
  W32((uint32_t)(edx),ecx);
  // 0x42bee1: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x42bee4: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x42bee7: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x42beea: mov dword ptr [edx + 8], ecx
  W32((uint32_t)(edx+0x8u),ecx);
  // 0x42beed: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x42bef0: mov dword ptr [edx + 0xc], eax
  W32((uint32_t)(edx+0xcu),eax);
  // 0x42bef3: call 0x434d00
  esp-=4; W32(esp,0x42bef8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00434d00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x42bef8: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42befa: mov dword ptr [esi + 0xb0], ecx
  W32((uint32_t)(esi+0xb0u),ecx);
  // 0x42bf00: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x42bf01: jmp 0x4354e0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004354e0(c); return;
}

void F_0042bf10(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x42bf10: mov al, byte ptr [0x72d2ca]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x72d2cau)))&0xffu);
  // 0x42bf15: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x42bf17: jne 0x42bf31
  if ((fr!=0)) goto L_0042bf31;
  // 0x42bf19: movzx eax, byte ptr [0x72d2f8]
  eax=(uint32_t)(R8((uint32_t)(0x72d2f8u)));
  // 0x42bf20: mov ecx, dword ptr [eax*4 + 0x72d2e0]
  ecx=(uint32_t)(R32((uint32_t)(eax*4u+0x72d2e0u)));
  // 0x42bf27: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x42bf2b: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x42bf2d: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x42bf30: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0042bf31:;
  // 0x42bf31: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x42bf35: mov edx, dword ptr [0x6b18ec]
  edx=(uint32_t)(R32((uint32_t)(0x6b18ecu)));
  // 0x42bf3b: mov ecx, dword ptr [0x6b18f0]
  ecx=(uint32_t)(R32((uint32_t)(0x6b18f0u)));
  // 0x42bf41: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x42bf43: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x42bf46: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x42bf48: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x42bf4b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0042bf50(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x42bf50: mov al, byte ptr [0x72d2c9]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x72d2c9u)))&0xffu);
  // 0x42bf55: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x42bf57: je 0x42bf71
  if ((fr==0)) goto L_0042bf71;
  // 0x42bf59: movzx eax, byte ptr [0x72d2f8]
  eax=(uint32_t)(R8((uint32_t)(0x72d2f8u)));
  // 0x42bf60: mov ecx, dword ptr [eax*4 + 0x72d2e0]
  ecx=(uint32_t)(R32((uint32_t)(eax*4u+0x72d2e0u)));
  // 0x42bf67: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x42bf6b: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x42bf6d: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x42bf70: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0042bf71:;
  // 0x42bf71: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x42bf75: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0042bf80(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x42bf80: mov al, byte ptr [0x72d2ca]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x72d2cau)))&0xffu);
  // 0x42bf85: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x42bf87: jne 0x42bfaa
  if ((fr!=0)) goto L_0042bfaa;
  // 0x42bf89: mov al, byte ptr [0x72d2c9]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x72d2c9u)))&0xffu);
  // 0x42bf8e: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x42bf90: je 0x42bfc5
  if ((fr==0)) goto L_0042bfc5;
  // 0x42bf92: movzx eax, byte ptr [0x72d2f8]
  eax=(uint32_t)(R8((uint32_t)(0x72d2f8u)));
  // 0x42bf99: mov ecx, dword ptr [eax*4 + 0x72d2e0]
  ecx=(uint32_t)(R32((uint32_t)(eax*4u+0x72d2e0u)));
  // 0x42bfa0: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x42bfa4: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x42bfa6: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x42bfa9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0042bfaa:;
  // 0x42bfaa: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x42bfae: mov edx, dword ptr [0x6b18ec]
  edx=(uint32_t)(R32((uint32_t)(0x6b18ecu)));
  // 0x42bfb4: mov ecx, dword ptr [0x6b18f0]
  ecx=(uint32_t)(R32((uint32_t)(0x6b18f0u)));
  // 0x42bfba: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x42bfbc: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x42bfbf: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x42bfc1: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x42bfc4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0042bfc5:;
  // 0x42bfc5: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x42bfc9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0042bfd0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x42bfd0: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x42bfd4: mov dl, byte ptr [ecx + 0x19]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x19u)))&0xffu);
  // 0x42bfd7: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x42bfd9: mov ax, word ptr [ecx + 6]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx+0x6u)))&0xffffu);
  // 0x42bfdd: and eax, 0xff00
  { uint32_t r=eax&0xff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x42bfe2: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x42bfe4: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x42bfe6: and eax, 3
  { uint32_t r=eax&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x42bfe9: cmp dl, 2
  { uint32_t a=(edx&0xffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42bfec: jne 0x42c003
  if ((fa!=fb)) goto L_0042c003;
  // 0x42bfee: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x42bfef: mov bl, byte ptr [ecx + 0x17]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x17u)))&0xffu);
  // 0x42bff2: cmp bl, 4
  { uint32_t a=(ebx&0xffu), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42bff5: jne 0x42bffa
  if ((fa!=fb)) goto L_0042bffa;
  // 0x42bff7: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x42bff8: jmp 0x42c002
  goto L_0042c002;
L_0042bffa:;
  // 0x42bffa: cmp bl, 1
  { uint32_t a=(ebx&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42bffd: jne 0x42c002
  if ((fa!=fb)) goto L_0042c002;
  // 0x42bfff: add eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_0042c002:;
  // 0x42c002: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_0042c003:;
  // 0x42c003: cmp dl, 1
  { uint32_t a=(edx&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42c006: je 0x42c01a
  if ((fa==fb)) goto L_0042c01a;
  // 0x42c008: cmp dl, 2
  { uint32_t a=(edx&0xffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42c00b: jne 0x42c038
  if ((fa!=fb)) goto L_0042c038;
  // 0x42c00d: mov cl, byte ptr [ecx + 0x17]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x17u)))&0xffu);
  // 0x42c010: cmp cl, 1
  { uint32_t a=(ecx&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42c013: jb 0x42c038
  if ((fa<fb)) goto L_0042c038;
  // 0x42c015: cmp cl, 4
  { uint32_t a=(ecx&0xffu), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42c018: ja 0x42c038
  if ((fa>fb)) goto L_0042c038;
L_0042c01a:;
  // 0x42c01a: imul eax, eax, 0xb8
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0xb8u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x42c020: movzx eax, byte ptr [eax + 0x72d2f8]
  eax=(uint32_t)(R8((uint32_t)(eax+0x72d2f8u)));
  // 0x42c027: mov ecx, dword ptr [eax*4 + 0x72d2e0]
  ecx=(uint32_t)(R32((uint32_t)(eax*4u+0x72d2e0u)));
  // 0x42c02e: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x42c032: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x42c034: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x42c037: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0042c038:;
  // 0x42c038: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x42c03c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0042c040(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x42c040: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x42c044: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x42c046: mov ax, word ptr [edx + 6]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edx+0x6u)))&0xffffu);
  // 0x42c04a: and eax, 0xff00
  { uint32_t r=eax&0xff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x42c04f: cmp eax, 0x100
  { uint32_t a=eax, b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42c054: je 0x42c13a
  if ((fa==fb)) goto L_0042c13a;
  // 0x42c05a: mov al, byte ptr [edx + 0x19]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx+0x19u)))&0xffu);
  // 0x42c05d: cmp al, 2
  { uint32_t a=(eax&0xffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42c05f: jne 0x42c096
  if ((fa!=fb)) goto L_0042c096;
  // 0x42c061: cmp byte ptr [edx + 0x17], 4
  { uint32_t a=R8((uint32_t)(edx+0x17u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42c065: jne 0x42c096
  if ((fa!=fb)) goto L_0042c096;
  // 0x42c067: mov ecx, 0x72d3a8
  ecx=(uint32_t)(0x72d3a8u);
  // 0x42c06c: mov byte ptr [0x72d3a9], 0
  W8((uint32_t)(0x72d3a9u),0x0u);
  // 0x42c073: mov dword ptr [0x72d408], 0x3ed9999a
  W32((uint32_t)(0x72d408u),0x3ed9999au);
  // 0x42c07d: mov dword ptr [0x72d40c], 0x3d99999a
  W32((uint32_t)(0x72d40cu),0x3d99999au);
  // 0x42c087: mov dword ptr [0x72d410], 0x3fc1999a
  W32((uint32_t)(0x72d410u),0x3fc1999au);
  // 0x42c091: jmp 0x42c19d
  goto L_0042c19d;
L_0042c096:;
  // 0x42c096: cmp al, 1
  { uint32_t a=(eax&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42c098: je 0x42c0e9
  if ((fa==fb)) goto L_0042c0e9;
  // 0x42c09a: cmp byte ptr [edx + 0x17], 1
  { uint32_t a=R8((uint32_t)(edx+0x17u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42c09e: jne 0x42c0e9
  if ((fa!=fb)) goto L_0042c0e9;
  // 0x42c0a0: mov ecx, 0x72d460
  ecx=(uint32_t)(0x72d460u);
  // 0x42c0a5: mov byte ptr [0x72d461], 4
  W8((uint32_t)(0x72d461u),0x4u);
  // 0x42c0ac: mov byte ptr [0x72d468], 1
  W8((uint32_t)(0x72d468u),0x1u);
  // 0x42c0b3: mov eax, 0x72d4d0
  eax=(uint32_t)(0x72d4d0u);
  // 0x42c0b8: jmp 0x42c0c0
  goto L_0042c0c0;
L_0042c0c0:;
  // 0x42c0c0: mov dword ptr [eax], 0x3a14a2ba
  W32((uint32_t)(eax),0x3a14a2bau);
  // 0x42c0c6: add eax, 0x14
  { uint32_t a=eax, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x42c0c9: cmp eax, 0x72d50c
  { uint32_t a=eax, b=0x72d50cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42c0ce: jl 0x42c0c0
  if (((int32_t)fa<(int32_t)fb)) goto L_0042c0c0;
  // 0x42c0d0: mov dword ptr [0x72d504], 0
  W32((uint32_t)(0x72d504u),0x0u);
  // 0x42c0da: mov dword ptr [0x72d508], 0x3e99999a
  W32((uint32_t)(0x72d508u),0x3e99999au);
  // 0x42c0e4: jmp 0x42c19d
  goto L_0042c19d;
L_0042c0e9:;
  // 0x42c0e9: mov ecx, 0x72d2f0
  ecx=(uint32_t)(0x72d2f0u);
  // 0x42c0ee: mov byte ptr [0x72d2f1], 4
  W8((uint32_t)(0x72d2f1u),0x4u);
  // 0x42c0f5: mov dword ptr [0x72d350], 0xbc4ccccd
  W32((uint32_t)(0x72d350u),0xbc4ccccdu);
  // 0x42c0ff: mov dword ptr [0x72d354], 0x3e333333
  W32((uint32_t)(0x72d354u),0x3e333333u);
  // 0x42c109: mov dword ptr [0x72d358], 0x3fab3333
  W32((uint32_t)(0x72d358u),0x3fab3333u);
  // 0x42c113: mov byte ptr [0x72d2f8], 1
  W8((uint32_t)(0x72d2f8u),0x1u);
  // 0x42c11a: mov dword ptr [0x72d360], 0x3a095d0b
  W32((uint32_t)(0x72d360u),0x3a095d0bu);
  // 0x42c124: mov dword ptr [0x72d390], 0x3f0147ae
  W32((uint32_t)(0x72d390u),0x3f0147aeu);
  // 0x42c12e: mov dword ptr [0x72d398], 0x3ec28f5c
  W32((uint32_t)(0x72d398u),0x3ec28f5cu);
  // 0x42c138: jmp 0x42c19d
  goto L_0042c19d;
L_0042c13a:;
  // 0x42c13a: mov cl, byte ptr [edx + 0x19]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx+0x19u)))&0xffu);
  // 0x42c13d: mov al, 2
  eax=(eax&0xffffff00u)|((uint32_t)(0x2u)&0xffu);
  // 0x42c13f: cmp cl, al
  { uint32_t a=(ecx&0xffu), b=(eax&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42c141: jne 0x42c173
  if ((fa!=fb)) goto L_0042c173;
  // 0x42c143: cmp byte ptr [edx + 0x17], 4
  { uint32_t a=R8((uint32_t)(edx+0x17u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42c147: jne 0x42c173
  if ((fa!=fb)) goto L_0042c173;
  // 0x42c149: mov ecx, 0x72d5d0
  ecx=(uint32_t)(0x72d5d0u);
  // 0x42c14e: mov byte ptr [0x72d5d1], al
  W8((uint32_t)(0x72d5d1u),(eax&0xffu));
  // 0x42c153: mov dword ptr [0x72d630], 0xbee00000
  W32((uint32_t)(0x72d630u),0xbee00000u);
  // 0x42c15d: mov dword ptr [0x72d634], 0x3d19999a
  W32((uint32_t)(0x72d634u),0x3d19999au);
  // 0x42c167: mov dword ptr [0x72d638], 0x3fcccccd
  W32((uint32_t)(0x72d638u),0x3fcccccdu);
  // 0x42c171: jmp 0x42c19d
  goto L_0042c19d;
L_0042c173:;
  // 0x42c173: mov ecx, 0x72d518
  ecx=(uint32_t)(0x72d518u);
  // 0x42c178: mov byte ptr [0x72d519], 1
  W8((uint32_t)(0x72d519u),0x1u);
  // 0x42c17f: mov dword ptr [0x72d578], 0xbef9999a
  W32((uint32_t)(0x72d578u),0xbef9999au);
  // 0x42c189: mov dword ptr [0x72d57c], 0xbe866666
  W32((uint32_t)(0x72d57cu),0xbe866666u);
  // 0x42c193: mov dword ptr [0x72d580], 0x40000000
  W32((uint32_t)(0x72d580u),0x40000000u);
L_0042c19d:;
  // 0x42c19d: mov byte ptr [ecx + 2], 1
  W8((uint32_t)(ecx+0x2u),0x1u);
  // 0x42c1a1: mov al, byte ptr [edx + 8]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx+0x8u)))&0xffu);
  // 0x42c1a4: mov byte ptr [ecx + 4], al
  W8((uint32_t)(ecx+0x4u),(eax&0xffu));
  // 0x42c1a7: mov al, byte ptr [edx + 4]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx+0x4u)))&0xffu);
  // 0x42c1aa: mov byte ptr [ecx + 5], al
  W8((uint32_t)(ecx+0x5u),(eax&0xffu));
  // 0x42c1ad: mov dl, byte ptr [edx + 6]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx+0x6u)))&0xffu);
  // 0x42c1b0: mov byte ptr [ecx + 6], dl
  W8((uint32_t)(ecx+0x6u),(edx&0xffu));
  // 0x42c1b3: lea eax, [ecx + 0x10]
  eax=(uint32_t)((uint32_t)(ecx+0x10u));
  // 0x42c1b6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0042c1c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x42c1c0: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x42c1c4: cmp byte ptr [ecx + 0x19], 2
  { uint32_t a=R8((uint32_t)(ecx+0x19u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42c1c8: jne 0x42c28b
  if ((fa!=fb)) goto L_0042c28b;
  // 0x42c1ce: movzx eax, byte ptr [ecx + 0x17]
  eax=(uint32_t)(R8((uint32_t)(ecx+0x17u)));
  // 0x42c1d2: sub eax, 5
  { uint32_t a=eax, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x42c1d5: je 0x42c21b
  if ((fa==fb)) goto L_0042c21b;
  // 0x42c1d7: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x42c1d8: jne 0x42c28b
  if (!zf) goto L_0042c28b;
  // 0x42c1de: mov dl, 1
  edx=(edx&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
  // 0x42c1e0: mov eax, 0x72d460
  eax=(uint32_t)(0x72d460u);
  // 0x42c1e5: mov byte ptr [0x72d461], dl
  W8((uint32_t)(0x72d461u),(edx&0xffu));
  // 0x42c1eb: mov byte ptr [0x72d462], dl
  W8((uint32_t)(0x72d462u),(edx&0xffu));
  // 0x42c1f1: mov dword ptr [0x72d4a8], 0x42
  W32((uint32_t)(0x72d4a8u),0x42u);
  // 0x42c1fb: mov dword ptr [0x72d4ac], 0
  W32((uint32_t)(0x72d4acu),0x0u);
  // 0x42c205: mov dword ptr [0x72d4a0], 0x62
  W32((uint32_t)(0x72d4a0u),0x62u);
  // 0x42c20f: mov dword ptr [0x72d4a4], 0x80
  W32((uint32_t)(0x72d4a4u),0x80u);
  // 0x42c219: jmp 0x42c256
  goto L_0042c256;
L_0042c21b:;
  // 0x42c21b: mov dl, 1
  edx=(edx&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
  // 0x42c21d: mov eax, 0x72d3a8
  eax=(uint32_t)(0x72d3a8u);
  // 0x42c222: mov byte ptr [0x72d3a9], dl
  W8((uint32_t)(0x72d3a9u),(edx&0xffu));
  // 0x42c228: mov byte ptr [0x72d3aa], dl
  W8((uint32_t)(0x72d3aau),(edx&0xffu));
  // 0x42c22e: mov dword ptr [0x72d3f0], 0x42
  W32((uint32_t)(0x72d3f0u),0x42u);
  // 0x42c238: mov dword ptr [0x72d3f4], 0
  W32((uint32_t)(0x72d3f4u),0x0u);
  // 0x42c242: mov dword ptr [0x72d3e8], 0x62
  W32((uint32_t)(0x72d3e8u),0x62u);
  // 0x42c24c: mov dword ptr [0x72d3ec], 0x20
  W32((uint32_t)(0x72d3ecu),0x20u);
L_0042c256:;
  // 0x42c256: mov dl, byte ptr [ecx + 0x17]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x17u)))&0xffu);
  // 0x42c259: mov byte ptr [eax + 3], dl
  W8((uint32_t)(eax+0x3u),(edx&0xffu));
  // 0x42c25c: mov dl, byte ptr [ecx + 0x18]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x18u)))&0xffu);
  // 0x42c25f: mov byte ptr [eax + 4], dl
  W8((uint32_t)(eax+0x4u),(edx&0xffu));
  // 0x42c262: mov dl, byte ptr [ecx + 4]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x4u)))&0xffu);
  // 0x42c265: mov byte ptr [eax + 5], dl
  W8((uint32_t)(eax+0x5u),(edx&0xffu));
  // 0x42c268: mov cl, byte ptr [ecx + 6]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x6u)))&0xffu);
  // 0x42c26b: mov byte ptr [eax + 6], cl
  W8((uint32_t)(eax+0x6u),(ecx&0xffu));
  // 0x42c26e: mov ecx, 0xa0
  ecx=(uint32_t)(0xa0u);
  // 0x42c273: mov dword ptr [eax + 0x50], 0x64
  W32((uint32_t)(eax+0x50u),0x64u);
  // 0x42c27a: mov dword ptr [eax + 0x58], ecx
  W32((uint32_t)(eax+0x58u),ecx);
  // 0x42c27d: mov dword ptr [eax + 0x54], ecx
  W32((uint32_t)(eax+0x54u),ecx);
  // 0x42c280: mov dword ptr [eax + 0x68], 0x40000000
  W32((uint32_t)(eax+0x68u),0x40000000u);
  // 0x42c287: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x42c28a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0042c28b:;
  // 0x42c28b: mov eax, 0x72d300
  eax=(uint32_t)(0x72d300u);
  // 0x42c290: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0042c2a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x42c2a0: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x42c2a4: cmp byte ptr [eax + 0x19], 2
  { uint32_t a=R8((uint32_t)(eax+0x19u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42c2a8: jne 0x42c31f
  if ((fa!=fb)) goto L_0042c31f;
  // 0x42c2aa: mov al, byte ptr [eax + 0x17]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x17u)))&0xffu);
  // 0x42c2ad: cmp al, 5
  { uint32_t a=(eax&0xffu), b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42c2af: jb 0x42c2fe
  if ((fa<fb)) goto L_0042c2fe;
  // 0x42c2b1: cmp al, 6
  { uint32_t a=(eax&0xffu), b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42c2b3: ja 0x42c2fe
  if ((fa>fb)) goto L_0042c2fe;
  // 0x42c2b5: mov cl, byte ptr [0x72d2ca]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x72d2cau)))&0xffu);
  // 0x42c2bb: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x42c2bd: jne 0x42c2e3
  if ((fr!=0)) goto L_0042c2e3;
  // 0x42c2bf: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x42c2c2: sub eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x42c2c5: imul eax, eax, 0xb8
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0xb8u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x42c2cb: movzx ecx, byte ptr [eax + 0x72d2f8]
  ecx=(uint32_t)(R8((uint32_t)(eax+0x72d2f8u)));
  // 0x42c2d2: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x42c2d6: mov edx, dword ptr [ecx*4 + 0x72d2e0]
  edx=(uint32_t)(R32((uint32_t)(ecx*4u+0x72d2e0u)));
  // 0x42c2dd: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x42c2df: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x42c2e2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0042c2e3:;
  // 0x42c2e3: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x42c2e7: mov ecx, dword ptr [0x6b18ec]
  ecx=(uint32_t)(R32((uint32_t)(0x6b18ecu)));
  // 0x42c2ed: mov edx, dword ptr [0x6b18f0]
  edx=(uint32_t)(R32((uint32_t)(0x6b18f0u)));
  // 0x42c2f3: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x42c2f5: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x42c2f8: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x42c2fa: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x42c2fd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0042c2fe:;
  // 0x42c2fe: mov al, byte ptr [0x72d2c9]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x72d2c9u)))&0xffu);
  // 0x42c303: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x42c305: je 0x42c31f
  if ((fr==0)) goto L_0042c31f;
  // 0x42c307: movzx eax, byte ptr [0x72d2f8]
  eax=(uint32_t)(R8((uint32_t)(0x72d2f8u)));
  // 0x42c30e: mov ecx, dword ptr [eax*4 + 0x72d2e0]
  ecx=(uint32_t)(R32((uint32_t)(eax*4u+0x72d2e0u)));
  // 0x42c315: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x42c319: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x42c31b: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x42c31e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0042c31f:;
  // 0x42c31f: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x42c323: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0042c330(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x42c330: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x42c334: cmp ecx, 2
  { uint32_t a=ecx, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42c337: je 0x42c3c3
  if ((fa==fb)) goto L_0042c3c3;
  // 0x42c33d: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x42c341: cmp eax, 6
  { uint32_t a=eax, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42c344: je 0x42c3c3
  if ((fa==fb)) goto L_0042c3c3;
  // 0x42c346: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x42c347: mov bl, byte ptr [esp + 8]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x8u)))&0xffu);
  // 0x42c34b: mov byte ptr [0x72d51d], al
  W8((uint32_t)(0x72d51du),(eax&0xffu));
  // 0x42c350: mov eax, 0xa0
  eax=(uint32_t)(0xa0u);
  // 0x42c355: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x42c357: mov byte ptr [0x72d51c], bl
  W8((uint32_t)(0x72d51cu),(ebx&0xffu));
  // 0x42c35d: mov dword ptr [0x72d570], eax
  W32((uint32_t)(0x72d570u),eax);
  // 0x42c362: mov dword ptr [0x72d56c], eax
  W32((uint32_t)(0x72d56cu),eax);
  // 0x42c367: mov byte ptr [0x72d519], dl
  W8((uint32_t)(0x72d519u),(edx&0xffu));
  // 0x42c36d: mov byte ptr [0x72d51a], 1
  W8((uint32_t)(0x72d51au),0x1u);
  // 0x42c374: mov byte ptr [0x72d51e], cl
  W8((uint32_t)(0x72d51eu),(ecx&0xffu));
  // 0x42c37a: mov dword ptr [0x72d568], 0x78
  W32((uint32_t)(0x72d568u),0x78u);
  // 0x42c384: mov dword ptr [0x72d574], 0xb4
  W32((uint32_t)(0x72d574u),0xb4u);
  // 0x42c38e: mov dword ptr [0x72d580], 0x40000000
  W32((uint32_t)(0x72d580u),0x40000000u);
  // 0x42c398: mov dword ptr [0x72d560], 0x42
  W32((uint32_t)(0x72d560u),0x42u);
  // 0x42c3a2: mov dword ptr [0x72d564], edx
  W32((uint32_t)(0x72d564u),edx);
  // 0x42c3a8: mov dword ptr [0x72d558], 0x61
  W32((uint32_t)(0x72d558u),0x61u);
  // 0x42c3b2: mov dword ptr [0x72d55c], 0x20
  W32((uint32_t)(0x72d55cu),0x20u);
  // 0x42c3bc: mov eax, 3
  eax=(uint32_t)(0x3u);
  // 0x42c3c1: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x42c3c2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0042c3c3:;
  // 0x42c3c3: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x42c3c5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0042c3d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x42c3d0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x42c3d4: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x42c3d6: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42c3d8: je 0x42c443
  if ((fa==fb)) goto L_0042c443;
  // 0x42c3da: mov byte ptr [0x72d2f1], cl
  W8((uint32_t)(0x72d2f1u),(ecx&0xffu));
  // 0x42c3e0: mov dword ptr [0x72d33c], ecx
  W32((uint32_t)(0x72d33cu),ecx);
  // 0x42c3e6: mov ecx, 0x55
  ecx=(uint32_t)(0x55u);
  // 0x42c3eb: mov byte ptr [0x72d2f2], 1
  W8((uint32_t)(0x72d2f2u),0x1u);
  // 0x42c3f2: mov dword ptr [0x72d350], 0xbf471c65
  W32((uint32_t)(0x72d350u),0xbf471c65u);
  // 0x42c3fc: mov dword ptr [0x72d354], 0x3d4ccccd
  W32((uint32_t)(0x72d354u),0x3d4ccccdu);
  // 0x42c406: mov dword ptr [0x72d358], 0x3fe38e3b
  W32((uint32_t)(0x72d358u),0x3fe38e3bu);
  // 0x42c410: mov dword ptr [0x72d338], 0x42
  W32((uint32_t)(0x72d338u),0x42u);
  // 0x42c41a: mov dword ptr [0x72d330], 0x68
  W32((uint32_t)(0x72d330u),0x68u);
  // 0x42c424: mov dword ptr [0x72d334], 0x24
  W32((uint32_t)(0x72d334u),0x24u);
  // 0x42c42e: mov dword ptr [0x72d348], ecx
  W32((uint32_t)(0x72d348u),ecx);
  // 0x42c434: mov dword ptr [0x72d344], ecx
  W32((uint32_t)(0x72d344u),ecx);
  // 0x42c43a: mov dword ptr [0x72d340], ecx
  W32((uint32_t)(0x72d340u),ecx);
  // 0x42c440: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x42c442: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0042c443:;
  // 0x42c443: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x42c448: mov dword ptr [0x72d3f4], ecx
  W32((uint32_t)(0x72d3f4u),ecx);
  // 0x42c44e: mov ecx, 0x55
  ecx=(uint32_t)(0x55u);
  // 0x42c453: mov byte ptr [0x72d3a9], al
  W8((uint32_t)(0x72d3a9u),(eax&0xffu));
  // 0x42c458: mov byte ptr [0x72d3aa], al
  W8((uint32_t)(0x72d3aau),(eax&0xffu));
  // 0x42c45d: mov dword ptr [0x72d408], 0
  W32((uint32_t)(0x72d408u),0x0u);
  // 0x42c467: mov dword ptr [0x72d40c], 0
  W32((uint32_t)(0x72d40cu),0x0u);
  // 0x42c471: mov dword ptr [0x72d410], 0x40200000
  W32((uint32_t)(0x72d410u),0x40200000u);
  // 0x42c47b: mov dword ptr [0x72d3f0], 0x42
  W32((uint32_t)(0x72d3f0u),0x42u);
  // 0x42c485: mov dword ptr [0x72d3e8], 0x68
  W32((uint32_t)(0x72d3e8u),0x68u);
  // 0x42c48f: mov dword ptr [0x72d3ec], 0x24
  W32((uint32_t)(0x72d3ecu),0x24u);
  // 0x42c499: mov dword ptr [0x72d400], ecx
  W32((uint32_t)(0x72d400u),ecx);
  // 0x42c49f: mov dword ptr [0x72d3fc], ecx
  W32((uint32_t)(0x72d3fcu),ecx);
  // 0x42c4a5: mov dword ptr [0x72d3f8], ecx
  W32((uint32_t)(0x72d3f8u),ecx);
  // 0x42c4ab: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0042c4b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x42c4b0: mov al, byte ptr [0x72d2c9]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x72d2c9u)))&0xffu);
  // 0x42c4b5: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x42c4b7: je 0x42c4d1
  if ((fr==0)) goto L_0042c4d1;
  // 0x42c4b9: movzx eax, byte ptr [0x72d2f8]
  eax=(uint32_t)(R8((uint32_t)(0x72d2f8u)));
  // 0x42c4c0: mov ecx, dword ptr [eax*4 + 0x72d2e0]
  ecx=(uint32_t)(R32((uint32_t)(eax*4u+0x72d2e0u)));
  // 0x42c4c7: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x42c4cb: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x42c4cd: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x42c4d0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0042c4d1:;
  // 0x42c4d1: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x42c4d5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0042c4e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x42c4e0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x42c4e4: cmp byte ptr [eax + 0x19], 2
  { uint32_t a=R8((uint32_t)(eax+0x19u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42c4e8: jne 0x42c4f5
  if ((fa!=fb)) goto L_0042c4f5;
  // 0x42c4ea: cmp byte ptr [eax + 0x17], 6
  { uint32_t a=R8((uint32_t)(eax+0x17u)), b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42c4ee: mov eax, 0x72d3a8
  eax=(uint32_t)(0x72d3a8u);
  // 0x42c4f3: je 0x42c4fa
  if ((fa==fb)) goto L_0042c4fa;
L_0042c4f5:;
  // 0x42c4f5: mov eax, 0x72d2f0
  eax=(uint32_t)(0x72d2f0u);
L_0042c4fa:;
  // 0x42c4fa: mov cl, 1
  ecx=(ecx&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
  // 0x42c4fc: mov dword ptr [eax + 0x48], 0x42
  W32((uint32_t)(eax+0x48u),0x42u);
  // 0x42c503: mov dword ptr [eax + 0x4c], 0
  W32((uint32_t)(eax+0x4cu),0x0u);
  // 0x42c50a: mov dword ptr [eax + 0x40], 0x61
  W32((uint32_t)(eax+0x40u),0x61u);
  // 0x42c511: mov dword ptr [eax + 0x44], 0x78
  W32((uint32_t)(eax+0x44u),0x78u);
  // 0x42c518: mov dword ptr [eax + 0x50], 0x82
  W32((uint32_t)(eax+0x50u),0x82u);
  // 0x42c51f: mov dword ptr [eax + 0x54], 0xbe
  W32((uint32_t)(eax+0x54u),0xbeu);
  // 0x42c526: mov dword ptr [eax + 0x58], 0xa0
  W32((uint32_t)(eax+0x58u),0xa0u);
  // 0x42c52d: mov byte ptr [eax + 1], cl
  W8((uint32_t)(eax+0x1u),(ecx&0xffu));
  // 0x42c530: mov byte ptr [eax + 2], cl
  W8((uint32_t)(eax+0x2u),(ecx&0xffu));
  // 0x42c533: mov dword ptr [eax + 0x68], 0x40200000
  W32((uint32_t)(eax+0x68u),0x40200000u);
  // 0x42c53a: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x42c53d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0042c540(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x42c540: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x42c544: cmp byte ptr [eax + 0x19], 2
  { uint32_t a=R8((uint32_t)(eax+0x19u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42c548: jne 0x42c568
  if ((fa!=fb)) goto L_0042c568;
  // 0x42c54a: cmp byte ptr [eax + 0x17], 6
  { uint32_t a=R8((uint32_t)(eax+0x17u)), b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42c54e: jne 0x42c568
  if ((fa!=fb)) goto L_0042c568;
  // 0x42c550: movzx eax, byte ptr [0x72d3b0]
  eax=(uint32_t)(R8((uint32_t)(0x72d3b0u)));
  // 0x42c557: mov ecx, dword ptr [eax*4 + 0x72d2e0]
  ecx=(uint32_t)(R32((uint32_t)(eax*4u+0x72d2e0u)));
  // 0x42c55e: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x42c562: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x42c564: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x42c567: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0042c568:;
  // 0x42c568: movzx edx, byte ptr [0x72d2f8]
  edx=(uint32_t)(R8((uint32_t)(0x72d2f8u)));
  // 0x42c56f: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x42c573: mov ecx, dword ptr [edx*4 + 0x72d2e0]
  ecx=(uint32_t)(R32((uint32_t)(edx*4u+0x72d2e0u)));
  // 0x42c57a: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x42c57c: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x42c57f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0042c580(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x42c580: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x42c584: mov cl, byte ptr [eax + 0x19]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x19u)))&0xffu);
  // 0x42c587: mov dl, 1
  edx=(edx&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
  // 0x42c589: cmp cl, dl
  { uint32_t a=(ecx&0xffu), b=(edx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42c58b: jne 0x42c5cd
  if ((fa!=fb)) goto L_0042c5cd;
  // 0x42c58d: movzx ecx, byte ptr [eax + 0x17]
  ecx=(uint32_t)(R8((uint32_t)(eax+0x17u)));
  // 0x42c591: sub ecx, 2
  { uint32_t a=ecx, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x42c594: jne 0x42c5cd
  if ((fa!=fb)) goto L_0042c5cd;
  // 0x42c596: mov cl, byte ptr [eax + 0x18]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x18u)))&0xffu);
  // 0x42c599: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x42c59b: jne 0x42c5cd
  if ((fr!=0)) goto L_0042c5cd;
  // 0x42c59d: mov byte ptr [0x72d2f1], dl
  W8((uint32_t)(0x72d2f1u),(edx&0xffu));
  // 0x42c5a3: mov byte ptr [0x72d2f2], dl
  W8((uint32_t)(0x72d2f2u),(edx&0xffu));
  // 0x42c5a9: mov cl, byte ptr [eax + 0x17]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x17u)))&0xffu);
  // 0x42c5ac: mov byte ptr [0x72d2f3], cl
  W8((uint32_t)(0x72d2f3u),(ecx&0xffu));
  // 0x42c5b2: mov dl, byte ptr [eax + 0x18]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x18u)))&0xffu);
  // 0x42c5b5: mov byte ptr [0x72d2f4], dl
  W8((uint32_t)(0x72d2f4u),(edx&0xffu));
  // 0x42c5bb: mov cl, byte ptr [eax + 4]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x4u)))&0xffu);
  // 0x42c5be: mov byte ptr [0x72d2f5], cl
  W8((uint32_t)(0x72d2f5u),(ecx&0xffu));
  // 0x42c5c4: mov dl, byte ptr [eax + 6]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x6u)))&0xffu);
  // 0x42c5c7: mov byte ptr [0x72d2f6], dl
  W8((uint32_t)(0x72d2f6u),(edx&0xffu));
L_0042c5cd:;
  // 0x42c5cd: mov eax, 0x72d300
  eax=(uint32_t)(0x72d300u);
  // 0x42c5d2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0042c5e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x42c5e0: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x42c5e4: cmp byte ptr [eax + 0x19], 1
  { uint32_t a=R8((uint32_t)(eax+0x19u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42c5e8: jne 0x42c60f
  if ((fa!=fb)) goto L_0042c60f;
  // 0x42c5ea: cmp byte ptr [eax + 0x17], 2
  { uint32_t a=R8((uint32_t)(eax+0x17u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42c5ee: jne 0x42c60f
  if ((fa!=fb)) goto L_0042c60f;
  // 0x42c5f0: mov cl, byte ptr [eax + 0x18]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x18u)))&0xffu);
  // 0x42c5f3: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x42c5f5: jne 0x42c60f
  if ((fr!=0)) goto L_0042c60f;
  // 0x42c5f7: movzx eax, byte ptr [0x72d2f8]
  eax=(uint32_t)(R8((uint32_t)(0x72d2f8u)));
  // 0x42c5fe: mov ecx, dword ptr [eax*4 + 0x72d2e0]
  ecx=(uint32_t)(R32((uint32_t)(eax*4u+0x72d2e0u)));
  // 0x42c605: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x42c609: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x42c60b: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x42c60e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0042c60f:;
  // 0x42c60f: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x42c613: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0042c620(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x42c620: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x42c624: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x42c626: mov byte ptr [0x72d2f1], cl
  W8((uint32_t)(0x72d2f1u),(ecx&0xffu));
  // 0x42c62c: mov byte ptr [0x72d2f2], 1
  W8((uint32_t)(0x72d2f2u),0x1u);
  // 0x42c633: mov byte ptr [0x72d2f8], cl
  W8((uint32_t)(0x72d2f8u),(ecx&0xffu));
  // 0x42c639: mov dl, byte ptr [eax + 0x17]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x17u)))&0xffu);
  // 0x42c63c: mov byte ptr [0x72d2f3], dl
  W8((uint32_t)(0x72d2f3u),(edx&0xffu));
  // 0x42c642: mov dl, byte ptr [eax + 0x18]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x18u)))&0xffu);
  // 0x42c645: mov byte ptr [0x72d2f4], dl
  W8((uint32_t)(0x72d2f4u),(edx&0xffu));
  // 0x42c64b: mov dl, byte ptr [eax + 4]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x4u)))&0xffu);
  // 0x42c64e: mov byte ptr [0x72d2f5], dl
  W8((uint32_t)(0x72d2f5u),(edx&0xffu));
  // 0x42c654: mov al, byte ptr [eax + 6]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x6u)))&0xffu);
  // 0x42c657: mov byte ptr [0x72d2f6], al
  W8((uint32_t)(0x72d2f6u),(eax&0xffu));
  // 0x42c65c: mov eax, 0xa0
  eax=(uint32_t)(0xa0u);
  // 0x42c661: mov dword ptr [0x72d348], eax
  W32((uint32_t)(0x72d348u),eax);
  // 0x42c666: mov dword ptr [0x72d344], eax
  W32((uint32_t)(0x72d344u),eax);
  // 0x42c66b: mov dword ptr [0x72d338], 0x42
  W32((uint32_t)(0x72d338u),0x42u);
  // 0x42c675: mov dword ptr [0x72d33c], ecx
  W32((uint32_t)(0x72d33cu),ecx);
  // 0x42c67b: mov dword ptr [0x72d330], 0x62
  W32((uint32_t)(0x72d330u),0x62u);
  // 0x42c685: mov dword ptr [0x72d334], 0x80
  W32((uint32_t)(0x72d334u),0x80u);
  // 0x42c68f: mov dword ptr [0x72d340], 0x82
  W32((uint32_t)(0x72d340u),0x82u);
  // 0x42c699: mov dword ptr [0x72d358], 0x40800000
  W32((uint32_t)(0x72d358u),0x40800000u);
  // 0x42c6a3: mov eax, 0x72d300
  eax=(uint32_t)(0x72d300u);
  // 0x42c6a8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0042c6b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x42c6b0: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x42c6b4: cmp byte ptr [eax + 0x19], 2
  { uint32_t a=R8((uint32_t)(eax+0x19u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42c6b8: jne 0x42c6dd
  if ((fa!=fb)) goto L_0042c6dd;
  // 0x42c6ba: mov al, byte ptr [eax + 0x17]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x17u)))&0xffu);
  // 0x42c6bd: cmp al, 4
  { uint32_t a=(eax&0xffu), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42c6bf: je 0x42c6c5
  if ((fa==fb)) goto L_0042c6c5;
  // 0x42c6c1: cmp al, 5
  { uint32_t a=(eax&0xffu), b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42c6c3: jne 0x42c6dd
  if ((fa!=fb)) goto L_0042c6dd;
L_0042c6c5:;
  // 0x42c6c5: movzx eax, byte ptr [0x72d2f8]
  eax=(uint32_t)(R8((uint32_t)(0x72d2f8u)));
  // 0x42c6cc: mov ecx, dword ptr [eax*4 + 0x72d2e0]
  ecx=(uint32_t)(R32((uint32_t)(eax*4u+0x72d2e0u)));
  // 0x42c6d3: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x42c6d7: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x42c6d9: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x42c6dc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0042c6dd:;
  // 0x42c6dd: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x42c6e1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0042c6f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x42c6f0: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x42c6f4: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x42c6f6: mov ax, word ptr [ecx + 6]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx+0x6u)))&0xffffu);
  // 0x42c6fa: and eax, 0xff00
  { uint32_t r=eax&0xff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x42c6ff: cmp eax, 0x100
  { uint32_t a=eax, b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42c704: jne 0x42c74d
  if ((fa!=fb)) goto L_0042c74d;
  // 0x42c706: mov al, byte ptr [ecx + 0x19]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x19u)))&0xffu);
  // 0x42c709: cmp al, 2
  { uint32_t a=(eax&0xffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42c70b: jne 0x42c713
  if ((fa!=fb)) goto L_0042c713;
  // 0x42c70d: cmp byte ptr [ecx + 0x17], 6
  { uint32_t a=R8((uint32_t)(ecx+0x17u)), b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42c711: je 0x42c71d
  if ((fa==fb)) goto L_0042c71d;
L_0042c713:;
  // 0x42c713: cmp al, 1
  { uint32_t a=(eax&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42c715: jne 0x42c735
  if ((fa!=fb)) goto L_0042c735;
  // 0x42c717: cmp byte ptr [ecx + 0x17], 2
  { uint32_t a=R8((uint32_t)(ecx+0x17u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42c71b: jne 0x42c735
  if ((fa!=fb)) goto L_0042c735;
L_0042c71d:;
  // 0x42c71d: movzx ecx, byte ptr [0x72d3b0]
  ecx=(uint32_t)(R8((uint32_t)(0x72d3b0u)));
  // 0x42c724: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x42c728: mov edx, dword ptr [ecx*4 + 0x72d2e0]
  edx=(uint32_t)(R32((uint32_t)(ecx*4u+0x72d2e0u)));
  // 0x42c72f: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x42c731: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x42c734: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0042c735:;
  // 0x42c735: movzx eax, byte ptr [0x72d2f8]
  eax=(uint32_t)(R8((uint32_t)(0x72d2f8u)));
  // 0x42c73c: mov ecx, dword ptr [eax*4 + 0x72d2e0]
  ecx=(uint32_t)(R32((uint32_t)(eax*4u+0x72d2e0u)));
  // 0x42c743: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x42c747: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x42c749: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x42c74c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0042c74d:;
  // 0x42c74d: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x42c751: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0042c760(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x42c760: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x42c764: mov cl, byte ptr [eax + 0x19]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x19u)))&0xffu);
  // 0x42c767: mov dl, 2
  edx=(edx&0xffffff00u)|((uint32_t)(0x2u)&0xffu);
  // 0x42c769: cmp cl, dl
  { uint32_t a=(ecx&0xffu), b=(edx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42c76b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x42c76c: jne 0x42c7e9
  if ((fa!=fb)) goto L_0042c7e9;
  // 0x42c76e: cmp byte ptr [eax + 0x17], 3
  { uint32_t a=R8((uint32_t)(eax+0x17u)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42c772: jne 0x42c7e9
  if ((fa!=fb)) goto L_0042c7e9;
  // 0x42c774: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x42c775: mov bl, byte ptr [eax + 0x18]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x18u)))&0xffu);
  // 0x42c778: mov cl, 1
  ecx=(ecx&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
  // 0x42c77a: cmp bl, cl
  { uint32_t a=(ebx&0xffu), b=(ecx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42c77c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x42c77d: ja 0x42c7e9
  if ((fa>fb)) goto L_0042c7e9;
  // 0x42c77f: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x42c781: mov byte ptr [0x72d3b0], al
  W8((uint32_t)(0x72d3b0u),(eax&0xffu));
  // 0x42c786: mov dword ptr [0x72d3f4], eax
  W32((uint32_t)(0x72d3f4u),eax);
  // 0x42c78b: mov eax, 0xa0
  eax=(uint32_t)(0xa0u);
  // 0x42c790: mov esi, 0x72d3a8
  esi=(uint32_t)(0x72d3a8u);
  // 0x42c795: mov dword ptr [0x72d400], eax
  W32((uint32_t)(0x72d400u),eax);
  // 0x42c79a: mov dword ptr [0x72d3fc], eax
  W32((uint32_t)(0x72d3fcu),eax);
  // 0x42c79f: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x42c7a1: mov byte ptr [0x72d3a9], cl
  W8((uint32_t)(0x72d3a9u),(ecx&0xffu));
  // 0x42c7a7: mov byte ptr [0x72d3aa], cl
  W8((uint32_t)(0x72d3aau),(ecx&0xffu));
  // 0x42c7ad: mov dword ptr [0x72d3f0], 0x42
  W32((uint32_t)(0x72d3f0u),0x42u);
  // 0x42c7b7: mov dword ptr [0x72d3e8], 0x62
  W32((uint32_t)(0x72d3e8u),0x62u);
  // 0x42c7c1: mov dword ptr [0x72d3ec], 0x60
  W32((uint32_t)(0x72d3ecu),0x60u);
  // 0x42c7cb: mov dword ptr [0x72d3f8], 0x82
  W32((uint32_t)(0x72d3f8u),0x82u);
  // 0x42c7d5: mov dword ptr [0x72d410], 0x40800000
  W32((uint32_t)(0x72d410u),0x40800000u);
  // 0x42c7df: call 0x42bea0
  esp-=4; W32(esp,0x42c7e4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0042bea0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x42c7e4: lea eax, [esi + 0x10]
  eax=(uint32_t)((uint32_t)(esi+0x10u));
  // 0x42c7e7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x42c7e8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0042c7e9:;
  // 0x42c7e9: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x42c7eb: mov byte ptr [0x72d2f1], al
  W8((uint32_t)(0x72d2f1u),(eax&0xffu));
  // 0x42c7f0: mov byte ptr [0x72d2f8], al
  W8((uint32_t)(0x72d2f8u),(eax&0xffu));
  // 0x42c7f5: mov dword ptr [0x72d33c], eax
  W32((uint32_t)(0x72d33cu),eax);
  // 0x42c7fa: mov eax, 0xa0
  eax=(uint32_t)(0xa0u);
  // 0x42c7ff: mov esi, 0x72d2f0
  esi=(uint32_t)(0x72d2f0u);
  // 0x42c804: mov dword ptr [0x72d348], eax
  W32((uint32_t)(0x72d348u),eax);
  // 0x42c809: mov dword ptr [0x72d344], eax
  W32((uint32_t)(0x72d344u),eax);
  // 0x42c80e: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x42c810: mov byte ptr [0x72d2f2], dl
  W8((uint32_t)(0x72d2f2u),(edx&0xffu));
  // 0x42c816: mov dword ptr [0x72d338], 0x42
  W32((uint32_t)(0x72d338u),0x42u);
  // 0x42c820: mov dword ptr [0x72d330], 0x62
  W32((uint32_t)(0x72d330u),0x62u);
  // 0x42c82a: mov dword ptr [0x72d334], 0x80
  W32((uint32_t)(0x72d334u),0x80u);
  // 0x42c834: mov dword ptr [0x72d340], 0x82
  W32((uint32_t)(0x72d340u),0x82u);
  // 0x42c83e: mov dword ptr [0x72d358], 0x41200000
  W32((uint32_t)(0x72d358u),0x41200000u);
  // 0x42c848: call 0x42bea0
  esp-=4; W32(esp,0x42c84du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0042bea0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x42c84d: lea eax, [esi + 0x10]
  eax=(uint32_t)((uint32_t)(esi+0x10u));
  // 0x42c850: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x42c851: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0042c860(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x42c860: test dword ptr [0x715d060], 0x80000
  { uint32_t r=R32((uint32_t)(0x715d060u))&0x80000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x42c86a: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x42c86e: mov cl, byte ptr [eax + 0x19]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x19u)))&0xffu);
  // 0x42c871: je 0x42c89c
  if ((fr==0)) goto L_0042c89c;
  // 0x42c873: cmp cl, 2
  { uint32_t a=(ecx&0xffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42c876: jne 0x42c8bf
  if ((fa!=fb)) goto L_0042c8bf;
  // 0x42c878: cmp byte ptr [eax + 0x17], 3
  { uint32_t a=R8((uint32_t)(eax+0x17u)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42c87c: jne 0x42c8bf
  if ((fa!=fb)) goto L_0042c8bf;
  // 0x42c87e: cmp byte ptr [eax + 0x18], 1
  { uint32_t a=R8((uint32_t)(eax+0x18u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42c882: ja 0x42c8bf
  if ((fa>fb)) goto L_0042c8bf;
  // 0x42c884: movzx eax, byte ptr [0x72d3b0]
  eax=(uint32_t)(R8((uint32_t)(0x72d3b0u)));
  // 0x42c88b: mov ecx, dword ptr [eax*4 + 0x72d2e0]
  ecx=(uint32_t)(R32((uint32_t)(eax*4u+0x72d2e0u)));
  // 0x42c892: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x42c896: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x42c898: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x42c89b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0042c89c:;
  // 0x42c89c: cmp cl, 2
  { uint32_t a=(ecx&0xffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42c89f: jne 0x42c8a7
  if ((fa!=fb)) goto L_0042c8a7;
  // 0x42c8a1: cmp byte ptr [eax + 0x17], 3
  { uint32_t a=R8((uint32_t)(eax+0x17u)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42c8a5: je 0x42c8bf
  if ((fa==fb)) goto L_0042c8bf;
L_0042c8a7:;
  // 0x42c8a7: movzx edx, byte ptr [0x72d2f8]
  edx=(uint32_t)(R8((uint32_t)(0x72d2f8u)));
  // 0x42c8ae: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x42c8b2: mov ecx, dword ptr [edx*4 + 0x72d2e0]
  ecx=(uint32_t)(R32((uint32_t)(edx*4u+0x72d2e0u)));
  // 0x42c8b9: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x42c8bb: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x42c8be: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0042c8bf:;
  // 0x42c8bf: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x42c8c3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0042c8d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x42c8d0: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x42c8d4: cmp byte ptr [eax + 0x19], 2
  { uint32_t a=R8((uint32_t)(eax+0x19u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42c8d8: jne 0x42c910
  if ((fa!=fb)) goto L_0042c910;
  // 0x42c8da: mov al, byte ptr [eax + 0x17]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x17u)))&0xffu);
  // 0x42c8dd: cmp al, 2
  { uint32_t a=(eax&0xffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42c8df: je 0x42c8f0
  if ((fa==fb)) goto L_0042c8f0;
  // 0x42c8e1: cmp al, 4
  { uint32_t a=(eax&0xffu), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42c8e3: jbe 0x42c910
  if ((fa<=fb)) goto L_0042c910;
  // 0x42c8e5: cmp al, 6
  { uint32_t a=(eax&0xffu), b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42c8e7: ja 0x42c910
  if ((fa>fb)) goto L_0042c910;
  // 0x42c8e9: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x42c8ee: jmp 0x42c8f2
  goto L_0042c8f2;
L_0042c8f0:;
  // 0x42c8f0: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0042c8f2:;
  // 0x42c8f2: imul eax, eax, 0xb8
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0xb8u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x42c8f8: movzx eax, byte ptr [eax + 0x72d2f8]
  eax=(uint32_t)(R8((uint32_t)(eax+0x72d2f8u)));
  // 0x42c8ff: mov ecx, dword ptr [eax*4 + 0x72d2e0]
  ecx=(uint32_t)(R32((uint32_t)(eax*4u+0x72d2e0u)));
  // 0x42c906: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x42c90a: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x42c90c: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x42c90f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0042c910:;
  // 0x42c910: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x42c914: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0042c920(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x42c920: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x42c924: mov al, byte ptr [ecx + 0x19]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x19u)))&0xffu);
  // 0x42c927: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x42c928: mov bl, 2
  ebx=(ebx&0xffffff00u)|((uint32_t)(0x2u)&0xffu);
  // 0x42c92a: cmp al, bl
  { uint32_t a=(eax&0xffu), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42c92c: jne 0x42c9e0
  if ((fa!=fb)) goto L_0042c9e0;
  // 0x42c932: mov al, byte ptr [ecx + 0x17]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x17u)))&0xffu);
  // 0x42c935: cmp al, bl
  { uint32_t a=(eax&0xffu), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42c937: je 0x42c974
  if ((fa==fb)) goto L_0042c974;
  // 0x42c939: cmp al, 4
  { uint32_t a=(eax&0xffu), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42c93b: jbe 0x42c9e0
  if ((fa<=fb)) goto L_0042c9e0;
  // 0x42c941: cmp al, 6
  { uint32_t a=(eax&0xffu), b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42c943: ja 0x42c9e0
  if ((fa>fb)) goto L_0042c9e0;
  // 0x42c949: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x42c94b: mov eax, 0x72d3a8
  eax=(uint32_t)(0x72d3a8u);
  // 0x42c950: mov byte ptr [0x72d3a9], dl
  W8((uint32_t)(0x72d3a9u),(edx&0xffu));
  // 0x42c956: mov byte ptr [0x72d3aa], bl
  W8((uint32_t)(0x72d3aau),(ebx&0xffu));
  // 0x42c95c: mov dword ptr [0x72d40c], edx
  W32((uint32_t)(0x72d40cu),edx);
  // 0x42c962: mov dword ptr [0x72d408], edx
  W32((uint32_t)(0x72d408u),edx);
  // 0x42c968: mov dword ptr [0x72d410], 0x40800000
  W32((uint32_t)(0x72d410u),0x40800000u);
  // 0x42c972: jmp 0x42c99d
  goto L_0042c99d;
L_0042c974:;
  // 0x42c974: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x42c976: mov eax, 0x72d2f0
  eax=(uint32_t)(0x72d2f0u);
  // 0x42c97b: mov byte ptr [0x72d2f1], dl
  W8((uint32_t)(0x72d2f1u),(edx&0xffu));
  // 0x42c981: mov byte ptr [0x72d2f2], bl
  W8((uint32_t)(0x72d2f2u),(ebx&0xffu));
  // 0x42c987: mov dword ptr [0x72d354], edx
  W32((uint32_t)(0x72d354u),edx);
  // 0x42c98d: mov dword ptr [0x72d350], edx
  W32((uint32_t)(0x72d350u),edx);
  // 0x42c993: mov dword ptr [0x72d358], 0x3f800000
  W32((uint32_t)(0x72d358u),0x3f800000u);
L_0042c99d:;
  // 0x42c99d: mov bl, byte ptr [ecx + 0x17]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x17u)))&0xffu);
  // 0x42c9a0: mov byte ptr [eax + 3], bl
  W8((uint32_t)(eax+0x3u),(ebx&0xffu));
  // 0x42c9a3: mov bl, byte ptr [ecx + 0x18]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x18u)))&0xffu);
  // 0x42c9a6: mov byte ptr [eax + 4], bl
  W8((uint32_t)(eax+0x4u),(ebx&0xffu));
  // 0x42c9a9: mov bl, byte ptr [ecx + 4]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x4u)))&0xffu);
  // 0x42c9ac: mov byte ptr [eax + 5], bl
  W8((uint32_t)(eax+0x5u),(ebx&0xffu));
  // 0x42c9af: mov cl, byte ptr [ecx + 6]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x6u)))&0xffu);
  // 0x42c9b2: mov byte ptr [eax + 6], cl
  W8((uint32_t)(eax+0x6u),(ecx&0xffu));
  // 0x42c9b5: mov ecx, 0xa0
  ecx=(uint32_t)(0xa0u);
  // 0x42c9ba: mov dword ptr [eax + 0x48], 0x42
  W32((uint32_t)(eax+0x48u),0x42u);
  // 0x42c9c1: mov dword ptr [eax + 0x4c], edx
  W32((uint32_t)(eax+0x4cu),edx);
  // 0x42c9c4: mov dword ptr [eax + 0x40], 0x62
  W32((uint32_t)(eax+0x40u),0x62u);
  // 0x42c9cb: mov dword ptr [eax + 0x44], 0x80
  W32((uint32_t)(eax+0x44u),0x80u);
  // 0x42c9d2: mov dword ptr [eax + 0x58], ecx
  W32((uint32_t)(eax+0x58u),ecx);
  // 0x42c9d5: mov dword ptr [eax + 0x54], ecx
  W32((uint32_t)(eax+0x54u),ecx);
  // 0x42c9d8: mov dword ptr [eax + 0x50], ecx
  W32((uint32_t)(eax+0x50u),ecx);
  // 0x42c9db: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x42c9de: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x42c9df: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0042c9e0:;
  // 0x42c9e0: mov eax, 0x72d300
  eax=(uint32_t)(0x72d300u);
  // 0x42c9e5: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x42c9e6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0042c9f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x42c9f0: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x42c9f4: cmp byte ptr [ecx + 0x19], 2
  { uint32_t a=R8((uint32_t)(ecx+0x19u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42c9f8: jne 0x42ca28
  if ((fa!=fb)) goto L_0042ca28;
  // 0x42c9fa: mov al, byte ptr [ecx + 0x17]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x17u)))&0xffu);
  // 0x42c9fd: cmp al, 2
  { uint32_t a=(eax&0xffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42c9ff: jbe 0x42ca10
  if ((fa<=fb)) goto L_0042ca10;
  // 0x42ca01: cmp al, 3
  { uint32_t a=(eax&0xffu), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42ca03: jne 0x42ca0c
  if ((fa!=fb)) goto L_0042ca0c;
  // 0x42ca05: mov dl, byte ptr [ecx + 0x18]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x18u)))&0xffu);
  // 0x42ca08: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x42ca0a: je 0x42ca10
  if ((fr==0)) goto L_0042ca10;
L_0042ca0c:;
  // 0x42ca0c: cmp al, 4
  { uint32_t a=(eax&0xffu), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42ca0e: jne 0x42ca28
  if ((fa!=fb)) goto L_0042ca28;
L_0042ca10:;
  // 0x42ca10: movzx eax, byte ptr [0x72d2f8]
  eax=(uint32_t)(R8((uint32_t)(0x72d2f8u)));
  // 0x42ca17: mov ecx, dword ptr [eax*4 + 0x72d2e0]
  ecx=(uint32_t)(R32((uint32_t)(eax*4u+0x72d2e0u)));
  // 0x42ca1e: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x42ca22: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x42ca24: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x42ca27: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0042ca28:;
  // 0x42ca28: movzx edx, byte ptr [0x72d3b0]
  edx=(uint32_t)(R8((uint32_t)(0x72d3b0u)));
  // 0x42ca2f: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x42ca33: mov ecx, dword ptr [edx*4 + 0x72d2e0]
  ecx=(uint32_t)(R32((uint32_t)(edx*4u+0x72d2e0u)));
  // 0x42ca3a: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x42ca3c: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x42ca3f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0042ca40(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x42ca40: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x42ca44: mov al, byte ptr [ecx + 0x19]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x19u)))&0xffu);
  // 0x42ca47: cmp al, 2
  { uint32_t a=(eax&0xffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42ca49: jne 0x42ca81
  if ((fa!=fb)) goto L_0042ca81;
  // 0x42ca4b: cmp byte ptr [ecx + 0x17], 6
  { uint32_t a=R8((uint32_t)(ecx+0x17u)), b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42ca4f: jne 0x42ca70
  if ((fa!=fb)) goto L_0042ca70;
  // 0x42ca51: mov al, byte ptr [ecx + 0x18]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x18u)))&0xffu);
  // 0x42ca54: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x42ca56: jne 0x42ca99
  if ((fr!=0)) goto L_0042ca99;
  // 0x42ca58: movzx eax, byte ptr [0x72d2f8]
  eax=(uint32_t)(R8((uint32_t)(0x72d2f8u)));
  // 0x42ca5f: mov ecx, dword ptr [eax*4 + 0x72d2e0]
  ecx=(uint32_t)(R32((uint32_t)(eax*4u+0x72d2e0u)));
  // 0x42ca66: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x42ca6a: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x42ca6c: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x42ca6f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0042ca70:;
  // 0x42ca70: cmp al, 2
  { uint32_t a=(eax&0xffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42ca72: jne 0x42ca81
  if ((fa!=fb)) goto L_0042ca81;
  // 0x42ca74: cmp byte ptr [ecx + 0x17], 4
  { uint32_t a=R8((uint32_t)(ecx+0x17u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42ca78: movzx edx, byte ptr [0x72d3b0]
  edx=(uint32_t)(R8((uint32_t)(0x72d3b0u)));
  // 0x42ca7f: je 0x42ca88
  if ((fa==fb)) goto L_0042ca88;
L_0042ca81:;
  // 0x42ca81: movzx edx, byte ptr [0x72d468]
  edx=(uint32_t)(R8((uint32_t)(0x72d468u)));
L_0042ca88:;
  // 0x42ca88: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x42ca8c: mov ecx, dword ptr [edx*4 + 0x72d2e0]
  ecx=(uint32_t)(R32((uint32_t)(edx*4u+0x72d2e0u)));
  // 0x42ca93: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x42ca95: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x42ca98: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0042ca99:;
  // 0x42ca99: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x42ca9d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0042caa0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x42caa0: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x42caa4: mov dl, byte ptr [eax + 0x19]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x19u)))&0xffu);
  // 0x42caa7: mov cl, 1
  ecx=(ecx&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
  // 0x42caa9: cmp dl, cl
  { uint32_t a=(edx&0xffu), b=(ecx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42caab: jne 0x42cb08
  if ((fa!=fb)) goto L_0042cb08;
  // 0x42caad: cmp byte ptr [eax + 0x17], cl
  { uint32_t a=R8((uint32_t)(eax+0x17u)), b=(ecx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42cab0: jne 0x42cad6
  if ((fa!=fb)) goto L_0042cad6;
  // 0x42cab2: mov cl, byte ptr [eax + 0x18]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x18u)))&0xffu);
  // 0x42cab5: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x42cab7: jne 0x42cad1
  if ((fr!=0)) goto L_0042cad1;
  // 0x42cab9: movzx eax, byte ptr [0x72d2f8]
  eax=(uint32_t)(R8((uint32_t)(0x72d2f8u)));
  // 0x42cac0: mov ecx, dword ptr [eax*4 + 0x72d2e0]
  ecx=(uint32_t)(R32((uint32_t)(eax*4u+0x72d2e0u)));
  // 0x42cac7: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x42cacb: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x42cacd: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x42cad0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0042cad1:;
  // 0x42cad1: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x42cad5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0042cad6:;
  // 0x42cad6: test byte ptr [eax + 7], 0xff
  { uint32_t r=R8((uint32_t)(eax+0x7u))&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x42cada: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x42cade: jne 0x42caf4
  if ((fr!=0)) goto L_0042caf4;
  // 0x42cae0: movzx edx, byte ptr [0x72d3b0]
  edx=(uint32_t)(R8((uint32_t)(0x72d3b0u)));
  // 0x42cae7: mov ecx, dword ptr [edx*4 + 0x72d2e0]
  ecx=(uint32_t)(R32((uint32_t)(edx*4u+0x72d2e0u)));
  // 0x42caee: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x42caf0: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x42caf3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0042caf4:;
  // 0x42caf4: movzx edx, byte ptr [0x72d468]
  edx=(uint32_t)(R8((uint32_t)(0x72d468u)));
  // 0x42cafb: mov ecx, dword ptr [edx*4 + 0x72d2e0]
  ecx=(uint32_t)(R32((uint32_t)(edx*4u+0x72d2e0u)));
  // 0x42cb02: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x42cb04: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x42cb07: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0042cb08:;
  // 0x42cb08: movzx edx, byte ptr [0x72d3b0]
  edx=(uint32_t)(R8((uint32_t)(0x72d3b0u)));
  // 0x42cb0f: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x42cb13: mov ecx, dword ptr [edx*4 + 0x72d2e0]
  ecx=(uint32_t)(R32((uint32_t)(edx*4u+0x72d2e0u)));
  // 0x42cb1a: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x42cb1c: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x42cb1f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0042cbc0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x42cbc0: cmp dword ptr [esp + 4], 8
  { uint32_t a=R32((uint32_t)(esp+0x4u)), b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42cbc5: jne 0x42cbed
  if ((fa!=fb)) goto L_0042cbed;
  // 0x42cbc7: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x42cbcb: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42cbce: je 0x42cbed
  if ((fa==fb)) goto L_0042cbed;
  // 0x42cbd0: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42cbd3: je 0x42cbed
  if ((fa==fb)) goto L_0042cbed;
  // 0x42cbd5: movzx eax, byte ptr [0x72d2f8]
  eax=(uint32_t)(R8((uint32_t)(0x72d2f8u)));
  // 0x42cbdc: mov ecx, dword ptr [eax*4 + 0x72d2e0]
  ecx=(uint32_t)(R32((uint32_t)(eax*4u+0x72d2e0u)));
  // 0x42cbe3: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x42cbe7: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x42cbe9: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x42cbec: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0042cbed:;
  // 0x42cbed: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x42cbf1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0042cc00(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x42cc00: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x42cc04: mov al, byte ptr [ecx + 0x19]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x19u)))&0xffu);
  // 0x42cc07: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x42cc09: mov dx, word ptr [ecx + 6]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx+0x6u)))&0xffffu);
  // 0x42cc0d: and edx, 0xff00
  { uint32_t r=edx&0xff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x42cc13: cmp al, 2
  { uint32_t a=(eax&0xffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42cc15: jne 0x42cc70
  if ((fa!=fb)) goto L_0042cc70;
  // 0x42cc17: mov al, byte ptr [ecx + 0x17]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x17u)))&0xffu);
  // 0x42cc1a: cmp al, 5
  { uint32_t a=(eax&0xffu), b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42cc1c: jne 0x42cc3c
  if ((fa!=fb)) goto L_0042cc3c;
  // 0x42cc1e: cmp byte ptr [ecx + 0x18], 0
  { uint32_t a=R8((uint32_t)(ecx+0x18u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42cc22: jne 0x42cc3c
  if ((fa!=fb)) goto L_0042cc3c;
  // 0x42cc24: movzx eax, byte ptr [0x72d3b0]
  eax=(uint32_t)(R8((uint32_t)(0x72d3b0u)));
  // 0x42cc2b: mov ecx, dword ptr [eax*4 + 0x72d2e0]
  ecx=(uint32_t)(R32((uint32_t)(eax*4u+0x72d2e0u)));
  // 0x42cc32: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x42cc36: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x42cc38: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x42cc3b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0042cc3c:;
  // 0x42cc3c: cmp al, 2
  { uint32_t a=(eax&0xffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42cc3e: jb 0x42cc44
  if ((fa<fb)) goto L_0042cc44;
  // 0x42cc40: cmp al, 4
  { uint32_t a=(eax&0xffu), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42cc42: jbe 0x42cc58
  if ((fa<=fb)) goto L_0042cc58;
L_0042cc44:;
  // 0x42cc44: cmp al, 6
  { uint32_t a=(eax&0xffu), b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42cc46: jne 0x42cc4e
  if ((fa!=fb)) goto L_0042cc4e;
  // 0x42cc48: cmp byte ptr [ecx + 0x18], 0
  { uint32_t a=R8((uint32_t)(ecx+0x18u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42cc4c: je 0x42cc58
  if ((fa==fb)) goto L_0042cc58;
L_0042cc4e:;
  // 0x42cc4e: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x42cc50: jne 0x42cc70
  if ((fr!=0)) goto L_0042cc70;
  // 0x42cc52: cmp byte ptr [ecx + 0x18], 2
  { uint32_t a=R8((uint32_t)(ecx+0x18u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42cc56: jne 0x42cc70
  if ((fa!=fb)) goto L_0042cc70;
L_0042cc58:;
  // 0x42cc58: movzx edx, byte ptr [0x72d2f8]
  edx=(uint32_t)(R8((uint32_t)(0x72d2f8u)));
  // 0x42cc5f: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x42cc63: mov ecx, dword ptr [edx*4 + 0x72d2e0]
  ecx=(uint32_t)(R32((uint32_t)(edx*4u+0x72d2e0u)));
  // 0x42cc6a: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x42cc6c: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x42cc6f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0042cc70:;
  // 0x42cc70: cmp edx, 0x100
  { uint32_t a=edx, b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42cc76: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x42cc7a: jne 0x42cc8f
  if ((fa!=fb)) goto L_0042cc8f;
  // 0x42cc7c: movzx edx, byte ptr [0x72d2f8]
  edx=(uint32_t)(R8((uint32_t)(0x72d2f8u)));
  // 0x42cc83: mov ecx, dword ptr [edx*4 + 0x72d2e0]
  ecx=(uint32_t)(R32((uint32_t)(edx*4u+0x72d2e0u)));
  // 0x42cc8a: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x42cc8c: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_0042cc8f:;
  // 0x42cc8f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0042cc90(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x42cc90: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x42cc94: cmp byte ptr [eax + 0x19], 2
  { uint32_t a=R8((uint32_t)(eax+0x19u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42cc98: jne 0x42ccbd
  if ((fa!=fb)) goto L_0042ccbd;
  // 0x42cc9a: mov al, byte ptr [eax + 0x17]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x17u)))&0xffu);
  // 0x42cc9d: cmp al, 2
  { uint32_t a=(eax&0xffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42cc9f: je 0x42cca5
  if ((fa==fb)) goto L_0042cca5;
  // 0x42cca1: cmp al, 3
  { uint32_t a=(eax&0xffu), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42cca3: jne 0x42ccbd
  if ((fa!=fb)) goto L_0042ccbd;
L_0042cca5:;
  // 0x42cca5: movzx eax, byte ptr [0x72d3b0]
  eax=(uint32_t)(R8((uint32_t)(0x72d3b0u)));
  // 0x42ccac: mov ecx, dword ptr [eax*4 + 0x72d2e0]
  ecx=(uint32_t)(R32((uint32_t)(eax*4u+0x72d2e0u)));
  // 0x42ccb3: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x42ccb7: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x42ccb9: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x42ccbc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0042ccbd:;
  // 0x42ccbd: movzx edx, byte ptr [0x72d2f8]
  edx=(uint32_t)(R8((uint32_t)(0x72d2f8u)));
  // 0x42ccc4: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x42ccc8: mov ecx, dword ptr [edx*4 + 0x72d2e0]
  ecx=(uint32_t)(R32((uint32_t)(edx*4u+0x72d2e0u)));
  // 0x42cccf: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x42ccd1: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x42ccd4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0042cce0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x42cce0: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x42cce4: cmp byte ptr [eax + 0x19], 2
  { uint32_t a=R8((uint32_t)(eax+0x19u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42cce8: jne 0x42cd17
  if ((fa!=fb)) goto L_0042cd17;
  // 0x42ccea: mov cl, byte ptr [0x72d2c9]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x72d2c9u)))&0xffu);
  // 0x42ccf0: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x42ccf2: je 0x42cd17
  if ((fr==0)) goto L_0042cd17;
  // 0x42ccf4: mov al, byte ptr [eax + 0x17]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x17u)))&0xffu);
  // 0x42ccf7: cmp al, 4
  { uint32_t a=(eax&0xffu), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42ccf9: jb 0x42cd17
  if ((fa<fb)) goto L_0042cd17;
  // 0x42ccfb: cmp al, 5
  { uint32_t a=(eax&0xffu), b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42ccfd: ja 0x42cd17
  if ((fa>fb)) goto L_0042cd17;
  // 0x42ccff: movzx eax, byte ptr [0x72d2f8]
  eax=(uint32_t)(R8((uint32_t)(0x72d2f8u)));
  // 0x42cd06: mov ecx, dword ptr [eax*4 + 0x72d2e0]
  ecx=(uint32_t)(R32((uint32_t)(eax*4u+0x72d2e0u)));
  // 0x42cd0d: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x42cd11: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x42cd13: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x42cd16: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0042cd17:;
  // 0x42cd17: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x42cd1b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0042cd20(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x42cd20: mov ecx, 0x82
  ecx=(uint32_t)(0x82u);
  // 0x42cd25: mov dword ptr [0x72d400], ecx
  W32((uint32_t)(0x72d400u),ecx);
  // 0x42cd2b: mov dword ptr [0x72d3fc], ecx
  W32((uint32_t)(0x72d3fcu),ecx);
  // 0x42cd31: test byte ptr [0x715d0b8], 2
  { uint32_t r=R8((uint32_t)(0x715d0b8u))&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x42cd38: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x42cd3d: mov byte ptr [0x72d3aa], al
  W8((uint32_t)(0x72d3aau),(eax&0xffu));
  // 0x42cd42: mov dword ptr [0x72d408], 0
  W32((uint32_t)(0x72d408u),0x0u);
  // 0x42cd4c: mov dword ptr [0x72d40c], 0x3d99999a
  W32((uint32_t)(0x72d40cu),0x3d99999au);
  // 0x42cd56: mov dword ptr [0x72d3f8], 0x5a
  W32((uint32_t)(0x72d3f8u),0x5au);
  // 0x42cd60: mov byte ptr [0x72d3a9], al
  W8((uint32_t)(0x72d3a9u),(eax&0xffu));
  // 0x42cd65: mov dword ptr [0x72d3e8], 0x62
  W32((uint32_t)(0x72d3e8u),0x62u);
  // 0x42cd6f: mov dword ptr [0x72d3f4], 0
  W32((uint32_t)(0x72d3f4u),0x0u);
  // 0x42cd79: mov dword ptr [0x72d3f0], 0x42
  W32((uint32_t)(0x72d3f0u),0x42u);
  // 0x42cd83: je 0x42cda4
  if ((fr==0)) goto L_0042cda4;
  // 0x42cd85: mov dword ptr [0x72d3ec], 0x3c
  W32((uint32_t)(0x72d3ecu),0x3cu);
  // 0x42cd8f: mov dword ptr [0x72d404], 0x84
  W32((uint32_t)(0x72d404u),0x84u);
  // 0x42cd99: mov dword ptr [0x72d410], 0x40400000
  W32((uint32_t)(0x72d410u),0x40400000u);
  // 0x42cda3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0042cda4:;
  // 0x42cda4: mov dword ptr [0x72d3ec], 0x80
  W32((uint32_t)(0x72d3ecu),0x80u);
  // 0x42cdae: mov dword ptr [0x72d404], 0x7c
  W32((uint32_t)(0x72d404u),0x7cu);
  // 0x42cdb8: mov dword ptr [0x72d410], 0x40000000
  W32((uint32_t)(0x72d410u),0x40000000u);
  // 0x42cdc2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0042cdd0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x42cdd0: mov al, 1
  eax=(eax&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
  // 0x42cdd2: mov byte ptr [0x72d2f1], al
  W8((uint32_t)(0x72d2f1u),(eax&0xffu));
  // 0x42cdd7: mov byte ptr [0x72d2f2], al
  W8((uint32_t)(0x72d2f2u),(eax&0xffu));
  // 0x42cddc: mov eax, 0x72d2f0
  eax=(uint32_t)(0x72d2f0u);
  // 0x42cde1: mov dword ptr [0x72d338], 0x42
  W32((uint32_t)(0x72d338u),0x42u);
  // 0x42cdeb: mov dword ptr [0x72d33c], 0
  W32((uint32_t)(0x72d33cu),0x0u);
  // 0x42cdf5: mov dword ptr [0x72d330], 0x62
  W32((uint32_t)(0x72d330u),0x62u);
  // 0x42cdff: mov dword ptr [0x72d334], 0xa0
  W32((uint32_t)(0x72d334u),0xa0u);
  // 0x42ce09: mov dword ptr [0x72d358], 0x3f8ccccd
  W32((uint32_t)(0x72d358u),0x3f8ccccdu);
  // 0x42ce13: mov dword ptr [0x72d340], 0x6e
  W32((uint32_t)(0x72d340u),0x6eu);
  // 0x42ce1d: mov dword ptr [0x72d344], 0x82
  W32((uint32_t)(0x72d344u),0x82u);
  // 0x42ce27: mov dword ptr [0x72d348], 0xcd
  W32((uint32_t)(0x72d348u),0xcdu);
  // 0x42ce31: mov dword ptr [0x72d34c], 0x7f
  W32((uint32_t)(0x72d34cu),0x7fu);
  // 0x42ce3b: call 0x42bea0
  esp-=4; W32(esp,0x42ce40u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0042bea0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x42ce40: mov eax, 0x72d300
  eax=(uint32_t)(0x72d300u);
  // 0x42ce45: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0042ce50(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x42ce50: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x42ce52: mov byte ptr [0x72d2f1], al
  W8((uint32_t)(0x72d2f1u),(eax&0xffu));
  // 0x42ce57: mov dword ptr [0x72d33c], eax
  W32((uint32_t)(0x72d33cu),eax);
  // 0x42ce5c: mov eax, 0x72d2f0
  eax=(uint32_t)(0x72d2f0u);
  // 0x42ce61: mov byte ptr [0x72d2f2], 2
  W8((uint32_t)(0x72d2f2u),0x2u);
  // 0x42ce68: mov dword ptr [0x72d338], 0x42
  W32((uint32_t)(0x72d338u),0x42u);
  // 0x42ce72: mov dword ptr [0x72d330], 0x62
  W32((uint32_t)(0x72d330u),0x62u);
  // 0x42ce7c: mov dword ptr [0x72d334], 0xa0
  W32((uint32_t)(0x72d334u),0xa0u);
  // 0x42ce86: mov dword ptr [0x72d358], 0x40000000
  W32((uint32_t)(0x72d358u),0x40000000u);
  // 0x42ce90: mov dword ptr [0x72d340], 0x6e
  W32((uint32_t)(0x72d340u),0x6eu);
  // 0x42ce9a: mov dword ptr [0x72d344], 0x82
  W32((uint32_t)(0x72d344u),0x82u);
  // 0x42cea4: mov dword ptr [0x72d348], 0xcd
  W32((uint32_t)(0x72d348u),0xcdu);
  // 0x42ceae: mov dword ptr [0x72d34c], 0x80
  W32((uint32_t)(0x72d34cu),0x80u);
  // 0x42ceb8: call 0x42bea0
  esp-=4; W32(esp,0x42cebdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0042bea0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x42cebd: mov eax, 0x72d300
  eax=(uint32_t)(0x72d300u);
  // 0x42cec2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0042ced0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x42ced0: mov al, 1
  eax=(eax&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
  // 0x42ced2: mov byte ptr [0x72d2f1], al
  W8((uint32_t)(0x72d2f1u),(eax&0xffu));
  // 0x42ced7: mov byte ptr [0x72d2f2], al
  W8((uint32_t)(0x72d2f2u),(eax&0xffu));
  // 0x42cedc: mov eax, 0x8c
  eax=(uint32_t)(0x8cu);
  // 0x42cee1: mov ecx, 0x80
  ecx=(uint32_t)(0x80u);
  // 0x42cee6: mov dword ptr [0x72d340], eax
  W32((uint32_t)(0x72d340u),eax);
  // 0x42ceeb: mov dword ptr [0x72d344], eax
  W32((uint32_t)(0x72d344u),eax);
  // 0x42cef0: mov dword ptr [0x72d348], eax
  W32((uint32_t)(0x72d348u),eax);
  // 0x42cef5: mov eax, 0x72d2f0
  eax=(uint32_t)(0x72d2f0u);
  // 0x42cefa: mov dword ptr [0x72d338], 0x42
  W32((uint32_t)(0x72d338u),0x42u);
  // 0x42cf04: mov dword ptr [0x72d33c], 0
  W32((uint32_t)(0x72d33cu),0x0u);
  // 0x42cf0e: mov dword ptr [0x72d330], 0x61
  W32((uint32_t)(0x72d330u),0x61u);
  // 0x42cf18: mov dword ptr [0x72d334], ecx
  W32((uint32_t)(0x72d334u),ecx);
  // 0x42cf1e: mov dword ptr [0x72d358], 0x40a00000
  W32((uint32_t)(0x72d358u),0x40a00000u);
  // 0x42cf28: mov dword ptr [0x72d34c], ecx
  W32((uint32_t)(0x72d34cu),ecx);
  // 0x42cf2e: call 0x42bea0
  esp-=4; W32(esp,0x42cf33u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0042bea0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x42cf33: mov eax, 0x72d300
  eax=(uint32_t)(0x72d300u);
  // 0x42cf38: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0042cf40(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x42cf40: mov eax, 0x72d300
  eax=(uint32_t)(0x72d300u);
  // 0x42cf45: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0042cf50(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x42cf50: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x42cf54: cmp byte ptr [eax + 0x19], 2
  { uint32_t a=R8((uint32_t)(eax+0x19u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42cf58: jne 0x42cf80
  if ((fa!=fb)) goto L_0042cf80;
  // 0x42cf5a: mov cl, byte ptr [eax + 0x17]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x17u)))&0xffu);
  // 0x42cf5d: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x42cf5f: jne 0x42cf80
  if ((fr!=0)) goto L_0042cf80;
  // 0x42cf61: mov cl, byte ptr [eax + 0x18]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x18u)))&0xffu);
  // 0x42cf64: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x42cf66: jne 0x42cf80
  if ((fr!=0)) goto L_0042cf80;
  // 0x42cf68: movzx eax, byte ptr [0x72d2f8]
  eax=(uint32_t)(R8((uint32_t)(0x72d2f8u)));
  // 0x42cf6f: mov ecx, dword ptr [eax*4 + 0x72d2e0]
  ecx=(uint32_t)(R32((uint32_t)(eax*4u+0x72d2e0u)));
  // 0x42cf76: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x42cf7a: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x42cf7c: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x42cf7f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0042cf80:;
  // 0x42cf80: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x42cf84: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0042cf90(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x42cf90: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x42cf92: mov byte ptr [0x72d2f1], al
  W8((uint32_t)(0x72d2f1u),(eax&0xffu));
  // 0x42cf97: mov dword ptr [0x72d33c], eax
  W32((uint32_t)(0x72d33cu),eax);
  // 0x42cf9c: mov byte ptr [0x72d2f2], 1
  W8((uint32_t)(0x72d2f2u),0x1u);
  // 0x42cfa3: mov dword ptr [0x72d338], 0x42
  W32((uint32_t)(0x72d338u),0x42u);
  // 0x42cfad: mov dword ptr [0x72d330], 0x68
  W32((uint32_t)(0x72d330u),0x68u);
  // 0x42cfb7: mov dword ptr [0x72d334], 0x17
  W32((uint32_t)(0x72d334u),0x17u);
  // 0x42cfc1: mov eax, 0x72d300
  eax=(uint32_t)(0x72d300u);
  // 0x42cfc6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0042cfd0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x42cfd0: movzx eax, byte ptr [0x72d2c8]
  eax=(uint32_t)(R8((uint32_t)(0x72d2c8u)));
  // 0x42cfd7: movzx ecx, byte ptr [0x72d2cb]
  ecx=(uint32_t)(R8((uint32_t)(0x72d2cbu)));
  // 0x42cfde: imul ecx, eax
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)eax; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x42cfe1: cmp dword ptr [esp + 8], 6
  { uint32_t a=R32((uint32_t)(esp+0x8u)), b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42cfe6: je 0x42cff2
  if ((fa==fb)) goto L_0042cff2;
  // 0x42cfe8: cmp dword ptr [esp + 0xc], 2
  { uint32_t a=R32((uint32_t)(esp+0xcu)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42cfed: je 0x42cff2
  if ((fa==fb)) goto L_0042cff2;
  // 0x42cfef: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x42cff1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0042cff2:;
  // 0x42cff2: movzx eax, byte ptr [0x72d2cc]
  eax=(uint32_t)(R8((uint32_t)(0x72d2ccu)));
  // 0x42cff9: imul eax, ecx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ecx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x42cffc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0042d000(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x42d000: mov eax, dword ptr [0x72d2dc]
  eax=(uint32_t)(R32((uint32_t)(0x72d2dcu)));
  // 0x42d005: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x42d007: jne 0x42d00f
  if ((fr!=0)) goto L_0042d00f;
  // 0x42d009: mov eax, 0x72d300
  eax=(uint32_t)(0x72d300u);
  // 0x42d00e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0042d00f:;
  // 0x42d00f: jmp eax
  { uint32_t t=eax; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; }
}

void F_0042d020(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x42d020: mov eax, dword ptr [0x72d2d4]
  eax=(uint32_t)(R32((uint32_t)(0x72d2d4u)));
  // 0x42d025: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x42d027: jne 0x42d02a
  if ((fr!=0)) goto L_0042d02a;
  // 0x42d029: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0042d02a:;
  // 0x42d02a: jmp eax
  { uint32_t t=eax; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; }
}

void F_0042d030(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x42d030: mov al, byte ptr [0x72d2ce]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x72d2ceu)))&0xffu);
  // 0x42d035: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x42d037: mov byte ptr [0x72d2c8], al
  W8((uint32_t)(0x72d2c8u),(eax&0xffu));
  // 0x42d03c: je 0x42d0f9
  if ((fr==0)) goto L_0042d0f9;
  // 0x42d042: mov eax, dword ptr [0x72d2c4]
  eax=(uint32_t)(R32((uint32_t)(0x72d2c4u)));
  // 0x42d047: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x42d048: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x42d04a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x42d04c: jbe 0x42d0f8
  if ((fr==0)) goto L_0042d0f8;
  // 0x42d052: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x42d053: mov esi, 0x72d310
  esi=(uint32_t)(0x72d310u);
  // 0x42d058: jmp 0x42d060
  goto L_0042d060;
L_0042d060:;
  // 0x42d060: movzx eax, byte ptr [esi - 0x1f]
  eax=(uint32_t)(R8((uint32_t)(esi+0xffffffe1u)));
  // 0x42d064: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42d065: call 0x4354b0
  esp-=4; W32(esp,0x42d06au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004354b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x42d06a: movzx eax, byte ptr [esi - 0x1e]
  eax=(uint32_t)(R8((uint32_t)(esi+0xffffffe2u)));
  // 0x42d06e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x42d071: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x42d074: je 0x42d0b4
  if ((fa==fb)) goto L_0042d0b4;
  // 0x42d076: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x42d077: je 0x42d09d
  if (zf) goto L_0042d09d;
  // 0x42d079: call 0x434cf0
  esp-=4; W32(esp,0x42d07eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00434cf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x42d07e: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42d080: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x42d082: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x42d084: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x42d087: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x42d08a: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x42d08d: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x42d090: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x42d093: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x42d096: call 0x434d00
  esp-=4; W32(esp,0x42d09bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00434d00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x42d09b: jmp 0x42d0d6
  goto L_0042d0d6;
L_0042d09d:;
  // 0x42d09d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x42d09e: call 0x434d10
  esp-=4; W32(esp,0x42d0a3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00434d10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x42d0a3: lea edx, [esi + 0x90]
  edx=(uint32_t)((uint32_t)(esi+0x90u));
  // 0x42d0a9: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x42d0aa: call 0x434d40
  esp-=4; W32(esp,0x42d0afu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00434d40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x42d0af: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x42d0b2: jmp 0x42d0de
  goto L_0042d0de;
L_0042d0b4:;
  // 0x42d0b4: call 0x435460
  esp-=4; W32(esp,0x42d0b9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00435460(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x42d0b9: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42d0bb: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x42d0bd: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x42d0bf: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x42d0c2: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x42d0c5: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x42d0c8: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x42d0cb: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x42d0ce: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x42d0d1: call 0x435470
  esp-=4; W32(esp,0x42d0d6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00435470(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_0042d0d6:;
  // 0x42d0d6: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42d0d8: mov dword ptr [esi + 0x90], ecx
  W32((uint32_t)(esi+0x90u),ecx);
L_0042d0de:;
  // 0x42d0de: call 0x4354e0
  esp-=4; W32(esp,0x42d0e3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004354e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x42d0e3: mov eax, dword ptr [0x72d2c4]
  eax=(uint32_t)(R32((uint32_t)(0x72d2c4u)));
  // 0x42d0e8: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x42d0e9: add esi, 0xb8
  { uint32_t a=esi, b=0xb8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x42d0ef: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42d0f1: jb 0x42d060
  if ((fa<fb)) goto L_0042d060;
  // 0x42d0f7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_0042d0f8:;
  // 0x42d0f8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_0042d0f9:;
  // 0x42d0f9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0042d100(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x42d100: mov al, byte ptr [0x72d2ce]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x72d2ceu)))&0xffu);
  // 0x42d105: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x42d107: je 0x42d130
  if ((fr==0)) goto L_0042d130;
  // 0x42d109: mov edx, dword ptr [0x72d2c4]
  edx=(uint32_t)(R32((uint32_t)(0x72d2c4u)));
  // 0x42d10f: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x42d111: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x42d113: jbe 0x42d130
  if ((fr==0)) goto L_0042d130;
  // 0x42d115: mov ecx, 0x72d2f2
  ecx=(uint32_t)(0x72d2f2u);
  // 0x42d11a: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_0042d120:;
  // 0x42d120: cmp byte ptr [ecx], 0
  { uint32_t a=R8((uint32_t)(ecx)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42d123: je 0x42d133
  if ((fa==fb)) goto L_0042d133;
  // 0x42d125: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x42d126: add ecx, 0xb8
  { uint32_t a=ecx, b=0xb8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x42d12c: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42d12e: jb 0x42d120
  if ((fa<fb)) goto L_0042d120;
L_0042d130:;
  // 0x42d130: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x42d132: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0042d133:;
  // 0x42d133: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x42d138: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0042d140(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x42d140: mov al, byte ptr [0x72d2c8]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x72d2c8u)))&0xffu);
  // 0x42d145: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x42d147: jne 0x42d14e
  if ((fr!=0)) goto L_0042d14e;
  // 0x42d149: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x42d14d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0042d14e:;
  // 0x42d14e: jmp dword ptr [0x72d2d0]
  { uint32_t t=R32((uint32_t)(0x72d2d0u)); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; }
}

void F_0042d170(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x42d170: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x42d174: mov eax, dword ptr [0x72d8b0]
  eax=(uint32_t)(R32((uint32_t)(0x72d8b0u)));
  // 0x42d179: imul ecx, ecx, 0xb8
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0xb8u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x42d17f: add ecx, 0x72d2f0
  { uint32_t a=ecx, b=0x72d2f0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x42d185: mov dword ptr [0x72d8b4], eax
  W32((uint32_t)(0x72d8b4u),eax);
  // 0x42d18a: mov dword ptr [0x72d8b0], ecx
  W32((uint32_t)(0x72d8b0u),ecx);
  // 0x42d190: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0042d1a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x42d1a0: mov eax, dword ptr [0x72d8b4]
  eax=(uint32_t)(R32((uint32_t)(0x72d8b4u)));
  // 0x42d1a5: mov dword ptr [0x72d8b0], eax
  W32((uint32_t)(0x72d8b0u),eax);
  // 0x42d1aa: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0042d1b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x42d1b0: mov eax, dword ptr [0x72d8b0]
  eax=(uint32_t)(R32((uint32_t)(0x72d8b0u)));
  // 0x42d1b5: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x42d1b9: add eax, 0x20
  { uint32_t a=eax, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x42d1bc: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42d1be: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x42d1c0: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x42d1c3: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x42d1c6: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x42d1c9: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x42d1cc: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x42d1cf: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x42d1d2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0042d1e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x42d1e0: mov eax, dword ptr [0x72d8b0]
  eax=(uint32_t)(R32((uint32_t)(0x72d8b0u)));
  // 0x42d1e5: mov ecx, dword ptr [eax + 0xb0]
  ecx=(uint32_t)(R32((uint32_t)(eax+0xb0u)));
  // 0x42d1eb: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x42d1ef: mov dword ptr [edx], ecx
  W32((uint32_t)(edx),ecx);
  // 0x42d1f1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0042d200(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x42d200: mov eax, dword ptr [0x72d8b0]
  eax=(uint32_t)(R32((uint32_t)(0x72d8b0u)));
  // 0x42d205: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x42d209: add eax, 0x40
  { uint32_t a=eax, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x42d20c: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42d20e: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x42d210: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x42d213: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x42d216: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x42d219: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x42d21c: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x42d21f: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x42d222: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0042d230(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x42d230: mov eax, dword ptr [0x72d8b0]
  eax=(uint32_t)(R32((uint32_t)(0x72d8b0u)));
  // 0x42d235: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x42d239: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x42d23b: add eax, 0x40
  { uint32_t a=eax, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x42d23e: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x42d240: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x42d243: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x42d246: mov edx, dword ptr [ecx + 8]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x42d249: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x42d24c: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x42d24f: mov dword ptr [eax + 0xc], ecx
  W32((uint32_t)(eax+0xcu),ecx);
  // 0x42d252: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0042d270(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x42d270: mov al, byte ptr [esp + 4]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x4u)))&0xffu);
  // 0x42d274: mov ecx, dword ptr [0x72d8b0]
  ecx=(uint32_t)(R32((uint32_t)(0x72d8b0u)));
  // 0x42d27a: mov byte ptr [ecx + 0x44], al
  W8((uint32_t)(ecx+0x44u),(eax&0xffu));
  // 0x42d27d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0042d280(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x42d280: mov eax, dword ptr [0x72d8b0]
  eax=(uint32_t)(R32((uint32_t)(0x72d8b0u)));
  // 0x42d285: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x42d289: add eax, 0x50
  { uint32_t a=eax, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x42d28c: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42d28e: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x42d290: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x42d293: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x42d296: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x42d299: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x42d29c: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x42d29f: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x42d2a2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0042d2b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x42d2b0: mov eax, dword ptr [0x72d8b0]
  eax=(uint32_t)(R32((uint32_t)(0x72d8b0u)));
  // 0x42d2b5: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x42d2b9: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x42d2bb: add eax, 0x50
  { uint32_t a=eax, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x42d2be: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x42d2c0: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x42d2c3: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x42d2c6: mov edx, dword ptr [ecx + 8]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x42d2c9: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x42d2cc: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x42d2cf: mov dword ptr [eax + 0xc], ecx
  W32((uint32_t)(eax+0xcu),ecx);
  // 0x42d2d2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0042d2e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x42d2e0: mov eax, dword ptr [0x72d8b0]
  eax=(uint32_t)(R32((uint32_t)(0x72d8b0u)));
  // 0x42d2e5: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x42d2e9: add eax, 0x60
  { uint32_t a=eax, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x42d2ec: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42d2ee: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x42d2f0: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x42d2f3: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x42d2f6: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x42d2f9: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x42d2fc: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x42d2ff: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x42d302: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0042d310(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x42d310: mov eax, dword ptr [0x72d8b0]
  eax=(uint32_t)(R32((uint32_t)(0x72d8b0u)));
  // 0x42d315: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x42d319: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x42d31b: add eax, 0x60
  { uint32_t a=eax, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x42d31e: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x42d320: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x42d323: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x42d326: mov edx, dword ptr [ecx + 8]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x42d329: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x42d32c: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x42d32f: mov dword ptr [eax + 0xc], ecx
  W32((uint32_t)(eax+0xcu),ecx);
  // 0x42d332: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0042d340(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x42d340: mov al, byte ptr [esp + 4]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x4u)))&0xffu);
  // 0x42d344: mov ecx, dword ptr [0x72d8b0]
  ecx=(uint32_t)(R32((uint32_t)(0x72d8b0u)));
  // 0x42d34a: mov byte ptr [ecx + 1], al
  W8((uint32_t)(ecx+0x1u),(eax&0xffu));
  // 0x42d34d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0042d360(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x42d360: mov al, byte ptr [esp + 4]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x4u)))&0xffu);
  // 0x42d364: mov ecx, dword ptr [0x72d8b0]
  ecx=(uint32_t)(R32((uint32_t)(0x72d8b0u)));
  // 0x42d36a: mov byte ptr [ecx + 2], al
  W8((uint32_t)(ecx+0x2u),(eax&0xffu));
  // 0x42d36d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0042d3c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x42d3c0: mov eax, dword ptr [0x72d8b0]
  eax=(uint32_t)(R32((uint32_t)(0x72d8b0u)));
  // 0x42d3c5: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x42d3c9: add eax, 0x70
  { uint32_t a=eax, b=0x70u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x42d3cc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42d3cd: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x42d3ce: call 0x678070
  esp-=4; W32(esp,0x42d3d3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678070(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x42d3d3: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x42d3d6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0042d420(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x42d420: movzx eax, byte ptr [0x72d2c8]
  eax=(uint32_t)(R8((uint32_t)(0x72d2c8u)));
  // 0x42d427: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0042d430(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x42d430: mov byte ptr [0x72d2ce], 1
  W8((uint32_t)(0x72d2ceu),0x1u);
  // 0x42d437: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0042d440(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x42d440: xor al, al
  { uint32_t r=(eax&0xffu)^(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x42d442: mov byte ptr [0x72d2c8], al
  W8((uint32_t)(0x72d2c8u),(eax&0xffu));
  // 0x42d447: mov byte ptr [0x72d2ce], al
  W8((uint32_t)(0x72d2ceu),(eax&0xffu));
  // 0x42d44c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0042d450(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x42d450: mov eax, dword ptr [0x72d2c0]
  eax=(uint32_t)(R32((uint32_t)(0x72d2c0u)));
  // 0x42d455: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0042d4c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x42d4c0: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x42d4c4: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x42d4c6: jne 0x42d4cb
  if ((fr!=0)) goto L_0042d4cb;
  // 0x42d4c8: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x42d4ca: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0042d4cb:;
  // 0x42d4cb: movsx edx, word ptr [ecx + 6]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ecx+0x6u)));
  // 0x42d4cf: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x42d4d0: movsx esi, word ptr [ecx + 4]
  esi=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ecx+0x4u)));
  // 0x42d4d4: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x42d4d6: and eax, 0xff
  { uint32_t r=eax&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x42d4db: lea eax, [eax + eax*4]
  eax=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x42d4de: lea eax, [esi + eax*2]
  eax=(uint32_t)((uint32_t)(esi+eax*2u));
  // 0x42d4e1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x42d4e2: mov edi, dword ptr [eax*4 + 0x6b18f8]
  edi=(uint32_t)(R32((uint32_t)(eax*4u+0x6b18f8u)));
  // 0x42d4e9: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x42d4eb: jne 0x42d4f2
  if ((fr!=0)) goto L_0042d4f2;
L_0042d4ed:;
  // 0x42d4ed: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x42d4ee: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x42d4f0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x42d4f1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0042d4f2:;
  // 0x42d4f2: mov al, byte ptr [0x72d2c8]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x72d2c8u)))&0xffu);
  // 0x42d4f7: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x42d4f9: je 0x42d4ed
  if ((fr==0)) goto L_0042d4ed;
  // 0x42d4fb: push 0x72d8b8
  { uint32_t v=0x72d8b8u; esp-=4; W32(esp,v); }
  // 0x42d500: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x42d501: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x42d502: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x42d503: call dword ptr [0x72d2d0]
  { uint32_t t=R32((uint32_t)(0x72d2d0u)); esp-=4; W32(esp,0x42d509u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x42d509: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x42d50c: cmp eax, 0x72d8b8
  { uint32_t a=eax, b=0x72d8b8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42d511: je 0x42d4ed
  if ((fa==fb)) goto L_0042d4ed;
  // 0x42d513: mov eax, dword ptr [0x72d8b8]
  eax=(uint32_t)(R32((uint32_t)(0x72d8b8u)));
  // 0x42d518: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x42d519: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x42d51a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0042d520(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x42d520: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x42d524: movzx eax, byte ptr [eax - 0x10]
  eax=(uint32_t)(R8((uint32_t)(eax+0xfffffff0u)));
  // 0x42d528: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0042d550(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x42d550: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x42d551: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x42d552: mov al, 1
  eax=(eax&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
  // 0x42d554: mov byte ptr [0x72d2f1], al
  W8((uint32_t)(0x72d2f1u),(eax&0xffu));
  // 0x42d559: mov byte ptr [0x72d2f2], al
  W8((uint32_t)(0x72d2f2u),(eax&0xffu));
  // 0x42d55e: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x42d563: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x42d568: mov edi, 0x72d360
  edi=(uint32_t)(0x72d360u);
  // 0x42d56d: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x42d56f: mov byte ptr [0x72d2f8], al
  W8((uint32_t)(0x72d2f8u),(eax&0xffu));
  // 0x42d574: mov eax, 0xa0
  eax=(uint32_t)(0xa0u);
  // 0x42d579: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x42d57a: mov dword ptr [0x72d348], eax
  W32((uint32_t)(0x72d348u),eax);
  // 0x42d57f: mov dword ptr [0x72d344], eax
  W32((uint32_t)(0x72d344u),eax);
  // 0x42d584: mov dword ptr [0x72d360], 0x3a83126f
  W32((uint32_t)(0x72d360u),0x3a83126fu);
  // 0x42d58e: mov dword ptr [0x72d374], 0x3a5d82fd
  W32((uint32_t)(0x72d374u),0x3a5d82fdu);
  // 0x42d598: mov dword ptr [0x72d388], 0x3a83126f
  W32((uint32_t)(0x72d388u),0x3a83126fu);
  // 0x42d5a2: mov dword ptr [0x72d398], 0x3f000000
  W32((uint32_t)(0x72d398u),0x3f000000u);
  // 0x42d5ac: mov dword ptr [0x72d390], 0x3f000000
  W32((uint32_t)(0x72d390u),0x3f000000u);
  // 0x42d5b6: mov dword ptr [0x72d394], 0x3ba3d70a
  W32((uint32_t)(0x72d394u),0x3ba3d70au);
  // 0x42d5c0: mov dword ptr [0x72d338], 0x42
  W32((uint32_t)(0x72d338u),0x42u);
  // 0x42d5ca: mov dword ptr [0x72d33c], 0
  W32((uint32_t)(0x72d33cu),0x0u);
  // 0x42d5d4: mov dword ptr [0x72d330], 0x61
  W32((uint32_t)(0x72d330u),0x61u);
  // 0x42d5de: mov dword ptr [0x72d334], 0x78
  W32((uint32_t)(0x72d334u),0x78u);
  // 0x42d5e8: mov dword ptr [0x72d340], 0x64
  W32((uint32_t)(0x72d340u),0x64u);
  // 0x42d5f2: mov eax, 0x72d300
  eax=(uint32_t)(0x72d300u);
  // 0x42d5f7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x42d5f8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0042d600(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x42d600: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x42d601: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x42d603: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x42d606: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x42d608: mov dx, word ptr [eax + 6]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0x6u)))&0xffffu);
  // 0x42d60c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x42d60d: mov cl, 1
  ecx=(ecx&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
  // 0x42d60f: and edx, 0xff00
  { uint32_t r=edx&0xff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x42d615: cmp edx, 0x100
  { uint32_t a=edx, b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42d61b: jne 0x42d697
  if ((fa!=fb)) goto L_0042d697;
  // 0x42d61d: mov dl, byte ptr [eax + 0x17]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x17u)))&0xffu);
  // 0x42d620: cmp dl, 6
  { uint32_t a=(edx&0xffu), b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42d623: jne 0x42d62b
  if ((fa!=fb)) goto L_0042d62b;
  // 0x42d625: cmp byte ptr [eax + 0x19], 2
  { uint32_t a=R8((uint32_t)(eax+0x19u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42d629: je 0x42d635
  if ((fa==fb)) goto L_0042d635;
L_0042d62b:;
  // 0x42d62b: cmp dl, 2
  { uint32_t a=(edx&0xffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42d62e: jne 0x42d697
  if ((fa!=fb)) goto L_0042d697;
  // 0x42d630: cmp byte ptr [eax + 0x19], cl
  { uint32_t a=R8((uint32_t)(eax+0x19u)), b=(ecx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42d633: jne 0x42d697
  if ((fa!=fb)) goto L_0042d697;
L_0042d635:;
  // 0x42d635: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x42d636: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x42d637: mov byte ptr [0x72d3aa], cl
  W8((uint32_t)(0x72d3aau),(ecx&0xffu));
  // 0x42d63d: mov byte ptr [0x72d3b0], cl
  W8((uint32_t)(0x72d3b0u),(ecx&0xffu));
  // 0x42d643: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x42d645: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x42d64a: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x42d64f: mov edi, 0x72d418
  edi=(uint32_t)(0x72d418u);
  // 0x42d654: mov byte ptr [0x72d3a9], dl
  W8((uint32_t)(0x72d3a9u),(edx&0xffu));
  // 0x42d65a: mov dword ptr [0x72d410], 0x40800000
  W32((uint32_t)(0x72d410u),0x40800000u);
  // 0x42d664: mov dword ptr [0x72d3f8], 0x5a
  W32((uint32_t)(0x72d3f8u),0x5au);
  // 0x42d66e: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x42d670: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x42d671: mov ebx, 0x72d3a8
  ebx=(uint32_t)(0x72d3a8u);
  // 0x42d676: mov dword ptr [0x72d418], 0x3a83126f
  W32((uint32_t)(0x72d418u),0x3a83126fu);
  // 0x42d680: mov dword ptr [0x72d42c], 0x3a83126f
  W32((uint32_t)(0x72d42cu),0x3a83126fu);
  // 0x42d68a: mov dword ptr [0x72d440], 0x3a83126f
  W32((uint32_t)(0x72d440u),0x3a83126fu);
  // 0x42d694: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x42d695: jmp 0x42d6c5
  goto L_0042d6c5;
L_0042d697:;
  // 0x42d697: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x42d699: mov ebx, 0x72d2f0
  ebx=(uint32_t)(0x72d2f0u);
  // 0x42d69e: mov byte ptr [0x72d2f1], 2
  W8((uint32_t)(0x72d2f1u),0x2u);
  // 0x42d6a5: mov byte ptr [0x72d2f2], cl
  W8((uint32_t)(0x72d2f2u),(ecx&0xffu));
  // 0x42d6ab: mov dword ptr [0x72d358], 0x40400000
  W32((uint32_t)(0x72d358u),0x40400000u);
  // 0x42d6b5: mov byte ptr [0x72d2f8], dl
  W8((uint32_t)(0x72d2f8u),(edx&0xffu));
  // 0x42d6bb: mov dword ptr [0x72d340], 0xa0
  W32((uint32_t)(0x72d340u),0xa0u);
L_0042d6c5:;
  // 0x42d6c5: mov cl, byte ptr [eax + 0x17]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x17u)))&0xffu);
  // 0x42d6c8: mov byte ptr [ebx + 3], cl
  W8((uint32_t)(ebx+0x3u),(ecx&0xffu));
  // 0x42d6cb: mov cl, byte ptr [eax + 0x18]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x18u)))&0xffu);
  // 0x42d6ce: mov byte ptr [ebx + 4], cl
  W8((uint32_t)(ebx+0x4u),(ecx&0xffu));
  // 0x42d6d1: mov cl, byte ptr [eax + 4]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x4u)))&0xffu);
  // 0x42d6d4: mov byte ptr [ebx + 5], cl
  W8((uint32_t)(ebx+0x5u),(ecx&0xffu));
  // 0x42d6d7: mov al, byte ptr [eax + 6]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x6u)))&0xffu);
  // 0x42d6da: mov byte ptr [ebx + 6], al
  W8((uint32_t)(ebx+0x6u),(eax&0xffu));
  // 0x42d6dd: mov eax, 0xa0
  eax=(uint32_t)(0xa0u);
  // 0x42d6e2: mov dword ptr [ebx + 0x58], eax
  W32((uint32_t)(ebx+0x58u),eax);
  // 0x42d6e5: mov dword ptr [ebx + 0x54], eax
  W32((uint32_t)(ebx+0x54u),eax);
  // 0x42d6e8: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x42d6ea: mov dword ptr [ebx + 0x48], 0x42
  W32((uint32_t)(ebx+0x48u),0x42u);
  // 0x42d6f1: mov dword ptr [ebx + 0x4c], edx
  W32((uint32_t)(ebx+0x4cu),edx);
  // 0x42d6f4: mov dword ptr [ebx + 0x40], 0x62
  W32((uint32_t)(ebx+0x40u),0x62u);
  // 0x42d6fb: mov dword ptr [ebx + 0x44], 0x80
  W32((uint32_t)(ebx+0x44u),0x80u);
  // 0x42d702: call 0x42bea0
  esp-=4; W32(esp,0x42d707u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0042bea0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x42d707: lea eax, [ebx + 0x10]
  eax=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x42d70a: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x42d70b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x42d70c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0042d710(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x42d710: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x42d711: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x42d713: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x42d716: mov cl, byte ptr [edx + 0x19]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx+0x19u)))&0xffu);
  // 0x42d719: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x42d71b: mov ax, word ptr [edx + 6]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edx+0x6u)))&0xffffu);
  // 0x42d71f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x42d720: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x42d722: and eax, 0xff00
  { uint32_t r=eax&0xff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x42d727: cmp cl, 1
  { uint32_t a=(ecx&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42d72a: jne 0x42d79e
  if ((fa!=fb)) goto L_0042d79e;
  // 0x42d72c: cmp byte ptr [edx + 0x17], 1
  { uint32_t a=R8((uint32_t)(edx+0x17u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42d730: jne 0x42d79e
  if ((fa!=fb)) goto L_0042d79e;
  // 0x42d732: cmp byte ptr [edx + 0x18], bl
  { uint32_t a=R8((uint32_t)(edx+0x18u)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42d735: jne 0x42d79e
  if ((fa!=fb)) goto L_0042d79e;
  // 0x42d737: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x42d738: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x42d739: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x42d73e: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x42d743: mov edi, 0x72d360
  edi=(uint32_t)(0x72d360u);
  // 0x42d748: mov byte ptr [0x72d2f1], bl
  W8((uint32_t)(0x72d2f1u),(ebx&0xffu));
  // 0x42d74e: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x42d750: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x42d751: mov eax, 0x72d2f0
  eax=(uint32_t)(0x72d2f0u);
  // 0x42d756: mov dword ptr [0x72d360], 0x3aaa64c3
  W32((uint32_t)(0x72d360u),0x3aaa64c3u);
  // 0x42d760: mov dword ptr [0x72d374], 0x3aaa64c3
  W32((uint32_t)(0x72d374u),0x3aaa64c3u);
  // 0x42d76a: mov dword ptr [0x72d388], 0x3aaa64c3
  W32((uint32_t)(0x72d388u),0x3aaa64c3u);
  // 0x42d774: mov dword ptr [0x72d338], 0x42
  W32((uint32_t)(0x72d338u),0x42u);
  // 0x42d77e: mov dword ptr [0x72d33c], ebx
  W32((uint32_t)(0x72d33cu),ebx);
  // 0x42d784: mov dword ptr [0x72d330], 0x61
  W32((uint32_t)(0x72d330u),0x61u);
  // 0x42d78e: mov dword ptr [0x72d334], 0x60
  W32((uint32_t)(0x72d334u),0x60u);
  // 0x42d798: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x42d799: jmp 0x42d82e
  goto L_0042d82e;
L_0042d79e:;
  // 0x42d79e: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42d7a0: jne 0x42d7cd
  if ((fa!=fb)) goto L_0042d7cd;
  // 0x42d7a2: mov eax, 0x72d3a8
  eax=(uint32_t)(0x72d3a8u);
  // 0x42d7a7: mov dword ptr [0x72d3f0], 0x42
  W32((uint32_t)(0x72d3f0u),0x42u);
  // 0x42d7b1: mov dword ptr [0x72d3f4], ebx
  W32((uint32_t)(0x72d3f4u),ebx);
  // 0x42d7b7: mov dword ptr [0x72d3e8], 0x61
  W32((uint32_t)(0x72d3e8u),0x61u);
  // 0x42d7c1: mov dword ptr [0x72d3ec], 0x60
  W32((uint32_t)(0x72d3ecu),0x60u);
  // 0x42d7cb: jmp 0x42d800
  goto L_0042d800;
L_0042d7cd:;
  // 0x42d7cd: mov eax, 0x72d460
  eax=(uint32_t)(0x72d460u);
  // 0x42d7d2: mov dword ptr [0x72d4a8], 0x42
  W32((uint32_t)(0x72d4a8u),0x42u);
  // 0x42d7dc: mov dword ptr [0x72d4ac], ebx
  W32((uint32_t)(0x72d4acu),ebx);
  // 0x42d7e2: mov dword ptr [0x72d4a0], 0x61
  W32((uint32_t)(0x72d4a0u),0x61u);
  // 0x42d7ec: mov dword ptr [0x72d4a4], 0xa
  W32((uint32_t)(0x72d4a4u),0xau);
  // 0x42d7f6: mov dword ptr [0x72d4bc], 0x6e
  W32((uint32_t)(0x72d4bcu),0x6eu);
L_0042d800:;
  // 0x42d800: mov ecx, 0x3f000000
  ecx=(uint32_t)(0x3f000000u);
  // 0x42d805: mov dword ptr [eax + 0xa8], ecx
  W32((uint32_t)(eax+0xa8u),ecx);
  // 0x42d80b: mov dword ptr [eax + 0xa0], ecx
  W32((uint32_t)(eax+0xa0u),ecx);
  // 0x42d811: mov ecx, 0x3a51b717
  ecx=(uint32_t)(0x3a51b717u);
  // 0x42d816: mov dword ptr [eax + 0xa4], ebx
  W32((uint32_t)(eax+0xa4u),ebx);
  // 0x42d81c: mov dword ptr [eax + 0x70], ecx
  W32((uint32_t)(eax+0x70u),ecx);
  // 0x42d81f: mov dword ptr [eax + 0x84], ecx
  W32((uint32_t)(eax+0x84u),ecx);
  // 0x42d825: mov dword ptr [eax + 0x98], ecx
  W32((uint32_t)(eax+0x98u),ecx);
  // 0x42d82b: mov byte ptr [eax + 1], bl
  W8((uint32_t)(eax+0x1u),(ebx&0xffu));
L_0042d82e:;
  // 0x42d82e: mov dword ptr [eax + 0x64], ebx
  W32((uint32_t)(eax+0x64u),ebx);
  // 0x42d831: mov dword ptr [eax + 0x60], ebx
  W32((uint32_t)(eax+0x60u),ebx);
  // 0x42d834: mov dword ptr [eax + 0x68], 0x40000000
  W32((uint32_t)(eax+0x68u),0x40000000u);
  // 0x42d83b: mov byte ptr [eax + 2], 1
  W8((uint32_t)(eax+0x2u),0x1u);
  // 0x42d83f: mov dword ptr [eax + 0x50], 0x6e
  W32((uint32_t)(eax+0x50u),0x6eu);
  // 0x42d846: mov ecx, 0x8c
  ecx=(uint32_t)(0x8cu);
  // 0x42d84b: mov dword ptr [eax + 0x58], ecx
  W32((uint32_t)(eax+0x58u),ecx);
  // 0x42d84e: mov dword ptr [eax + 0x54], ecx
  W32((uint32_t)(eax+0x54u),ecx);
  // 0x42d851: mov byte ptr [eax + 8], 1
  W8((uint32_t)(eax+0x8u),0x1u);
  // 0x42d855: mov cl, byte ptr [edx + 0x17]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx+0x17u)))&0xffu);
  // 0x42d858: mov byte ptr [eax + 3], cl
  W8((uint32_t)(eax+0x3u),(ecx&0xffu));
  // 0x42d85b: mov cl, byte ptr [edx + 0x18]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx+0x18u)))&0xffu);
  // 0x42d85e: mov byte ptr [eax + 4], cl
  W8((uint32_t)(eax+0x4u),(ecx&0xffu));
  // 0x42d861: mov cl, byte ptr [edx + 4]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx+0x4u)))&0xffu);
  // 0x42d864: mov byte ptr [eax + 5], cl
  W8((uint32_t)(eax+0x5u),(ecx&0xffu));
  // 0x42d867: mov dl, byte ptr [edx + 6]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx+0x6u)))&0xffu);
  // 0x42d86a: mov byte ptr [eax + 6], dl
  W8((uint32_t)(eax+0x6u),(edx&0xffu));
  // 0x42d86d: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x42d870: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x42d871: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x42d872: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0042d880(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x42d880: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x42d881: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x42d883: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x42d886: cmp byte ptr [eax + 0x19], 2
  { uint32_t a=R8((uint32_t)(eax+0x19u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42d88a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x42d88b: jne 0x42d905
  if ((fa!=fb)) goto L_0042d905;
  // 0x42d88d: mov cl, byte ptr [eax + 0x17]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x17u)))&0xffu);
  // 0x42d890: cmp cl, 2
  { uint32_t a=(ecx&0xffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42d893: jbe 0x42d8a6
  if ((fa<=fb)) goto L_0042d8a6;
  // 0x42d895: cmp cl, 3
  { uint32_t a=(ecx&0xffu), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42d898: jne 0x42d8a1
  if ((fa!=fb)) goto L_0042d8a1;
  // 0x42d89a: mov dl, byte ptr [eax + 0x18]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x18u)))&0xffu);
  // 0x42d89d: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x42d89f: je 0x42d8a6
  if ((fr==0)) goto L_0042d8a6;
L_0042d8a1:;
  // 0x42d8a1: cmp cl, 4
  { uint32_t a=(ecx&0xffu), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42d8a4: jne 0x42d905
  if ((fa!=fb)) goto L_0042d905;
L_0042d8a6:;
  // 0x42d8a6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x42d8a7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x42d8a8: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x42d8ad: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x42d8b2: mov edi, 0x72d360
  edi=(uint32_t)(0x72d360u);
  // 0x42d8b7: mov byte ptr [0x72d2f8], 1
  W8((uint32_t)(0x72d2f8u),0x1u);
  // 0x42d8be: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x42d8c0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x42d8c1: mov ebx, 0x72d2f0
  ebx=(uint32_t)(0x72d2f0u);
  // 0x42d8c6: mov dword ptr [0x72d360], 0x3a51b717
  W32((uint32_t)(0x72d360u),0x3a51b717u);
  // 0x42d8d0: mov dword ptr [0x72d374], 0x3a51b717
  W32((uint32_t)(0x72d374u),0x3a51b717u);
  // 0x42d8da: mov dword ptr [0x72d388], 0x3a51b717
  W32((uint32_t)(0x72d388u),0x3a51b717u);
  // 0x42d8e4: mov dword ptr [0x72d398], 0x3f000000
  W32((uint32_t)(0x72d398u),0x3f000000u);
  // 0x42d8ee: mov dword ptr [0x72d394], 0x3f000000
  W32((uint32_t)(0x72d394u),0x3f000000u);
  // 0x42d8f8: mov dword ptr [0x72d390], 0x3f000000
  W32((uint32_t)(0x72d390u),0x3f000000u);
  // 0x42d902: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x42d903: jmp 0x42d90a
  goto L_0042d90a;
L_0042d905:;
  // 0x42d905: mov ebx, 0x72d3a8
  ebx=(uint32_t)(0x72d3a8u);
L_0042d90a:;
  // 0x42d90a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42d90c: mov byte ptr [ebx + 1], 0
  W8((uint32_t)(ebx+0x1u),0x0u);
  // 0x42d910: call 0x4354b0
  esp-=4; W32(esp,0x42d915u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004354b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x42d915: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x42d918: call 0x435870
  esp-=4; W32(esp,0x42d91du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00435870(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x42d91d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x42d91f: setne al
  eax=(eax&0xffffff00u)|((uint32_t)(((fr!=0)?1u:0u))&0xffu);
  // 0x42d922: inc al
  { uint32_t r=((eax&0xffu)+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x42d924: mov byte ptr [ebx + 2], al
  W8((uint32_t)(ebx+0x2u),(eax&0xffu));
  // 0x42d927: call 0x4354e0
  esp-=4; W32(esp,0x42d92cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004354e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x42d92c: mov eax, 0xa0
  eax=(uint32_t)(0xa0u);
  // 0x42d931: mov dword ptr [ebx + 0x58], eax
  W32((uint32_t)(ebx+0x58u),eax);
  // 0x42d934: mov dword ptr [ebx + 0x54], eax
  W32((uint32_t)(ebx+0x54u),eax);
  // 0x42d937: mov dword ptr [ebx + 0x50], 0x8c
  W32((uint32_t)(ebx+0x50u),0x8cu);
  // 0x42d93e: mov dword ptr [ebx + 0x48], 0x42
  W32((uint32_t)(ebx+0x48u),0x42u);
  // 0x42d945: mov dword ptr [ebx + 0x4c], 0
  W32((uint32_t)(ebx+0x4cu),0x0u);
  // 0x42d94c: mov dword ptr [ebx + 0x40], 0x62
  W32((uint32_t)(ebx+0x40u),0x62u);
  // 0x42d953: mov dword ptr [ebx + 0x44], 0x64
  W32((uint32_t)(ebx+0x44u),0x64u);
  // 0x42d95a: lea eax, [ebx + 0x10]
  eax=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x42d95d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x42d95e: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x42d95f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0042d960(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x42d960: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x42d961: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x42d963: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x42d966: mov al, byte ptr [ecx + 0x19]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x19u)))&0xffu);
  // 0x42d969: cmp al, 2
  { uint32_t a=(eax&0xffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42d96b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x42d96c: mov edx, 0x80
  edx=(uint32_t)(0x80u);
  // 0x42d971: jne 0x42d9ff
  if ((fa!=fb)) goto L_0042d9ff;
  // 0x42d977: cmp byte ptr [ecx + 0x17], 6
  { uint32_t a=R8((uint32_t)(ecx+0x17u)), b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42d97b: jne 0x42d9b2
  if ((fa!=fb)) goto L_0042d9b2;
  // 0x42d97d: mov ebx, 0x72d2f0
  ebx=(uint32_t)(0x72d2f0u);
  // 0x42d982: mov byte ptr [0x72d2f1], 1
  W8((uint32_t)(0x72d2f1u),0x1u);
  // 0x42d989: mov dword ptr [0x72d338], 0x42
  W32((uint32_t)(0x72d338u),0x42u);
  // 0x42d993: mov dword ptr [0x72d33c], 0
  W32((uint32_t)(0x72d33cu),0x0u);
  // 0x42d99d: mov dword ptr [0x72d330], 0x61
  W32((uint32_t)(0x72d330u),0x61u);
  // 0x42d9a7: mov dword ptr [0x72d334], edx
  W32((uint32_t)(0x72d334u),edx);
  // 0x42d9ad: jmp 0x42da82
  goto L_0042da82;
L_0042d9b2:;
  // 0x42d9b2: cmp al, 2
  { uint32_t a=(eax&0xffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42d9b4: jne 0x42d9ff
  if ((fa!=fb)) goto L_0042d9ff;
  // 0x42d9b6: cmp byte ptr [ecx + 0x17], 4
  { uint32_t a=R8((uint32_t)(ecx+0x17u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42d9ba: jne 0x42d9ff
  if ((fa!=fb)) goto L_0042d9ff;
  // 0x42d9bc: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x42d9be: mov ebx, 0x72d3a8
  ebx=(uint32_t)(0x72d3a8u);
  // 0x42d9c3: mov byte ptr [0x72d3b0], al
  W8((uint32_t)(0x72d3b0u),(eax&0xffu));
  // 0x42d9c8: mov byte ptr [0x72d3a9], al
  W8((uint32_t)(0x72d3a9u),(eax&0xffu));
  // 0x42d9cd: mov dword ptr [0x72d410], 0x40800000
  W32((uint32_t)(0x72d410u),0x40800000u);
  // 0x42d9d7: mov dword ptr [0x72d3f0], 0x42
  W32((uint32_t)(0x72d3f0u),0x42u);
  // 0x42d9e1: mov dword ptr [0x72d3f4], eax
  W32((uint32_t)(0x72d3f4u),eax);
  // 0x42d9e6: mov dword ptr [0x72d3e8], 0x62
  W32((uint32_t)(0x72d3e8u),0x62u);
  // 0x42d9f0: mov dword ptr [0x72d3ec], 0x60
  W32((uint32_t)(0x72d3ecu),0x60u);
  // 0x42d9fa: jmp 0x42da82
  goto L_0042da82;
L_0042d9ff:;
  // 0x42d9ff: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x42da00: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x42da01: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x42da03: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x42da08: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x42da0d: mov edi, 0x72d4d0
  edi=(uint32_t)(0x72d4d0u);
  // 0x42da12: mov byte ptr [0x72d468], 1
  W8((uint32_t)(0x72d468u),0x1u);
  // 0x42da19: mov byte ptr [0x72d461], al
  W8((uint32_t)(0x72d461u),(eax&0xffu));
  // 0x42da1e: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x42da20: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x42da21: mov ebx, 0x72d460
  ebx=(uint32_t)(0x72d460u);
  // 0x42da26: mov dword ptr [0x72d4d0], 0x3aebedfa
  W32((uint32_t)(0x72d4d0u),0x3aebedfau);
  // 0x42da30: mov dword ptr [0x72d4e4], 0x3aebedfa
  W32((uint32_t)(0x72d4e4u),0x3aebedfau);
  // 0x42da3a: mov dword ptr [0x72d4f8], 0x3aebedfa
  W32((uint32_t)(0x72d4f8u),0x3aebedfau);
  // 0x42da44: mov dword ptr [0x72d508], 0x3f000000
  W32((uint32_t)(0x72d508u),0x3f000000u);
  // 0x42da4e: mov dword ptr [0x72d504], 0x3f000000
  W32((uint32_t)(0x72d504u),0x3f000000u);
  // 0x42da58: mov dword ptr [0x72d500], 0x3f000000
  W32((uint32_t)(0x72d500u),0x3f000000u);
  // 0x42da62: mov dword ptr [0x72d4a8], 0x42
  W32((uint32_t)(0x72d4a8u),0x42u);
  // 0x42da6c: mov dword ptr [0x72d4ac], eax
  W32((uint32_t)(0x72d4acu),eax);
  // 0x42da71: mov dword ptr [0x72d4a0], 0x62
  W32((uint32_t)(0x72d4a0u),0x62u);
  // 0x42da7b: mov dword ptr [0x72d4a4], edx
  W32((uint32_t)(0x72d4a4u),edx);
  // 0x42da81: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_0042da82:;
  // 0x42da82: movzx eax, byte ptr [ebx + 1]
  eax=(uint32_t)(R8((uint32_t)(ebx+0x1u)));
  // 0x42da86: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42da87: mov dword ptr [ebx + 0x50], 0x6c
  W32((uint32_t)(ebx+0x50u),0x6cu);
  // 0x42da8e: mov dword ptr [ebx + 0x58], edx
  W32((uint32_t)(ebx+0x58u),edx);
  // 0x42da91: mov dword ptr [ebx + 0x54], edx
  W32((uint32_t)(ebx+0x54u),edx);
  // 0x42da94: call 0x4354b0
  esp-=4; W32(esp,0x42da99u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004354b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x42da99: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x42da9c: call 0x435870
  esp-=4; W32(esp,0x42daa1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00435870(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x42daa1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x42daa3: setne cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fr!=0)?1u:0u))&0xffu);
  // 0x42daa6: inc cl
  { uint32_t r=((ecx&0xffu)+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x42daa8: mov byte ptr [ebx + 2], cl
  W8((uint32_t)(ebx+0x2u),(ecx&0xffu));
  // 0x42daab: call 0x4354e0
  esp-=4; W32(esp,0x42dab0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004354e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x42dab0: lea eax, [ebx + 0x10]
  eax=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x42dab3: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x42dab4: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x42dab5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0042dac0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x42dac0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x42dac1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x42dac3: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x42dac6: test byte ptr [eax + 7], 0xff
  { uint32_t r=R8((uint32_t)(eax+0x7u))&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x42daca: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x42dacb: mov cl, 1
  ecx=(ecx&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
  // 0x42dacd: jne 0x42db24
  if ((fr!=0)) goto L_0042db24;
  // 0x42dacf: mov bl, byte ptr [eax + 0x19]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x19u)))&0xffu);
  // 0x42dad2: mov dl, 2
  edx=(edx&0xffffff00u)|((uint32_t)(0x2u)&0xffu);
  // 0x42dad4: cmp bl, dl
  { uint32_t a=(ebx&0xffu), b=(edx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42dad6: jne 0x42db24
  if ((fa!=fb)) goto L_0042db24;
  // 0x42dad8: cmp byte ptr [eax + 0x17], 5
  { uint32_t a=R8((uint32_t)(eax+0x17u)), b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42dadc: jne 0x42db24
  if ((fa!=fb)) goto L_0042db24;
  // 0x42dade: cmp byte ptr [eax + 0x18], cl
  { uint32_t a=R8((uint32_t)(eax+0x18u)), b=(ecx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42dae1: ja 0x42db24
  if ((fa>fb)) goto L_0042db24;
  // 0x42dae3: mov ebx, 0x72d3a8
  ebx=(uint32_t)(0x72d3a8u);
  // 0x42dae8: mov byte ptr [0x72d3a9], dl
  W8((uint32_t)(0x72d3a9u),(edx&0xffu));
  // 0x42daee: mov byte ptr [0x72d3aa], dl
  W8((uint32_t)(0x72d3aau),(edx&0xffu));
  // 0x42daf4: mov byte ptr [0x72d3b0], cl
  W8((uint32_t)(0x72d3b0u),(ecx&0xffu));
  // 0x42dafa: mov dword ptr [0x72d418], 0x3a83126f
  W32((uint32_t)(0x72d418u),0x3a83126fu);
  // 0x42db04: mov dword ptr [0x72d42c], 0x3a83126f
  W32((uint32_t)(0x72d42cu),0x3a83126fu);
  // 0x42db0e: mov dword ptr [0x72d440], 0x3a83126f
  W32((uint32_t)(0x72d440u),0x3a83126fu);
  // 0x42db18: mov dword ptr [0x72d404], 0x5b
  W32((uint32_t)(0x72d404u),0x5bu);
  // 0x42db22: jmp 0x42db8c
  goto L_0042db8c;
L_0042db24:;
  // 0x42db24: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x42db25: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x42db26: mov byte ptr [0x72d2f1], cl
  W8((uint32_t)(0x72d2f1u),(ecx&0xffu));
  // 0x42db2c: mov byte ptr [0x72d2f2], cl
  W8((uint32_t)(0x72d2f2u),(ecx&0xffu));
  // 0x42db32: mov byte ptr [0x72d2f8], cl
  W8((uint32_t)(0x72d2f8u),(ecx&0xffu));
  // 0x42db38: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x42db3d: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x42db42: mov edi, 0x72d360
  edi=(uint32_t)(0x72d360u);
  // 0x42db47: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x42db49: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x42db4a: mov ebx, 0x72d2f0
  ebx=(uint32_t)(0x72d2f0u);
  // 0x42db4f: mov dword ptr [0x72d360], 0x3a378034
  W32((uint32_t)(0x72d360u),0x3a378034u);
  // 0x42db59: mov dword ptr [0x72d388], 0x3a378034
  W32((uint32_t)(0x72d388u),0x3a378034u);
  // 0x42db63: mov dword ptr [0x72d374], 0x39d6f545
  W32((uint32_t)(0x72d374u),0x39d6f545u);
  // 0x42db6d: mov dword ptr [0x72d398], 0x3f000000
  W32((uint32_t)(0x72d398u),0x3f000000u);
  // 0x42db77: mov dword ptr [0x72d390], 0x3f000000
  W32((uint32_t)(0x72d390u),0x3f000000u);
  // 0x42db81: mov dword ptr [0x72d394], 0x3ccccccd
  W32((uint32_t)(0x72d394u),0x3ccccccdu);
  // 0x42db8b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_0042db8c:;
  // 0x42db8c: mov eax, 0x78
  eax=(uint32_t)(0x78u);
  // 0x42db91: mov dword ptr [ebx + 0x44], eax
  W32((uint32_t)(ebx+0x44u),eax);
  // 0x42db94: mov dword ptr [ebx + 0x50], eax
  W32((uint32_t)(ebx+0x50u),eax);
  // 0x42db97: mov eax, 0xa0
  eax=(uint32_t)(0xa0u);
  // 0x42db9c: mov dword ptr [ebx + 0x58], eax
  W32((uint32_t)(ebx+0x58u),eax);
  // 0x42db9f: mov dword ptr [ebx + 0x54], eax
  W32((uint32_t)(ebx+0x54u),eax);
  // 0x42dba2: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x42dba4: mov dword ptr [ebx + 0x48], 0x42
  W32((uint32_t)(ebx+0x48u),0x42u);
  // 0x42dbab: mov dword ptr [ebx + 0x4c], 0
  W32((uint32_t)(ebx+0x4cu),0x0u);
  // 0x42dbb2: mov dword ptr [ebx + 0x40], 0x61
  W32((uint32_t)(ebx+0x40u),0x61u);
  // 0x42dbb9: call 0x42bea0
  esp-=4; W32(esp,0x42dbbeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0042bea0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x42dbbe: lea eax, [ebx + 0x10]
  eax=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x42dbc1: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x42dbc2: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x42dbc3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0042dbd0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x42dbd0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x42dbd1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x42dbd2: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x42dbd4: mov al, 1
  eax=(eax&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
  // 0x42dbd6: mov byte ptr [0x72d2f2], al
  W8((uint32_t)(0x72d2f2u),(eax&0xffu));
  // 0x42dbdb: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x42dbe0: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x42dbe5: mov edi, 0x72d360
  edi=(uint32_t)(0x72d360u);
  // 0x42dbea: mov byte ptr [0x72d2f1], dl
  W8((uint32_t)(0x72d2f1u),(edx&0xffu));
  // 0x42dbf0: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x42dbf2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x42dbf3: mov byte ptr [0x72d2f8], al
  W8((uint32_t)(0x72d2f8u),(eax&0xffu));
  // 0x42dbf8: mov dword ptr [0x72d360], 0x39ffda40
  W32((uint32_t)(0x72d360u),0x39ffda40u);
  // 0x42dc02: mov dword ptr [0x72d374], 0x39bd449a
  W32((uint32_t)(0x72d374u),0x39bd449au);
  // 0x42dc0c: mov dword ptr [0x72d388], 0x39ffda40
  W32((uint32_t)(0x72d388u),0x39ffda40u);
  // 0x42dc16: mov dword ptr [0x72d398], 0x3f000000
  W32((uint32_t)(0x72d398u),0x3f000000u);
  // 0x42dc20: mov dword ptr [0x72d390], 0x3f000000
  W32((uint32_t)(0x72d390u),0x3f000000u);
  // 0x42dc2a: mov dword ptr [0x72d394], edx
  W32((uint32_t)(0x72d394u),edx);
  // 0x42dc30: mov dword ptr [0x72d338], 0x42
  W32((uint32_t)(0x72d338u),0x42u);
  // 0x42dc3a: mov dword ptr [0x72d33c], edx
  W32((uint32_t)(0x72d33cu),edx);
  // 0x42dc40: mov dword ptr [0x72d330], 0x61
  W32((uint32_t)(0x72d330u),0x61u);
  // 0x42dc4a: mov dword ptr [0x72d334], 0x60
  W32((uint32_t)(0x72d334u),0x60u);
  // 0x42dc54: mov dword ptr [0x72d340], 0x6e
  W32((uint32_t)(0x72d340u),0x6eu);
  // 0x42dc5e: mov dword ptr [0x72d344], 0x82
  W32((uint32_t)(0x72d344u),0x82u);
  // 0x42dc68: mov dword ptr [0x72d348], 0x8c
  W32((uint32_t)(0x72d348u),0x8cu);
  // 0x42dc72: mov eax, 0x72d300
  eax=(uint32_t)(0x72d300u);
  // 0x42dc77: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x42dc78: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0042dc80(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x42dc80: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x42dc81: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x42dc83: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x42dc86: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x42dc87: mov bl, byte ptr [eax + 0x19]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x19u)))&0xffu);
  // 0x42dc8a: mov cl, 2
  ecx=(ecx&0xffffff00u)|((uint32_t)(0x2u)&0xffu);
  // 0x42dc8c: cmp bl, cl
  { uint32_t a=(ebx&0xffu), b=(ecx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42dc8e: mov edx, 0x80
  edx=(uint32_t)(0x80u);
  // 0x42dc93: jne 0x42dce8
  if ((fa!=fb)) goto L_0042dce8;
  // 0x42dc95: mov al, byte ptr [eax + 0x17]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x17u)))&0xffu);
  // 0x42dc98: cmp al, cl
  { uint32_t a=(eax&0xffu), b=(ecx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42dc9a: je 0x42dca0
  if ((fa==fb)) goto L_0042dca0;
  // 0x42dc9c: cmp al, 3
  { uint32_t a=(eax&0xffu), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42dc9e: jne 0x42dce8
  if ((fa!=fb)) goto L_0042dce8;
L_0042dca0:;
  // 0x42dca0: mov al, 1
  eax=(eax&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
  // 0x42dca2: mov byte ptr [0x72d3a9], al
  W8((uint32_t)(0x72d3a9u),(eax&0xffu));
  // 0x42dca7: mov byte ptr [0x72d3aa], al
  W8((uint32_t)(0x72d3aau),(eax&0xffu));
  // 0x42dcac: mov ecx, 0x8c
  ecx=(uint32_t)(0x8cu);
  // 0x42dcb1: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x42dcb3: mov ebx, 0x72d3a8
  ebx=(uint32_t)(0x72d3a8u);
  // 0x42dcb8: mov byte ptr [0x72d3b0], al
  W8((uint32_t)(0x72d3b0u),(eax&0xffu));
  // 0x42dcbd: mov dword ptr [0x72d410], 0x40a00000
  W32((uint32_t)(0x72d410u),0x40a00000u);
  // 0x42dcc7: mov dword ptr [0x72d3f8], 0x64
  W32((uint32_t)(0x72d3f8u),0x64u);
  // 0x42dcd1: mov dword ptr [0x72d3fc], ecx
  W32((uint32_t)(0x72d3fcu),ecx);
  // 0x42dcd7: mov dword ptr [0x72d400], ecx
  W32((uint32_t)(0x72d400u),ecx);
  // 0x42dcdd: mov dword ptr [0x72d404], edx
  W32((uint32_t)(0x72d404u),edx);
  // 0x42dce3: jmp 0x42dd6d
  goto L_0042dd6d;
L_0042dce8:;
  // 0x42dce8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x42dce9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x42dcea: mov byte ptr [0x72d2f2], cl
  W8((uint32_t)(0x72d2f2u),(ecx&0xffu));
  // 0x42dcf0: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x42dcf2: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x42dcf7: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x42dcfc: mov edi, 0x72d360
  edi=(uint32_t)(0x72d360u);
  // 0x42dd01: mov byte ptr [0x72d2f1], al
  W8((uint32_t)(0x72d2f1u),(eax&0xffu));
  // 0x42dd06: mov byte ptr [0x72d2f8], 1
  W8((uint32_t)(0x72d2f8u),0x1u);
  // 0x42dd0d: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x42dd0f: mov ecx, 0xb4
  ecx=(uint32_t)(0xb4u);
  // 0x42dd14: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x42dd15: mov ebx, 0x72d2f0
  ebx=(uint32_t)(0x72d2f0u);
  // 0x42dd1a: mov dword ptr [0x72d360], 0x3ae56042
  W32((uint32_t)(0x72d360u),0x3ae56042u);
  // 0x42dd24: mov dword ptr [0x72d374], 0x3ae56042
  W32((uint32_t)(0x72d374u),0x3ae56042u);
  // 0x42dd2e: mov dword ptr [0x72d388], 0x3ae56042
  W32((uint32_t)(0x72d388u),0x3ae56042u);
  // 0x42dd38: mov dword ptr [0x72d398], 0x3f000000
  W32((uint32_t)(0x72d398u),0x3f000000u);
  // 0x42dd42: mov dword ptr [0x72d390], 0x3f000000
  W32((uint32_t)(0x72d390u),0x3f000000u);
  // 0x42dd4c: mov dword ptr [0x72d394], 0x3f000000
  W32((uint32_t)(0x72d394u),0x3f000000u);
  // 0x42dd56: mov dword ptr [0x72d340], 0x78
  W32((uint32_t)(0x72d340u),0x78u);
  // 0x42dd60: mov dword ptr [0x72d344], ecx
  W32((uint32_t)(0x72d344u),ecx);
  // 0x42dd66: mov dword ptr [0x72d348], ecx
  W32((uint32_t)(0x72d348u),ecx);
  // 0x42dd6c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_0042dd6d:;
  // 0x42dd6d: mov dword ptr [ebx + 0x4c], eax
  W32((uint32_t)(ebx+0x4cu),eax);
  // 0x42dd70: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x42dd72: mov dword ptr [ebx + 0x48], 0x42
  W32((uint32_t)(ebx+0x48u),0x42u);
  // 0x42dd79: mov dword ptr [ebx + 0x40], 0x61
  W32((uint32_t)(ebx+0x40u),0x61u);
  // 0x42dd80: mov dword ptr [ebx + 0x44], edx
  W32((uint32_t)(ebx+0x44u),edx);
  // 0x42dd83: call 0x42bea0
  esp-=4; W32(esp,0x42dd88u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0042bea0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x42dd88: lea eax, [ebx + 0x10]
  eax=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x42dd8b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x42dd8c: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x42dd8d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0042dd90(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x42dd90: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x42dd91: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x42dd93: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x42dd96: mov cl, byte ptr [eax + 0x19]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x19u)))&0xffu);
  // 0x42dd99: mov dl, 2
  edx=(edx&0xffffff00u)|((uint32_t)(0x2u)&0xffu);
  // 0x42dd9b: cmp cl, dl
  { uint32_t a=(ecx&0xffu), b=(edx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42dd9d: jne 0x42de6f
  if ((fa!=fb)) goto L_0042de6f;
  // 0x42dda3: mov cl, byte ptr [eax + 0x17]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x17u)))&0xffu);
  // 0x42dda6: cmp cl, 4
  { uint32_t a=(ecx&0xffu), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42dda9: je 0x42ddb4
  if ((fa==fb)) goto L_0042ddb4;
  // 0x42ddab: cmp cl, 5
  { uint32_t a=(ecx&0xffu), b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42ddae: jne 0x42de6f
  if ((fa!=fb)) goto L_0042de6f;
L_0042ddb4:;
  // 0x42ddb4: mov byte ptr [0x72d2f1], dl
  W8((uint32_t)(0x72d2f1u),(edx&0xffu));
  // 0x42ddba: mov cl, 1
  ecx=(ecx&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
  // 0x42ddbc: mov byte ptr [0x72d2f2], cl
  W8((uint32_t)(0x72d2f2u),(ecx&0xffu));
  // 0x42ddc2: mov dl, byte ptr [eax + 0x17]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x17u)))&0xffu);
  // 0x42ddc5: mov byte ptr [0x72d2f3], dl
  W8((uint32_t)(0x72d2f3u),(edx&0xffu));
  // 0x42ddcb: mov dl, byte ptr [eax + 0x18]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x18u)))&0xffu);
  // 0x42ddce: mov byte ptr [0x72d2f4], dl
  W8((uint32_t)(0x72d2f4u),(edx&0xffu));
  // 0x42ddd4: mov dl, byte ptr [eax + 4]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x4u)))&0xffu);
  // 0x42ddd7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x42ddd8: mov byte ptr [0x72d2f5], dl
  W8((uint32_t)(0x72d2f5u),(edx&0xffu));
  // 0x42ddde: mov al, byte ptr [eax + 6]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x6u)))&0xffu);
  // 0x42dde1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x42dde2: mov byte ptr [0x72d2f6], al
  W8((uint32_t)(0x72d2f6u),(eax&0xffu));
  // 0x42dde7: mov eax, 0x87
  eax=(uint32_t)(0x87u);
  // 0x42ddec: mov byte ptr [0x72d2f8], cl
  W8((uint32_t)(0x72d2f8u),(ecx&0xffu));
  // 0x42ddf2: mov dword ptr [0x72d348], eax
  W32((uint32_t)(0x72d348u),eax);
  // 0x42ddf7: mov dword ptr [0x72d344], eax
  W32((uint32_t)(0x72d344u),eax);
  // 0x42ddfc: mov dword ptr [0x72d340], eax
  W32((uint32_t)(0x72d340u),eax);
  // 0x42de01: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x42de06: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x42de0b: mov edi, 0x72d360
  edi=(uint32_t)(0x72d360u);
  // 0x42de10: mov dword ptr [0x72d338], 0x42
  W32((uint32_t)(0x72d338u),0x42u);
  // 0x42de1a: mov dword ptr [0x72d33c], 0
  W32((uint32_t)(0x72d33cu),0x0u);
  // 0x42de24: mov dword ptr [0x72d330], 0x61
  W32((uint32_t)(0x72d330u),0x61u);
  // 0x42de2e: mov dword ptr [0x72d334], 0x80
  W32((uint32_t)(0x72d334u),0x80u);
  // 0x42de38: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x42de3a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x42de3b: mov eax, 0x72d390
  eax=(uint32_t)(0x72d390u);
  // 0x42de40: mov ecx, 0x72d360
  ecx=(uint32_t)(0x72d360u);
  // 0x42de45: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x42de46: jmp 0x42de50
  goto L_0042de50;
L_0042de50:;
  // 0x42de50: fld dword ptr [ecx]
  y1=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x42de52: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x42de55: fmul qword ptr [0x68ef40]
  { double v=rt_f64(R64((uint32_t)(0x68ef40u))); y1=y1*v; }
  // 0x42de5b: add ecx, 0x14
  { uint32_t a=ecx, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x42de5e: cmp eax, 0x72d39c
  { uint32_t a=eax, b=0x72d39cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42de63: fstp dword ptr [ecx - 0x14]
  W32((uint32_t)(ecx+0xffffffecu), rt_u32f((float)y1)); (void)0;
  // 0x42de66: mov dword ptr [eax - 4], 0x3f000000
  W32((uint32_t)(eax+0xfffffffcu),0x3f000000u);
  // 0x42de6d: jl 0x42de50
  if (((int32_t)fa<(int32_t)fb)) goto L_0042de50;
L_0042de6f:;
  // 0x42de6f: mov eax, 0x72d300
  eax=(uint32_t)(0x72d300u);
  // 0x42de74: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x42de75: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0042de80(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x42de80: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x42de81: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x42de83: sub esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x42de86: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x42de87: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x42de88: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x42de89: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x42de8e: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x42de93: lea edi, [ebp - 0x40]
  edi=(uint32_t)((uint32_t)(ebp+0xffffffc0u));
  // 0x42de96: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x42de98: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x42de9a: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x42de9c: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x42de9e: lea ecx, [ebp - 0x40]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffc0u));
  // 0x42dea1: mov edx, 0x3f000000
  edx=(uint32_t)(0x3f000000u);
L_0042dea6:;
  // 0x42dea6: fld dword ptr [ecx]
  y1=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x42dea8: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x42dea9: fmul qword ptr [0x68ef48]
  { double v=rt_f64(R64((uint32_t)(0x68ef48u))); y1=y1*v; }
  // 0x42deaf: add ecx, 0x14
  { uint32_t a=ecx, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x42deb2: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42deb5: fstp dword ptr [ecx - 0x14]
  W32((uint32_t)(ecx+0xffffffecu), rt_u32f((float)y1)); (void)0;
  // 0x42deb8: mov dword ptr [ebp + eax*4 - 0x14], edx
  W32((uint32_t)(ebp+eax*4u+0xffffffecu),edx);
  // 0x42debc: jl 0x42dea6
  if (((int32_t)fa<(int32_t)fb)) goto L_0042dea6;
  // 0x42debe: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x42dec0: mov ecx, 0x2e
  ecx=(uint32_t)(0x2eu);
  // 0x42dec5: mov edi, ebx
  edi=(uint32_t)(ebx);
  // 0x42dec7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x42dec8: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x42deca: call 0x4354b0
  esp-=4; W32(esp,0x42decfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004354b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x42decf: mov al, byte ptr [ebp + 8]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0x8u)))&0xffu);
  // 0x42ded2: mov byte ptr [ebx], al
  W8((uint32_t)(ebx),(eax&0xffu));
  // 0x42ded4: mov dword ptr [ebx + 0x1c], esi
  W32((uint32_t)(ebx+0x1cu),esi);
  // 0x42ded7: mov dword ptr [ebx + 0x18], 0xe
  W32((uint32_t)(ebx+0x18u),0xeu);
  // 0x42dede: mov dword ptr [ebx + 0x14], 0x10000000
  W32((uint32_t)(ebx+0x14u),0x10000000u);
  // 0x42dee5: mov dword ptr [ebx + 0x10], 0x8003
  W32((uint32_t)(ebx+0x10u),0x8003u);
  // 0x42deec: call 0x434cf0
  esp-=4; W32(esp,0x42def1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00434cf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x42def1: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42def3: lea ecx, [ebx + 0x20]
  ecx=(uint32_t)((uint32_t)(ebx+0x20u));
  // 0x42def6: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x42def8: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x42defb: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x42defe: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x42df01: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x42df04: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x42df07: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x42df0a: call 0x434d00
  esp-=4; W32(esp,0x42df0fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00434d00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x42df0f: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42df11: mov eax, 0xa0
  eax=(uint32_t)(0xa0u);
  // 0x42df16: lea edx, [ebp - 0x40]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffc0u));
  // 0x42df19: mov dword ptr [ebx + 0xb0], ecx
  W32((uint32_t)(ebx+0xb0u),ecx);
  // 0x42df1f: mov dword ptr [ebx + 0x38], 8
  W32((uint32_t)(ebx+0x38u),0x8u);
  // 0x42df26: mov dword ptr [ebx + 0x3c], esi
  W32((uint32_t)(ebx+0x3cu),esi);
  // 0x42df29: mov dword ptr [ebx + 0x30], esi
  W32((uint32_t)(ebx+0x30u),esi);
  // 0x42df2c: mov dword ptr [ebx + 0x34], esi
  W32((uint32_t)(ebx+0x34u),esi);
  // 0x42df2f: mov dword ptr [ebx + 0x48], 0x42
  W32((uint32_t)(ebx+0x48u),0x42u);
  // 0x42df36: mov dword ptr [ebx + 0x4c], esi
  W32((uint32_t)(ebx+0x4cu),esi);
  // 0x42df39: mov dword ptr [ebx + 0x40], 0x62
  W32((uint32_t)(ebx+0x40u),0x62u);
  // 0x42df40: mov dword ptr [ebx + 0x44], 0x80
  W32((uint32_t)(ebx+0x44u),0x80u);
  // 0x42df47: mov dword ptr [ebx + 0x64], esi
  W32((uint32_t)(ebx+0x64u),esi);
  // 0x42df4a: mov dword ptr [ebx + 0x60], esi
  W32((uint32_t)(ebx+0x60u),esi);
  // 0x42df4d: mov dword ptr [ebx + 0x68], 0x40000000
  W32((uint32_t)(ebx+0x68u),0x40000000u);
  // 0x42df54: mov dword ptr [ebx + 0x58], eax
  W32((uint32_t)(ebx+0x58u),eax);
  // 0x42df57: mov dword ptr [ebx + 0x54], eax
  W32((uint32_t)(ebx+0x54u),eax);
  // 0x42df5a: mov dword ptr [ebx + 0x50], eax
  W32((uint32_t)(ebx+0x50u),eax);
  // 0x42df5d: mov dword ptr [ebx + 0x5c], 0x7f
  W32((uint32_t)(ebx+0x5cu),0x7fu);
  // 0x42df64: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x42df65: add ebx, 0x70
  { uint32_t a=ebx, b=0x70u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x42df68: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x42df69: call 0x678070
  esp-=4; W32(esp,0x42df6eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678070(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x42df6e: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x42df71: call 0x4354e0
  esp-=4; W32(esp,0x42df76u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004354e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x42df76: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x42df77: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x42df78: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x42df79: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x42df7b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x42df7c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0042df80(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x42df80: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x42df81: mov ebx, dword ptr [esp + 8]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x42df85: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x42df86: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x42df88: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x42df8a: jle 0x42dfa9
  if (((fr==0||((fr>>31)&1u)))) goto L_0042dfa9;
  // 0x42df8c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x42df8d: mov edi, 0x72d2f0
  edi=(uint32_t)(0x72d2f0u);
L_0042df92:;
  // 0x42df92: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x42df93: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x42df95: call 0x42de80
  esp-=4; W32(esp,0x42df9au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0042de80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x42df9a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x42df9d: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x42df9e: add edi, 0xb8
  { uint32_t a=edi, b=0xb8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x42dfa4: cmp esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42dfa6: jl 0x42df92
  if (((int32_t)fa<(int32_t)fb)) goto L_0042df92;
  // 0x42dfa8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_0042dfa9:;
  // 0x42dfa9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x42dfaa: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x42dfab: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0042dfb0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x42dfb0: sub esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x42dfb3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x42dfb4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x42dfb5: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x42dfba: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x42dfbf: lea edi, [esp + 8]
  edi=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x42dfc3: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x42dfc5: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x42dfc7: lea ecx, [esp + 8]
  ecx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x42dfcb: mov edx, 0x3f000000
  edx=(uint32_t)(0x3f000000u);
L_0042dfd0:;
  // 0x42dfd0: fld dword ptr [ecx]
  y1=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x42dfd2: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x42dfd3: fmul qword ptr [0x68ef48]
  { double v=rt_f64(R64((uint32_t)(0x68ef48u))); y1=y1*v; }
  // 0x42dfd9: add ecx, 0x14
  { uint32_t a=ecx, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x42dfdc: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42dfdf: fstp dword ptr [ecx - 0x14]
  W32((uint32_t)(ecx+0xffffffecu), rt_u32f((float)y1)); (void)0;
  // 0x42dfe2: mov dword ptr [esp + eax*4 + 0x34], edx
  W32((uint32_t)(esp+eax*4u+0x34u),edx);
  // 0x42dfe6: jl 0x42dfd0
  if (((int32_t)fa<(int32_t)fb)) goto L_0042dfd0;
  // 0x42dfe8: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x42dfea: mov ecx, 0x17c
  ecx=(uint32_t)(0x17cu);
  // 0x42dfef: mov edi, 0x72d2c0
  edi=(uint32_t)(0x72d2c0u);
  // 0x42dff4: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x42dff6: mov dword ptr [0x72d2c4], 1
  W32((uint32_t)(0x72d2c4u),0x1u);
  // 0x42e000: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x42e002: mov esi, 0x72d2f0
  esi=(uint32_t)(0x72d2f0u);
L_0042e007:;
  // 0x42e007: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x42e008: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x42e00a: call 0x42de80
  esp-=4; W32(esp,0x42e00fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0042de80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x42e00f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x42e012: add esi, 0xb8
  { uint32_t a=esi, b=0xb8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x42e018: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x42e019: cmp esi, 0x72d8b0
  { uint32_t a=esi, b=0x72d8b0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42e01f: jl 0x42e007
  if (((int32_t)fa<(int32_t)fb)) goto L_0042e007;
  // 0x42e021: mov eax, 2
  eax=(uint32_t)(0x2u);
  // 0x42e026: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x42e027: mov byte ptr [0x72d2f1], 0
  W8((uint32_t)(0x72d2f1u),0x0u);
  // 0x42e02e: mov byte ptr [0x72d2f2], al
  W8((uint32_t)(0x72d2f2u),(eax&0xffu));
  // 0x42e033: mov dword ptr [0x72d8b0], 0x72d2f0
  W32((uint32_t)(0x72d8b0u),0x72d2f0u);
  // 0x42e03d: mov dword ptr [0x72d2e0], 1
  W32((uint32_t)(0x72d2e0u),0x1u);
  // 0x42e047: mov dword ptr [0x72d2e4], eax
  W32((uint32_t)(0x72d2e4u),eax);
  // 0x42e04c: mov dword ptr [0x72d2e8], 3
  W32((uint32_t)(0x72d2e8u),0x3u);
  // 0x42e056: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x42e057: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x42e05a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0042e060(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x42e060: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x42e064: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x42e065: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x42e066: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x42e068: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x42e069: and ecx, 0xffff
  { uint32_t r=ecx&0xffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x42e06f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x42e070: shr eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x42e073: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42e074: call 0x464bd0
  esp-=4; W32(esp,0x42e079u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x42e079: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x42e07b: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x42e07e: cmp ebp, 0xcb
  { uint32_t a=ebp, b=0xcbu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42e084: mov dword ptr [0x72d2c0], ebp
  W32((uint32_t)(0x72d2c0u),ebp);
  // 0x42e08a: jg 0x42e4af
  if (((int32_t)fa>(int32_t)fb)) goto L_0042e4af;
  // 0x42e090: je 0x42e476
  if ((fa==fb)) goto L_0042e476;
  // 0x42e096: cmp ebp, 0xc8
  { uint32_t a=ebp, b=0xc8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42e09c: ja 0x42e882
  if ((fa>fb)) goto L_0042e882;
  // 0x42e0a2: movzx edx, byte ptr [ebp + 0x42e90c]
  edx=(uint32_t)(R8((uint32_t)(ebp+0x42e90cu)));
  // 0x42e0a9: jmp dword ptr [edx*4 + 0x42e8e0]
  { uint32_t t=R32((uint32_t)(edx*4u+0x42e8e0u)); switch (t) { case 0x42e0b0u: goto L_0042e0b0; case 0x42e0e6u: goto L_0042e0e6; case 0x42e120u: goto L_0042e120; case 0x42e15au: goto L_0042e15a; case 0x42e1c3u: goto L_0042e1c3; case 0x42e22fu: goto L_0042e22f; case 0x42e269u: goto L_0042e269; case 0x42e2d2u: goto L_0042e2d2; case 0x42e33fu: goto L_0042e33f; case 0x42e3c7u: goto L_0042e3c7; case 0x42e882u: goto L_0042e882; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_0042e0b0:;
  // 0x42e0b0: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x42e0b2: mov byte ptr [0x72d2c9], 1
  W8((uint32_t)(0x72d2c9u),0x1u);
  // 0x42e0b9: mov byte ptr [0x72d2ca], bl
  W8((uint32_t)(0x72d2cau),(ebx&0xffu));
  // 0x42e0bf: mov byte ptr [0x72d2cb], bl
  W8((uint32_t)(0x72d2cbu),(ebx&0xffu));
  // 0x42e0c5: mov byte ptr [0x72d2cc], bl
  W8((uint32_t)(0x72d2ccu),(ebx&0xffu));
  // 0x42e0cb: mov dword ptr [0x72d2d0], 0x42bf10
  W32((uint32_t)(0x72d2d0u),0x42bf10u);
  // 0x42e0d5: mov dword ptr [0x72d2dc], ebx
  W32((uint32_t)(0x72d2dcu),ebx);
  // 0x42e0db: mov dword ptr [0x72d2d4], ebx
  W32((uint32_t)(0x72d2d4u),ebx);
  // 0x42e0e1: jmp 0x42e86c
  goto L_0042e86c;
L_0042e0e6:;
  // 0x42e0e6: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x42e0e8: mov byte ptr [0x72d2c9], 1
  W8((uint32_t)(0x72d2c9u),0x1u);
  // 0x42e0ef: mov byte ptr [0x72d2ca], bl
  W8((uint32_t)(0x72d2cau),(ebx&0xffu));
  // 0x42e0f5: mov byte ptr [0x72d2cb], bl
  W8((uint32_t)(0x72d2cbu),(ebx&0xffu));
  // 0x42e0fb: mov byte ptr [0x72d2cc], bl
  W8((uint32_t)(0x72d2ccu),(ebx&0xffu));
  // 0x42e101: mov dword ptr [0x72d2d0], 0x42cf50
  W32((uint32_t)(0x72d2d0u),0x42cf50u);
  // 0x42e10b: mov dword ptr [0x72d2dc], 0x42cf40
  W32((uint32_t)(0x72d2dcu),0x42cf40u);
  // 0x42e115: mov dword ptr [0x72d2d4], ebx
  W32((uint32_t)(0x72d2d4u),ebx);
  // 0x42e11b: jmp 0x42e86c
  goto L_0042e86c;
L_0042e120:;
  // 0x42e120: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x42e122: mov byte ptr [0x72d2c9], 1
  W8((uint32_t)(0x72d2c9u),0x1u);
  // 0x42e129: mov byte ptr [0x72d2ca], bl
  W8((uint32_t)(0x72d2cau),(ebx&0xffu));
  // 0x42e12f: mov byte ptr [0x72d2cb], bl
  W8((uint32_t)(0x72d2cbu),(ebx&0xffu));
  // 0x42e135: mov byte ptr [0x72d2cc], bl
  W8((uint32_t)(0x72d2ccu),(ebx&0xffu));
  // 0x42e13b: mov dword ptr [0x72d2d0], 0x42bf10
  W32((uint32_t)(0x72d2d0u),0x42bf10u);
  // 0x42e145: mov dword ptr [0x72d2dc], 0x42ced0
  W32((uint32_t)(0x72d2dcu),0x42ced0u);
  // 0x42e14f: mov dword ptr [0x72d2d4], ebx
  W32((uint32_t)(0x72d2d4u),ebx);
  // 0x42e155: jmp 0x42e86c
  goto L_0042e86c;
L_0042e15a:;
  // 0x42e15a: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x42e15c: mov byte ptr [0x72d2c9], 1
  W8((uint32_t)(0x72d2c9u),0x1u);
  // 0x42e163: mov byte ptr [0x72d2ca], bl
  W8((uint32_t)(0x72d2cau),(ebx&0xffu));
  // 0x42e169: mov byte ptr [0x72d2cb], bl
  W8((uint32_t)(0x72d2cbu),(ebx&0xffu));
  // 0x42e16f: mov byte ptr [0x72d2cc], bl
  W8((uint32_t)(0x72d2ccu),(ebx&0xffu));
  // 0x42e175: mov dword ptr [0x72d2d0], 0x42cc90
  W32((uint32_t)(0x72d2d0u),0x42cc90u);
  // 0x42e17f: mov dword ptr [0x72d2d8], ebx
  W32((uint32_t)(0x72d2d8u),ebx);
  // 0x42e185: mov dword ptr [0x72d2dc], 0x42dc80
  W32((uint32_t)(0x72d2dcu),0x42dc80u);
  // 0x42e18f: mov dword ptr [0x72d2d4], ebx
  W32((uint32_t)(0x72d2d4u),ebx);
  // 0x42e195: mov dword ptr [0x72d2c4], 2
  W32((uint32_t)(0x72d2c4u),0x2u);
  // 0x42e19f: mov esi, 0x72d2f0
  esi=(uint32_t)(0x72d2f0u);
L_0042e1a4:;
  // 0x42e1a4: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x42e1a5: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x42e1a7: call 0x42de80
  esp-=4; W32(esp,0x42e1acu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0042de80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x42e1ac: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x42e1af: add esi, 0xb8
  { uint32_t a=esi, b=0xb8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x42e1b5: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x42e1b6: cmp esi, 0x72d460
  { uint32_t a=esi, b=0x72d460u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42e1bc: jl 0x42e1a4
  if (((int32_t)fa<(int32_t)fb)) goto L_0042e1a4;
  // 0x42e1be: jmp 0x42e8c6
  goto L_0042e8c6;
L_0042e1c3:;
  // 0x42e1c3: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x42e1c5: mov byte ptr [0x72d2c9], 1
  W8((uint32_t)(0x72d2c9u),0x1u);
  // 0x42e1cc: mov byte ptr [0x72d2ca], bl
  W8((uint32_t)(0x72d2cau),(ebx&0xffu));
  // 0x42e1d2: mov byte ptr [0x72d2cb], bl
  W8((uint32_t)(0x72d2cbu),(ebx&0xffu));
  // 0x42e1d8: mov byte ptr [0x72d2cc], bl
  W8((uint32_t)(0x72d2ccu),(ebx&0xffu));
  // 0x42e1de: mov dword ptr [0x72d2d0], 0x42c860
  W32((uint32_t)(0x72d2d0u),0x42c860u);
  // 0x42e1e8: mov dword ptr [0x72d2d8], ebx
  W32((uint32_t)(0x72d2d8u),ebx);
  // 0x42e1ee: mov dword ptr [0x72d2dc], 0x42c760
  W32((uint32_t)(0x72d2dcu),0x42c760u);
  // 0x42e1f8: mov dword ptr [0x72d2d4], ebx
  W32((uint32_t)(0x72d2d4u),ebx);
  // 0x42e1fe: mov dword ptr [0x72d2c4], 2
  W32((uint32_t)(0x72d2c4u),0x2u);
  // 0x42e208: mov esi, 0x72d2f0
  esi=(uint32_t)(0x72d2f0u);
  // 0x42e20d: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_0042e210:;
  // 0x42e210: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x42e211: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x42e213: call 0x42de80
  esp-=4; W32(esp,0x42e218u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0042de80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x42e218: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x42e21b: add esi, 0xb8
  { uint32_t a=esi, b=0xb8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x42e221: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x42e222: cmp esi, 0x72d460
  { uint32_t a=esi, b=0x72d460u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42e228: jl 0x42e210
  if (((int32_t)fa<(int32_t)fb)) goto L_0042e210;
  // 0x42e22a: jmp 0x42e8c6
  goto L_0042e8c6;
L_0042e22f:;
  // 0x42e22f: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x42e231: mov byte ptr [0x72d2c9], 1
  W8((uint32_t)(0x72d2c9u),0x1u);
  // 0x42e238: mov byte ptr [0x72d2ca], bl
  W8((uint32_t)(0x72d2cau),(ebx&0xffu));
  // 0x42e23e: mov byte ptr [0x72d2cb], bl
  W8((uint32_t)(0x72d2cbu),(ebx&0xffu));
  // 0x42e244: mov byte ptr [0x72d2cc], bl
  W8((uint32_t)(0x72d2ccu),(ebx&0xffu));
  // 0x42e24a: mov dword ptr [0x72d2d0], 0x42c6b0
  W32((uint32_t)(0x72d2d0u),0x42c6b0u);
  // 0x42e254: mov dword ptr [0x72d2dc], 0x42c620
  W32((uint32_t)(0x72d2dcu),0x42c620u);
  // 0x42e25e: mov dword ptr [0x72d2d4], ebx
  W32((uint32_t)(0x72d2d4u),ebx);
  // 0x42e264: jmp 0x42e86c
  goto L_0042e86c;
L_0042e269:;
  // 0x42e269: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x42e26b: mov byte ptr [0x72d2c9], 1
  W8((uint32_t)(0x72d2c9u),0x1u);
  // 0x42e272: mov byte ptr [0x72d2ca], bl
  W8((uint32_t)(0x72d2cau),(ebx&0xffu));
  // 0x42e278: mov byte ptr [0x72d2cb], bl
  W8((uint32_t)(0x72d2cbu),(ebx&0xffu));
  // 0x42e27e: mov byte ptr [0x72d2cc], bl
  W8((uint32_t)(0x72d2ccu),(ebx&0xffu));
  // 0x42e284: mov dword ptr [0x72d2d0], 0x42c6f0
  W32((uint32_t)(0x72d2d0u),0x42c6f0u);
  // 0x42e28e: mov dword ptr [0x72d2d8], ebx
  W32((uint32_t)(0x72d2d8u),ebx);
  // 0x42e294: mov dword ptr [0x72d2dc], 0x42d600
  W32((uint32_t)(0x72d2dcu),0x42d600u);
  // 0x42e29e: mov dword ptr [0x72d2d4], ebx
  W32((uint32_t)(0x72d2d4u),ebx);
  // 0x42e2a4: mov dword ptr [0x72d2c4], 2
  W32((uint32_t)(0x72d2c4u),0x2u);
  // 0x42e2ae: mov esi, 0x72d2f0
  esi=(uint32_t)(0x72d2f0u);
L_0042e2b3:;
  // 0x42e2b3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x42e2b4: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x42e2b6: call 0x42de80
  esp-=4; W32(esp,0x42e2bbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0042de80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x42e2bb: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x42e2be: add esi, 0xb8
  { uint32_t a=esi, b=0xb8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x42e2c4: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x42e2c5: cmp esi, 0x72d460
  { uint32_t a=esi, b=0x72d460u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42e2cb: jl 0x42e2b3
  if (((int32_t)fa<(int32_t)fb)) goto L_0042e2b3;
  // 0x42e2cd: jmp 0x42e8c6
  goto L_0042e8c6;
L_0042e2d2:;
  // 0x42e2d2: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x42e2d4: mov byte ptr [0x72d2c9], bl
  W8((uint32_t)(0x72d2c9u),(ebx&0xffu));
  // 0x42e2da: mov byte ptr [0x72d2ca], bl
  W8((uint32_t)(0x72d2cau),(ebx&0xffu));
  // 0x42e2e0: mov byte ptr [0x72d2cb], 1
  W8((uint32_t)(0x72d2cbu),0x1u);
  // 0x42e2e7: mov byte ptr [0x72d2cc], bl
  W8((uint32_t)(0x72d2ccu),(ebx&0xffu));
  // 0x42e2ed: mov dword ptr [0x72d2d0], 0x42bf80
  W32((uint32_t)(0x72d2d0u),0x42bf80u);
  // 0x42e2f7: mov dword ptr [0x72d2dc], ebx
  W32((uint32_t)(0x72d2dcu),ebx);
  // 0x42e2fd: mov dword ptr [0x72d2d8], ebx
  W32((uint32_t)(0x72d2d8u),ebx);
  // 0x42e303: mov dword ptr [0x72d2d4], 0x42c3d0
  W32((uint32_t)(0x72d2d4u),0x42c3d0u);
  // 0x42e30d: mov dword ptr [0x72d2c4], 2
  W32((uint32_t)(0x72d2c4u),0x2u);
  // 0x42e317: mov esi, 0x72d2f0
  esi=(uint32_t)(0x72d2f0u);
  // 0x42e31c: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_0042e320:;
  // 0x42e320: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x42e321: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x42e323: call 0x42de80
  esp-=4; W32(esp,0x42e328u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0042de80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x42e328: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x42e32b: add esi, 0xb8
  { uint32_t a=esi, b=0xb8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x42e331: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x42e332: cmp esi, 0x72d460
  { uint32_t a=esi, b=0x72d460u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42e338: jl 0x42e320
  if (((int32_t)fa<(int32_t)fb)) goto L_0042e320;
  // 0x42e33a: jmp 0x42e8c6
  goto L_0042e8c6;
L_0042e33f:;
  // 0x42e33f: mov al, byte ptr [0x715d0b8]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x715d0b8u)))&0xffu);
  // 0x42e344: mov ecx, 2
  ecx=(uint32_t)(0x2u);
  // 0x42e349: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x42e34b: test cl, al
  { uint32_t r=(ecx&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x42e34d: je 0x42e360
  if ((fr==0)) goto L_0042e360;
  // 0x42e34f: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x42e354: mov byte ptr [0x72d2c9], al
  W8((uint32_t)(0x72d2c9u),(eax&0xffu));
  // 0x42e359: mov byte ptr [0x72d2cb], al
  W8((uint32_t)(0x72d2cbu),(eax&0xffu));
  // 0x42e35e: jmp 0x42e36d
  goto L_0042e36d;
L_0042e360:;
  // 0x42e360: mov byte ptr [0x72d2c9], bl
  W8((uint32_t)(0x72d2c9u),(ebx&0xffu));
  // 0x42e366: mov byte ptr [0x72d2cb], 1
  W8((uint32_t)(0x72d2cbu),0x1u);
L_0042e36d:;
  // 0x42e36d: mov byte ptr [0x72d2ca], bl
  W8((uint32_t)(0x72d2cau),(ebx&0xffu));
  // 0x42e373: mov byte ptr [0x72d2cc], bl
  W8((uint32_t)(0x72d2ccu),(ebx&0xffu));
  // 0x42e379: mov dword ptr [0x72d2d0], 0x42cce0
  W32((uint32_t)(0x72d2d0u),0x42cce0u);
  // 0x42e383: mov dword ptr [0x72d2d4], 0x42cd20
  W32((uint32_t)(0x72d2d4u),0x42cd20u);
  // 0x42e38d: mov dword ptr [0x72d2dc], 0x42dd90
  W32((uint32_t)(0x72d2dcu),0x42dd90u);
  // 0x42e397: mov dword ptr [0x72d2d8], ebx
  W32((uint32_t)(0x72d2d8u),ebx);
  // 0x42e39d: mov dword ptr [0x72d2c4], ecx
  W32((uint32_t)(0x72d2c4u),ecx);
  // 0x42e3a3: mov esi, 0x72d2f0
  esi=(uint32_t)(0x72d2f0u);
L_0042e3a8:;
  // 0x42e3a8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x42e3a9: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x42e3ab: call 0x42de80
  esp-=4; W32(esp,0x42e3b0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0042de80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x42e3b0: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x42e3b3: add esi, 0xb8
  { uint32_t a=esi, b=0xb8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x42e3b9: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x42e3ba: cmp esi, 0x72d460
  { uint32_t a=esi, b=0x72d460u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42e3c0: jl 0x42e3a8
  if (((int32_t)fa<(int32_t)fb)) goto L_0042e3a8;
  // 0x42e3c2: jmp 0x42e8c6
  goto L_0042e8c6;
L_0042e3c7:;
  // 0x42e3c7: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x42e3c9: cmp ebp, 0xc2
  { uint32_t a=ebp, b=0xc2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42e3cf: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x42e3d4: mov byte ptr [0x72d2c9], al
  W8((uint32_t)(0x72d2c9u),(eax&0xffu));
  // 0x42e3d9: mov byte ptr [0x72d2cb], bl
  W8((uint32_t)(0x72d2cbu),(ebx&0xffu));
  // 0x42e3df: mov byte ptr [0x72d2ca], bl
  W8((uint32_t)(0x72d2cau),(ebx&0xffu));
  // 0x42e3e5: mov byte ptr [0x72d2cc], bl
  W8((uint32_t)(0x72d2ccu),(ebx&0xffu));
  // 0x42e3eb: mov dword ptr [0x72d2d4], ebx
  W32((uint32_t)(0x72d2d4u),ebx);
  // 0x42e3f1: jne 0x42e425
  if ((fa!=fb)) goto L_0042e425;
  // 0x42e3f3: mov dword ptr [0x72d2c4], eax
  W32((uint32_t)(0x72d2c4u),eax);
  // 0x42e3f8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x42e3f9: mov eax, 0x72d2f0
  eax=(uint32_t)(0x72d2f0u);
  // 0x42e3fe: mov dword ptr [0x72d2d0], 0x42c4b0
  W32((uint32_t)(0x72d2d0u),0x42c4b0u);
  // 0x42e408: mov dword ptr [0x72d2dc], 0x42d550
  W32((uint32_t)(0x72d2dcu),0x42d550u);
  // 0x42e412: call 0x42de80
  esp-=4; W32(esp,0x42e417u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0042de80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x42e417: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x42e41a: mov dword ptr [0x72d2d8], ebx
  W32((uint32_t)(0x72d2d8u),ebx);
  // 0x42e420: jmp 0x42e8c6
  goto L_0042e8c6;
L_0042e425:;
  // 0x42e425: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x42e426: mov dword ptr [0x72d2d0], 0x42c540
  W32((uint32_t)(0x72d2d0u),0x42c540u);
  // 0x42e430: mov dword ptr [0x72d2dc], 0x42c4e0
  W32((uint32_t)(0x72d2dcu),0x42c4e0u);
  // 0x42e43a: mov dword ptr [0x72d2c4], 2
  W32((uint32_t)(0x72d2c4u),0x2u);
  // 0x42e444: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x42e446: mov esi, 0x72d2f0
  esi=(uint32_t)(0x72d2f0u);
  // 0x42e44b: jmp 0x42e450
  goto L_0042e450;
L_0042e450:;
  // 0x42e450: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x42e451: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x42e453: call 0x42de80
  esp-=4; W32(esp,0x42e458u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0042de80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x42e458: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x42e45b: add esi, 0xb8
  { uint32_t a=esi, b=0xb8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x42e461: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x42e462: cmp esi, 0x72d460
  { uint32_t a=esi, b=0x72d460u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42e468: jl 0x42e450
  if (((int32_t)fa<(int32_t)fb)) goto L_0042e450;
  // 0x42e46a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x42e46b: mov dword ptr [0x72d2d8], ebx
  W32((uint32_t)(0x72d2d8u),ebx);
  // 0x42e471: jmp 0x42e8c6
  goto L_0042e8c6;
L_0042e476:;
  // 0x42e476: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x42e478: mov byte ptr [0x72d2c9], bl
  W8((uint32_t)(0x72d2c9u),(ebx&0xffu));
  // 0x42e47e: mov byte ptr [0x72d2ca], bl
  W8((uint32_t)(0x72d2cau),(ebx&0xffu));
  // 0x42e484: mov byte ptr [0x72d2cb], bl
  W8((uint32_t)(0x72d2cbu),(ebx&0xffu));
  // 0x42e48a: mov byte ptr [0x72d2cc], bl
  W8((uint32_t)(0x72d2ccu),(ebx&0xffu));
  // 0x42e490: mov dword ptr [0x72d2d0], 0x42bf50
  W32((uint32_t)(0x72d2d0u),0x42bf50u);
  // 0x42e49a: mov dword ptr [0x72d2dc], 0x42cf90
  W32((uint32_t)(0x72d2dcu),0x42cf90u);
  // 0x42e4a4: mov dword ptr [0x72d2d4], ebx
  W32((uint32_t)(0x72d2d4u),ebx);
  // 0x42e4aa: jmp 0x42e86c
  goto L_0042e86c;
L_0042e4af:;
  // 0x42e4af: lea eax, [ebp - 0xcd]
  eax=(uint32_t)((uint32_t)(ebp+0xffffff33u));
  // 0x42e4b5: cmp eax, 0x3a
  { uint32_t a=eax, b=0x3au; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42e4b8: ja 0x42e882
  if ((fa>fb)) goto L_0042e882;
  // 0x42e4be: movzx eax, byte ptr [eax + 0x42ea04]
  eax=(uint32_t)(R8((uint32_t)(eax+0x42ea04u)));
  // 0x42e4c5: jmp dword ptr [eax*4 + 0x42e9d8]
  { uint32_t t=R32((uint32_t)(eax*4u+0x42e9d8u)); switch (t) { case 0x42e4ccu: goto L_0042e4cc; case 0x42e535u: goto L_0042e535; case 0x42e59fu: goto L_0042e59f; case 0x42e5b8u: goto L_0042e5b8; case 0x42e625u: goto L_0042e625; case 0x42e68fu: goto L_0042e68f; case 0x42e6ffu: goto L_0042e6ff; case 0x42e76fu: goto L_0042e76f; case 0x42e7c2u: goto L_0042e7c2; case 0x42e82fu: goto L_0042e82f; case 0x42e882u: goto L_0042e882; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_0042e4cc:;
  // 0x42e4cc: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x42e4ce: mov byte ptr [0x72d2c9], 1
  W8((uint32_t)(0x72d2c9u),0x1u);
  // 0x42e4d5: mov byte ptr [0x72d2ca], bl
  W8((uint32_t)(0x72d2cau),(ebx&0xffu));
  // 0x42e4db: mov byte ptr [0x72d2cb], bl
  W8((uint32_t)(0x72d2cbu),(ebx&0xffu));
  // 0x42e4e1: mov byte ptr [0x72d2cc], bl
  W8((uint32_t)(0x72d2ccu),(ebx&0xffu));
  // 0x42e4e7: mov dword ptr [0x72d2d0], 0x42bfd0
  W32((uint32_t)(0x72d2d0u),0x42bfd0u);
  // 0x42e4f1: mov dword ptr [0x72d2d4], ebx
  W32((uint32_t)(0x72d2d4u),ebx);
  // 0x42e4f7: mov dword ptr [0x72d2dc], 0x42c040
  W32((uint32_t)(0x72d2dcu),0x42c040u);
  // 0x42e501: mov dword ptr [0x72d2d8], ebx
  W32((uint32_t)(0x72d2d8u),ebx);
  // 0x42e507: mov dword ptr [0x72d2c4], 5
  W32((uint32_t)(0x72d2c4u),0x5u);
  // 0x42e511: mov esi, 0x72d2f0
  esi=(uint32_t)(0x72d2f0u);
L_0042e516:;
  // 0x42e516: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x42e517: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x42e519: call 0x42de80
  esp-=4; W32(esp,0x42e51eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0042de80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x42e51e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x42e521: add esi, 0xb8
  { uint32_t a=esi, b=0xb8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x42e527: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x42e528: cmp esi, 0x72d688
  { uint32_t a=esi, b=0x72d688u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42e52e: jl 0x42e516
  if (((int32_t)fa<(int32_t)fb)) goto L_0042e516;
  // 0x42e530: jmp 0x42e8c6
  goto L_0042e8c6;
L_0042e535:;
  // 0x42e535: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x42e537: mov byte ptr [0x72d2c9], 1
  W8((uint32_t)(0x72d2c9u),0x1u);
  // 0x42e53e: mov byte ptr [0x72d2ca], bl
  W8((uint32_t)(0x72d2cau),(ebx&0xffu));
  // 0x42e544: mov byte ptr [0x72d2cb], bl
  W8((uint32_t)(0x72d2cbu),(ebx&0xffu));
  // 0x42e54a: mov byte ptr [0x72d2cc], bl
  W8((uint32_t)(0x72d2ccu),(ebx&0xffu));
  // 0x42e550: mov dword ptr [0x72d2d0], 0x42c8d0
  W32((uint32_t)(0x72d2d0u),0x42c8d0u);
  // 0x42e55a: mov dword ptr [0x72d2d8], ebx
  W32((uint32_t)(0x72d2d8u),ebx);
  // 0x42e560: mov dword ptr [0x72d2dc], 0x42c920
  W32((uint32_t)(0x72d2dcu),0x42c920u);
  // 0x42e56a: mov dword ptr [0x72d2d4], ebx
  W32((uint32_t)(0x72d2d4u),ebx);
  // 0x42e570: mov dword ptr [0x72d2c4], 2
  W32((uint32_t)(0x72d2c4u),0x2u);
  // 0x42e57a: mov esi, 0x72d2f0
  esi=(uint32_t)(0x72d2f0u);
  // 0x42e57f: nop 
L_0042e580:;
  // 0x42e580: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x42e581: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x42e583: call 0x42de80
  esp-=4; W32(esp,0x42e588u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0042de80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x42e588: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x42e58b: add esi, 0xb8
  { uint32_t a=esi, b=0xb8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x42e591: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x42e592: cmp esi, 0x72d460
  { uint32_t a=esi, b=0x72d460u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42e598: jl 0x42e580
  if (((int32_t)fa<(int32_t)fb)) goto L_0042e580;
  // 0x42e59a: jmp 0x42e8c6
  goto L_0042e8c6;
L_0042e59f:;
  // 0x42e59f: mov dword ptr [0x72d2d0], 0x42c5e0
  W32((uint32_t)(0x72d2d0u),0x42c5e0u);
  // 0x42e5a9: mov dword ptr [0x72d2dc], 0x42c580
  W32((uint32_t)(0x72d2dcu),0x42c580u);
  // 0x42e5b3: jmp 0x42e843
  goto L_0042e843;
L_0042e5b8:;
  // 0x42e5b8: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x42e5ba: mov byte ptr [0x72d2c9], bl
  W8((uint32_t)(0x72d2c9u),(ebx&0xffu));
  // 0x42e5c0: mov byte ptr [0x72d2ca], bl
  W8((uint32_t)(0x72d2cau),(ebx&0xffu));
  // 0x42e5c6: mov byte ptr [0x72d2cb], 1
  W8((uint32_t)(0x72d2cbu),0x1u);
  // 0x42e5cd: mov byte ptr [0x72d2cc], bl
  W8((uint32_t)(0x72d2ccu),(ebx&0xffu));
  // 0x42e5d3: mov dword ptr [0x72d2d0], 0x42c2a0
  W32((uint32_t)(0x72d2d0u),0x42c2a0u);
  // 0x42e5dd: mov dword ptr [0x72d2d4], 0x42c330
  W32((uint32_t)(0x72d2d4u),0x42c330u);
  // 0x42e5e7: mov dword ptr [0x72d2dc], 0x42c1c0
  W32((uint32_t)(0x72d2dcu),0x42c1c0u);
  // 0x42e5f1: mov dword ptr [0x72d2d8], ebx
  W32((uint32_t)(0x72d2d8u),ebx);
  // 0x42e5f7: mov dword ptr [0x72d2c4], 4
  W32((uint32_t)(0x72d2c4u),0x4u);
  // 0x42e601: mov esi, 0x72d2f0
  esi=(uint32_t)(0x72d2f0u);
L_0042e606:;
  // 0x42e606: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x42e607: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x42e609: call 0x42de80
  esp-=4; W32(esp,0x42e60eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0042de80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x42e60e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x42e611: add esi, 0xb8
  { uint32_t a=esi, b=0xb8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x42e617: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x42e618: cmp esi, 0x72d5d0
  { uint32_t a=esi, b=0x72d5d0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42e61e: jl 0x42e606
  if (((int32_t)fa<(int32_t)fb)) goto L_0042e606;
  // 0x42e620: jmp 0x42e8c6
  goto L_0042e8c6;
L_0042e625:;
  // 0x42e625: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x42e627: mov byte ptr [0x72d2c9], 1
  W8((uint32_t)(0x72d2c9u),0x1u);
  // 0x42e62e: mov byte ptr [0x72d2cb], bl
  W8((uint32_t)(0x72d2cbu),(ebx&0xffu));
  // 0x42e634: mov byte ptr [0x72d2ca], bl
  W8((uint32_t)(0x72d2cau),(ebx&0xffu));
  // 0x42e63a: mov byte ptr [0x72d2cc], bl
  W8((uint32_t)(0x72d2ccu),(ebx&0xffu));
  // 0x42e640: mov dword ptr [0x72d2d0], 0x42c9f0
  W32((uint32_t)(0x72d2d0u),0x42c9f0u);
  // 0x42e64a: mov dword ptr [0x72d2d4], ebx
  W32((uint32_t)(0x72d2d4u),ebx);
  // 0x42e650: mov dword ptr [0x72d2dc], 0x42d880
  W32((uint32_t)(0x72d2dcu),0x42d880u);
  // 0x42e65a: mov dword ptr [0x72d2d8], ebx
  W32((uint32_t)(0x72d2d8u),ebx);
  // 0x42e660: mov dword ptr [0x72d2c4], 2
  W32((uint32_t)(0x72d2c4u),0x2u);
  // 0x42e66a: mov esi, 0x72d2f0
  esi=(uint32_t)(0x72d2f0u);
  // 0x42e66f: nop 
L_0042e670:;
  // 0x42e670: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x42e671: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x42e673: call 0x42de80
  esp-=4; W32(esp,0x42e678u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0042de80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x42e678: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x42e67b: add esi, 0xb8
  { uint32_t a=esi, b=0xb8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x42e681: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x42e682: cmp esi, 0x72d460
  { uint32_t a=esi, b=0x72d460u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42e688: jl 0x42e670
  if (((int32_t)fa<(int32_t)fb)) goto L_0042e670;
  // 0x42e68a: jmp 0x42e8c6
  goto L_0042e8c6;
L_0042e68f:;
  // 0x42e68f: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x42e691: mov byte ptr [0x72d2c9], 1
  W8((uint32_t)(0x72d2c9u),0x1u);
  // 0x42e698: mov byte ptr [0x72d2cb], bl
  W8((uint32_t)(0x72d2cbu),(ebx&0xffu));
  // 0x42e69e: mov byte ptr [0x72d2ca], bl
  W8((uint32_t)(0x72d2cau),(ebx&0xffu));
  // 0x42e6a4: mov byte ptr [0x72d2cc], bl
  W8((uint32_t)(0x72d2ccu),(ebx&0xffu));
  // 0x42e6aa: mov dword ptr [0x72d2d0], 0x42ca40
  W32((uint32_t)(0x72d2d0u),0x42ca40u);
  // 0x42e6b4: mov dword ptr [0x72d2d4], ebx
  W32((uint32_t)(0x72d2d4u),ebx);
  // 0x42e6ba: mov dword ptr [0x72d2dc], 0x42d960
  W32((uint32_t)(0x72d2dcu),0x42d960u);
  // 0x42e6c4: mov dword ptr [0x72d2d8], ebx
  W32((uint32_t)(0x72d2d8u),ebx);
  // 0x42e6ca: mov dword ptr [0x72d2c4], 3
  W32((uint32_t)(0x72d2c4u),0x3u);
  // 0x42e6d4: mov esi, 0x72d2f0
  esi=(uint32_t)(0x72d2f0u);
  // 0x42e6d9: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_0042e6e0:;
  // 0x42e6e0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x42e6e1: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x42e6e3: call 0x42de80
  esp-=4; W32(esp,0x42e6e8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0042de80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x42e6e8: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x42e6eb: add esi, 0xb8
  { uint32_t a=esi, b=0xb8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x42e6f1: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x42e6f2: cmp esi, 0x72d518
  { uint32_t a=esi, b=0x72d518u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42e6f8: jl 0x42e6e0
  if (((int32_t)fa<(int32_t)fb)) goto L_0042e6e0;
  // 0x42e6fa: jmp 0x42e8c6
  goto L_0042e8c6;
L_0042e6ff:;
  // 0x42e6ff: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x42e701: mov byte ptr [0x72d2c9], 1
  W8((uint32_t)(0x72d2c9u),0x1u);
  // 0x42e708: mov byte ptr [0x72d2cb], bl
  W8((uint32_t)(0x72d2cbu),(ebx&0xffu));
  // 0x42e70e: mov byte ptr [0x72d2ca], bl
  W8((uint32_t)(0x72d2cau),(ebx&0xffu));
  // 0x42e714: mov byte ptr [0x72d2cc], bl
  W8((uint32_t)(0x72d2ccu),(ebx&0xffu));
  // 0x42e71a: mov dword ptr [0x72d2d0], 0x42caa0
  W32((uint32_t)(0x72d2d0u),0x42caa0u);
  // 0x42e724: mov dword ptr [0x72d2d4], ebx
  W32((uint32_t)(0x72d2d4u),ebx);
  // 0x42e72a: mov dword ptr [0x72d2dc], 0x42d710
  W32((uint32_t)(0x72d2dcu),0x42d710u);
  // 0x42e734: mov dword ptr [0x72d2d8], ebx
  W32((uint32_t)(0x72d2d8u),ebx);
  // 0x42e73a: mov dword ptr [0x72d2c4], 3
  W32((uint32_t)(0x72d2c4u),0x3u);
  // 0x42e744: mov esi, 0x72d2f0
  esi=(uint32_t)(0x72d2f0u);
  // 0x42e749: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_0042e750:;
  // 0x42e750: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x42e751: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x42e753: call 0x42de80
  esp-=4; W32(esp,0x42e758u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0042de80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x42e758: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x42e75b: add esi, 0xb8
  { uint32_t a=esi, b=0xb8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x42e761: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x42e762: cmp esi, 0x72d518
  { uint32_t a=esi, b=0x72d518u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42e768: jl 0x42e750
  if (((int32_t)fa<(int32_t)fb)) goto L_0042e750;
  // 0x42e76a: jmp 0x42e8c6
  goto L_0042e8c6;
L_0042e76f:;
  // 0x42e76f: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x42e771: cmp ebp, 0x102
  { uint32_t a=ebp, b=0x102u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42e777: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x42e77c: mov byte ptr [0x72d2c9], al
  W8((uint32_t)(0x72d2c9u),(eax&0xffu));
  // 0x42e781: mov byte ptr [0x72d2cb], bl
  W8((uint32_t)(0x72d2cbu),(ebx&0xffu));
  // 0x42e787: mov byte ptr [0x72d2ca], bl
  W8((uint32_t)(0x72d2cau),(ebx&0xffu));
  // 0x42e78d: mov byte ptr [0x72d2cc], bl
  W8((uint32_t)(0x72d2ccu),(ebx&0xffu));
  // 0x42e793: mov dword ptr [0x72d2d0], 0x42bf10
  W32((uint32_t)(0x72d2d0u),0x42bf10u);
  // 0x42e79d: mov dword ptr [0x72d2d4], ebx
  W32((uint32_t)(0x72d2d4u),ebx);
  // 0x42e7a3: mov dword ptr [0x72d2dc], 0x42cdd0
  W32((uint32_t)(0x72d2dcu),0x42cdd0u);
  // 0x42e7ad: je 0x42e867
  if ((fa==fb)) goto L_0042e867;
  // 0x42e7b3: mov dword ptr [0x72d2dc], 0x42ce50
  W32((uint32_t)(0x72d2dcu),0x42ce50u);
  // 0x42e7bd: jmp 0x42e867
  goto L_0042e867;
L_0042e7c2:;
  // 0x42e7c2: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x42e7c4: mov byte ptr [0x72d2c9], 1
  W8((uint32_t)(0x72d2c9u),0x1u);
  // 0x42e7cb: mov byte ptr [0x72d2cb], bl
  W8((uint32_t)(0x72d2cbu),(ebx&0xffu));
  // 0x42e7d1: mov byte ptr [0x72d2ca], bl
  W8((uint32_t)(0x72d2cau),(ebx&0xffu));
  // 0x42e7d7: mov byte ptr [0x72d2cc], bl
  W8((uint32_t)(0x72d2ccu),(ebx&0xffu));
  // 0x42e7dd: mov dword ptr [0x72d2d0], 0x42cc00
  W32((uint32_t)(0x72d2d0u),0x42cc00u);
  // 0x42e7e7: mov dword ptr [0x72d2d4], ebx
  W32((uint32_t)(0x72d2d4u),ebx);
  // 0x42e7ed: mov dword ptr [0x72d2dc], 0x42dac0
  W32((uint32_t)(0x72d2dcu),0x42dac0u);
  // 0x42e7f7: mov dword ptr [0x72d2d8], ebx
  W32((uint32_t)(0x72d2d8u),ebx);
  // 0x42e7fd: mov dword ptr [0x72d2c4], 2
  W32((uint32_t)(0x72d2c4u),0x2u);
  // 0x42e807: mov esi, 0x72d2f0
  esi=(uint32_t)(0x72d2f0u);
  // 0x42e80c: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_0042e810:;
  // 0x42e810: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x42e811: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x42e813: call 0x42de80
  esp-=4; W32(esp,0x42e818u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0042de80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x42e818: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x42e81b: add esi, 0xb8
  { uint32_t a=esi, b=0xb8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x42e821: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x42e822: cmp esi, 0x72d460
  { uint32_t a=esi, b=0x72d460u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42e828: jl 0x42e810
  if (((int32_t)fa<(int32_t)fb)) goto L_0042e810;
  // 0x42e82a: jmp 0x42e8c6
  goto L_0042e8c6;
L_0042e82f:;
  // 0x42e82f: mov dword ptr [0x72d2d0], 0x42cbc0
  W32((uint32_t)(0x72d2d0u),0x42cbc0u);
  // 0x42e839: mov dword ptr [0x72d2dc], 0x42dbd0
  W32((uint32_t)(0x72d2dcu),0x42dbd0u);
L_0042e843:;
  // 0x42e843: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x42e845: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x42e84a: mov byte ptr [0x72d2c9], al
  W8((uint32_t)(0x72d2c9u),(eax&0xffu));
  // 0x42e84f: mov byte ptr [0x72d2cb], bl
  W8((uint32_t)(0x72d2cbu),(ebx&0xffu));
  // 0x42e855: mov byte ptr [0x72d2ca], bl
  W8((uint32_t)(0x72d2cau),(ebx&0xffu));
  // 0x42e85b: mov byte ptr [0x72d2cc], bl
  W8((uint32_t)(0x72d2ccu),(ebx&0xffu));
  // 0x42e861: mov dword ptr [0x72d2d4], ebx
  W32((uint32_t)(0x72d2d4u),ebx);
L_0042e867:;
  // 0x42e867: mov dword ptr [0x72d2c4], eax
  W32((uint32_t)(0x72d2c4u),eax);
L_0042e86c:;
  // 0x42e86c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x42e86d: mov eax, 0x72d2f0
  eax=(uint32_t)(0x72d2f0u);
  // 0x42e872: mov dword ptr [0x72d2d8], ebx
  W32((uint32_t)(0x72d2d8u),ebx);
  // 0x42e878: call 0x42de80
  esp-=4; W32(esp,0x42e87du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0042de80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x42e87d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x42e880: jmp 0x42e8c6
  goto L_0042e8c6;
L_0042e882:;
  // 0x42e882: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x42e884: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x42e885: mov eax, 0x72d2f0
  eax=(uint32_t)(0x72d2f0u);
  // 0x42e88a: call 0x42de80
  esp-=4; W32(esp,0x42e88fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0042de80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x42e88f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x42e892: call 0x42dfb0
  esp-=4; W32(esp,0x42e897u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0042dfb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x42e897: mov byte ptr [0x72d2c9], 1
  W8((uint32_t)(0x72d2c9u),0x1u);
  // 0x42e89e: mov byte ptr [0x72d2ca], bl
  W8((uint32_t)(0x72d2cau),(ebx&0xffu));
  // 0x42e8a4: mov byte ptr [0x72d2cb], bl
  W8((uint32_t)(0x72d2cbu),(ebx&0xffu));
  // 0x42e8aa: mov byte ptr [0x72d2cc], bl
  W8((uint32_t)(0x72d2ccu),(ebx&0xffu));
  // 0x42e8b0: mov dword ptr [0x72d2d0], 0x42bf10
  W32((uint32_t)(0x72d2d0u),0x42bf10u);
  // 0x42e8ba: mov dword ptr [0x72d2dc], ebx
  W32((uint32_t)(0x72d2dcu),ebx);
  // 0x42e8c0: mov dword ptr [0x72d2d4], ebx
  W32((uint32_t)(0x72d2d4u),ebx);
L_0042e8c6:;
  // 0x42e8c6: mov dword ptr [0x72d2c0], ebp
  W32((uint32_t)(0x72d2c0u),ebp);
  // 0x42e8cc: call 0x43a6f0
  esp-=4; W32(esp,0x42e8d1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0043a6f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x42e8d1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42e8d2: call 0x42ba20
  esp-=4; W32(esp,0x42e8d7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0042ba20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x42e8d7: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x42e8da: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x42e8db: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x42e8dc: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x42e8dd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}
