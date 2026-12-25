#include "x86rt.h"
#include "x86_funcs.h"

void F_005f7cb0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f7cb0: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f7cb5: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f7cb7: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x5f7cb9: push 0xa8
  { uint32_t v=0xa8u; esp-=4; W32(esp,v); }
  // 0x5f7cbe: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f7cbf: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f7cc5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f7cc5: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f7cca: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f7ccc: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f7cce: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x5f7cd0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f7cd1: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f7cd7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f7cd7: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f7cdc: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f7cde: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f7ce0: push 0x1c
  { uint32_t v=0x1cu; esp-=4; W32(esp,v); }
  // 0x5f7ce2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f7ce3: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f7ce9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f7ce9: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f7cee: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f7cf0: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f7cf2: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x5f7cf4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f7cf5: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f7cfbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f7cfb: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f7d00: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f7d02: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f7d04: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x5f7d06: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f7d07: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f7d0du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f7d0d: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f7d12: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f7d14: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5f7d16: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
  // 0x5f7d18: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f7d19: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f7d1fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f7d1f: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f7d24: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f7d26: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f7d28: push 0xab
  { uint32_t v=0xabu; esp-=4; W32(esp,v); }
  // 0x5f7d2d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f7d2e: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f7d34u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f7d34: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f7d39: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f7d3b: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f7d3d: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x5f7d3f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f7d41: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f7d42: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x5f7d48u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f7d48: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f7d4d: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f7d4f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f7d51: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x5f7d53: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f7d55: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f7d56: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x5f7d5cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f7d5c: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f7d61: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f7d63: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5f7d65: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x5f7d67: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f7d69: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f7d6a: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x5f7d70u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f7d70: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f7d75: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f7d77: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5f7d79: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f7d7b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f7d7d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f7d7e: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x5f7d84u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f7d84: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f7d89: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f7d8b: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5f7d8d: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5f7d8f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f7d91: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f7d92: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x5f7d98u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f7d98: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f7da0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f7da0: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5f7da4: imul ecx, ecx, 0x120644
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x120644u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x5f7daa: add ecx, 0x6c008a8
  { uint32_t a=ecx, b=0x6c008a8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5f7db0: mov eax, dword ptr [ecx + 0x640]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x640u)));
  // 0x5f7db6: shl eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5f7db9: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5f7dbb: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f7dbd: mov dword ptr [ecx], 1
  W32((uint32_t)(ecx),0x1u);
  // 0x5f7dc3: mov dword ptr [ecx + 4], 0x10000000
  W32((uint32_t)(ecx+0x4u),0x10000000u);
  // 0x5f7dca: mov dword ptr [ecx + 8], 0xe
  W32((uint32_t)(ecx+0x8u),0xeu);
  // 0x5f7dd1: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5f7dd3: mov dword ptr [ecx + 0xc], edx
  W32((uint32_t)(ecx+0xcu),edx);
  // 0x5f7dd6: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5f7dd9: mov dword ptr [ecx + 8], 0x7b
  W32((uint32_t)(ecx+0x8u),0x7bu);
  // 0x5f7de0: mov dword ptr [ecx + 0xc], edx
  W32((uint32_t)(ecx+0xcu),edx);
  // 0x5f7de3: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x5f7de5: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x5f7de8: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5f7deb: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x5f7ded: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f7df0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f7df0: sub esp, 0x54
  { uint32_t a=esp, b=0x54u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f7df3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f7df4: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5f7df6: mov dword ptr [esp + 8], 0
  W32((uint32_t)(esp+0x8u),0x0u);
  // 0x5f7dfe: mov dword ptr [esp + 0xc], 0
  W32((uint32_t)(esp+0xcu),0x0u);
  // 0x5f7e06: mov dword ptr [esp + 0x10], 0
  W32((uint32_t)(esp+0x10u),0x0u);
  // 0x5f7e0e: mov dword ptr [esp + 0x14], 0x3f800000
  W32((uint32_t)(esp+0x14u),0x3f800000u);
  // 0x5f7e16: mov dword ptr [esp + 0x18], esi
  W32((uint32_t)(esp+0x18u),esi);
  // 0x5f7e1a: mov dword ptr [esp + 0x1c], esi
  W32((uint32_t)(esp+0x1cu),esi);
  // 0x5f7e1e: call 0x402bc0
  esp-=4; W32(esp,0x5f7e23u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5f7e23: mov dword ptr [esp + 4], eax
  W32((uint32_t)(esp+0x4u),eax);
  // 0x5f7e27: fild dword ptr [esp + 4]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x4u)));
  // 0x5f7e2b: mov dword ptr [esp + 0x24], esi
  W32((uint32_t)(esp+0x24u),esi);
  // 0x5f7e2f: mov dword ptr [esp + 0x28], 0x3f800000
  W32((uint32_t)(esp+0x28u),0x3f800000u);
  // 0x5f7e37: mov dword ptr [esp + 0x2c], esi
  W32((uint32_t)(esp+0x2cu),esi);
  // 0x5f7e3b: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x5f7e3f: call 0x402ba0
  esp-=4; W32(esp,0x5f7e44u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5f7e44: mov dword ptr [esp + 4], eax
  W32((uint32_t)(esp+0x4u),eax);
  // 0x5f7e48: fild dword ptr [esp + 4]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x4u)));
  // 0x5f7e4c: mov dword ptr [esp + 0x34], esi
  W32((uint32_t)(esp+0x34u),esi);
  // 0x5f7e50: mov dword ptr [esp + 0x38], esi
  W32((uint32_t)(esp+0x38u),esi);
  // 0x5f7e54: mov dword ptr [esp + 0x3c], 0x3f800000
  W32((uint32_t)(esp+0x3cu),0x3f800000u);
  // 0x5f7e5c: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x5f7e60: mov dword ptr [esp + 0x40], esi
  W32((uint32_t)(esp+0x40u),esi);
  // 0x5f7e64: call 0x402ba0
  esp-=4; W32(esp,0x5f7e69u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5f7e69: mov dword ptr [esp + 4], eax
  W32((uint32_t)(esp+0x4u),eax);
  // 0x5f7e6d: fild dword ptr [esp + 4]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x4u)));
  // 0x5f7e71: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)y1)); (void)0;
  // 0x5f7e75: call 0x402bc0
  esp-=4; W32(esp,0x5f7e7au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5f7e7a: mov dword ptr [esp + 4], eax
  W32((uint32_t)(esp+0x4u),eax);
  // 0x5f7e7e: fild dword ptr [esp + 4]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x4u)));
  // 0x5f7e82: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f7e84: mov dword ptr [esp + 0x50], esi
  W32((uint32_t)(esp+0x50u),esi);
  // 0x5f7e88: mov dword ptr [esp + 0x54], 0x3f800000
  W32((uint32_t)(esp+0x54u),0x3f800000u);
  // 0x5f7e90: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x5f7e94: mov dword ptr [esp + 0x58], esi
  W32((uint32_t)(esp+0x58u),esi);
  // 0x5f7e98: call 0x413570
  esp-=4; W32(esp,0x5f7e9du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00413570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5f7e9d: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f7ea2: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f7ea4: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f7ea7: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x5f7ea9: push 0xa8
  { uint32_t v=0xa8u; esp-=4; W32(esp,v); }
  // 0x5f7eae: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f7eaf: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f7eb5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5f7eb5: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f7eba: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f7ebc: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f7ebe: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x5f7ec0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f7ec1: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f7ec7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5f7ec7: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f7ecc: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f7ece: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f7ed0: push 0xab
  { uint32_t v=0xabu; esp-=4; W32(esp,v); }
  // 0x5f7ed5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f7ed6: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f7edcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5f7edc: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f7ee1: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f7ee3: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5f7ee5: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x5f7ee7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f7ee8: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f7eeeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5f7eee: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f7ef3: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f7ef5: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x5f7ef7: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x5f7ef9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f7efa: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f7f00u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5f7f00: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f7f05: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f7f07: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f7f09: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x5f7f0b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f7f0c: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f7f12u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5f7f12: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f7f17: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f7f19: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f7f1a: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x5f7f1c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f7f1d: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f7f23u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5f7f23: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f7f28: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f7f2a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f7f2c: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x5f7f2e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f7f2f: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f7f35u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5f7f35: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f7f3a: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f7f3c: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5f7f3e: push 0x37
  { uint32_t v=0x37u; esp-=4; W32(esp,v); }
  // 0x5f7f40: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f7f41: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f7f47u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5f7f47: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f7f4c: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f7f4e: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5f7f50: push 0x36
  { uint32_t v=0x36u; esp-=4; W32(esp,v); }
  // 0x5f7f52: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f7f53: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f7f59u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5f7f59: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f7f5e: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f7f60: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5f7f62: push 0x35
  { uint32_t v=0x35u; esp-=4; W32(esp,v); }
  // 0x5f7f64: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f7f65: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f7f6bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5f7f6b: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f7f70: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f7f72: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f7f74: push 0x3b
  { uint32_t v=0x3bu; esp-=4; W32(esp,v); }
  // 0x5f7f76: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f7f77: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f7f7du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5f7f7d: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f7f82: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f7f84: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x5f7f86: push 0x38
  { uint32_t v=0x38u; esp-=4; W32(esp,v); }
  // 0x5f7f88: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f7f89: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f7f8fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5f7f8f: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f7f94: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f7f96: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f7f97: push 0x39
  { uint32_t v=0x39u; esp-=4; W32(esp,v); }
  // 0x5f7f99: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f7f9a: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f7fa0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5f7fa0: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f7fa5: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f7fa7: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f7fa9: push 0x3a
  { uint32_t v=0x3au; esp-=4; W32(esp,v); }
  // 0x5f7fab: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f7fac: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f7fb2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5f7fb2: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f7fb7: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f7fb9: push 0x44
  { uint32_t v=0x44u; esp-=4; W32(esp,v); }
  // 0x5f7fbb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f7fbc: call dword ptr [edx + 0x130]
  { uint32_t t=R32((uint32_t)(edx+0x130u)); esp-=4; W32(esp,0x5f7fc2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5f7fc2: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f7fc7: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f7fc9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f7fca: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f7fcb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f7fcc: call dword ptr [ecx + 0xf4]
  { uint32_t t=R32((uint32_t)(ecx+0xf4u)); esp-=4; W32(esp,0x5f7fd2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5f7fd2: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f7fd7: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f7fd9: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x5f7fdb: lea ecx, [esp + 0xc]
  ecx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x5f7fdf: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f7fe0: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5f7fe2: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5f7fe4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f7fe5: call dword ptr [edx + 0x120]
  { uint32_t t=R32((uint32_t)(edx+0x120u)); esp-=4; W32(esp,0x5f7febu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5f7feb: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f7ff0: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f7ff2: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x5f7ff4: push 0xa8
  { uint32_t v=0xa8u; esp-=4; W32(esp,v); }
  // 0x5f7ff9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f7ffa: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f8000u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5f8000: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f8005: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f8007: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f8009: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x5f800b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f800c: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f8012u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5f8012: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f8017: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f8019: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f801b: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x5f801d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f801e: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f8024u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5f8024: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f8029: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f802b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f802c: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x5f802e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f802f: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f8035u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5f8035: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f803a: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f803c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f803d: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x5f803f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f8040: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f8046u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5f8046: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f804b: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f804d: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f804f: push 0x37
  { uint32_t v=0x37u; esp-=4; W32(esp,v); }
  // 0x5f8051: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f8052: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f8058u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5f8058: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f805d: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f805f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f8061: push 0x36
  { uint32_t v=0x36u; esp-=4; W32(esp,v); }
  // 0x5f8063: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f8064: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f806au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5f806a: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f806f: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f8071: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f8073: push 0x35
  { uint32_t v=0x35u; esp-=4; W32(esp,v); }
  // 0x5f8075: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f8076: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f807cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5f807c: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f8081: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f8083: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x5f8085: push 0x3b
  { uint32_t v=0x3bu; esp-=4; W32(esp,v); }
  // 0x5f8087: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f8088: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f808eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5f808e: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f8093: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f8095: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x5f8097: push 0x38
  { uint32_t v=0x38u; esp-=4; W32(esp,v); }
  // 0x5f8099: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f809a: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f80a0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5f80a0: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5f80a2: call 0x413570
  esp-=4; W32(esp,0x5f80a7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00413570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5f80a7: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f80aa: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f80ab: add esp, 0x54
  { uint32_t a=esp, b=0x54u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f80ae: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005f80b0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f80b0: mov eax, dword ptr [0x7082278]
  eax=(uint32_t)(R32((uint32_t)(0x7082278u)));
  // 0x5f80b5: sub esp, 0xf0
  { uint32_t a=esp, b=0xf0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f80bb: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f80bd: je 0x5f8363
  if ((fr==0)) goto L_005f8363;
  // 0x5f80c3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5f80c4: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5f80c6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f80c8: jbe 0x5f8140
  if ((fr==0)) goto L_005f8140;
  // 0x5f80ca: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f80cb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5f80cc: lea esi, [esp + 0x10]
  esi=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x5f80d0: mov edi, 0x70821bc
  edi=(uint32_t)(0x70821bcu);
  // 0x5f80d5: jmp 0x5f80e0
  goto L_005f80e0;
L_005f80e0:;
  // 0x5f80e0: fld dword ptr [edi - 4]
  y1=((double)rt_f32(R32((uint32_t)(edi+0xfffffffcu))));
  // 0x5f80e3: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y1=y1*v; }
  // 0x5f80e9: call 0x662c40
  esp-=4; W32(esp,0x5f80eeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5f80ee: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f80ef: call 0x682ba0
  esp-=4; W32(esp,0x5f80f4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5f80f4: fstp dword ptr [esi - 4]
  W32((uint32_t)(esi+0xfffffffcu), rt_u32f((float)y1)); (void)0;
  // 0x5f80f7: fld dword ptr [edi]
  y1=((double)rt_f32(R32((uint32_t)(edi))));
  // 0x5f80f9: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y1=y1*v; }
  // 0x5f80ff: call 0x662c40
  esp-=4; W32(esp,0x5f8104u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5f8104: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f8105: call 0x682bd0
  esp-=4; W32(esp,0x5f810au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5f810a: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x5f810c: fld dword ptr [edi + 4]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x4u))));
  // 0x5f810f: call 0x662c40
  esp-=4; W32(esp,0x5f8114u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5f8114: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f8115: call 0x413e10
  esp-=4; W32(esp,0x5f811au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00413e10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5f811a: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x5f811d: mov eax, dword ptr [0x7082278]
  eax=(uint32_t)(R32((uint32_t)(0x7082278u)));
  // 0x5f8122: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f8125: mov dword ptr [esi + 8], 0x3f800000
  W32((uint32_t)(esi+0x8u),0x3f800000u);
  // 0x5f812c: mov dword ptr [esi + 0xc], 0x40000000
  W32((uint32_t)(esi+0xcu),0x40000000u);
  // 0x5f8133: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5f8134: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5f8137: add esi, 0x14
  { uint32_t a=esi, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5f813a: cmp ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f813c: jb 0x5f80e0
  if ((fa<fb)) goto L_005f80e0;
  // 0x5f813e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f813f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_005f8140:;
  // 0x5f8140: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f8142: call 0x413570
  esp-=4; W32(esp,0x5f8147u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00413570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5f8147: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f814c: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f814e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f8151: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x5f8153: push 0xa8
  { uint32_t v=0xa8u; esp-=4; W32(esp,v); }
  // 0x5f8158: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f8159: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f815fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5f815f: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f8164: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f8166: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f8168: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x5f816a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f816b: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f8171u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5f8171: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f8176: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f8178: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f817a: push 0xab
  { uint32_t v=0xabu; esp-=4; W32(esp,v); }
  // 0x5f817f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f8180: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f8186u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5f8186: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f818b: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f818d: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5f818f: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x5f8191: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f8192: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f8198u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5f8198: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f819d: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f819f: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x5f81a1: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x5f81a3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f81a4: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f81aau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5f81aa: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f81af: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f81b1: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f81b3: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x5f81b5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f81b6: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f81bcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5f81bc: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f81c1: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f81c3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f81c5: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x5f81c7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f81c8: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f81ceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5f81ce: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f81d3: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f81d5: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f81d7: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x5f81d9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f81da: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f81e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5f81e0: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f81e5: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f81e7: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5f81e9: push 0x37
  { uint32_t v=0x37u; esp-=4; W32(esp,v); }
  // 0x5f81eb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f81ec: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f81f2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5f81f2: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f81f7: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f81f9: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f81fb: push 0x36
  { uint32_t v=0x36u; esp-=4; W32(esp,v); }
  // 0x5f81fd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f81fe: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f8204u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5f8204: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f8209: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f820b: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f820d: push 0x35
  { uint32_t v=0x35u; esp-=4; W32(esp,v); }
  // 0x5f820f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f8210: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f8216u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5f8216: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f821b: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f821d: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f821f: push 0x3b
  { uint32_t v=0x3bu; esp-=4; W32(esp,v); }
  // 0x5f8221: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f8222: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f8228u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5f8228: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f822d: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f822f: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x5f8231: push 0x38
  { uint32_t v=0x38u; esp-=4; W32(esp,v); }
  // 0x5f8233: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f8234: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f823au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5f823a: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f823f: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f8241: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f8243: push 0x39
  { uint32_t v=0x39u; esp-=4; W32(esp,v); }
  // 0x5f8245: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f8246: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f824cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5f824c: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f8251: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f8253: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f8255: push 0x3a
  { uint32_t v=0x3au; esp-=4; W32(esp,v); }
  // 0x5f8257: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f8258: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f825eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5f825e: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f8263: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f8265: push 0x44
  { uint32_t v=0x44u; esp-=4; W32(esp,v); }
  // 0x5f8267: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f8268: call dword ptr [edx + 0x130]
  { uint32_t t=R32((uint32_t)(edx+0x130u)); esp-=4; W32(esp,0x5f826eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5f826e: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f8273: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f8275: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f8277: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f8279: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f827a: call dword ptr [ecx + 0xf4]
  { uint32_t t=R32((uint32_t)(ecx+0xf4u)); esp-=4; W32(esp,0x5f8280u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5f8280: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f8285: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f8287: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x5f8289: lea ecx, [esp + 8]
  ecx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x5f828d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f828e: mov ecx, dword ptr [0x7082278]
  ecx=(uint32_t)(R32((uint32_t)(0x7082278u)));
  // 0x5f8294: add ecx, -2
  { uint32_t a=ecx, b=0xfffffffeu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5f8297: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f8298: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x5f829a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f829b: call dword ptr [edx + 0x120]
  { uint32_t t=R32((uint32_t)(edx+0x120u)); esp-=4; W32(esp,0x5f82a1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5f82a1: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f82a6: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f82a8: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x5f82aa: push 0xa8
  { uint32_t v=0xa8u; esp-=4; W32(esp,v); }
  // 0x5f82af: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f82b0: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f82b6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5f82b6: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f82bb: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f82bd: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f82bf: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x5f82c1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f82c2: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f82c8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5f82c8: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f82cd: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f82cf: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f82d1: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x5f82d3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f82d4: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f82dau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5f82da: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f82df: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f82e1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f82e3: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x5f82e5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f82e6: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f82ecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5f82ec: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f82f1: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f82f3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f82f5: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x5f82f7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f82f8: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f82feu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5f82fe: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f8303: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f8305: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f8307: push 0x37
  { uint32_t v=0x37u; esp-=4; W32(esp,v); }
  // 0x5f8309: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f830a: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f8310u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5f8310: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f8315: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f8317: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f8319: push 0x36
  { uint32_t v=0x36u; esp-=4; W32(esp,v); }
  // 0x5f831b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f831c: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f8322u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5f8322: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f8327: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f8329: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f832b: push 0x35
  { uint32_t v=0x35u; esp-=4; W32(esp,v); }
  // 0x5f832d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f832e: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f8334u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5f8334: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f8339: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f833b: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x5f833d: push 0x3b
  { uint32_t v=0x3bu; esp-=4; W32(esp,v); }
  // 0x5f833f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f8340: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f8346u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5f8346: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f834b: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f834d: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x5f834f: push 0x38
  { uint32_t v=0x38u; esp-=4; W32(esp,v); }
  // 0x5f8351: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f8352: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f8358u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5f8358: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5f835a: call 0x413570
  esp-=4; W32(esp,0x5f835fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00413570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5f835f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f8362: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_005f8363:;
  // 0x5f8363: add esp, 0xf0
  { uint32_t a=esp, b=0xf0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f8369: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005f8370(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f8370: sub esp, 0x54
  { uint32_t a=esp, b=0x54u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f8373: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f8374: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5f8376: mov dword ptr [esp + 8], 0
  W32((uint32_t)(esp+0x8u),0x0u);
  // 0x5f837e: mov dword ptr [esp + 0xc], 0
  W32((uint32_t)(esp+0xcu),0x0u);
  // 0x5f8386: mov dword ptr [esp + 0x10], 0x3f7fffef
  W32((uint32_t)(esp+0x10u),0x3f7fffefu);
  // 0x5f838e: mov dword ptr [esp + 0x14], 0x3f800000
  W32((uint32_t)(esp+0x14u),0x3f800000u);
  // 0x5f8396: mov dword ptr [esp + 0x18], esi
  W32((uint32_t)(esp+0x18u),esi);
  // 0x5f839a: mov dword ptr [esp + 0x1c], esi
  W32((uint32_t)(esp+0x1cu),esi);
  // 0x5f839e: call 0x402bc0
  esp-=4; W32(esp,0x5f83a3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5f83a3: mov dword ptr [esp + 4], eax
  W32((uint32_t)(esp+0x4u),eax);
  // 0x5f83a7: fild dword ptr [esp + 4]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x4u)));
  // 0x5f83ab: mov dword ptr [esp + 0x24], 0x3f7fffef
  W32((uint32_t)(esp+0x24u),0x3f7fffefu);
  // 0x5f83b3: mov dword ptr [esp + 0x28], 0x3f800000
  W32((uint32_t)(esp+0x28u),0x3f800000u);
  // 0x5f83bb: mov dword ptr [esp + 0x2c], esi
  W32((uint32_t)(esp+0x2cu),esi);
  // 0x5f83bf: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x5f83c3: call 0x402ba0
  esp-=4; W32(esp,0x5f83c8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5f83c8: mov dword ptr [esp + 4], eax
  W32((uint32_t)(esp+0x4u),eax);
  // 0x5f83cc: fild dword ptr [esp + 4]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x4u)));
  // 0x5f83d0: mov dword ptr [esp + 0x34], esi
  W32((uint32_t)(esp+0x34u),esi);
  // 0x5f83d4: mov dword ptr [esp + 0x38], 0x3f7fffef
  W32((uint32_t)(esp+0x38u),0x3f7fffefu);
  // 0x5f83dc: mov dword ptr [esp + 0x3c], 0x3f800000
  W32((uint32_t)(esp+0x3cu),0x3f800000u);
  // 0x5f83e4: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x5f83e8: mov dword ptr [esp + 0x40], esi
  W32((uint32_t)(esp+0x40u),esi);
  // 0x5f83ec: call 0x402ba0
  esp-=4; W32(esp,0x5f83f1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5f83f1: mov dword ptr [esp + 4], eax
  W32((uint32_t)(esp+0x4u),eax);
  // 0x5f83f5: fild dword ptr [esp + 4]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x4u)));
  // 0x5f83f9: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)y1)); (void)0;
  // 0x5f83fd: call 0x402bc0
  esp-=4; W32(esp,0x5f8402u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5f8402: mov dword ptr [esp + 4], eax
  W32((uint32_t)(esp+0x4u),eax);
  // 0x5f8406: fild dword ptr [esp + 4]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x4u)));
  // 0x5f840a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f840c: mov dword ptr [esp + 0x50], 0x3f7fffef
  W32((uint32_t)(esp+0x50u),0x3f7fffefu);
  // 0x5f8414: mov dword ptr [esp + 0x54], 0x3f800000
  W32((uint32_t)(esp+0x54u),0x3f800000u);
  // 0x5f841c: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x5f8420: mov dword ptr [esp + 0x58], esi
  W32((uint32_t)(esp+0x58u),esi);
  // 0x5f8424: call 0x413570
  esp-=4; W32(esp,0x5f8429u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00413570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5f8429: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f842e: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f8430: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f8433: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x5f8435: push 0xa8
  { uint32_t v=0xa8u; esp-=4; W32(esp,v); }
  // 0x5f843a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f843b: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f8441u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5f8441: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f8446: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f8448: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f844a: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x5f844c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f844d: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f8453u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5f8453: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f8458: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f845a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f845c: push 0xab
  { uint32_t v=0xabu; esp-=4; W32(esp,v); }
  // 0x5f8461: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f8462: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f8468u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5f8468: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f846d: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f846f: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5f8471: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x5f8473: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f8474: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f847au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5f847a: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f847f: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f8481: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x5f8483: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x5f8485: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f8486: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f848cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5f848c: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f8491: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f8493: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f8494: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x5f8496: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f8497: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f849du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5f849d: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f84a2: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f84a4: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f84a6: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x5f84a8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f84a9: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f84afu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5f84af: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f84b4: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f84b6: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f84b8: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x5f84ba: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f84bb: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f84c1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5f84c1: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f84c6: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f84c8: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5f84ca: push 0x37
  { uint32_t v=0x37u; esp-=4; W32(esp,v); }
  // 0x5f84cc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f84cd: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f84d3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5f84d3: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f84d8: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f84da: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5f84dc: push 0x36
  { uint32_t v=0x36u; esp-=4; W32(esp,v); }
  // 0x5f84de: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f84df: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f84e5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5f84e5: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f84ea: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f84ec: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5f84ee: push 0x35
  { uint32_t v=0x35u; esp-=4; W32(esp,v); }
  // 0x5f84f0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f84f1: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f84f7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5f84f7: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f84fc: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f84fe: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f8500: push 0x3b
  { uint32_t v=0x3bu; esp-=4; W32(esp,v); }
  // 0x5f8502: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f8503: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f8509u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5f8509: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f850e: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f8510: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x5f8512: push 0x38
  { uint32_t v=0x38u; esp-=4; W32(esp,v); }
  // 0x5f8514: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f8515: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f851bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5f851b: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f8520: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f8522: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f8523: push 0x39
  { uint32_t v=0x39u; esp-=4; W32(esp,v); }
  // 0x5f8525: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f8526: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f852cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5f852c: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f8531: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f8533: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f8535: push 0x3a
  { uint32_t v=0x3au; esp-=4; W32(esp,v); }
  // 0x5f8537: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f8538: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f853eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5f853e: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f8543: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f8545: push 0x44
  { uint32_t v=0x44u; esp-=4; W32(esp,v); }
  // 0x5f8547: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f8548: call dword ptr [edx + 0x130]
  { uint32_t t=R32((uint32_t)(edx+0x130u)); esp-=4; W32(esp,0x5f854eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5f854e: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f8553: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f8555: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f8556: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f8557: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f8558: call dword ptr [ecx + 0xf4]
  { uint32_t t=R32((uint32_t)(ecx+0xf4u)); esp-=4; W32(esp,0x5f855eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5f855e: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f8563: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f8565: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x5f8567: lea ecx, [esp + 0xc]
  ecx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x5f856b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f856c: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5f856e: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5f8570: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f8571: call dword ptr [edx + 0x120]
  { uint32_t t=R32((uint32_t)(edx+0x120u)); esp-=4; W32(esp,0x5f8577u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5f8577: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f857c: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f857e: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x5f8580: push 0xa8
  { uint32_t v=0xa8u; esp-=4; W32(esp,v); }
  // 0x5f8585: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f8586: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f858cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5f858c: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f8591: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f8593: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f8595: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x5f8597: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f8598: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f859eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5f859e: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f85a3: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f85a5: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f85a7: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x5f85a9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f85aa: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f85b0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5f85b0: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f85b5: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f85b7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f85b8: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x5f85ba: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f85bb: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f85c1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5f85c1: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f85c6: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f85c8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f85c9: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x5f85cb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f85cc: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f85d2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5f85d2: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f85d7: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f85d9: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f85db: push 0x37
  { uint32_t v=0x37u; esp-=4; W32(esp,v); }
  // 0x5f85dd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f85de: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f85e4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5f85e4: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f85e9: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f85eb: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f85ed: push 0x36
  { uint32_t v=0x36u; esp-=4; W32(esp,v); }
  // 0x5f85ef: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f85f0: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f85f6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5f85f6: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f85fb: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f85fd: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f85ff: push 0x35
  { uint32_t v=0x35u; esp-=4; W32(esp,v); }
  // 0x5f8601: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f8602: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f8608u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5f8608: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f860d: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f860f: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x5f8611: push 0x3b
  { uint32_t v=0x3bu; esp-=4; W32(esp,v); }
  // 0x5f8613: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f8614: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f861au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5f861a: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f861f: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f8621: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x5f8623: push 0x38
  { uint32_t v=0x38u; esp-=4; W32(esp,v); }
  // 0x5f8625: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f8626: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f862cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5f862c: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5f862e: call 0x413570
  esp-=4; W32(esp,0x5f8633u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00413570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5f8633: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f8636: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f8637: add esp, 0x54
  { uint32_t a=esp, b=0x54u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f863a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005f8640(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f8640: mov dword ptr [0x7082278], 0
  W32((uint32_t)(0x7082278u),0x0u);
  // 0x5f864a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f8650(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f8650: mov eax, dword ptr [0x7082278]
  eax=(uint32_t)(R32((uint32_t)(0x7082278u)));
  // 0x5f8655: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5f8659: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x5f865b: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5f865e: add eax, 0x70821b8
  { uint32_t a=eax, b=0x70821b8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5f8663: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x5f8665: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5f8668: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5f866b: mov edx, dword ptr [ecx + 8]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x5f866e: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x5f8671: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x5f8674: mov dword ptr [eax + 0xc], ecx
  W32((uint32_t)(eax+0xcu),ecx);
  // 0x5f8677: inc dword ptr [0x7082278]
  { uint32_t r=(R32((uint32_t)(0x7082278u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x7082278u),r); }
  // 0x5f867d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f86a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f86a0: sub esp, 0x5c
  { uint32_t a=esp, b=0x5cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f86a3: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5f86a4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5f86a5: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5f86a7: mov eax, dword ptr [edi + 8]
  eax=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x5f86aa: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5f86ac: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5f86ae: and eax, 0xff
  { uint32_t r=eax&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f86b3: cmp ecx, ebp
  { uint32_t a=ecx, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f86b5: ja 0x5f8842
  if ((fa>fb)) goto L_005f8842;
  // 0x5f86bb: jb 0x5f86c6
  if ((fa<fb)) goto L_005f86c6;
  // 0x5f86bd: cmp eax, 0x7e
  { uint32_t a=eax, b=0x7eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f86c0: ja 0x5f8842
  if ((fa>fb)) goto L_005f8842;
L_005f86c6:;
  // 0x5f86c6: cmp eax, 0x7e
  { uint32_t a=eax, b=0x7eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f86c9: ja 0x5f8842
  if ((fa>fb)) goto L_005f8842;
  // 0x5f86cf: movzx eax, byte ptr [eax + 0x5f8ed8]
  eax=(uint32_t)(R8((uint32_t)(eax+0x5f8ed8u)));
  // 0x5f86d6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5f86d7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f86d8: jmp dword ptr [eax*4 + 0x5f8e78]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5f8e78u)); switch (t) { case 0x5f86dfu: goto L_005f86df; case 0x5f8714u: goto L_005f8714; case 0x5f873cu: goto L_005f873c; case 0x5f8760u: goto L_005f8760; case 0x5f878cu: goto L_005f878c; case 0x5f8840u: goto L_005f8840; case 0x5f8848u: goto L_005f8848; case 0x5f88f3u: goto L_005f88f3; case 0x5f8913u: goto L_005f8913; case 0x5f8a51u: goto L_005f8a51; case 0x5f8a9bu: goto L_005f8a9b; case 0x5f8ab5u: goto L_005f8ab5; case 0x5f8af9u: goto L_005f8af9; case 0x5f8b2au: goto L_005f8b2a; case 0x5f8b41u: goto L_005f8b41; case 0x5f8b84u: goto L_005f8b84; case 0x5f8ba2u: goto L_005f8ba2; case 0x5f8be5u: goto L_005f8be5; case 0x5f8c03u: goto L_005f8c03; case 0x5f8d77u: goto L_005f8d77; case 0x5f8e03u: goto L_005f8e03; case 0x5f8e43u: goto L_005f8e43; case 0x5f8e5eu: goto L_005f8e5e; case 0x5f8e6au: goto L_005f8e6a; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_005f86df:;
  // 0x5f86df: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5f86e1: mov edx, dword ptr [edi + 4]
  edx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5f86e4: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x5f86e8: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x5f86ec: call 0x5f67d0
  esp-=4; W32(esp,0x5f86f1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f67d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f86f1: lea esi, [esp + 0x10]
  esi=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x5f86f5: mov dword ptr [0x70a2288], ebp
  W32((uint32_t)(0x70a2288u),ebp);
  // 0x5f86fb: mov dword ptr [0x70a2280], ebp
  W32((uint32_t)(0x70a2280u),ebp);
  // 0x5f8701: mov dword ptr [0x70a2284], ebp
  W32((uint32_t)(0x70a2284u),ebp);
  // 0x5f8707: call 0x5f6a30
  esp-=4; W32(esp,0x5f870cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f6a30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f870c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f870d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5f870e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f870f: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5f8710: add esp, 0x5c
  { uint32_t a=esp, b=0x5cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f8713: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005f8714:;
  // 0x5f8714: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5f8716: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5f8719: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x5f871d: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x5f8721: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x5f8725: call 0x5f6af0
  esp-=4; W32(esp,0x5f872au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f6af0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f872a: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5f872e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f872f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5f8730: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f8731: mov dword ptr [0x70a2298], edx
  W32((uint32_t)(0x70a2298u),edx);
  // 0x5f8737: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5f8738: add esp, 0x5c
  { uint32_t a=esp, b=0x5cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f873b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005f873c:;
  // 0x5f873c: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5f873e: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5f8741: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f8742: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5f8743: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x5f8745: mov dword ptr [esp + 8], eax
  W32((uint32_t)(esp+0x8u),eax);
  // 0x5f8749: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x5f874b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f874c: mov dword ptr [esp + 8], ecx
  W32((uint32_t)(esp+0x8u),ecx);
  // 0x5f8750: mov dword ptr [0x70a2290], edx
  W32((uint32_t)(0x70a2290u),edx);
  // 0x5f8756: mov dword ptr [0x70a2294], eax
  W32((uint32_t)(0x70a2294u),eax);
  // 0x5f875b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5f875c: add esp, 0x5c
  { uint32_t a=esp, b=0x5cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f875f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005f8760:;
  // 0x5f8760: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5f8762: mov edi, dword ptr [edi + 4]
  edi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5f8765: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x5f8767: shrd eax, edi, 0x10
  { uint32_t n=(0x10u)&31u, d=eax, s=edi, r; if (n) { r=(d>>n)|(s<<(32u-n)); cf=(d>>(n-1u))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5f876b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f876c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5f876d: and ecx, 0x3fff
  { uint32_t r=ecx&0x3fffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5f8773: shr edi, 0x10
  { uint32_t n=0x10u, a=edi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x5f8776: and eax, 0x3fff
  { uint32_t r=eax&0x3fffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f877b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f877c: mov dword ptr [0x70a229c], ecx
  W32((uint32_t)(0x70a229cu),ecx);
  // 0x5f8782: mov dword ptr [0x70a22a0], eax
  W32((uint32_t)(0x70a22a0u),eax);
  // 0x5f8787: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5f8788: add esp, 0x5c
  { uint32_t a=esp, b=0x5cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f878b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005f878c:;
  // 0x5f878c: mov eax, dword ptr [0x70a22ac]
  eax=(uint32_t)(R32((uint32_t)(0x70a22acu)));
  // 0x5f8791: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f8793: mov ebp, dword ptr [edi]
  ebp=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5f8795: mov ebx, dword ptr [edi + 4]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5f8798: je 0x5f87ac
  if ((fr==0)) goto L_005f87ac;
  // 0x5f879a: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x5f879c: shr esi, 0x18
  { uint32_t n=0x18u, a=esi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x5f879f: and esi, 0xff
  { uint32_t r=esi&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5f87a5: call 0x5f6c50
  esp-=4; W32(esp,0x5f87aau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f6c50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f87aa: jmp 0x5f87c0
  goto L_005f87c0;
L_005f87ac:;
  // 0x5f87ac: mov edx, dword ptr [0x70a2280]
  edx=(uint32_t)(R32((uint32_t)(0x70a2280u)));
  // 0x5f87b2: mov eax, dword ptr [0x70a228c]
  eax=(uint32_t)(R32((uint32_t)(0x70a228cu)));
  // 0x5f87b7: imul edx, edx, 0x1c
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)0x1cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x5f87ba: mov dword ptr [edx + 0x7082290], eax
  W32((uint32_t)(edx+0x7082290u),eax);
L_005f87c0:;
  // 0x5f87c0: mov eax, dword ptr [edi + 8]
  eax=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x5f87c3: and ebx, 0xffffff
  { uint32_t r=ebx&0xffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5f87c9: and eax, 0xff
  { uint32_t r=eax&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f87ce: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5f87d0: cmp eax, 5
  { uint32_t a=eax, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f87d3: mov dword ptr [esp + 0x10], ebp
  W32((uint32_t)(esp+0x10u),ebp);
  // 0x5f87d7: mov dword ptr [esp + 0x14], ebx
  W32((uint32_t)(esp+0x14u),ebx);
  // 0x5f87db: jne 0x5f87f0
  if ((fa!=fb)) goto L_005f87f0;
  // 0x5f87dd: cmp ecx, ecx
  { uint32_t a=ecx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f87df: jne 0x5f87f0
  if ((fa!=fb)) goto L_005f87f0;
  // 0x5f87e1: mov edx, dword ptr [0x70a2280]
  edx=(uint32_t)(R32((uint32_t)(0x70a2280u)));
  // 0x5f87e7: mov dword ptr [edx*4 + 0x709e280], ecx
  W32((uint32_t)(edx*4u+0x709e280u),ecx);
  // 0x5f87ee: jmp 0x5f8800
  goto L_005f8800;
L_005f87f0:;
  // 0x5f87f0: mov eax, dword ptr [0x70a2280]
  eax=(uint32_t)(R32((uint32_t)(0x70a2280u)));
  // 0x5f87f5: mov dword ptr [eax*4 + 0x709e280], 1
  W32((uint32_t)(eax*4u+0x709e280u),0x1u);
L_005f8800:;
  // 0x5f8800: lea esi, [esp + 0x10]
  esi=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x5f8804: call 0x5f6d10
  esp-=4; W32(esp,0x5f8809u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f6d10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f8809: mov edi, dword ptr [edi + 8]
  edi=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x5f880c: and edi, 0xff
  { uint32_t r=edi&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5f8812: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f8814: cmp edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f8817: jne 0x5f88e7
  if ((fa!=fb)) goto L_005f88e7;
  // 0x5f881d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f881f: jne 0x5f88e7
  if ((fr!=0)) goto L_005f88e7;
  // 0x5f8825: mov ecx, dword ptr [0x70a22a4]
  ecx=(uint32_t)(R32((uint32_t)(0x70a22a4u)));
  // 0x5f882b: mov eax, dword ptr [0x70a2280]
  eax=(uint32_t)(R32((uint32_t)(0x70a2280u)));
  // 0x5f8830: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5f8833: cmp dword ptr [ecx + 0x721684], eax
  { uint32_t a=R32((uint32_t)(ecx+0x721684u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
L_005f8839:;
  // 0x5f8839: ja 0x5f8840
  if (!(cf|zf)) goto L_005f8840;
  // 0x5f883b: mov dword ptr [0x70a2284], eax
  W32((uint32_t)(0x70a2284u),eax);
L_005f8840:;
  // 0x5f8840: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f8841: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_005f8842:;
  // 0x5f8842: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f8843: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5f8844: add esp, 0x5c
  { uint32_t a=esp, b=0x5cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f8847: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005f8848:;
  // 0x5f8848: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5f884b: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5f884d: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x5f8851: cmp dword ptr [0x70a22ac], ebp
  { uint32_t a=R32((uint32_t)(0x70a22acu)), b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f8857: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x5f885b: je 0x5f886a
  if ((fa==fb)) goto L_005f886a;
  // 0x5f885d: mov esi, dword ptr [0x70a22b0]
  esi=(uint32_t)(R32((uint32_t)(0x70a22b0u)));
  // 0x5f8863: call 0x5f6c50
  esp-=4; W32(esp,0x5f8868u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f6c50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f8868: jmp 0x5f887f
  goto L_005f887f;
L_005f886a:;
  // 0x5f886a: mov ecx, dword ptr [0x70a2280]
  ecx=(uint32_t)(R32((uint32_t)(0x70a2280u)));
  // 0x5f8870: mov edx, dword ptr [0x70a228c]
  edx=(uint32_t)(R32((uint32_t)(0x70a228cu)));
  // 0x5f8876: imul ecx, ecx, 0x1c
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x1cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x5f8879: mov dword ptr [ecx + 0x7082290], edx
  W32((uint32_t)(ecx+0x7082290u),edx);
L_005f887f:;
  // 0x5f887f: mov eax, dword ptr [edi + 8]
  eax=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x5f8882: and eax, 0xff
  { uint32_t r=eax&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f8887: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5f8889: cmp eax, 5
  { uint32_t a=eax, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f888c: jne 0x5f88a0
  if ((fa!=fb)) goto L_005f88a0;
  // 0x5f888e: cmp ecx, ebp
  { uint32_t a=ecx, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f8890: jne 0x5f88a0
  if ((fa!=fb)) goto L_005f88a0;
  // 0x5f8892: mov eax, dword ptr [0x70a2280]
  eax=(uint32_t)(R32((uint32_t)(0x70a2280u)));
  // 0x5f8897: mov dword ptr [eax*4 + 0x709e280], ebp
  W32((uint32_t)(eax*4u+0x709e280u),ebp);
  // 0x5f889e: jmp 0x5f88b1
  goto L_005f88b1;
L_005f88a0:;
  // 0x5f88a0: mov ecx, dword ptr [0x70a2280]
  ecx=(uint32_t)(R32((uint32_t)(0x70a2280u)));
  // 0x5f88a6: mov dword ptr [ecx*4 + 0x709e280], 1
  W32((uint32_t)(ecx*4u+0x709e280u),0x1u);
L_005f88b1:;
  // 0x5f88b1: lea esi, [esp + 0x10]
  esi=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x5f88b5: call 0x5f6d10
  esp-=4; W32(esp,0x5f88bau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f6d10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f88ba: mov edi, dword ptr [edi + 8]
  edi=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x5f88bd: and edi, 0xff
  { uint32_t r=edi&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5f88c3: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f88c5: cmp edi, 5
  { uint32_t a=edi, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f88c8: jne 0x5f88e7
  if ((fa!=fb)) goto L_005f88e7;
  // 0x5f88ca: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f88cc: jne 0x5f88e7
  if ((fa!=fb)) goto L_005f88e7;
  // 0x5f88ce: mov edx, dword ptr [0x70a22a4]
  edx=(uint32_t)(R32((uint32_t)(0x70a22a4u)));
  // 0x5f88d4: mov eax, dword ptr [0x70a2280]
  eax=(uint32_t)(R32((uint32_t)(0x70a2280u)));
  // 0x5f88d9: shl edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5f88dc: cmp dword ptr [edx + 0x721684], eax
  { uint32_t a=R32((uint32_t)(edx+0x721684u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f88e2: jmp 0x5f8839
  goto L_005f8839;
L_005f88e7:;
  // 0x5f88e7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f88e8: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5f88e9: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f88ea: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5f88eb: add esp, 0x5c
  { uint32_t a=esp, b=0x5cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f88ee: jmp 0x5f6950
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f6950(c); return;
L_005f88f3:;
  // 0x5f88f3: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5f88f5: mov edi, dword ptr [edi + 4]
  edi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5f88f8: shr edi, 0x18
  { uint32_t n=0x18u, a=edi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x5f88fb: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f88fc: and edi, 0xff
  { uint32_t r=edi&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5f8902: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5f8903: mov dword ptr [0x70a22b0], edi
  W32((uint32_t)(0x70a22b0u),edi);
  // 0x5f8909: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f890a: mov dword ptr [esp + 4], eax
  W32((uint32_t)(esp+0x4u),eax);
  // 0x5f890e: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5f890f: add esp, 0x5c
  { uint32_t a=esp, b=0x5cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f8912: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005f8913:;
  // 0x5f8913: mov ebx, dword ptr [edi + 4]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5f8916: test bl, bl
  { uint32_t r=(ebx&0xffu)&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5f8918: mov esi, dword ptr [edi]
  esi=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5f891a: jns 0x5f89eb
  if ((!((fr>>7)&1u))) goto L_005f89eb;
  // 0x5f8920: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f8925: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5f8926: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5f8927: mov dword ptr [esp + 0x20], 0xc1200000
  W32((uint32_t)(esp+0x20u),0xc1200000u);
  // 0x5f892f: mov dword ptr [esp + 0x24], 0xc1200000
  W32((uint32_t)(esp+0x24u),0xc1200000u);
  // 0x5f8937: mov dword ptr [esp + 0x28], 0x3f800000
  W32((uint32_t)(esp+0x28u),0x3f800000u);
  // 0x5f893f: mov dword ptr [esp + 0x2c], 0x3f800000
  W32((uint32_t)(esp+0x2cu),0x3f800000u);
  // 0x5f8947: mov dword ptr [esp + 0x30], ebp
  W32((uint32_t)(esp+0x30u),ebp);
  // 0x5f894b: mov dword ptr [esp + 0x34], 0
  W32((uint32_t)(esp+0x34u),0x0u);
  // 0x5f8953: mov dword ptr [esp + 0x38], 0
  W32((uint32_t)(esp+0x38u),0x0u);
  // 0x5f895b: mov dword ptr [esp + 0x3c], 0xc1200000
  W32((uint32_t)(esp+0x3cu),0xc1200000u);
  // 0x5f8963: mov dword ptr [esp + 0x40], 0xc1200000
  W32((uint32_t)(esp+0x40u),0xc1200000u);
  // 0x5f896b: mov dword ptr [esp + 0x44], 0x3f800000
  W32((uint32_t)(esp+0x44u),0x3f800000u);
  // 0x5f8973: mov dword ptr [esp + 0x48], 0x3f800000
  W32((uint32_t)(esp+0x48u),0x3f800000u);
  // 0x5f897b: mov dword ptr [esp + 0x4c], ebp
  W32((uint32_t)(esp+0x4cu),ebp);
  // 0x5f897f: mov dword ptr [esp + 0x50], 0
  W32((uint32_t)(esp+0x50u),0x0u);
  // 0x5f8987: mov dword ptr [esp + 0x54], 0
  W32((uint32_t)(esp+0x54u),0x0u);
  // 0x5f898f: mov dword ptr [esp + 0x58], 0xc1200000
  W32((uint32_t)(esp+0x58u),0xc1200000u);
  // 0x5f8997: mov dword ptr [esp + 0x5c], 0xc1200000
  W32((uint32_t)(esp+0x5cu),0xc1200000u);
  // 0x5f899f: mov dword ptr [esp + 0x60], 0x3f800000
  W32((uint32_t)(esp+0x60u),0x3f800000u);
  // 0x5f89a7: mov dword ptr [esp + 0x64], 0x3f800000
  W32((uint32_t)(esp+0x64u),0x3f800000u);
  // 0x5f89af: mov dword ptr [esp + 0x68], ebp
  W32((uint32_t)(esp+0x68u),ebp);
  // 0x5f89b3: mov dword ptr [esp + 0x6c], 0
  W32((uint32_t)(esp+0x6cu),0x0u);
  // 0x5f89bb: mov dword ptr [esp + 0x70], 0
  W32((uint32_t)(esp+0x70u),0x0u);
  // 0x5f89c3: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f89c5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f89c6: call dword ptr [ecx + 0xf4]
  { uint32_t t=R32((uint32_t)(ecx+0xf4u)); esp-=4; W32(esp,0x5f89ccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f89cc: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f89d1: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f89d3: push 0x1c
  { uint32_t v=0x1cu; esp-=4; W32(esp,v); }
  // 0x5f89d5: lea ecx, [esp + 0x1c]
  ecx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x5f89d9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f89da: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f89dc: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5f89de: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f89df: call dword ptr [edx + 0x120]
  { uint32_t t=R32((uint32_t)(edx+0x120u)); esp-=4; W32(esp,0x5f89e5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f89e5: xor ebx, 0x80
  { uint32_t r=ebx^0x80u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
L_005f89eb:;
  // 0x5f89eb: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5f89ec: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f89ed: call 0x5f6390
  esp-=4; W32(esp,0x5f89f2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f6390(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f89f2: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5f89f3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f89f4: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5f89f6: call 0x5f63c0
  esp-=4; W32(esp,0x5f89fbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f63c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f89fb: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f89fe: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5f89ff: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5f8a01: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f8a06: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f8a08: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5f8a09: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f8a0a: call dword ptr [edx + 0xf4]
  { uint32_t t=R32((uint32_t)(edx+0xf4u)); esp-=4; W32(esp,0x5f8a10u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f8a10: cmp esi, ebp
  { uint32_t a=esi, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f8a12: je 0x5f8a23
  if ((fa==fb)) goto L_005f8a23;
  // 0x5f8a14: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f8a19: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f8a1b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f8a1c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f8a1d: call dword ptr [ecx + 0x110]
  { uint32_t t=R32((uint32_t)(ecx+0x110u)); esp-=4; W32(esp,0x5f8a23u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_005f8a23:;
  // 0x5f8a23: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
L_005f8a25:;
  // 0x5f8a25: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f8a2a: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f8a2c: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f8a2e: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5f8a2f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f8a30: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x5f8a36u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f8a36: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f8a3b: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f8a3d: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5f8a3f: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5f8a41: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5f8a42: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f8a43: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x5f8a49u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f8a49: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f8a4a: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5f8a4b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f8a4c: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5f8a4d: add esp, 0x5c
  { uint32_t a=esp, b=0x5cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f8a50: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005f8a51:;
  // 0x5f8a51: mov edi, dword ptr [edi]
  edi=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5f8a53: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5f8a54: call 0x5cc4f0
  esp-=4; W32(esp,0x5f8a59u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005cc4f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f8a59: mov ecx, dword ptr [0x72c610]
  ecx=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f8a5f: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x5f8a61: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f8a64: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f8a65: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5f8a66: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f8a67: call dword ptr [edx + 0xf4]
  { uint32_t t=R32((uint32_t)(edx+0xf4u)); esp-=4; W32(esp,0x5f8a6du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_005f8a6d:;
  // 0x5f8a6d: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
L_005f8a6f:;
  // 0x5f8a6f: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f8a74: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f8a76: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f8a78: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5f8a79: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f8a7a: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x5f8a80u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f8a80: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f8a85: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f8a87: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5f8a89: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5f8a8b: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5f8a8c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f8a8d: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x5f8a93u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f8a93: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f8a94: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5f8a95: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f8a96: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5f8a97: add esp, 0x5c
  { uint32_t a=esp, b=0x5cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f8a9a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005f8a9b:;
  // 0x5f8a9b: call 0x446300
  esp-=4; W32(esp,0x5f8aa0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00446300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f8aa0: mov ecx, dword ptr [0x72c610]
  ecx=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f8aa6: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x5f8aa8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f8aa9: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5f8aaa: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f8aab: call dword ptr [edx + 0xf4]
  { uint32_t t=R32((uint32_t)(edx+0xf4u)); esp-=4; W32(esp,0x5f8ab1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f8ab1: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5f8ab3: jmp 0x5f8a6f
  goto L_005f8a6f;
L_005f8ab5:;
  // 0x5f8ab5: mov esi, dword ptr [edi]
  esi=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5f8ab7: mov edi, dword ptr [edi + 4]
  edi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5f8aba: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5f8abb: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f8abc: call 0x4947f0
  esp-=4; W32(esp,0x5f8ac1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004947f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f8ac1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5f8ac2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f8ac3: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5f8ac5: call 0x4947a0
  esp-=4; W32(esp,0x5f8acau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004947a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f8aca: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f8acd: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5f8ace: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5f8ad0: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f8ad5: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f8ad7: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5f8ad8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f8ad9: call dword ptr [ecx + 0xf4]
  { uint32_t t=R32((uint32_t)(ecx+0xf4u)); esp-=4; W32(esp,0x5f8adfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f8adf: cmp esi, ebp
  { uint32_t a=esi, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f8ae1: je 0x5f8af2
  if ((fa==fb)) goto L_005f8af2;
  // 0x5f8ae3: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f8ae8: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f8aea: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f8aeb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f8aec: call dword ptr [edx + 0x110]
  { uint32_t t=R32((uint32_t)(edx+0x110u)); esp-=4; W32(esp,0x5f8af2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_005f8af2:;
  // 0x5f8af2: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5f8af4: jmp 0x5f8a6f
  goto L_005f8a6f;
L_005f8af9:;
  // 0x5f8af9: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5f8afa: call 0x42d170
  esp-=4; W32(esp,0x5f8affu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0042d170(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f8aff: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x5f8b03: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f8b04: call 0x42d1e0
  esp-=4; W32(esp,0x5f8b09u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0042d1e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f8b09: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f8b0c: call 0x42d1a0
  esp-=4; W32(esp,0x5f8b11u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0042d1a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f8b11: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5f8b15: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f8b1a: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f8b1c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5f8b1d: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5f8b1e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f8b1f: call dword ptr [ecx + 0xf4]
  { uint32_t t=R32((uint32_t)(ecx+0xf4u)); esp-=4; W32(esp,0x5f8b25u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f8b25: jmp 0x5f8a6d
  goto L_005f8a6d;
L_005f8b2a:;
  // 0x5f8b2a: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f8b2f: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f8b31: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5f8b32: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5f8b33: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f8b34: call dword ptr [ecx + 0xf4]
  { uint32_t t=R32((uint32_t)(ecx+0xf4u)); esp-=4; W32(esp,0x5f8b3au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f8b3a: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5f8b3c: jmp 0x5f8a25
  goto L_005f8a25;
L_005f8b41:;
  // 0x5f8b41: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5f8b43: mov edx, dword ptr [edi + 4]
  edx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5f8b46: and eax, 0x20
  { uint32_t r=eax&0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f8b49: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5f8b4b: or eax, ecx
  { uint32_t r=eax|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f8b4d: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f8b52: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x5f8b56: je 0x5f8b6e
  if ((fr==0)) goto L_005f8b6e;
  // 0x5f8b58: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f8b5a: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5f8b5c: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x5f8b5e: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5f8b5f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f8b60: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x5f8b66u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f8b66: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f8b67: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5f8b68: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f8b69: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5f8b6a: add esp, 0x5c
  { uint32_t a=esp, b=0x5cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f8b6d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005f8b6e:;
  // 0x5f8b6e: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f8b70: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f8b72: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x5f8b74: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5f8b75: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f8b76: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x5f8b7cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f8b7c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f8b7d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5f8b7e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f8b7f: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5f8b80: add esp, 0x5c
  { uint32_t a=esp, b=0x5cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f8b83: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005f8b84:;
  // 0x5f8b84: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5f8b86: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5f8b89: lea esi, [esp + 0x10]
  esi=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x5f8b8d: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x5f8b91: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x5f8b95: call 0x5f6fd0
  esp-=4; W32(esp,0x5f8b9au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f6fd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f8b9a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f8b9b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5f8b9c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f8b9d: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5f8b9e: add esp, 0x5c
  { uint32_t a=esp, b=0x5cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f8ba1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005f8ba2:;
  // 0x5f8ba2: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5f8ba4: mov edi, dword ptr [edi + 4]
  edi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5f8ba7: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x5f8ba9: and edx, 0xff
  { uint32_t r=edx&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5f8baf: mov dword ptr [0x70a22b4], edx
  W32((uint32_t)(0x70a22b4u),edx);
  // 0x5f8bb5: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x5f8bb7: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x5f8bb9: shrd ecx, edx, 8
  { uint32_t n=(0x8u)&31u, d=ecx, s=edx, r; if (n) { r=(d>>n)|(s<<(32u-n)); cf=(d>>(n-1u))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5f8bbd: shrd eax, edi, 0x10
  { uint32_t n=(0x10u)&31u, d=eax, s=edi, r; if (n) { r=(d>>n)|(s<<(32u-n)); cf=(d>>(n-1u))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5f8bc1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f8bc2: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5f8bc3: and ecx, 0xff
  { uint32_t r=ecx&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5f8bc9: shr edi, 0x10
  { uint32_t n=0x10u, a=edi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x5f8bcc: shr edx, 8
  { uint32_t n=0x8u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5f8bcf: and eax, 0xff
  { uint32_t r=eax&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f8bd4: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f8bd5: mov dword ptr [0x70a22b8], ecx
  W32((uint32_t)(0x70a22b8u),ecx);
  // 0x5f8bdb: mov dword ptr [0x70a22bc], eax
  W32((uint32_t)(0x70a22bcu),eax);
  // 0x5f8be0: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5f8be1: add esp, 0x5c
  { uint32_t a=esp, b=0x5cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f8be4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005f8be5:;
  // 0x5f8be5: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5f8be8: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5f8bea: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x5f8bee: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x5f8bf2: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x5f8bf6: call 0x5f7280
  esp-=4; W32(esp,0x5f8bfbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f7280(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f8bfb: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f8bfc: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5f8bfd: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f8bfe: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5f8bff: add esp, 0x5c
  { uint32_t a=esp, b=0x5cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f8c02: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005f8c03:;
  // 0x5f8c03: mov esi, dword ptr [edi]
  esi=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5f8c05: mov edi, dword ptr [edi + 4]
  edi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5f8c08: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5f8c0a: and eax, 1
  { uint32_t r=eax&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f8c0d: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5f8c0f: or eax, ecx
  { uint32_t r=eax|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f8c11: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f8c16: je 0x5f8c27
  if ((fr==0)) goto L_005f8c27;
  // 0x5f8c18: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f8c1a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f8c1c: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x5f8c1e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f8c1f: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f8c25u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f8c25: jmp 0x5f8c33
  goto L_005f8c33;
L_005f8c27:;
  // 0x5f8c27: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f8c29: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5f8c2a: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x5f8c2c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f8c2d: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f8c33u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_005f8c33:;
  // 0x5f8c33: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x5f8c35: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5f8c37: shrd edx, eax, 1
  { uint32_t n=(0x1u)&31u, d=edx, s=eax, r; if (n) { r=(d>>n)|(s<<(32u-n)); cf=(d>>(n-1u))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5f8c3b: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x5f8c3d: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5f8c3f: and eax, 7
  { uint32_t r=eax&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f8c42: cmp ecx, ebp
  { uint32_t a=ecx, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f8c44: ja 0x5f8ccb
  if ((fa>fb)) goto L_005f8ccb;
  // 0x5f8c4a: jb 0x5f8c51
  if ((fa<fb)) goto L_005f8c51;
  // 0x5f8c4c: cmp eax, 7
  { uint32_t a=eax, b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f8c4f: ja 0x5f8ccb
  if ((fa>fb)) goto L_005f8ccb;
L_005f8c51:;
  // 0x5f8c51: cmp eax, 7
  { uint32_t a=eax, b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f8c54: ja 0x5f8ccb
  if ((fa>fb)) goto L_005f8ccb;
  // 0x5f8c56: jmp dword ptr [eax*4 + 0x5f8f58]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5f8f58u)); switch (t) { case 0x5f8c5du: goto L_005f8c5d; case 0x5f8c71u: goto L_005f8c71; case 0x5f8c75u: goto L_005f8c75; case 0x5f8c89u: goto L_005f8c89; case 0x5f8c8du: goto L_005f8c8d; case 0x5f8ca1u: goto L_005f8ca1; case 0x5f8ca5u: goto L_005f8ca5; case 0x5f8cb9u: goto L_005f8cb9; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_005f8c5d:;
  // 0x5f8c5d: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f8c62: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f8c64: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f8c66: push 0x19
  { uint32_t v=0x19u; esp-=4; W32(esp,v); }
  // 0x5f8c68: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f8c69: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f8c6fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f8c6f: jmp 0x5f8ccb
  goto L_005f8ccb;
L_005f8c71:;
  // 0x5f8c71: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x5f8c73: jmp 0x5f8cbb
  goto L_005f8cbb;
L_005f8c75:;
  // 0x5f8c75: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f8c7a: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f8c7c: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5f8c7e: push 0x19
  { uint32_t v=0x19u; esp-=4; W32(esp,v); }
  // 0x5f8c80: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f8c81: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f8c87u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f8c87: jmp 0x5f8ccb
  goto L_005f8ccb;
L_005f8c89:;
  // 0x5f8c89: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5f8c8b: jmp 0x5f8cbb
  goto L_005f8cbb;
L_005f8c8d:;
  // 0x5f8c8d: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f8c92: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f8c94: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5f8c96: push 0x19
  { uint32_t v=0x19u; esp-=4; W32(esp,v); }
  // 0x5f8c98: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f8c99: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f8c9fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f8c9f: jmp 0x5f8ccb
  goto L_005f8ccb;
L_005f8ca1:;
  // 0x5f8ca1: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x5f8ca3: jmp 0x5f8cbb
  goto L_005f8cbb;
L_005f8ca5:;
  // 0x5f8ca5: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f8caa: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f8cac: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5f8cae: push 0x19
  { uint32_t v=0x19u; esp-=4; W32(esp,v); }
  // 0x5f8cb0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f8cb1: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f8cb7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f8cb7: jmp 0x5f8ccb
  goto L_005f8ccb;
L_005f8cb9:;
  // 0x5f8cb9: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
L_005f8cbb:;
  // 0x5f8cbb: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f8cc0: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f8cc2: push 0x19
  { uint32_t v=0x19u; esp-=4; W32(esp,v); }
  // 0x5f8cc4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f8cc5: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f8ccbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_005f8ccb:;
  // 0x5f8ccb: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f8cd0: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f8cd2: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x5f8cd4: mov ebx, edi
  ebx=(uint32_t)(edi);
  // 0x5f8cd6: shrd edx, ebx, 4
  { uint32_t n=(0x4u)&31u, d=edx, s=ebx, r; if (n) { r=(d>>n)|(s<<(32u-n)); cf=(d>>(n-1u))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5f8cda: and edx, 0xff
  { uint32_t r=edx&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5f8ce0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5f8ce1: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x5f8ce3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f8ce4: shr ebx, 4
  { uint32_t n=0x4u, a=ebx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x5f8ce7: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f8cedu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f8ced: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5f8cef: shrd eax, edi, 0x11
  { uint32_t n=(0x11u)&31u, d=eax, s=edi, r; if (n) { r=(d>>n)|(s<<(32u-n)); cf=(d>>(n-1u))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5f8cf3: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5f8cf5: and eax, 3
  { uint32_t r=eax&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f8cf8: cmp ecx, ebp
  { uint32_t a=ecx, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f8cfa: ja 0x5f8d4d
  if ((fa>fb)) goto L_005f8d4d;
  // 0x5f8cfc: jb 0x5f8d03
  if ((fa<fb)) goto L_005f8d03;
  // 0x5f8cfe: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f8d01: ja 0x5f8d4d
  if ((fa>fb)) goto L_005f8d4d;
L_005f8d03:;
  // 0x5f8d03: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f8d06: ja 0x5f8d4d
  if ((fa>fb)) goto L_005f8d4d;
  // 0x5f8d08: jmp dword ptr [eax*4 + 0x5f8f78]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5f8f78u)); switch (t) { case 0x5f8d0fu: goto L_005f8d0f; case 0x5f8d23u: goto L_005f8d23; case 0x5f8d27u: goto L_005f8d27; case 0x5f8d3bu: goto L_005f8d3b; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_005f8d0f:;
  // 0x5f8d0f: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f8d14: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f8d16: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f8d18: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
  // 0x5f8d1a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f8d1b: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f8d21u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f8d21: jmp 0x5f8d4d
  goto L_005f8d4d;
L_005f8d23:;
  // 0x5f8d23: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x5f8d25: jmp 0x5f8d3d
  goto L_005f8d3d;
L_005f8d27:;
  // 0x5f8d27: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f8d2c: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f8d2e: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5f8d30: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
  // 0x5f8d32: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f8d33: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f8d39u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f8d39: jmp 0x5f8d4d
  goto L_005f8d4d;
L_005f8d3b:;
  // 0x5f8d3b: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
L_005f8d3d:;
  // 0x5f8d3d: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f8d42: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f8d44: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
  // 0x5f8d46: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f8d47: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f8d4du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_005f8d4d:;
  // 0x5f8d4d: and esi, 0x10000
  { uint32_t r=esi&0x10000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5f8d53: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f8d55: or esi, eax
  { uint32_t r=esi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5f8d57: jne 0x5f8840
  if ((fr!=0)) goto L_005f8840;
  // 0x5f8d5d: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f8d62: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f8d64: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x5f8d66: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
  // 0x5f8d68: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f8d69: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f8d6fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f8d6f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f8d70: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5f8d71: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f8d72: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5f8d73: add esp, 0x5c
  { uint32_t a=esp, b=0x5cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f8d76: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005f8d77:;
  // 0x5f8d77: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5f8d79: mov edi, dword ptr [edi + 4]
  edi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5f8d7c: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5f8d7e: shr eax, 0x18
  { uint32_t n=0x18u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5f8d81: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5f8d83: cmp eax, 0xff
  { uint32_t a=eax, b=0xffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f8d88: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x5f8d8c: mov edx, 0xf
  edx=(uint32_t)(0xfu);
  // 0x5f8d91: jne 0x5f8d9c
  if ((fa!=fb)) goto L_005f8d9c;
  // 0x5f8d93: cmp ecx, ebp
  { uint32_t a=ecx, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f8d95: jne 0x5f8d9c
  if ((fa!=fb)) goto L_005f8d9c;
  // 0x5f8d97: mov edx, 7
  edx=(uint32_t)(0x7u);
L_005f8d9c:;
  // 0x5f8d9c: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5f8d9e: shr eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5f8da1: and eax, 0xff
  { uint32_t r=eax&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f8da6: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5f8da8: cmp eax, 0xff
  { uint32_t a=eax, b=0xffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f8dad: jne 0x5f8db6
  if ((fa!=fb)) goto L_005f8db6;
  // 0x5f8daf: cmp ecx, ebp
  { uint32_t a=ecx, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f8db1: jne 0x5f8db6
  if ((fa!=fb)) goto L_005f8db6;
  // 0x5f8db3: xor edx, 4
  { uint32_t r=edx^0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
L_005f8db6:;
  // 0x5f8db6: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5f8db8: shr eax, 8
  { uint32_t n=0x8u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5f8dbb: and eax, 0xff
  { uint32_t r=eax&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f8dc0: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5f8dc2: cmp eax, 0xff
  { uint32_t a=eax, b=0xffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f8dc7: jne 0x5f8dd0
  if ((fa!=fb)) goto L_005f8dd0;
  // 0x5f8dc9: cmp ecx, ebp
  { uint32_t a=ecx, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f8dcb: jne 0x5f8dd0
  if ((fa!=fb)) goto L_005f8dd0;
  // 0x5f8dcd: xor edx, 2
  { uint32_t r=edx^0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
L_005f8dd0:;
  // 0x5f8dd0: and edi, 0xff
  { uint32_t r=edi&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5f8dd6: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f8dd8: cmp edi, 0xff
  { uint32_t a=edi, b=0xffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f8dde: jne 0x5f8de7
  if ((fa!=fb)) goto L_005f8de7;
  // 0x5f8de0: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f8de2: jne 0x5f8de7
  if ((fa!=fb)) goto L_005f8de7;
  // 0x5f8de4: xor edx, 1
  { uint32_t r=edx^0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
L_005f8de7:;
  // 0x5f8de7: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f8dec: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f8dee: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5f8def: push 0xa8
  { uint32_t v=0xa8u; esp-=4; W32(esp,v); }
  // 0x5f8df4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f8df5: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f8dfbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f8dfb: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f8dfc: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5f8dfd: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f8dfe: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5f8dff: add esp, 0x5c
  { uint32_t a=esp, b=0x5cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f8e02: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005f8e03:;
  // 0x5f8e03: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5f8e05: mov edi, dword ptr [edi + 4]
  edi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5f8e08: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f8e0a: and edi, 1
  { uint32_t r=edi&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5f8e0d: or eax, edi
  { uint32_t r=eax|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f8e0f: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f8e14: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x5f8e18: je 0x5f8e2e
  if ((fr==0)) goto L_005f8e2e;
  // 0x5f8e1a: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f8e1c: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5f8e1d: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x5f8e1f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f8e20: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f8e26u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f8e26: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f8e27: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5f8e28: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f8e29: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5f8e2a: add esp, 0x5c
  { uint32_t a=esp, b=0x5cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f8e2d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005f8e2e:;
  // 0x5f8e2e: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f8e30: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f8e32: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x5f8e34: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f8e35: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f8e3bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f8e3b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f8e3c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5f8e3d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f8e3e: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5f8e3f: add esp, 0x5c
  { uint32_t a=esp, b=0x5cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f8e42: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005f8e43:;
  // 0x5f8e43: call 0x5f7df0
  esp-=4; W32(esp,0x5f8e48u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f7df0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f8e48: call 0x5f80b0
  esp-=4; W32(esp,0x5f8e4du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f80b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f8e4d: call 0x5f8370
  esp-=4; W32(esp,0x5f8e52u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f8370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f8e52: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f8e53: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5f8e54: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f8e55: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5f8e56: add esp, 0x5c
  { uint32_t a=esp, b=0x5cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f8e59: jmp 0x48b5f0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0048b5f0(c); return;
L_005f8e5e:;
  // 0x5f8e5e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f8e5f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5f8e60: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f8e61: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5f8e62: add esp, 0x5c
  { uint32_t a=esp, b=0x5cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f8e65: jmp 0x461660
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00461660(c); return;
L_005f8e6a:;
  // 0x5f8e6a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f8e6b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5f8e6c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f8e6d: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5f8e6e: add esp, 0x5c
  { uint32_t a=esp, b=0x5cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f8e71: jmp 0x4616b0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004616b0(c); return;
}

void F_005f8f90(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f8f90: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5f8f91: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x5f8f93: and esp, 0xfffffff8
  { uint32_t r=esp&0xfffffff8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x5f8f96: sub esp, 0xd4
  { uint32_t a=esp, b=0xd4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f8f9c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5f8f9d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f8f9e: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5f8fa0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5f8fa1: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5f8fa4: mov ebx, dword ptr [edi + 4]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5f8fa7: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f8fa9: mov dword ptr [esp + 0x14], ebx
  W32((uint32_t)(esp+0x14u),ebx);
  // 0x5f8fad: mov dword ptr [esp + 0x18], esi
  W32((uint32_t)(esp+0x18u),esi);
  // 0x5f8fb1: mov dword ptr [0x70a2280], esi
  W32((uint32_t)(0x70a2280u),esi);
  // 0x5f8fb7: mov dword ptr [0x70a2284], esi
  W32((uint32_t)(0x70a2284u),esi);
  // 0x5f8fbd: mov dword ptr [0x70a2288], esi
  W32((uint32_t)(0x70a2288u),esi);
  // 0x5f8fc3: mov dword ptr [0x70a22a4], esi
  W32((uint32_t)(0x70a22a4u),esi);
  // 0x5f8fc9: mov dword ptr [0x70a2290], esi
  W32((uint32_t)(0x70a2290u),esi);
  // 0x5f8fcf: mov dword ptr [0x70a2294], esi
  W32((uint32_t)(0x70a2294u),esi);
  // 0x5f8fd5: mov dword ptr [0x70a2298], 0x3f800000
  W32((uint32_t)(0x70a2298u),0x3f800000u);
  // 0x5f8fdf: mov dword ptr [0x70a229c], esi
  W32((uint32_t)(0x70a229cu),esi);
  // 0x5f8fe5: mov dword ptr [0x70a22a0], esi
  W32((uint32_t)(0x70a22a0u),esi);
  // 0x5f8feb: mov dword ptr [0x70a22ac], esi
  W32((uint32_t)(0x70a22acu),esi);
  // 0x5f8ff1: mov dword ptr [0x70a22b0], esi
  W32((uint32_t)(0x70a22b0u),esi);
  // 0x5f8ff7: mov dword ptr [0x70a22b4], esi
  W32((uint32_t)(0x70a22b4u),esi);
  // 0x5f8ffd: mov dword ptr [0x70a22b8], esi
  W32((uint32_t)(0x70a22b8u),esi);
  // 0x5f9003: mov dword ptr [0x70a22bc], esi
  W32((uint32_t)(0x70a22bcu),esi);
  // 0x5f9009: mov dword ptr [0x70a22c4], esi
  W32((uint32_t)(0x70a22c4u),esi);
  // 0x5f900f: call 0x413570
  esp-=4; W32(esp,0x5f9014u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00413570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f9014: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x5f9016: call 0x413570
  esp-=4; W32(esp,0x5f901bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00413570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f901b: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f9020: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f9022: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f9025: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f9026: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f9027: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f9028: call dword ptr [ecx + 0xf4]
  { uint32_t t=R32((uint32_t)(ecx+0xf4u)); esp-=4; W32(esp,0x5f902eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f902e: cmp ebx, dword ptr [edi]
  { uint32_t a=ebx, b=R32((uint32_t)(edi)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f9030: je 0x5f97b4
  if ((fa==fb)) goto L_005f97b4;
L_005f9036:;
  // 0x5f9036: mov edx, dword ptr [ebx + 4]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x5f9039: mov edi, dword ptr [ebx]
  edi=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5f903b: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x5f903d: shr eax, 0xf
  { uint32_t n=0xfu, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5f9040: and eax, 0x7ff
  { uint32_t r=eax&0x7ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f9045: mov dword ptr [esp + 0x78], eax
  W32((uint32_t)(esp+0x78u),eax);
  // 0x5f9049: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x5f904b: and ecx, 0x4000
  { uint32_t r=ecx&0x4000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5f9051: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f9053: or eax, ecx
  { uint32_t r=eax|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f9055: mov dword ptr [esp + 0xb4], edx
  W32((uint32_t)(esp+0xb4u),edx);
  // 0x5f905c: mov dword ptr [esp + 0x7c], 0
  W32((uint32_t)(esp+0x7cu),0x0u);
  // 0x5f9064: je 0x5f9083
  if ((fr==0)) goto L_005f9083;
  // 0x5f9066: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5f9068: and eax, 0x7fff
  { uint32_t r=eax&0x7fffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f906d: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5f906f: or eax, ecx
  { uint32_t r=eax|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f9071: je 0x5f9083
  if ((fr==0)) goto L_005f9083;
  // 0x5f9073: lea esi, [esp + 0x78]
  esi=(uint32_t)((uint32_t)(esp+0x78u));
  // 0x5f9077: call 0x5f6a30
  esp-=4; W32(esp,0x5f907cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f6a30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f907c: mov edx, dword ptr [esp + 0xb4]
  edx=(uint32_t)(R32((uint32_t)(esp+0xb4u)));
L_005f9083:;
  // 0x5f9083: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5f9085: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x5f9087: shr eax, 0x1c
  { uint32_t n=0x1cu, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5f908a: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x5f908e: mov dword ptr [esp + 0xc], esi
  W32((uint32_t)(esp+0xcu),esi);
L_005f9092:;
  // 0x5f9092: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x5f9094: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5f9096: or edx, ecx
  { uint32_t r=edx|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5f9098: je 0x5f90a3
  if ((fr==0)) goto L_005f90a3;
  // 0x5f909a: mov dword ptr [esp + 0xb8], eax
  W32((uint32_t)(esp+0xb8u),eax);
  // 0x5f90a1: jmp 0x5f90b0
  goto L_005f90b0;
L_005f90a3:;
  // 0x5f90a3: mov dword ptr [esp + 0xb8], 0x10
  W32((uint32_t)(esp+0xb8u),0x10u);
  // 0x5f90ae: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_005f90b0:;
  // 0x5f90b0: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5f90b2: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5f90b3: cmp edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f90b5: ja 0x5f90ec
  if ((fa>fb)) goto L_005f90ec;
  // 0x5f90b7: jb 0x5f90c2
  if ((fa<fb)) goto L_005f90c2;
  // 0x5f90b9: cmp eax, dword ptr [esp + 0xb8]
  { uint32_t a=eax, b=R32((uint32_t)(esp+0xb8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f90c0: jae 0x5f90ec
  if ((fa>=fb)) goto L_005f90ec;
L_005f90c2:;
  // 0x5f90c2: mov eax, dword ptr [ebx + 8]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x5f90c5: mov edx, dword ptr [ebx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x5f90c8: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5f90cc: call 0x663980
  esp-=4; W32(esp,0x5f90d1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00663980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f90d1: and al, 0xf
  { uint32_t r=(eax&0xffu)&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5f90d3: mov byte ptr [esp + esi + 0xd0], al
  W8((uint32_t)(esp+esi+0xd0u),(eax&0xffu));
  // 0x5f90da: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5f90de: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5f90df: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5f90e2: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x5f90e6: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5f90ea: jmp 0x5f9092
  goto L_005f9092;
L_005f90ec:;
  // 0x5f90ec: mov eax, dword ptr [esp + 0xb4]
  eax=(uint32_t)(R32((uint32_t)(esp+0xb4u)));
  // 0x5f90f3: shr eax, 0x1a
  { uint32_t n=0x1au, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5f90f6: and eax, 3
  { uint32_t r=eax&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f90f9: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5f90fb: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x5f90fd: or edx, ecx
  { uint32_t r=edx|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5f90ff: je 0x5f955b
  if ((fr==0)) goto L_005f955b;
  // 0x5f9105: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f9108: jne 0x5f978a
  if ((fa!=fb)) goto L_005f978a;
  // 0x5f910e: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f9110: jne 0x5f978a
  if ((fr!=0)) goto L_005f978a;
  // 0x5f9116: and edi, 0x7fff
  { uint32_t r=edi&0x7fffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5f911c: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f911e: add ebx, 8
  { uint32_t a=ebx, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5f9121: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f9123: mov dword ptr [esp + 0xc], ecx
  W32((uint32_t)(esp+0xcu),ecx);
  // 0x5f9127: mov dword ptr [esp + 0x28], edi
  W32((uint32_t)(esp+0x28u),edi);
  // 0x5f912b: jb 0x5f9539
  if ((0)) goto L_005f9539;
  // 0x5f9131: ja 0x5f913b
  if ((fr!=0)) goto L_005f913b;
  // 0x5f9133: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f9135: jbe 0x5f9539
  if ((fr==0)) goto L_005f9539;
L_005f913b:;
  // 0x5f913b: mov esi, dword ptr [0x70a228c]
  esi=(uint32_t)(R32((uint32_t)(0x70a228cu)));
L_005f9141:;
  // 0x5f9141: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x5f9149: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_005f9150:;
  // 0x5f9150: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5f9154: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5f9156: or eax, ecx
  { uint32_t r=eax|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f9158: je 0x5f9160
  if ((fr==0)) goto L_005f9160;
  // 0x5f915a: mov edi, dword ptr [esp + 0x18]
  edi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5f915e: jmp 0x5f9167
  goto L_005f9167;
L_005f9160:;
  // 0x5f9160: mov edi, 0x10
  edi=(uint32_t)(0x10u);
  // 0x5f9165: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_005f9167:;
  // 0x5f9167: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5f916b: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5f916c: cmp edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f916e: ja 0x5f9517
  if ((fa>fb)) goto L_005f9517;
  // 0x5f9174: jb 0x5f917e
  if ((fa<fb)) goto L_005f917e;
  // 0x5f9176: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f9178: jae 0x5f9517
  if ((fa>=fb)) goto L_005f9517;
L_005f917e:;
  // 0x5f917e: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5f9182: movzx eax, byte ptr [esp + ecx + 0xd0]
  eax=(uint32_t)(R8((uint32_t)(esp+ecx+0xd0u)));
  // 0x5f918a: add ebx, 8
  { uint32_t a=ebx, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5f918d: cmp eax, 0xd
  { uint32_t a=eax, b=0xdu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f9190: ja 0x5f94cd
  if ((fa>fb)) goto L_005f94cd;
  // 0x5f9196: jmp dword ptr [eax*4 + 0x5f97cc]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5f97ccu)); switch (t) { case 0x5f919du: goto L_005f919d; case 0x5f91ddu: goto L_005f91dd; case 0x5f924eu: goto L_005f924e; case 0x5f9278u: goto L_005f9278; case 0x5f92a8u: goto L_005f92a8; case 0x5f932bu: goto L_005f932b; case 0x5f93a5u: goto L_005f93a5; case 0x5f9433u: goto L_005f9433; case 0x5f94a0u: goto L_005f94a0; case 0x5f94cdu: goto L_005f94cd; case 0x5f94d6u: goto L_005f94d6; case 0x5f94fau: goto L_005f94fa; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_005f919d:;
  // 0x5f919d: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5f919f: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x5f91a2: mov dword ptr [esp + 0x68], edx
  W32((uint32_t)(esp+0x68u),edx);
  // 0x5f91a6: mov dword ptr [esp + 0x6c], eax
  W32((uint32_t)(esp+0x6cu),eax);
  // 0x5f91aa: call 0x5f67d0
  esp-=4; W32(esp,0x5f91afu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f67d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f91af: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f91b1: lea esi, [esp + 0x68]
  esi=(uint32_t)((uint32_t)(esp+0x68u));
  // 0x5f91b5: mov dword ptr [0x70a2288], eax
  W32((uint32_t)(0x70a2288u),eax);
  // 0x5f91ba: mov dword ptr [0x70a2280], eax
  W32((uint32_t)(0x70a2280u),eax);
  // 0x5f91bf: mov dword ptr [0x70a2284], eax
  W32((uint32_t)(0x70a2284u),eax);
  // 0x5f91c4: call 0x5f6a30
  esp-=4; W32(esp,0x5f91c9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f6a30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f91c9: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5f91cd: mov esi, dword ptr [0x70a228c]
  esi=(uint32_t)(R32((uint32_t)(0x70a228cu)));
  // 0x5f91d3: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f91d4: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x5f91d8: jmp 0x5f9150
  goto L_005f9150;
L_005f91dd:;
  // 0x5f91dd: mov edx, dword ptr [ebx + 4]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x5f91e0: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5f91e2: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x5f91e4: mov dword ptr [0x70a2298], eax
  W32((uint32_t)(0x70a2298u),eax);
  // 0x5f91e9: mov eax, dword ptr [0x70a22c4]
  eax=(uint32_t)(R32((uint32_t)(0x70a22c4u)));
  // 0x5f91ee: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f91f0: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x5f91f4: mov dword ptr [esp + 0x24], edx
  W32((uint32_t)(esp+0x24u),edx);
  // 0x5f91f8: je 0x5f9203
  if ((fr==0)) goto L_005f9203;
  // 0x5f91fa: mov eax, dword ptr [0x70a22c0]
  eax=(uint32_t)(R32((uint32_t)(0x70a22c0u)));
  // 0x5f91ff: add eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5f9201: jmp 0x5f920a
  goto L_005f920a;
L_005f9203:;
  // 0x5f9203: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x5f9205: shr eax, 0x18
  { uint32_t n=0x18u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5f9208: shl eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
L_005f920a:;
  // 0x5f920a: cmp eax, 0xff
  { uint32_t a=eax, b=0xffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f920f: jbe 0x5f9216
  if ((fa<=fb)) goto L_005f9216;
  // 0x5f9211: mov eax, 0xff
  eax=(uint32_t)(0xffu);
L_005f9216:;
  // 0x5f9216: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5f921a: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x5f921c: and esi, 0xff
  { uint32_t r=esi&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5f9222: shl eax, 8
  { uint32_t n=0x8u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5f9225: or esi, eax
  { uint32_t r=esi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5f9227: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5f922b: shr edx, 0x10
  { uint32_t n=0x10u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5f922e: shl esi, 0x10
  { uint32_t n=0x10u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x5f9231: movzx edx, dl
  edx=(uint32_t)((edx&0xffu));
  // 0x5f9234: or esi, edx
  { uint32_t r=esi|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5f9236: and ecx, 0xff00
  { uint32_t r=ecx&0xff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5f923c: or esi, ecx
  { uint32_t r=esi|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5f923e: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f923f: mov dword ptr [0x70a228c], esi
  W32((uint32_t)(0x70a228cu),esi);
  // 0x5f9245: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x5f9249: jmp 0x5f9150
  goto L_005f9150;
L_005f924e:;
  // 0x5f924e: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5f9250: mov ecx, dword ptr [ebx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x5f9253: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x5f9255: mov dword ptr [esp + 0x40], eax
  W32((uint32_t)(esp+0x40u),eax);
  // 0x5f9259: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x5f925b: mov dword ptr [0x70a2294], eax
  W32((uint32_t)(0x70a2294u),eax);
  // 0x5f9260: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5f9264: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f9265: mov dword ptr [esp + 0x44], ecx
  W32((uint32_t)(esp+0x44u),ecx);
  // 0x5f9269: mov dword ptr [0x70a2290], edx
  W32((uint32_t)(0x70a2290u),edx);
  // 0x5f926f: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x5f9273: jmp 0x5f9150
  goto L_005f9150;
L_005f9278:;
  // 0x5f9278: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5f927c: mov eax, dword ptr [edx]
  eax=(uint32_t)(R32((uint32_t)(edx)));
  // 0x5f927e: mov ecx, dword ptr [edx + 4]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x5f9281: mov edi, dword ptr [edx + 8]
  edi=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x5f9284: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x5f9287: mov dword ptr [0x70a229c], eax
  W32((uint32_t)(0x70a229cu),eax);
  // 0x5f928c: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5f9290: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f9291: mov dword ptr [esp + 0x38], edi
  W32((uint32_t)(esp+0x38u),edi);
  // 0x5f9295: mov dword ptr [esp + 0x3c], edx
  W32((uint32_t)(esp+0x3cu),edx);
  // 0x5f9299: mov dword ptr [0x70a22a0], ecx
  W32((uint32_t)(0x70a22a0u),ecx);
  // 0x5f929f: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x5f92a3: jmp 0x5f9150
  goto L_005f9150;
L_005f92a8:;
  // 0x5f92a8: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5f92aa: mov edi, dword ptr [ebx + 4]
  edi=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x5f92ad: mov dword ptr [esp + 0xc0], eax
  W32((uint32_t)(esp+0xc0u),eax);
  // 0x5f92b4: mov eax, dword ptr [0x70a22ac]
  eax=(uint32_t)(R32((uint32_t)(0x70a22acu)));
  // 0x5f92b9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f92bb: je 0x5f92cc
  if ((fr==0)) goto L_005f92cc;
  // 0x5f92bd: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x5f92bf: shr esi, 0x1c
  { uint32_t n=0x1cu, a=esi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x5f92c2: and esi, 0xf
  { uint32_t r=esi&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5f92c5: call 0x5f6c50
  esp-=4; W32(esp,0x5f92cau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f6c50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f92ca: jmp 0x5f92da
  goto L_005f92da;
L_005f92cc:;
  // 0x5f92cc: mov eax, dword ptr [0x70a2280]
  eax=(uint32_t)(R32((uint32_t)(0x70a2280u)));
  // 0x5f92d1: imul eax, eax, 0x1c
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x1cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x5f92d4: mov dword ptr [eax + 0x7082290], esi
  W32((uint32_t)(eax+0x7082290u),esi);
L_005f92da:;
  // 0x5f92da: mov ecx, dword ptr [esp + 0xc0]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xc0u)));
  // 0x5f92e1: mov edx, dword ptr [0x70a2280]
  edx=(uint32_t)(R32((uint32_t)(0x70a2280u)));
  // 0x5f92e7: and edi, 0xffffff
  { uint32_t r=edi&0xffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5f92ed: lea esi, [esp + 0xa0]
  esi=(uint32_t)((uint32_t)(esp+0xa0u));
  // 0x5f92f4: mov dword ptr [esp + 0xa0], ecx
  W32((uint32_t)(esp+0xa0u),ecx);
  // 0x5f92fb: mov dword ptr [esp + 0xa4], edi
  W32((uint32_t)(esp+0xa4u),edi);
  // 0x5f9302: mov dword ptr [edx*4 + 0x709e280], 0
  W32((uint32_t)(edx*4u+0x709e280u),0x0u);
  // 0x5f930d: call 0x5f6d10
  esp-=4; W32(esp,0x5f9312u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f6d10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f9312: mov eax, dword ptr [0x70a22a4]
  eax=(uint32_t)(R32((uint32_t)(0x70a22a4u)));
  // 0x5f9317: mov ecx, dword ptr [0x70a2280]
  ecx=(uint32_t)(R32((uint32_t)(0x70a2280u)));
  // 0x5f931d: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5f9320: cmp dword ptr [eax + 0x721684], ecx
  { uint32_t a=R32((uint32_t)(eax+0x721684u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f9326: jmp 0x5f940d
  goto L_005f940d;
L_005f932b:;
  // 0x5f932b: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5f932d: mov edi, dword ptr [ebx + 4]
  edi=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x5f9330: mov dword ptr [esp + 0xc8], eax
  W32((uint32_t)(esp+0xc8u),eax);
  // 0x5f9337: mov eax, dword ptr [0x70a22ac]
  eax=(uint32_t)(R32((uint32_t)(0x70a22acu)));
  // 0x5f933c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f933e: je 0x5f934f
  if ((fr==0)) goto L_005f934f;
  // 0x5f9340: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x5f9342: shr esi, 0x1c
  { uint32_t n=0x1cu, a=esi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x5f9345: and esi, 0xf
  { uint32_t r=esi&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5f9348: call 0x5f6c50
  esp-=4; W32(esp,0x5f934du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f6c50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f934d: jmp 0x5f935d
  goto L_005f935d;
L_005f934f:;
  // 0x5f934f: mov eax, dword ptr [0x70a2280]
  eax=(uint32_t)(R32((uint32_t)(0x70a2280u)));
  // 0x5f9354: imul eax, eax, 0x1c
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x1cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x5f9357: mov dword ptr [eax + 0x7082290], esi
  W32((uint32_t)(eax+0x7082290u),esi);
L_005f935d:;
  // 0x5f935d: mov ecx, dword ptr [esp + 0xc8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xc8u)));
  // 0x5f9364: mov edx, dword ptr [0x70a2280]
  edx=(uint32_t)(R32((uint32_t)(0x70a2280u)));
  // 0x5f936a: and edi, 0xffffff
  { uint32_t r=edi&0xffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5f9370: lea esi, [esp + 0x58]
  esi=(uint32_t)((uint32_t)(esp+0x58u));
  // 0x5f9374: mov dword ptr [esp + 0x58], ecx
  W32((uint32_t)(esp+0x58u),ecx);
  // 0x5f9378: mov dword ptr [esp + 0x5c], edi
  W32((uint32_t)(esp+0x5cu),edi);
  // 0x5f937c: mov dword ptr [edx*4 + 0x709e280], 1
  W32((uint32_t)(edx*4u+0x709e280u),0x1u);
  // 0x5f9387: call 0x5f6d10
  esp-=4; W32(esp,0x5f938cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f6d10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f938c: call 0x5f6950
  esp-=4; W32(esp,0x5f9391u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f6950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f9391: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5f9395: mov esi, dword ptr [0x70a228c]
  esi=(uint32_t)(R32((uint32_t)(0x70a228cu)));
  // 0x5f939b: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f939c: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x5f93a0: jmp 0x5f9150
  goto L_005f9150;
L_005f93a5:;
  // 0x5f93a5: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5f93a7: mov ecx, dword ptr [ebx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x5f93aa: mov dword ptr [esp + 0x90], eax
  W32((uint32_t)(esp+0x90u),eax);
  // 0x5f93b1: mov eax, dword ptr [0x70a22ac]
  eax=(uint32_t)(R32((uint32_t)(0x70a22acu)));
  // 0x5f93b6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f93b8: mov dword ptr [esp + 0x94], ecx
  W32((uint32_t)(esp+0x94u),ecx);
  // 0x5f93bf: je 0x5f93ce
  if ((fr==0)) goto L_005f93ce;
  // 0x5f93c1: mov esi, dword ptr [0x70a22b0]
  esi=(uint32_t)(R32((uint32_t)(0x70a22b0u)));
  // 0x5f93c7: call 0x5f6c50
  esp-=4; W32(esp,0x5f93ccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f6c50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f93cc: jmp 0x5f93dc
  goto L_005f93dc;
L_005f93ce:;
  // 0x5f93ce: mov eax, dword ptr [0x70a2280]
  eax=(uint32_t)(R32((uint32_t)(0x70a2280u)));
  // 0x5f93d3: imul eax, eax, 0x1c
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x1cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x5f93d6: mov dword ptr [eax + 0x7082290], esi
  W32((uint32_t)(eax+0x7082290u),esi);
L_005f93dc:;
  // 0x5f93dc: mov edx, dword ptr [0x70a2280]
  edx=(uint32_t)(R32((uint32_t)(0x70a2280u)));
  // 0x5f93e2: lea esi, [esp + 0x90]
  esi=(uint32_t)((uint32_t)(esp+0x90u));
  // 0x5f93e9: mov dword ptr [edx*4 + 0x709e280], 0
  W32((uint32_t)(edx*4u+0x709e280u),0x0u);
  // 0x5f93f4: call 0x5f6d10
  esp-=4; W32(esp,0x5f93f9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f6d10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f93f9: mov eax, dword ptr [0x70a22a4]
  eax=(uint32_t)(R32((uint32_t)(0x70a22a4u)));
  // 0x5f93fe: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5f9401: mov ecx, dword ptr [eax + 0x721684]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x721684u)));
  // 0x5f9407: cmp ecx, dword ptr [0x70a2280]
  { uint32_t a=ecx, b=R32((uint32_t)(0x70a2280u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
L_005f940d:;
  // 0x5f940d: ja 0x5f94c7
  if (!(cf|zf)) goto L_005f94c7;
  // 0x5f9413: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5f9417: mov edx, dword ptr [0x70a2280]
  edx=(uint32_t)(R32((uint32_t)(0x70a2280u)));
  // 0x5f941d: mov esi, dword ptr [0x70a228c]
  esi=(uint32_t)(R32((uint32_t)(0x70a228cu)));
  // 0x5f9423: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f9424: mov dword ptr [0x70a2284], edx
  W32((uint32_t)(0x70a2284u),edx);
  // 0x5f942a: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x5f942e: jmp 0x5f9150
  goto L_005f9150;
L_005f9433:;
  // 0x5f9433: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5f9435: mov ecx, dword ptr [ebx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x5f9438: mov dword ptr [esp + 0x88], eax
  W32((uint32_t)(esp+0x88u),eax);
  // 0x5f943f: mov eax, dword ptr [0x70a22ac]
  eax=(uint32_t)(R32((uint32_t)(0x70a22acu)));
  // 0x5f9444: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f9446: mov dword ptr [esp + 0x8c], ecx
  W32((uint32_t)(esp+0x8cu),ecx);
  // 0x5f944d: je 0x5f945c
  if ((fr==0)) goto L_005f945c;
  // 0x5f944f: mov esi, dword ptr [0x70a22b0]
  esi=(uint32_t)(R32((uint32_t)(0x70a22b0u)));
  // 0x5f9455: call 0x5f6c50
  esp-=4; W32(esp,0x5f945au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f6c50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f945a: jmp 0x5f946a
  goto L_005f946a;
L_005f945c:;
  // 0x5f945c: mov eax, dword ptr [0x70a2280]
  eax=(uint32_t)(R32((uint32_t)(0x70a2280u)));
  // 0x5f9461: imul eax, eax, 0x1c
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x1cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x5f9464: mov dword ptr [eax + 0x7082290], esi
  W32((uint32_t)(eax+0x7082290u),esi);
L_005f946a:;
  // 0x5f946a: mov edx, dword ptr [0x70a2280]
  edx=(uint32_t)(R32((uint32_t)(0x70a2280u)));
  // 0x5f9470: lea esi, [esp + 0x88]
  esi=(uint32_t)((uint32_t)(esp+0x88u));
  // 0x5f9477: mov dword ptr [edx*4 + 0x709e280], 1
  W32((uint32_t)(edx*4u+0x709e280u),0x1u);
  // 0x5f9482: call 0x5f6d10
  esp-=4; W32(esp,0x5f9487u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f6d10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f9487: call 0x5f6950
  esp-=4; W32(esp,0x5f948cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f6950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f948c: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5f9490: mov esi, dword ptr [0x70a228c]
  esi=(uint32_t)(R32((uint32_t)(0x70a228cu)));
  // 0x5f9496: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f9497: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x5f949b: jmp 0x5f9150
  goto L_005f9150;
L_005f94a0:;
  // 0x5f94a0: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5f94a4: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x5f94a7: mov edx, dword ptr [eax + 0xc]
  edx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x5f94aa: add eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5f94ad: mov dword ptr [esp + 0x98], ecx
  W32((uint32_t)(esp+0x98u),ecx);
  // 0x5f94b4: mov dword ptr [esp + 0x9c], edx
  W32((uint32_t)(esp+0x9cu),edx);
  // 0x5f94bb: lea esi, [esp + 0x98]
  esi=(uint32_t)((uint32_t)(esp+0x98u));
L_005f94c2:;
  // 0x5f94c2: call 0x5f6fd0
  esp-=4; W32(esp,0x5f94c7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f6fd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_005f94c7:;
  // 0x5f94c7: mov esi, dword ptr [0x70a228c]
  esi=(uint32_t)(R32((uint32_t)(0x70a228cu)));
L_005f94cd:;
  // 0x5f94cd: inc dword ptr [esp + 0x14]
  { uint32_t r=(R32((uint32_t)(esp+0x14u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esp+0x14u),r); }
  // 0x5f94d1: jmp 0x5f9150
  goto L_005f9150;
L_005f94d6:;
  // 0x5f94d6: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5f94da: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x5f94dd: mov edx, dword ptr [eax + 0xc]
  edx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x5f94e0: add eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5f94e3: mov dword ptr [esp + 0xa8], ecx
  W32((uint32_t)(esp+0xa8u),ecx);
  // 0x5f94ea: mov dword ptr [esp + 0xac], edx
  W32((uint32_t)(esp+0xacu),edx);
  // 0x5f94f1: lea esi, [esp + 0xa8]
  esi=(uint32_t)((uint32_t)(esp+0xa8u));
  // 0x5f94f8: jmp 0x5f94c2
  goto L_005f94c2;
L_005f94fa:;
  // 0x5f94fa: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5f94fc: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x5f9500: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x5f9503: shr eax, 0x1c
  { uint32_t n=0x1cu, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5f9506: and eax, 0xf
  { uint32_t r=eax&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f9509: mov dword ptr [0x70a22b0], eax
  W32((uint32_t)(0x70a22b0u),eax);
  // 0x5f950e: inc dword ptr [esp + 0x14]
  { uint32_t r=(R32((uint32_t)(esp+0x14u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esp+0x14u),r); }
  // 0x5f9512: jmp 0x5f9150
  goto L_005f9150;
L_005f9517:;
  // 0x5f9517: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5f951b: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5f951c: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x5f951e: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5f951f: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5f9521: cmp edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f9523: mov dword ptr [esp + 0xc], ecx
  W32((uint32_t)(esp+0xcu),ecx);
  // 0x5f9527: jb 0x5f9141
  if ((fa<fb)) goto L_005f9141;
  // 0x5f952d: ja 0x5f9539
  if ((fa>fb)) goto L_005f9539;
  // 0x5f952f: cmp eax, dword ptr [esp + 0x28]
  { uint32_t a=eax, b=R32((uint32_t)(esp+0x28u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f9533: jb 0x5f9141
  if ((fa<fb)) goto L_005f9141;
L_005f9539:;
  // 0x5f9539: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5f953d: imul edx, ecx
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)ecx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x5f9540: and edx, 0x80000001
  { uint32_t r=edx&0x80000001u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5f9546: jns 0x5f954d
  if ((!((fr>>31)&1u))) goto L_005f954d;
  // 0x5f9548: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5f9549: or edx, 0xfffffffe
  { uint32_t r=edx|0xfffffffeu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5f954c: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
L_005f954d:;
  // 0x5f954d: jne 0x5f978a
  if (!zf) goto L_005f978a;
  // 0x5f9553: sub ebx, 8
  { uint32_t a=ebx, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5f9556: jmp 0x5f978a
  goto L_005f978a;
L_005f955b:;
  // 0x5f955b: and edi, 0x7fff
  { uint32_t r=edi&0x7fffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5f9561: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f9563: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f9565: mov dword ptr [esp + 0xc], ecx
  W32((uint32_t)(esp+0xcu),ecx);
  // 0x5f9569: mov dword ptr [esp + 0x28], edi
  W32((uint32_t)(esp+0x28u),edi);
  // 0x5f956d: jb 0x5f978a
  if ((fa<fb)) goto L_005f978a;
  // 0x5f9573: ja 0x5f9580
  if ((fa>fb)) goto L_005f9580;
  // 0x5f9575: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f9577: jbe 0x5f978a
  if ((fr==0)) goto L_005f978a;
  // 0x5f957d: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_005f9580:;
  // 0x5f9580: lea eax, [ebx + 8]
  eax=(uint32_t)((uint32_t)(ebx+0x8u));
  // 0x5f9583: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x5f958b: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x5f958f: nop 
L_005f9590:;
  // 0x5f9590: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5f9594: mov esi, dword ptr [esp + 0x18]
  esi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5f9598: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f959a: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5f959c: jne 0x5f95a3
  if ((fr!=0)) goto L_005f95a3;
  // 0x5f959e: mov esi, 0x10
  esi=(uint32_t)(0x10u);
L_005f95a3:;
  // 0x5f95a3: mov edi, dword ptr [esp + 0x14]
  edi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5f95a7: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5f95a9: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5f95aa: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5f95ac: cmp edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f95ae: ja 0x5f976a
  if ((fa>fb)) goto L_005f976a;
  // 0x5f95b4: jb 0x5f95be
  if ((fa<fb)) goto L_005f95be;
  // 0x5f95b6: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f95b8: jae 0x5f976a
  if ((fa>=fb)) goto L_005f976a;
L_005f95be:;
  // 0x5f95be: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5f95c2: movzx eax, byte ptr [esp + edi + 0xd0]
  eax=(uint32_t)(R8((uint32_t)(esp+edi+0xd0u)));
  // 0x5f95ca: add edx, 0x10
  { uint32_t a=edx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5f95cd: add ebx, 0x10
  { uint32_t a=ebx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5f95d0: cmp eax, 0xe
  { uint32_t a=eax, b=0xeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f95d3: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x5f95d7: ja 0x5f9760
  if ((fa>fb)) goto L_005f9760;
  // 0x5f95dd: jmp dword ptr [eax*4 + 0x5f9804]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5f9804u)); switch (t) { case 0x5f95e4u: goto L_005f95e4; case 0x5f961au: goto L_005f961a; case 0x5f962bu: goto L_005f962b; case 0x5f966fu: goto L_005f966f; case 0x5f9699u: goto L_005f9699; case 0x5f96aau: goto L_005f96aa; case 0x5f96bbu: goto L_005f96bb; case 0x5f96dfu: goto L_005f96df; case 0x5f970cu: goto L_005f970c; case 0x5f9737u: goto L_005f9737; case 0x5f9748u: goto L_005f9748; case 0x5f9759u: goto L_005f9759; case 0x5f9760u: goto L_005f9760; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_005f95e4:;
  // 0x5f95e4: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5f95e6: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x5f95e9: mov dword ptr [esp + 0x60], edx
  W32((uint32_t)(esp+0x60u),edx);
  // 0x5f95ed: mov dword ptr [esp + 0x64], eax
  W32((uint32_t)(esp+0x64u),eax);
  // 0x5f95f1: call 0x5f67d0
  esp-=4; W32(esp,0x5f95f6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f67d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f95f6: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f95f8: lea esi, [esp + 0x60]
  esi=(uint32_t)((uint32_t)(esp+0x60u));
  // 0x5f95fc: mov dword ptr [0x70a2288], eax
  W32((uint32_t)(0x70a2288u),eax);
  // 0x5f9601: mov dword ptr [0x70a2280], eax
  W32((uint32_t)(0x70a2280u),eax);
  // 0x5f9606: mov dword ptr [0x70a2284], eax
  W32((uint32_t)(0x70a2284u),eax);
  // 0x5f960b: call 0x5f6a30
  esp-=4; W32(esp,0x5f9610u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f6a30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f9610: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5f9611: mov dword ptr [esp + 0x14], edi
  W32((uint32_t)(esp+0x14u),edi);
  // 0x5f9615: jmp 0x5f9590
  goto L_005f9590;
L_005f961a:;
  // 0x5f961a: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x5f961c: call 0x5f6b40
  esp-=4; W32(esp,0x5f9621u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f6b40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f9621: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5f9622: mov dword ptr [esp + 0x14], edi
  W32((uint32_t)(esp+0x14u),edi);
  // 0x5f9626: jmp 0x5f9590
  goto L_005f9590;
L_005f962b:;
  // 0x5f962b: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x5f962d: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x5f962f: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5f9632: mov dword ptr [esp + 0x48], edx
  W32((uint32_t)(esp+0x48u),edx);
  // 0x5f9636: mov edx, dword ptr [ecx + 8]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x5f9639: mov dword ptr [esp + 0x4c], eax
  W32((uint32_t)(esp+0x4cu),eax);
  // 0x5f963d: mov eax, dword ptr [ecx + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x5f9640: mov ecx, dword ptr [esp + 0x48]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x5f9644: mov dword ptr [esp + 0x50], edx
  W32((uint32_t)(esp+0x50u),edx);
  // 0x5f9648: mov edx, dword ptr [esp + 0x4c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x5f964c: mov dword ptr [esp + 0x54], eax
  W32((uint32_t)(esp+0x54u),eax);
  // 0x5f9650: mov eax, dword ptr [esp + 0x50]
  eax=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x5f9654: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5f9655: mov dword ptr [0x70a2290], ecx
  W32((uint32_t)(0x70a2290u),ecx);
  // 0x5f965b: mov dword ptr [0x70a2294], edx
  W32((uint32_t)(0x70a2294u),edx);
  // 0x5f9661: mov dword ptr [0x70a2298], eax
  W32((uint32_t)(0x70a2298u),eax);
  // 0x5f9666: mov dword ptr [esp + 0x14], edi
  W32((uint32_t)(esp+0x14u),edi);
  // 0x5f966a: jmp 0x5f9590
  goto L_005f9590;
L_005f966f:;
  // 0x5f966f: mov edx, ebx
  edx=(uint32_t)(ebx);
  // 0x5f9671: mov eax, dword ptr [edx]
  eax=(uint32_t)(R32((uint32_t)(edx)));
  // 0x5f9673: mov ecx, dword ptr [edx + 4]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x5f9676: mov esi, dword ptr [edx + 8]
  esi=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x5f9679: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x5f967c: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5f967d: mov dword ptr [esp + 0x38], esi
  W32((uint32_t)(esp+0x38u),esi);
  // 0x5f9681: mov dword ptr [esp + 0x3c], edx
  W32((uint32_t)(esp+0x3cu),edx);
  // 0x5f9685: mov dword ptr [0x70a229c], eax
  W32((uint32_t)(0x70a229cu),eax);
  // 0x5f968a: mov dword ptr [0x70a22a0], ecx
  W32((uint32_t)(0x70a22a0u),ecx);
  // 0x5f9690: mov dword ptr [esp + 0x14], edi
  W32((uint32_t)(esp+0x14u),edi);
  // 0x5f9694: jmp 0x5f9590
  goto L_005f9590;
L_005f9699:;
  // 0x5f9699: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5f969b: call 0x5f6dd0
  esp-=4; W32(esp,0x5f96a0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f6dd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f96a0: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5f96a1: mov dword ptr [esp + 0x14], edi
  W32((uint32_t)(esp+0x14u),edi);
  // 0x5f96a5: jmp 0x5f9590
  goto L_005f9590;
L_005f96aa:;
  // 0x5f96aa: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5f96ac: call 0x5f6ec0
  esp-=4; W32(esp,0x5f96b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f6ec0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f96b1: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5f96b2: mov dword ptr [esp + 0x14], edi
  W32((uint32_t)(esp+0x14u),edi);
  // 0x5f96b6: jmp 0x5f9590
  goto L_005f9590;
L_005f96bb:;
  // 0x5f96bb: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5f96bf: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f96c1: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5f96c4: lea esi, [esp + 0x70]
  esi=(uint32_t)((uint32_t)(esp+0x70u));
  // 0x5f96c8: mov dword ptr [esp + 0x70], ecx
  W32((uint32_t)(esp+0x70u),ecx);
  // 0x5f96cc: mov dword ptr [esp + 0x74], edx
  W32((uint32_t)(esp+0x74u),edx);
  // 0x5f96d0: call 0x5f6fd0
  esp-=4; W32(esp,0x5f96d5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f6fd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f96d5: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5f96d6: mov dword ptr [esp + 0x14], edi
  W32((uint32_t)(esp+0x14u),edi);
  // 0x5f96da: jmp 0x5f9590
  goto L_005f9590;
L_005f96df:;
  // 0x5f96df: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5f96e3: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f96e5: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5f96e8: lea esi, [esp + 0x80]
  esi=(uint32_t)((uint32_t)(esp+0x80u));
  // 0x5f96ef: mov dword ptr [esp + 0x80], ecx
  W32((uint32_t)(esp+0x80u),ecx);
  // 0x5f96f6: mov dword ptr [esp + 0x84], edx
  W32((uint32_t)(esp+0x84u),edx);
  // 0x5f96fd: call 0x5f6fd0
  esp-=4; W32(esp,0x5f9702u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f6fd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f9702: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5f9703: mov dword ptr [esp + 0x14], edi
  W32((uint32_t)(esp+0x14u),edi);
  // 0x5f9707: jmp 0x5f9590
  goto L_005f9590;
L_005f970c:;
  // 0x5f970c: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5f970e: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f9710: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5f9713: mov dword ptr [esp + 0x30], ecx
  W32((uint32_t)(esp+0x30u),ecx);
  // 0x5f9717: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x5f971a: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x5f971d: shr eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5f9720: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5f9721: mov dword ptr [esp + 0x34], edx
  W32((uint32_t)(esp+0x34u),edx);
  // 0x5f9725: mov dword ptr [esp + 0x38], ecx
  W32((uint32_t)(esp+0x38u),ecx);
  // 0x5f9729: mov dword ptr [0x70a22b0], eax
  W32((uint32_t)(0x70a22b0u),eax);
  // 0x5f972e: mov dword ptr [esp + 0x14], edi
  W32((uint32_t)(esp+0x14u),edi);
  // 0x5f9732: jmp 0x5f9590
  goto L_005f9590;
L_005f9737:;
  // 0x5f9737: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5f9739: call 0x5f7140
  esp-=4; W32(esp,0x5f973eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f7140(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f973e: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5f973f: mov dword ptr [esp + 0x14], edi
  W32((uint32_t)(esp+0x14u),edi);
  // 0x5f9743: jmp 0x5f9590
  goto L_005f9590;
L_005f9748:;
  // 0x5f9748: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5f974a: call 0x5f71e0
  esp-=4; W32(esp,0x5f974fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f71e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f974f: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5f9750: mov dword ptr [esp + 0x14], edi
  W32((uint32_t)(esp+0x14u),edi);
  // 0x5f9754: jmp 0x5f9590
  goto L_005f9590;
L_005f9759:;
  // 0x5f9759: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5f975b: call 0x5f86a0
  esp-=4; W32(esp,0x5f9760u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f86a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_005f9760:;
  // 0x5f9760: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5f9761: mov dword ptr [esp + 0x14], edi
  W32((uint32_t)(esp+0x14u),edi);
  // 0x5f9765: jmp 0x5f9590
  goto L_005f9590;
L_005f976a:;
  // 0x5f976a: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5f976e: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f976f: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x5f9773: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5f9774: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5f9776: cmp edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f9778: jb 0x5f9580
  if ((fa<fb)) goto L_005f9580;
  // 0x5f977e: ja 0x5f978a
  if ((fa>fb)) goto L_005f978a;
  // 0x5f9780: cmp eax, dword ptr [esp + 0x28]
  { uint32_t a=eax, b=R32((uint32_t)(esp+0x28u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f9784: jb 0x5f9580
  if ((fa<fb)) goto L_005f9580;
L_005f978a:;
  // 0x5f978a: call 0x5f67d0
  esp-=4; W32(esp,0x5f978fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f67d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f978f: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5f9792: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f9794: mov dword ptr [0x70a2288], eax
  W32((uint32_t)(0x70a2288u),eax);
  // 0x5f9799: mov dword ptr [0x70a2280], eax
  W32((uint32_t)(0x70a2280u),eax);
  // 0x5f979e: mov dword ptr [0x70a2284], eax
  W32((uint32_t)(0x70a2284u),eax);
  // 0x5f97a3: mov eax, dword ptr [edx]
  eax=(uint32_t)(R32((uint32_t)(edx)));
  // 0x5f97a5: add ebx, 0x10
  { uint32_t a=ebx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5f97a8: cmp ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f97aa: mov dword ptr [esp + 0x10], ebx
  W32((uint32_t)(esp+0x10u),ebx);
  // 0x5f97ae: jne 0x5f9036
  if ((fa!=fb)) goto L_005f9036;
L_005f97b4:;
  // 0x5f97b4: call 0x5f7cb0
  esp-=4; W32(esp,0x5f97b9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f7cb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f97b9: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5f97bb: call 0x413570
  esp-=4; W32(esp,0x5f97c0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00413570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f97c0: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f97c3: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f97c4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f97c5: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5f97c6: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5f97c8: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5f97c9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f9840(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f9840: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5f9841: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f9842: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5f9846: imul esi, esi, 0x120644
  { int64_t p=(int64_t)(int32_t)esi*(int32_t)0x120644u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); esi=(uint32_t)(r); }
  // 0x5f984c: add esi, 0x6c008a8
  { uint32_t a=esi, b=0x6c008a8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5f9852: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5f9853: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5f9855: mov ebx, esi
  ebx=(uint32_t)(esi);
L_005f9857:;
  // 0x5f9857: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5f9858: call 0x5f8f90
  esp-=4; W32(esp,0x5f985du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f8f90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f985d: mov eax, dword ptr [esi + 0x640]
  eax=(uint32_t)(R32((uint32_t)(esi+0x640u)));
  // 0x5f9863: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f9866: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5f9867: add ebx, 0x20
  { uint32_t a=ebx, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5f986a: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f986c: jbe 0x5f9857
  if ((fa<=fb)) goto L_005f9857;
  // 0x5f986e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f986f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f9870: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5f9871: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f9880(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f9880: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f9881: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x5f9883: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5f9885: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f9887: je 0x5f988f
  if ((fr==0)) goto L_005f988f;
  // 0x5f9889: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f988b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f988c: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x5f988fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_005f988f:;
  // 0x5f988f: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5f9892: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f9894: je 0x5f989c
  if ((fr==0)) goto L_005f989c;
  // 0x5f9896: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5f9898: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f9899: call dword ptr [edx + 8]
  { uint32_t t=R32((uint32_t)(edx+0x8u)); esp-=4; W32(esp,0x5f989cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_005f989c:;
  // 0x5f989c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f989d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f98a0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f98a0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f98a1: movzx eax, word ptr [0x70c9ca8]
  eax=(uint32_t)(R16((uint32_t)(0x70c9ca8u)));
  // 0x5f98a8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5f98a9: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5f98aa: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f98ab: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f98ac: mov esi, dword ptr [0x70ca818]
  esi=(uint32_t)(R32((uint32_t)(0x70ca818u)));
  // 0x5f98b2: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5f98b5: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5f98b7: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x5f98bb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5f98bc: fild dword ptr [esp + 0x10]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x5f98c0: fmul dword ptr [0x68e6e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6e0u))); y1=y1*v; }
  // 0x5f98c6: fsub dword ptr [0x68e6dc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6dcu))); y1=y1-v; }
  // 0x5f98cc: fadd dword ptr [0x68e6d8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6d8u))); y1=y1+v; }
  // 0x5f98d2: call 0x662c40
  esp-=4; W32(esp,0x5f98d7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5f98d7: movzx ecx, word ptr [0x70c9cb0]
  ecx=(uint32_t)(R16((uint32_t)(0x70c9cb0u)));
  // 0x5f98de: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5f98df: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5f98e2: add ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5f98e4: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x5f98e8: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5f98ea: fild dword ptr [esp + 0x10]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x5f98ee: fmul dword ptr [0x68e6e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6e0u))); y1=y1*v; }
  // 0x5f98f4: fsub dword ptr [0x68e6dc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6dcu))); y1=y1-v; }
  // 0x5f98fa: fadd dword ptr [0x68e6d8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6d8u))); y1=y1+v; }
  // 0x5f9900: call 0x662c40
  esp-=4; W32(esp,0x5f9905u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5f9905: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x5f9907: call 0x601940
  esp-=4; W32(esp,0x5f990cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00601940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5f990c: movzx edi, word ptr [0x70c9caa]
  edi=(uint32_t)(R16((uint32_t)(0x70c9caau)));
  // 0x5f9913: mov esi, dword ptr [0x70ca814]
  esi=(uint32_t)(R32((uint32_t)(0x70ca814u)));
  // 0x5f9919: add esi, 0x7c80
  { uint32_t a=esi, b=0x7c80u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5f991f: and edi, 0xfffffffe
  { uint32_t r=edi&0xfffffffeu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5f9922: lea edx, [esi + edi*8 + 0x40]
  edx=(uint32_t)((uint32_t)(esi+edi*8u+0x40u));
  // 0x5f9926: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x5f992a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f992c: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5f992d: fild dword ptr [esp + 0x18]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x18u)));
  // 0x5f9931: fmul dword ptr [0x68e6e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6e0u))); y1=y1*v; }
  // 0x5f9937: fsub dword ptr [0x68e6dc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6dcu))); y1=y1-v; }
  // 0x5f993d: fadd dword ptr [0x68e6d8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6d8u))); y1=y1+v; }
  // 0x5f9943: call 0x662c40
  esp-=4; W32(esp,0x5f9948u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5f9948: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f9949: lea eax, [edi*8]
  eax=(uint32_t)((uint32_t)(edi*8u));
  // 0x5f9950: sub esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5f9952: sub esi, 0x40
  { uint32_t a=esi, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5f9955: mov dword ptr [esp + 0x1c], esi
  W32((uint32_t)(esp+0x1cu),esi);
  // 0x5f9959: fild dword ptr [esp + 0x1c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x1cu)));
  // 0x5f995d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5f995e: fmul dword ptr [0x68e6e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6e0u))); y1=y1*v; }
  // 0x5f9964: fsub dword ptr [0x68e6dc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6dcu))); y1=y1-v; }
  // 0x5f996a: fadd dword ptr [0x68e6d8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6d8u))); y1=y1+v; }
  // 0x5f9970: call 0x662c40
  esp-=4; W32(esp,0x5f9975u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5f9975: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f9976: call 0x601970
  esp-=4; W32(esp,0x5f997bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00601970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5f997b: movzx edi, word ptr [0x70c9caa]
  edi=(uint32_t)(R16((uint32_t)(0x70c9caau)));
  // 0x5f9982: mov esi, dword ptr [0x70ca814]
  esi=(uint32_t)(R32((uint32_t)(0x70ca814u)));
  // 0x5f9988: add esi, 0x8380
  { uint32_t a=esi, b=0x8380u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5f998e: and edi, 0xfffffffe
  { uint32_t r=edi&0xfffffffeu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5f9991: lea ecx, [esi + edi*8 + 0x40]
  ecx=(uint32_t)((uint32_t)(esi+edi*8u+0x40u));
  // 0x5f9995: mov dword ptr [esp + 0x24], ecx
  W32((uint32_t)(esp+0x24u),ecx);
  // 0x5f9999: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5f999b: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5f999c: fild dword ptr [esp + 0x2c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x2cu)));
  // 0x5f99a0: fmul dword ptr [0x68e6e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6e0u))); y1=y1*v; }
  // 0x5f99a6: fsub dword ptr [0x68e6dc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6dcu))); y1=y1-v; }
  // 0x5f99ac: fadd dword ptr [0x68e6d8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6d8u))); y1=y1+v; }
  // 0x5f99b2: call 0x662c40
  esp-=4; W32(esp,0x5f99b7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5f99b7: lea edx, [edi*8]
  edx=(uint32_t)((uint32_t)(edi*8u));
  // 0x5f99be: sub esi, edx
  { uint32_t a=esi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5f99c0: sub esi, 0x40
  { uint32_t a=esi, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5f99c3: mov dword ptr [esp + 0x2c], esi
  W32((uint32_t)(esp+0x2cu),esi);
  // 0x5f99c7: fild dword ptr [esp + 0x2c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x2cu)));
  // 0x5f99cb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f99cc: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5f99cd: fmul dword ptr [0x68e6e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6e0u))); y1=y1*v; }
  // 0x5f99d3: fsub dword ptr [0x68e6dc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6dcu))); y1=y1-v; }
  // 0x5f99d9: fadd dword ptr [0x68e6d8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6d8u))); y1=y1+v; }
  // 0x5f99df: call 0x662c40
  esp-=4; W32(esp,0x5f99e4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5f99e4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f99e5: call 0x601970
  esp-=4; W32(esp,0x5f99eau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00601970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5f99ea: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f99ed: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f99ee: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f99ef: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5f99f0: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5f99f1: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5f99f2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005f9a00(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f9a00: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f9a03: movzx eax, word ptr [0x70c9ca4]
  eax=(uint32_t)(R16((uint32_t)(0x70c9ca4u)));
  // 0x5f9a0a: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5f9a0b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f9a0c: mov esi, dword ptr [0x70ca814]
  esi=(uint32_t)(R32((uint32_t)(0x70ca814u)));
  // 0x5f9a12: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5f9a15: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5f9a17: mov dword ptr [esp + 8], eax
  W32((uint32_t)(esp+0x8u),eax);
  // 0x5f9a1b: fild dword ptr [esp + 8]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x8u)));
  // 0x5f9a1f: fmul dword ptr [0x68e6e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6e0u))); y1=y1*v; }
  // 0x5f9a25: fsub dword ptr [0x68e6dc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6dcu))); y1=y1-v; }
  // 0x5f9a2b: fadd dword ptr [0x68e6d8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6d8u))); y1=y1+v; }
  // 0x5f9a31: call 0x662c40
  esp-=4; W32(esp,0x5f9a36u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5f9a36: movzx ecx, word ptr [0x70c9ca6]
  ecx=(uint32_t)(R16((uint32_t)(0x70c9ca6u)));
  // 0x5f9a3d: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5f9a40: add ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5f9a42: mov dword ptr [esp + 8], ecx
  W32((uint32_t)(esp+0x8u),ecx);
  // 0x5f9a46: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x5f9a48: fild dword ptr [esp + 8]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x8u)));
  // 0x5f9a4c: fmul dword ptr [0x68e6e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6e0u))); y1=y1*v; }
  // 0x5f9a52: fsub dword ptr [0x68e6dc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6dcu))); y1=y1-v; }
  // 0x5f9a58: fadd dword ptr [0x68e6d8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6d8u))); y1=y1+v; }
  // 0x5f9a5e: call 0x662c40
  esp-=4; W32(esp,0x5f9a63u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5f9a63: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x5f9a67: call 0x601940
  esp-=4; W32(esp,0x5f9a6cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00601940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5f9a6c: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f9a6e: cmp word ptr [0x70c9cb8], ax
  { uint32_t a=R16((uint32_t)(0x70c9cb8u)), b=(eax&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f9a75: jle 0x5f9b0e
  if (((int16_t)fa<=(int16_t)fb)) goto L_005f9b0e;
  // 0x5f9a7b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5f9a7c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5f9a7d: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_005f9a80:;
  // 0x5f9a80: movsx esi, word ptr [0x70c9cba]
  esi=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0x70c9cbau)));
  // 0x5f9a87: mov ebx, dword ptr [0x70ca818]
  ebx=(uint32_t)(R32((uint32_t)(0x70ca818u)));
  // 0x5f9a8d: shl esi, 1
  { uint32_t n=0x1u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x5f9a8f: movzx edx, word ptr [esi + 0x70c9cb0]
  edx=(uint32_t)(R16((uint32_t)(esi+0x70c9cb0u)));
  // 0x5f9a96: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5f9a97: shl edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5f9a9a: add edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5f9a9c: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x5f9aa0: lea edi, [eax + 1]
  edi=(uint32_t)((uint32_t)(eax+0x1u));
  // 0x5f9aa3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5f9aa4: fild dword ptr [esp + 0x14]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x14u)));
  // 0x5f9aa8: fmul dword ptr [0x68e6e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6e0u))); y1=y1*v; }
  // 0x5f9aae: fsub dword ptr [0x68e6dc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6dcu))); y1=y1-v; }
  // 0x5f9ab4: fadd dword ptr [0x68e6d8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6d8u))); y1=y1+v; }
  // 0x5f9aba: call 0x662c40
  esp-=4; W32(esp,0x5f9abfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5f9abf: movzx ecx, word ptr [esi + 0x70c9ca8]
  ecx=(uint32_t)(R16((uint32_t)(esi+0x70c9ca8u)));
  // 0x5f9ac6: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5f9ac7: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5f9aca: add ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5f9acc: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x5f9ad0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f9ad1: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5f9ad5: fild dword ptr [esp + 0x18]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x18u)));
  // 0x5f9ad9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f9ada: fmul dword ptr [0x68e6e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6e0u))); y1=y1*v; }
  // 0x5f9ae0: fsub dword ptr [0x68e6dc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6dcu))); y1=y1-v; }
  // 0x5f9ae6: fadd dword ptr [0x68e6d8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6d8u))); y1=y1+v; }
  // 0x5f9aec: call 0x662c40
  esp-=4; W32(esp,0x5f9af1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5f9af1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f9af2: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5f9af3: call 0x601970
  esp-=4; W32(esp,0x5f9af8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00601970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5f9af8: movsx edx, word ptr [0x70c9cb8]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0x70c9cb8u)));
  // 0x5f9aff: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5f9b01: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f9b04: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f9b06: jl 0x5f9a80
  if (((int32_t)fa<(int32_t)fb)) goto L_005f9a80;
  // 0x5f9b0c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f9b0d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_005f9b0e:;
  // 0x5f9b0e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f9b0f: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5f9b10: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f9b13: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005f9ba0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f9ba0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5f9ba1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f9ba2: mov esi, dword ptr [0x70ca820]
  esi=(uint32_t)(R32((uint32_t)(0x70ca820u)));
  // 0x5f9ba8: cmp esi, 0x1d
  { uint32_t a=esi, b=0x1du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f9bab: jle 0x5f9be3
  if (((int32_t)fa<=(int32_t)fb)) goto L_005f9be3;
  // 0x5f9bad: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5f9bae: mov edi, dword ptr [0x70ca824]
  edi=(uint32_t)(R32((uint32_t)(0x70ca824u)));
  // 0x5f9bb4: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5f9bb6: mov ecx, 0x20
  ecx=(uint32_t)(0x20u);
  // 0x5f9bbb: sub ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5f9bbd: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5f9bbf: call 0x663d90
  esp-=4; W32(esp,0x5f9bc4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00663d90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f9bc4: mov ebx, dword ptr [0x70ca838]
  ebx=(uint32_t)(R32((uint32_t)(0x70ca838u)));
  // 0x5f9bca: mov ecx, dword ptr [0x70ca83c]
  ecx=(uint32_t)(R32((uint32_t)(0x70ca83cu)));
  // 0x5f9bd0: add edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5f9bd3: or ebx, eax
  { uint32_t r=ebx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5f9bd5: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5f9bd7: mov dword ptr [0x70ca824], edi
  W32((uint32_t)(0x70ca824u),edi);
  // 0x5f9bdd: sub esi, 0x20
  { uint32_t a=esi, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5f9be0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f9be1: jmp 0x5f9bef
  goto L_005f9bef;
L_005f9be3:;
  // 0x5f9be3: mov ecx, dword ptr [0x70ca83c]
  ecx=(uint32_t)(R32((uint32_t)(0x70ca83cu)));
  // 0x5f9be9: mov ebx, dword ptr [0x70ca838]
  ebx=(uint32_t)(R32((uint32_t)(0x70ca838u)));
L_005f9bef:;
  // 0x5f9bef: mov al, bl
  eax=(eax&0xffffff00u)|((uint32_t)((ebx&0xffu))&0xffu);
  // 0x5f9bf1: shrd ebx, ecx, 3
  { uint32_t n=(0x3u)&31u, d=ebx, s=ecx, r; if (n) { r=(d>>n)|(s<<(32u-n)); cf=(d>>(n-1u))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x5f9bf5: add esi, 3
  { uint32_t a=esi, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5f9bf8: mov dword ptr [0x70ca820], esi
  W32((uint32_t)(0x70ca820u),esi);
  // 0x5f9bfe: shr ecx, 3
  { uint32_t n=0x3u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5f9c01: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f9c02: mov dword ptr [0x70ca838], ebx
  W32((uint32_t)(0x70ca838u),ebx);
  // 0x5f9c08: and al, 7
  { uint32_t r=(eax&0xffu)&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5f9c0a: mov dword ptr [0x70ca83c], ecx
  W32((uint32_t)(0x70ca83cu),ecx);
  // 0x5f9c10: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5f9c11: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f9c20(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f9c20: movsx eax, word ptr [0x70c9c98]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0x70c9c98u)));
  // 0x5f9c27: movzx ecx, word ptr [0x70ca1d8]
  ecx=(uint32_t)(R16((uint32_t)(0x70ca1d8u)));
  // 0x5f9c2e: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f9c30: jge 0x5f9ca9
  if (((int32_t)fa>=(int32_t)fb)) goto L_005f9ca9;
  // 0x5f9c32: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5f9c36: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5f9c39: lea edx, [eax + eax*4]
  edx=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x5f9c3c: mov eax, dword ptr [0x70ca1cc]
  eax=(uint32_t)(R32((uint32_t)(0x70ca1ccu)));
  // 0x5f9c41: lea eax, [eax + edx*4]
  eax=(uint32_t)((uint32_t)(eax+edx*4u));
  // 0x5f9c44: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5f9c48: mov word ptr [eax], cx
  W16((uint32_t)(eax),(ecx&0xffffu));
  // 0x5f9c4b: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5f9c4f: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5f9c52: mov word ptr [eax + 8], cx
  W16((uint32_t)(eax+0x8u),(ecx&0xffffu));
  // 0x5f9c56: shl edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5f9c59: mov word ptr [eax + 2], dx
  W16((uint32_t)(eax+0x2u),(edx&0xffffu));
  // 0x5f9c5d: mov word ptr [eax + 0xa], 0xfff7
  W16((uint32_t)(eax+0xau),0xfff7u);
  // 0x5f9c63: mov edx, dword ptr [0x70c9370]
  edx=(uint32_t)(R32((uint32_t)(0x70c9370u)));
  // 0x5f9c69: mov ecx, dword ptr [0x70c9358]
  ecx=(uint32_t)(R32((uint32_t)(0x70c9358u)));
  // 0x5f9c6f: shl edx, 0x18
  { uint32_t n=0x18u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5f9c72: or edx, ecx
  { uint32_t r=edx|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5f9c74: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x5f9c77: movsx ecx, word ptr [0x70c9ca2]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0x70c9ca2u)));
  // 0x5f9c7e: mov edx, dword ptr [0x70c935c]
  edx=(uint32_t)(R32((uint32_t)(0x70c935cu)));
  // 0x5f9c84: shl ecx, 0x18
  { uint32_t n=0x18u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5f9c87: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5f9c89: mov dword ptr [eax + 0x10], ecx
  W32((uint32_t)(eax+0x10u),ecx);
  // 0x5f9c8c: mov edx, dword ptr [0x70c9354]
  edx=(uint32_t)(R32((uint32_t)(0x70c9354u)));
  // 0x5f9c92: mov cx, word ptr [edx*4 + 0x721702]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edx*4u+0x721702u)))&0xffffu);
  // 0x5f9c9a: shl cx, 4
  { uint32_t n=0x4u, a=(ecx&0xffffu), r; { r=(a<<n)&0xffffu; cf=(a>>(16u-n))&1u; of=((r>>15)&1u)^cf; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); ecx=(ecx&0xffff0000u)|((uint32_t)(r)&0xffffu); } }
  // 0x5f9c9e: mov word ptr [eax + 6], cx
  W16((uint32_t)(eax+0x6u),(ecx&0xffffu));
  // 0x5f9ca2: inc word ptr [0x70c9c98]
  { uint32_t r=(R16((uint32_t)(0x70c9c98u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(0x70c9c98u),r); }
L_005f9ca9:;
  // 0x5f9ca9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f9cb0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f9cb0: movsx eax, word ptr [0x70c9c98]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0x70c9c98u)));
  // 0x5f9cb7: movzx ecx, word ptr [0x70ca1d8]
  ecx=(uint32_t)(R16((uint32_t)(0x70ca1d8u)));
  // 0x5f9cbe: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f9cc0: jge 0x5f9d9b
  if (((int32_t)fa>=(int32_t)fb)) goto L_005f9d9b;
  // 0x5f9cc6: lea edx, [eax + eax*4]
  edx=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x5f9cc9: mov eax, dword ptr [0x70ca1cc]
  eax=(uint32_t)(R32((uint32_t)(0x70ca1ccu)));
  // 0x5f9cce: lea ecx, [eax + edx*4]
  ecx=(uint32_t)((uint32_t)(eax+edx*4u));
  // 0x5f9cd1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f9cd2: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5f9cd6: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x5f9cd8: shl edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5f9cdb: mov word ptr [ecx], dx
  W16((uint32_t)(ecx),(edx&0xffffu));
  // 0x5f9cde: mov eax, dword ptr [0x70c9378]
  eax=(uint32_t)(R32((uint32_t)(0x70c9378u)));
  // 0x5f9ce3: test ah, 8
  { uint32_t r=((eax>>8)&0xffu)&0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5f9ce6: je 0x5f9cf5
  if ((fr==0)) goto L_005f9cf5;
  // 0x5f9ce8: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f9cea: mov ax, word ptr [0x70c9382]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(0x70c9382u)))&0xffffu);
  // 0x5f9cf0: shr ax, 1
  { uint32_t n=0x1u, a=(eax&0xffffu), r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); } }
  // 0x5f9cf3: jmp 0x5f9d08
  goto L_005f9d08;
L_005f9cf5:;
  // 0x5f9cf5: mov edx, dword ptr [0x70c9354]
  edx=(uint32_t)(R32((uint32_t)(0x70c9354u)));
  // 0x5f9cfb: movsx eax, word ptr [edx*4 + 0x721702]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edx*4u+0x721702u)));
  // 0x5f9d03: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5f9d04: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5f9d06: sar eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
L_005f9d08:;
  // 0x5f9d08: add eax, dword ptr [esp + 0x10]
  { uint32_t a=eax, b=R32((uint32_t)(esp+0x10u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5f9d0c: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5f9d0f: and eax, 0xffe0
  { uint32_t r=eax&0xffe0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f9d14: mov word ptr [ecx + 2], ax
  W16((uint32_t)(ecx+0x2u),(eax&0xffffu));
  // 0x5f9d18: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5f9d1c: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5f9d1e: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5f9d21: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f9d22: mov word ptr [ecx + 8], ax
  W16((uint32_t)(ecx+0x8u),(eax&0xffffu));
  // 0x5f9d26: mov word ptr [ecx + 0xa], 0xfe00
  W16((uint32_t)(ecx+0xau),0xfe00u);
  // 0x5f9d2c: movzx eax, byte ptr [0x70c935e]
  eax=(uint32_t)(R8((uint32_t)(0x70c935eu)));
  // 0x5f9d33: movzx edx, byte ptr [0x70c935a]
  edx=(uint32_t)(R8((uint32_t)(0x70c935au)));
  // 0x5f9d3a: movzx esi, byte ptr [0x70c935d]
  esi=(uint32_t)(R8((uint32_t)(0x70c935du)));
  // 0x5f9d41: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5f9d43: movzx eax, byte ptr [0x70c9359]
  eax=(uint32_t)(R8((uint32_t)(0x70c9359u)));
  // 0x5f9d4a: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5f9d4c: mov esi, dword ptr [0x70c9358]
  esi=(uint32_t)(R32((uint32_t)(0x70c9358u)));
  // 0x5f9d52: shl edx, 0xf
  { uint32_t n=0xfu, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5f9d55: shl eax, 7
  { uint32_t n=0x7u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5f9d58: and edx, 0xffff00ff
  { uint32_t r=edx&0xffff00ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5f9d5e: or edx, eax
  { uint32_t r=edx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5f9d60: mov eax, dword ptr [0x70c935c]
  eax=(uint32_t)(R32((uint32_t)(0x70c935cu)));
  // 0x5f9d65: and eax, 0xff
  { uint32_t r=eax&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f9d6a: and esi, 0xff
  { uint32_t r=esi&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5f9d70: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5f9d72: and edx, 0xffffff00
  { uint32_t r=edx&0xffffff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5f9d78: shr eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5f9d7a: or edx, eax
  { uint32_t r=edx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5f9d7c: mov eax, dword ptr [0x70c9370]
  eax=(uint32_t)(R32((uint32_t)(0x70c9370u)));
  // 0x5f9d81: shl eax, 0x18
  { uint32_t n=0x18u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5f9d84: or edx, eax
  { uint32_t r=edx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5f9d86: mov dword ptr [ecx + 0xc], edx
  W32((uint32_t)(ecx+0xcu),edx);
  // 0x5f9d89: movsx edx, word ptr [0x70c9ca2]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0x70c9ca2u)));
  // 0x5f9d90: mov dword ptr [ecx + 0x10], edx
  W32((uint32_t)(ecx+0x10u),edx);
  // 0x5f9d93: inc word ptr [0x70c9c98]
  { uint32_t r=(R16((uint32_t)(0x70c9c98u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(0x70c9c98u),r); }
  // 0x5f9d9a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_005f9d9b:;
  // 0x5f9d9b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f9da0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f9da0: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f9da3: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5f9da4: mov ebp, dword ptr [esp + 0x18]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5f9da8: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5f9daa: cmp ebp, edx
  { uint32_t a=ebp, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f9dac: jne 0x5f9db5
  if ((fa!=fb)) goto L_005f9db5;
  // 0x5f9dae: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f9db0: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5f9db1: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f9db4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005f9db5:;
  // 0x5f9db5: mov eax, dword ptr [0x70c9378]
  eax=(uint32_t)(R32((uint32_t)(0x70c9378u)));
  // 0x5f9dba: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5f9dbb: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f9dbc: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5f9dbe: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5f9dc0: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5f9dc2: test ah, 8
  { uint32_t r=((eax>>8)&0xffu)&0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5f9dc5: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x5f9dc9: mov dword ptr [esp + 0xc], edx
  W32((uint32_t)(esp+0xcu),edx);
  // 0x5f9dcd: je 0x5f9dda
  if ((fr==0)) goto L_005f9dda;
  // 0x5f9dcf: mov eax, dword ptr [0x70c9380]
  eax=(uint32_t)(R32((uint32_t)(0x70c9380u)));
  // 0x5f9dd4: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x5f9dd8: jmp 0x5f9dec
  goto L_005f9dec;
L_005f9dda:;
  // 0x5f9dda: mov eax, dword ptr [0x70c9354]
  eax=(uint32_t)(R32((uint32_t)(0x70c9354u)));
  // 0x5f9ddf: mov ax, word ptr [eax*4 + 0x721700]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax*4u+0x721700u)))&0xffffu);
  // 0x5f9de7: mov word ptr [esp + 0x20], ax
  W16((uint32_t)(esp+0x20u),(eax&0xffffu));
L_005f9dec:;
  // 0x5f9dec: mov eax, dword ptr [0x70c9354]
  eax=(uint32_t)(R32((uint32_t)(0x70c9354u)));
  // 0x5f9df1: mov ax, word ptr [eax*4 + 0x721700]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax*4u+0x721700u)))&0xffffu);
  // 0x5f9df9: mov word ptr [esp + 0x14], ax
  W16((uint32_t)(esp+0x14u),(eax&0xffffu));
  // 0x5f9dfe: mov ax, word ptr [ebp]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp)))&0xffffu);
  // 0x5f9e02: add ebp, 2
  { uint32_t a=ebp, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x5f9e05: cmp ax, 0xffff
  { uint32_t a=(eax&0xffffu), b=0xffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f9e09: je 0x5f9fea
  if ((fa==fb)) goto L_005f9fea;
  // 0x5f9e0f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
L_005f9e10:;
  // 0x5f9e10: cmp ax, 0x7fff
  { uint32_t a=(eax&0xffffu), b=0x7fffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f9e14: jae 0x5f9e83
  if ((fa>=fb)) goto L_005f9e83;
  // 0x5f9e16: test ax, ax
  { uint32_t r=(eax&0xffffu)&(eax&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x5f9e19: jne 0x5f9e34
  if ((fr!=0)) goto L_005f9e34;
  // 0x5f9e1b: movzx eax, word ptr [esp + 0x24]
  eax=(uint32_t)(R16((uint32_t)(esp+0x24u)));
  // 0x5f9e20: movzx edi, word ptr [esp + 0x18]
  edi=(uint32_t)(R16((uint32_t)(esp+0x18u)));
  // 0x5f9e25: lea eax, [eax + eax*4]
  eax=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x5f9e28: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5f9e29: idiv edi
  { int32_t d=(int32_t)edi; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x5f9e29u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x5f9e2b: lea esi, [esi + eax + 2]
  esi=(uint32_t)((uint32_t)(esi+eax+0x2u));
  // 0x5f9e2f: jmp 0x5f9f76
  goto L_005f9f76;
L_005f9e34:;
  // 0x5f9e34: cmp ax, 0xe0
  { uint32_t a=(eax&0xffffu), b=0xe0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f9e38: jb 0x5f9e47
  if ((fa<fb)) goto L_005f9e47;
  // 0x5f9e3a: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5f9e3e: lea esi, [esi + edx + 2]
  esi=(uint32_t)((uint32_t)(esi+edx+0x2u));
  // 0x5f9e42: jmp 0x5f9f76
  goto L_005f9f76;
L_005f9e47:;
  // 0x5f9e47: mov edx, dword ptr [0x70c9354]
  edx=(uint32_t)(R32((uint32_t)(0x70c9354u)));
  // 0x5f9e4d: mov edx, dword ptr [edx*4 + 0x70a22c8]
  edx=(uint32_t)(R32((uint32_t)(edx*4u+0x70a22c8u)));
  // 0x5f9e54: movzx edi, word ptr [esp + 0x18]
  edi=(uint32_t)(R16((uint32_t)(esp+0x18u)));
  // 0x5f9e59: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x5f9e5c: movzx eax, byte ptr [edx + eax + 0x10]
  eax=(uint32_t)(R8((uint32_t)(edx+eax+0x10u)));
  // 0x5f9e61: movzx edx, word ptr [esp + 0x24]
  edx=(uint32_t)(R16((uint32_t)(esp+0x24u)));
  // 0x5f9e66: imul eax, edx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)edx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x5f9e69: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5f9e6a: idiv edi
  { int32_t d=(int32_t)edi; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x5f9e6au); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x5f9e6c: lea esi, [esi + eax + 2]
  esi=(uint32_t)((uint32_t)(esi+eax+0x2u));
  // 0x5f9e70: cmp dword ptr [0x70c9354], 1
  { uint32_t a=R32((uint32_t)(0x70c9354u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f9e77: jne 0x5f9f76
  if ((fa!=fb)) goto L_005f9f76;
  // 0x5f9e7d: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5f9e7e: jmp 0x5f9f76
  goto L_005f9f76;
L_005f9e83:;
  // 0x5f9e83: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x5f9e85: and edx, 0xff00
  { uint32_t r=edx&0xff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5f9e8b: cmp dx, 0xff00
  { uint32_t a=(edx&0xffffu), b=0xff00u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f9e90: jne 0x5f9f4e
  if ((fa!=fb)) goto L_005f9f4e;
  // 0x5f9e96: movzx edx, ax
  edx=(uint32_t)((eax&0xffffu));
  // 0x5f9e99: mov edi, edx
  edi=(uint32_t)(edx);
  // 0x5f9e9b: sub edi, 0xfffd
  { uint32_t a=edi, b=0xfffdu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5f9ea1: je 0x5f9f31
  if ((fa==fb)) goto L_005f9f31;
  // 0x5f9ea7: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5f9ea8: je 0x5f9f27
  if (zf) goto L_005f9f27;
  // 0x5f9eaa: cmp ax, 0xffe0
  { uint32_t a=(eax&0xffffu), b=0xffe0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f9eae: jb 0x5f9f76
  if ((fa<fb)) goto L_005f9f76;
  // 0x5f9eb4: cmp ax, 0xffe9
  { uint32_t a=(eax&0xffffu), b=0xffe9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f9eb8: ja 0x5f9f76
  if ((fa>fb)) goto L_005f9f76;
  // 0x5f9ebe: mov dword ptr [esp + 0x14], ebp
  W32((uint32_t)(esp+0x14u),ebp);
  // 0x5f9ec2: lea ebp, [edx - 0xffe0]
  ebp=(uint32_t)((uint32_t)(edx+0xffff0020u));
  // 0x5f9ec8: shl ebp, 7
  { uint32_t n=0x7u, a=ebp, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); } }
  // 0x5f9ecb: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x5f9ecd: add ebp, 0x70c9cbe
  { uint32_t a=ebp, b=0x70c9cbeu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x5f9ed3: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_005f9ed5:;
  // 0x5f9ed5: mov ax, word ptr [ebp]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp)))&0xffffu);
  // 0x5f9ed9: add ebp, 2
  { uint32_t a=ebp, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
L_005f9edc:;
  // 0x5f9edc: cmp ax, 0xffff
  { uint32_t a=(eax&0xffffu), b=0xffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f9ee0: jne 0x5f9e10
  if ((fa!=fb)) goto L_005f9e10;
  // 0x5f9ee6: mov ebp, dword ptr [esp + 0x14]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5f9eea: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f9eec: je 0x5f9fcf
  if ((fr==0)) goto L_005f9fcf;
  // 0x5f9ef2: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f9ef4: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x5f9ef6: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x5f9efe: je 0x5f9fbe
  if ((fr==0)) goto L_005f9fbe;
  // 0x5f9f04: movzx ax, byte ptr [ebx]
  eax=(eax&0xffff0000u)|((uint32_t)(R8((uint32_t)(ebx)))&0xffffu);
  // 0x5f9f08: cmp ax, 0xe0
  { uint32_t a=(eax&0xffffu), b=0xe0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f9f0c: lea ecx, [ebx + 1]
  ecx=(uint32_t)((uint32_t)(ebx+0x1u));
  // 0x5f9f0f: jne 0x5f9fb0
  if ((fa!=fb)) goto L_005f9fb0;
  // 0x5f9f15: movzx ax, byte ptr [ecx]
  eax=(eax&0xffff0000u)|((uint32_t)(R8((uint32_t)(ecx)))&0xffffu);
  // 0x5f9f19: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5f9f1b: mov dh, byte ptr [ecx + 1]
  edx=(edx&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(ecx+0x1u)))&0xffu)<<8);
  // 0x5f9f1e: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5f9f1f: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f9f21: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5f9f22: jmp 0x5f9fc5
  goto L_005f9fc5;
L_005f9f27:;
  // 0x5f9f27: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5f9f2b: lea esi, [esi + eax + 2]
  esi=(uint32_t)((uint32_t)(esi+eax+0x2u));
  // 0x5f9f2f: jmp 0x5f9f76
  goto L_005f9f76;
L_005f9f31:;
  // 0x5f9f31: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5f9f35: mov edi, dword ptr [esp + 0x20]
  edi=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5f9f39: movzx edx, si
  edx=(uint32_t)((esi&0xffffu));
  // 0x5f9f3c: movzx esi, ax
  esi=(uint32_t)((eax&0xffffu));
  // 0x5f9f3f: sub edx, 2
  { uint32_t a=edx, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5f9f42: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f9f43: mov dword ptr [edi + esi*4], edx
  W32((uint32_t)(edi+esi*4u),edx);
  // 0x5f9f46: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x5f9f4a: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5f9f4c: jmp 0x5f9f76
  goto L_005f9f76;
L_005f9f4e:;
  // 0x5f9f4e: cmp dx, 0xfd00
  { uint32_t a=(edx&0xffffu), b=0xfd00u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f9f53: jne 0x5f9f5e
  if ((fa!=fb)) goto L_005f9f5e;
  // 0x5f9f55: and eax, 0xff
  { uint32_t r=eax&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f9f5a: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5f9f5c: jmp 0x5f9f76
  goto L_005f9f76;
L_005f9f5e:;
  // 0x5f9f5e: cmp dx, 0xfc00
  { uint32_t a=(edx&0xffffu), b=0xfc00u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f9f63: jne 0x5f9f6e
  if ((fa!=fb)) goto L_005f9f6e;
  // 0x5f9f65: and eax, 0xff
  { uint32_t r=eax&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f9f6a: sub esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5f9f6c: jmp 0x5f9f76
  goto L_005f9f76;
L_005f9f6e:;
  // 0x5f9f6e: cmp ax, 0x8000
  { uint32_t a=(eax&0xffffu), b=0x8000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f9f72: jne 0x5f9f76
  if ((fa!=fb)) goto L_005f9f76;
  // 0x5f9f74: mov ecx, ebp
  ecx=(uint32_t)(ebp);
L_005f9f76:;
  // 0x5f9f76: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f9f78: je 0x5f9ed5
  if ((fr==0)) goto L_005f9ed5;
  // 0x5f9f7e: movzx ax, byte ptr [ecx]
  eax=(eax&0xffff0000u)|((uint32_t)(R8((uint32_t)(ecx)))&0xffffu);
  // 0x5f9f82: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5f9f83: cmp ax, 0xe0
  { uint32_t a=(eax&0xffffu), b=0xe0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f9f87: jne 0x5f9f9b
  if ((fa!=fb)) goto L_005f9f9b;
  // 0x5f9f89: movzx ax, byte ptr [ecx]
  eax=(eax&0xffff0000u)|((uint32_t)(R8((uint32_t)(ecx)))&0xffffu);
  // 0x5f9f8d: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5f9f8f: mov dh, byte ptr [ecx + 1]
  edx=(edx&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(ecx+0x1u)))&0xffu)<<8);
  // 0x5f9f92: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5f9f93: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f9f95: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5f9f96: jmp 0x5f9edc
  goto L_005f9edc;
L_005f9f9b:;
  // 0x5f9f9b: jbe 0x5f9edc
  if ((cf|zf)) goto L_005f9edc;
  // 0x5f9fa1: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5f9fa3: mov dh, al
  edx=(edx&0xffff00ffu)|(((uint32_t)((eax&0xffu))&0xffu)<<8);
  // 0x5f9fa5: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5f9fa6: mov dl, byte ptr [ecx - 1]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0xffffffffu)))&0xffu);
  // 0x5f9fa9: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x5f9fab: jmp 0x5f9edc
  goto L_005f9edc;
L_005f9fb0:;
  // 0x5f9fb0: jbe 0x5f9fc5
  if ((cf|zf)) goto L_005f9fc5;
  // 0x5f9fb2: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5f9fb4: mov dh, al
  edx=(edx&0xffff00ffu)|(((uint32_t)((eax&0xffu))&0xffu)<<8);
  // 0x5f9fb6: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5f9fb7: mov dl, byte ptr [ecx - 1]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0xffffffffu)))&0xffu);
  // 0x5f9fba: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x5f9fbc: jmp 0x5f9fc5
  goto L_005f9fc5;
L_005f9fbe:;
  // 0x5f9fbe: mov ax, word ptr [ebp]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp)))&0xffffu);
  // 0x5f9fc2: add ebp, 2
  { uint32_t a=ebp, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
L_005f9fc5:;
  // 0x5f9fc5: cmp ax, 0xffff
  { uint32_t a=(eax&0xffffu), b=0xffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f9fc9: jne 0x5f9e10
  if ((fa!=fb)) goto L_005f9e10;
L_005f9fcf:;
  // 0x5f9fcf: test si, si
  { uint32_t r=(esi&0xffffu)&(esi&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x5f9fd2: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5f9fd6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f9fd7: je 0x5f9fea
  if ((fr==0)) goto L_005f9fea;
  // 0x5f9fd9: movzx eax, si
  eax=(uint32_t)((esi&0xffffu));
  // 0x5f9fdc: mov esi, dword ptr [esp + 0x1c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5f9fe0: movzx ecx, dx
  ecx=(uint32_t)((edx&0xffffu));
  // 0x5f9fe3: sub eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5f9fe6: mov dword ptr [esi + ecx*4], eax
  W32((uint32_t)(esi+ecx*4u),eax);
  // 0x5f9fe9: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
L_005f9fea:;
  // 0x5f9fea: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f9feb: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5f9fec: movzx eax, dx
  eax=(uint32_t)((edx&0xffffu));
  // 0x5f9fef: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5f9ff0: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f9ff3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005fa000(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5fa000: sub esp, 0x90
  { uint32_t a=esp, b=0x90u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fa006: mov eax, 0x808080
  eax=(uint32_t)(0x808080u);
  // 0x5fa00b: mov dword ptr [esp], eax
  W32((uint32_t)(esp),eax);
  // 0x5fa00f: mov dword ptr [esp + 4], eax
  W32((uint32_t)(esp+0x4u),eax);
  // 0x5fa013: mov eax, 0x806060
  eax=(uint32_t)(0x806060u);
  // 0x5fa018: mov dword ptr [esp + 8], eax
  W32((uint32_t)(esp+0x8u),eax);
  // 0x5fa01c: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x5fa020: mov eax, 0x303080
  eax=(uint32_t)(0x303080u);
  // 0x5fa025: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x5fa029: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x5fa02d: mov eax, 0x408040
  eax=(uint32_t)(0x408040u);
  // 0x5fa032: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x5fa036: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x5fa03a: mov eax, 0x308080
  eax=(uint32_t)(0x308080u);
  // 0x5fa03f: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x5fa043: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x5fa047: mov ecx, 0x2810e0
  ecx=(uint32_t)(0x2810e0u);
  // 0x5fa04c: mov dword ptr [esp + 0x58], ecx
  W32((uint32_t)(esp+0x58u),ecx);
  // 0x5fa050: mov dword ptr [esp + 0x5c], ecx
  W32((uint32_t)(esp+0x5cu),ecx);
  // 0x5fa054: mov eax, 0x808030
  eax=(uint32_t)(0x808030u);
  // 0x5fa059: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x5fa05d: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
  // 0x5fa061: mov ecx, 0xa05870
  ecx=(uint32_t)(0xa05870u);
  // 0x5fa066: mov dword ptr [esp + 0x60], ecx
  W32((uint32_t)(esp+0x60u),ecx);
  // 0x5fa06a: mov dword ptr [esp + 0x64], ecx
  W32((uint32_t)(esp+0x64u),ecx);
  // 0x5fa06e: mov eax, 0x803080
  eax=(uint32_t)(0x803080u);
  // 0x5fa073: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x5fa077: mov dword ptr [esp + 0x34], eax
  W32((uint32_t)(esp+0x34u),eax);
  // 0x5fa07b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5fa07d: mov ecx, 0x38d088
  ecx=(uint32_t)(0x38d088u);
  // 0x5fa082: mov dword ptr [esp + 0x68], ecx
  W32((uint32_t)(esp+0x68u),ecx);
  // 0x5fa086: mov dword ptr [esp + 0x6c], ecx
  W32((uint32_t)(esp+0x6cu),ecx);
  // 0x5fa08a: mov dword ptr [esp + 0x48], eax
  W32((uint32_t)(esp+0x48u),eax);
  // 0x5fa08e: mov dword ptr [esp + 0x4c], eax
  W32((uint32_t)(esp+0x4cu),eax);
  // 0x5fa092: mov eax, 0x202020
  eax=(uint32_t)(0x202020u);
  // 0x5fa097: mov ecx, 0x10f8f8
  ecx=(uint32_t)(0x10f8f8u);
  // 0x5fa09c: mov dword ptr [esp + 0x70], ecx
  W32((uint32_t)(esp+0x70u),ecx);
  // 0x5fa0a0: mov dword ptr [esp + 0x74], ecx
  W32((uint32_t)(esp+0x74u),ecx);
  // 0x5fa0a4: mov dword ptr [esp + 0x54], eax
  W32((uint32_t)(esp+0x54u),eax);
  // 0x5fa0a8: mov ecx, 0xa8b820
  ecx=(uint32_t)(0xa8b820u);
  // 0x5fa0ad: mov dword ptr [esp + 0x80], eax
  W32((uint32_t)(esp+0x80u),eax);
  // 0x5fa0b4: mov dword ptr [esp + 0x84], eax
  W32((uint32_t)(esp+0x84u),eax);
  // 0x5fa0bb: mov dword ptr [esp + 0x88], eax
  W32((uint32_t)(esp+0x88u),eax);
  // 0x5fa0c2: mov eax, dword ptr [esp + 0x94]
  eax=(uint32_t)(R32((uint32_t)(esp+0x94u)));
  // 0x5fa0c9: mov dword ptr [esp + 0x38], 0xa05050
  W32((uint32_t)(esp+0x38u),0xa05050u);
  // 0x5fa0d1: mov dword ptr [esp + 0x3c], 0x50a050
  W32((uint32_t)(esp+0x3cu),0x50a050u);
  // 0x5fa0d9: mov dword ptr [esp + 0x40], 0x30
  W32((uint32_t)(esp+0x40u),0x30u);
  // 0x5fa0e1: mov dword ptr [esp + 0x44], 0x202050
  W32((uint32_t)(esp+0x44u),0x202050u);
  // 0x5fa0e9: mov dword ptr [esp + 0x50], 0x909090
  W32((uint32_t)(esp+0x50u),0x909090u);
  // 0x5fa0f1: mov dword ptr [esp + 0x78], ecx
  W32((uint32_t)(esp+0x78u),ecx);
  // 0x5fa0f5: mov dword ptr [esp + 0x7c], ecx
  W32((uint32_t)(esp+0x7cu),ecx);
  // 0x5fa0f9: mov dword ptr [esp + 0x8c], 0x40404
  W32((uint32_t)(esp+0x8cu),0x40404u);
  // 0x5fa104: mov ecx, dword ptr [esp + eax*8]
  ecx=(uint32_t)(R32((uint32_t)(esp+eax*8u)));
  // 0x5fa108: mov edx, dword ptr [esp + eax*8 + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+eax*8u+0x4u)));
  // 0x5fa10c: mov dword ptr [0x70c9358], ecx
  W32((uint32_t)(0x70c9358u),ecx);
  // 0x5fa112: mov dword ptr [0x70c935c], edx
  W32((uint32_t)(0x70c935cu),edx);
  // 0x5fa118: add esp, 0x90
  { uint32_t a=esp, b=0x90u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5fa11e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}
