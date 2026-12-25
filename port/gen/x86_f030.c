#include "x86rt.h"
#include "x86_funcs.h"

void F_0045cad0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x45cad0: mov dword ptr [0x86a980], 0x868020
  W32((uint32_t)(0x86a980u),0x868020u);
  // 0x45cada: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0045cae0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x45cae0: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45cae3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x45cae4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x45cae5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x45cae6: mov esi, dword ptr [0x86a980]
  esi=(uint32_t)(R32((uint32_t)(0x86a980u)));
  // 0x45caec: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x45caed: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x45caef: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x45caf0: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x45caf2: call 0x445770
  esp-=4; W32(esp,0x45caf7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00445770(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45caf7: shl eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x45cafa: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x45cafc: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x45cb00: call 0x445770
  esp-=4; W32(esp,0x45cb05u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00445770(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45cb05: shl eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x45cb08: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x45cb09: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x45cb0d: mov dword ptr [esp + 0x1c], esi
  W32((uint32_t)(esp+0x1cu),esi);
  // 0x45cb11: call 0x45c700
  esp-=4; W32(esp,0x45cb16u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0045c700(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45cb16: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x45cb18: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x45cb19: sub esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x45cb1c: call 0x4457c0
  esp-=4; W32(esp,0x45cb21u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004457c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45cb21: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45cb23: mov dword ptr [esi + 0xc], edi
  W32((uint32_t)(esi+0xcu),edi);
  // 0x45cb26: mov dword ptr [esi + 8], edi
  W32((uint32_t)(esi+0x8u),edi);
  // 0x45cb29: and ecx, 0x7fff
  { uint32_t r=ecx&0x7fffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x45cb2f: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x45cb31: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45cb34: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x45cb35: or ecx, 0x30000000
  { uint32_t r=ecx|0x30000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x45cb3b: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
  // 0x45cb3d: and edx, 0x7fffffff
  { uint32_t r=edx&0x7fffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45cb43: mov dword ptr [esi + 4], edx
  W32((uint32_t)(esi+0x4u),edx);
  // 0x45cb46: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45cb48: and eax, 0x7fff
  { uint32_t r=eax&0x7fffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45cb4d: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x45cb50: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45cb51: or eax, 0x50000000
  { uint32_t r=eax|0x50000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45cb56: mov dword ptr [esi - 4], eax
  W32((uint32_t)(esi+0xfffffffcu),eax);
  // 0x45cb59: mov dword ptr [esi], 0x10000004
  W32((uint32_t)(esi),0x10000004u);
  // 0x45cb5f: mov dword ptr [esi + 4], edi
  W32((uint32_t)(esi+0x4u),edi);
  // 0x45cb62: mov dword ptr [esi + 8], edi
  W32((uint32_t)(esi+0x8u),edi);
  // 0x45cb65: mov dword ptr [esi + 0xc], 0x50000004
  W32((uint32_t)(esi+0xcu),0x50000004u);
  // 0x45cb6c: mov dword ptr [esi + 0x1c], edi
  W32((uint32_t)(esi+0x1cu),edi);
  // 0x45cb6f: mov dword ptr [esi + 0x14], 0x10000000
  W32((uint32_t)(esi+0x14u),0x10000000u);
  // 0x45cb76: mov dword ptr [esi + 0x10], 0x8003
  W32((uint32_t)(esi+0x10u),0x8003u);
  // 0x45cb7d: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x45cb80: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x45cb83: mov ebx, 0xe
  ebx=(uint32_t)(0xeu);
  // 0x45cb88: mov dword ptr [esi - 8], ebx
  W32((uint32_t)(esi+0xfffffff8u),ebx);
  // 0x45cb8b: mov dword ptr [esi + 8], 0x3b
  W32((uint32_t)(esi+0x8u),0x3bu);
  // 0x45cb92: mov dword ptr [esi + 0xc], edi
  W32((uint32_t)(esi+0xcu),edi);
  // 0x45cb95: mov dword ptr [esi], 0x8080
  W32((uint32_t)(esi),0x8080u);
  // 0x45cb9b: mov dword ptr [esi + 4], edi
  W32((uint32_t)(esi+0x4u),edi);
  // 0x45cb9e: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x45cba1: mov dword ptr [esi + 8], 0x47
  W32((uint32_t)(esi+0x8u),0x47u);
  // 0x45cba8: mov dword ptr [esi + 0xc], edi
  W32((uint32_t)(esi+0xcu),edi);
  // 0x45cbab: mov dword ptr [esi], 0x38000
  W32((uint32_t)(esi),0x38000u);
  // 0x45cbb1: mov dword ptr [esi + 4], edi
  W32((uint32_t)(esi+0x4u),edi);
  // 0x45cbb4: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x45cbb7: mov dword ptr [esi + 8], 0x42
  W32((uint32_t)(esi+0x8u),0x42u);
  // 0x45cbbe: mov dword ptr [esi + 0xc], edi
  W32((uint32_t)(esi+0xcu),edi);
  // 0x45cbc1: mov dword ptr [esi], 0x88
  W32((uint32_t)(esi),0x88u);
  // 0x45cbc7: mov dword ptr [esi + 4], edi
  W32((uint32_t)(esi+0x4u),edi);
  // 0x45cbca: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x45cbcd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x45cbce: push 0x40
  { uint32_t v=0x40u; esp-=4; W32(esp,v); }
  // 0x45cbd0: call 0x445750
  esp-=4; W32(esp,0x45cbd5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00445750(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45cbd5: shl eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x45cbd8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45cbd9: call 0x45c7b0
  esp-=4; W32(esp,0x45cbdeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0045c7b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45cbde: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x45cbe0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x45cbe1: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x45cbe3: sub esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x45cbe6: call 0x445870
  esp-=4; W32(esp,0x45cbebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00445870(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45cbeb: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45cbed: and ecx, 0x7fff
  { uint32_t r=ecx&0x7fffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x45cbf3: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x45cbf4: or ecx, 0x30000000
  { uint32_t r=ecx|0x30000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x45cbfa: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
  // 0x45cbfc: mov dword ptr [esi + 0xc], edi
  W32((uint32_t)(esi+0xcu),edi);
  // 0x45cbff: mov dword ptr [esi + 8], edi
  W32((uint32_t)(esi+0x8u),edi);
  // 0x45cc02: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x45cc04: and edx, 0x7fffffff
  { uint32_t r=edx&0x7fffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45cc0a: mov dword ptr [esi + 4], edx
  W32((uint32_t)(esi+0x4u),edx);
  // 0x45cc0d: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45cc0f: and eax, 0x7fff
  { uint32_t r=eax&0x7fffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45cc14: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x45cc17: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45cc18: or eax, 0x50000000
  { uint32_t r=eax|0x50000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45cc1d: mov dword ptr [esi - 4], eax
  W32((uint32_t)(esi+0xfffffffcu),eax);
  // 0x45cc20: mov dword ptr [esi], 0x10000003
  W32((uint32_t)(esi),0x10000003u);
  // 0x45cc26: mov dword ptr [esi + 4], edi
  W32((uint32_t)(esi+0x4u),edi);
  // 0x45cc29: mov dword ptr [esi + 8], edi
  W32((uint32_t)(esi+0x8u),edi);
  // 0x45cc2c: mov dword ptr [esi + 0xc], 0x50000003
  W32((uint32_t)(esi+0xcu),0x50000003u);
  // 0x45cc33: mov dword ptr [esi + 0x1c], edi
  W32((uint32_t)(esi+0x1cu),edi);
  // 0x45cc36: mov dword ptr [esi + 0x18], ebx
  W32((uint32_t)(esi+0x18u),ebx);
  // 0x45cc39: mov dword ptr [esi + 0x14], 0x10000000
  W32((uint32_t)(esi+0x14u),0x10000000u);
  // 0x45cc40: mov dword ptr [esi + 0x10], 0x8002
  W32((uint32_t)(esi+0x10u),0x8002u);
  // 0x45cc47: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x45cc4a: mov dword ptr [esi + 0x18], 0x47
  W32((uint32_t)(esi+0x18u),0x47u);
  // 0x45cc51: mov dword ptr [esi + 0x1c], edi
  W32((uint32_t)(esi+0x1cu),edi);
  // 0x45cc54: mov dword ptr [esi + 0x10], 0x3c000
  W32((uint32_t)(esi+0x10u),0x3c000u);
  // 0x45cc5b: mov dword ptr [esi + 0x14], edi
  W32((uint32_t)(esi+0x14u),edi);
  // 0x45cc5e: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x45cc61: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x45cc64: mov dword ptr [esi + 8], 0x42
  W32((uint32_t)(esi+0x8u),0x42u);
  // 0x45cc6b: mov dword ptr [esi + 0xc], edi
  W32((uint32_t)(esi+0xcu),edi);
  // 0x45cc6e: mov dword ptr [esi], 0x98
  W32((uint32_t)(esi),0x98u);
  // 0x45cc74: mov dword ptr [esi + 4], edi
  W32((uint32_t)(esi+0x4u),edi);
  // 0x45cc77: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x45cc7a: mov ecx, 0x86a020
  ecx=(uint32_t)(0x86a020u);
  // 0x45cc7f: and ecx, 0x7fffffff
  { uint32_t r=ecx&0x7fffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x45cc85: mov dword ptr [esi], 0x30000061
  W32((uint32_t)(esi),0x30000061u);
  // 0x45cc8b: mov dword ptr [esi + 4], ecx
  W32((uint32_t)(esi+0x4u),ecx);
  // 0x45cc8e: mov dword ptr [esi + 8], edi
  W32((uint32_t)(esi+0x8u),edi);
  // 0x45cc91: mov dword ptr [esi + 0xc], 0x50000061
  W32((uint32_t)(esi+0xcu),0x50000061u);
  // 0x45cc98: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x45cc9a: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x45cc9d: call 0x445ab0
  esp-=4; W32(esp,0x45cca2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00445ab0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45cca2: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45cca4: and edx, 0x7fff
  { uint32_t r=edx&0x7fffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45ccaa: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45ccad: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45ccae: or edx, 0x30000000
  { uint32_t r=edx|0x30000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45ccb4: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x45ccb6: mov dword ptr [esi], edx
  W32((uint32_t)(esi),edx);
  // 0x45ccb8: and ecx, 0x7fffffff
  { uint32_t r=ecx&0x7fffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x45ccbe: mov dword ptr [esi + 0xc], edi
  W32((uint32_t)(esi+0xcu),edi);
  // 0x45ccc1: mov dword ptr [esi + 4], ecx
  W32((uint32_t)(esi+0x4u),ecx);
  // 0x45ccc4: mov dword ptr [esi + 8], edi
  W32((uint32_t)(esi+0x8u),edi);
  // 0x45ccc7: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45ccc9: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x45cccd: and edx, 0x7fff
  { uint32_t r=edx&0x7fffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45ccd3: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45ccd4: or edx, 0x50000000
  { uint32_t r=edx|0x50000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45ccda: mov dword ptr [esi + 0xc], edx
  W32((uint32_t)(esi+0xcu),edx);
  // 0x45ccdd: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x45cce0: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45cce2: jle 0x45cd4d
  if (((int32_t)fa<=(int32_t)fb)) goto L_0045cd4d;
  // 0x45cce4: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
L_0045cce8:;
  // 0x45cce8: mov ebx, ebp
  ebx=(uint32_t)(ebp);
  // 0x45ccea: xor ebx, 1
  { uint32_t r=ebx^0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x45cced: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x45ccee: call 0x4457c0
  esp-=4; W32(esp,0x45ccf3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004457c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45ccf3: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45ccf5: and ecx, 0x7fff
  { uint32_t r=ecx&0x7fffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x45ccfb: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x45ccfd: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x45ccfe: or ecx, 0x30000000
  { uint32_t r=ecx|0x30000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x45cd04: and edx, 0x7fffffff
  { uint32_t r=edx&0x7fffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45cd0a: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
  // 0x45cd0c: mov ecx, dword ptr [esp + ebp*4 + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+ebp*4u+0x18u)));
  // 0x45cd10: mov dword ptr [esi + 0xc], edi
  W32((uint32_t)(esi+0xcu),edi);
  // 0x45cd13: mov dword ptr [esi + 4], edx
  W32((uint32_t)(esi+0x4u),edx);
  // 0x45cd16: mov dword ptr [esi + 8], edi
  W32((uint32_t)(esi+0x8u),edi);
  // 0x45cd19: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45cd1b: and eax, 0x7fff
  { uint32_t r=eax&0x7fffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45cd20: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45cd21: or eax, 0x50000000
  { uint32_t r=eax|0x50000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45cd26: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
  // 0x45cd29: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x45cd2c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x45cd2d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x45cd2e: call 0x45c950
  esp-=4; W32(esp,0x45cd33u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0045c950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45cd33: sub eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45cd36: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x45cd38: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x45cd3c: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45cd3f: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45cd40: mov ebp, ebx
  ebp=(uint32_t)(ebx);
  // 0x45cd42: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x45cd46: jne 0x45cce8
  if (!zf) goto L_0045cce8;
  // 0x45cd48: mov ebx, 0xe
  ebx=(uint32_t)(0xeu);
L_0045cd4d:;
  // 0x45cd4d: call 0x4455c0
  esp-=4; W32(esp,0x45cd52u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004455c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45cd52: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45cd54: mov dword ptr [esi + 0xc], edi
  W32((uint32_t)(esi+0xcu),edi);
  // 0x45cd57: mov dword ptr [esi + 8], edi
  W32((uint32_t)(esi+0x8u),edi);
  // 0x45cd5a: and edx, 0x7fff
  { uint32_t r=edx&0x7fffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45cd60: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45cd61: or edx, 0x30000000
  { uint32_t r=edx|0x30000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45cd67: mov dword ptr [esi], edx
  W32((uint32_t)(esi),edx);
  // 0x45cd69: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x45cd6b: and ecx, 0x7fffffff
  { uint32_t r=ecx&0x7fffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x45cd71: mov dword ptr [esi + 4], ecx
  W32((uint32_t)(esi+0x4u),ecx);
  // 0x45cd74: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45cd76: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x45cd7a: and edx, 0x7fff
  { uint32_t r=edx&0x7fffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45cd80: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x45cd83: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45cd84: or edx, 0x50000000
  { uint32_t r=edx|0x50000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45cd8a: mov dword ptr [esi - 4], edx
  W32((uint32_t)(esi+0xfffffffcu),edx);
  // 0x45cd8d: mov dword ptr [esi], 0x10000003
  W32((uint32_t)(esi),0x10000003u);
  // 0x45cd93: mov dword ptr [esi + 4], edi
  W32((uint32_t)(esi+0x4u),edi);
  // 0x45cd96: mov dword ptr [esi + 8], edi
  W32((uint32_t)(esi+0x8u),edi);
  // 0x45cd99: mov dword ptr [esi + 0xc], 0x50000003
  W32((uint32_t)(esi+0xcu),0x50000003u);
  // 0x45cda0: mov dword ptr [esi + 0x1c], edi
  W32((uint32_t)(esi+0x1cu),edi);
  // 0x45cda3: mov dword ptr [esi + 0x18], ebx
  W32((uint32_t)(esi+0x18u),ebx);
  // 0x45cda6: mov dword ptr [esi + 0x14], 0x10000000
  W32((uint32_t)(esi+0x14u),0x10000000u);
  // 0x45cdad: mov dword ptr [esi + 0x10], 0x8002
  W32((uint32_t)(esi+0x10u),0x8002u);
  // 0x45cdb4: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x45cdb7: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x45cdba: mov dword ptr [esi + 8], 0x47
  W32((uint32_t)(esi+0x8u),0x47u);
  // 0x45cdc1: mov dword ptr [esi + 0xc], edi
  W32((uint32_t)(esi+0xcu),edi);
  // 0x45cdc4: mov dword ptr [esi], 0x38000
  W32((uint32_t)(esi),0x38000u);
  // 0x45cdca: mov dword ptr [esi + 4], edi
  W32((uint32_t)(esi+0x4u),edi);
  // 0x45cdcd: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x45cdd0: mov dword ptr [esi + 8], 0x4e
  W32((uint32_t)(esi+0x8u),0x4eu);
  // 0x45cdd7: mov dword ptr [esi + 0xc], edi
  W32((uint32_t)(esi+0xcu),edi);
  // 0x45cdda: mov dword ptr [esi], 0x3a0001c0
  W32((uint32_t)(esi),0x3a0001c0u);
  // 0x45cde0: mov dword ptr [esi + 4], 1
  W32((uint32_t)(esi+0x4u),0x1u);
  // 0x45cde7: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x45cdea: sub eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45cdec: je 0x45cece
  if ((fa==fb)) goto L_0045cece;
  // 0x45cdf2: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45cdf3: jne 0x45cf27
  if (!zf) goto L_0045cf27;
  // 0x45cdf9: call 0x450110
  esp-=4; W32(esp,0x45cdfeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00450110(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45cdfe: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45ce01: je 0x45ce3c
  if ((fa==fb)) goto L_0045ce3c;
  // 0x45ce03: call 0x445b10
  esp-=4; W32(esp,0x45ce08u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00445b10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45ce08: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45ce0a: and ecx, 0x7fff
  { uint32_t r=ecx&0x7fffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x45ce10: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x45ce12: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x45ce13: or ecx, 0x30000000
  { uint32_t r=ecx|0x30000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x45ce19: and edx, 0x7fffffff
  { uint32_t r=edx&0x7fffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45ce1f: mov dword ptr [esi + 0xc], edi
  W32((uint32_t)(esi+0xcu),edi);
  // 0x45ce22: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
  // 0x45ce24: mov dword ptr [esi + 4], edx
  W32((uint32_t)(esi+0x4u),edx);
  // 0x45ce27: mov dword ptr [esi + 8], edi
  W32((uint32_t)(esi+0x8u),edi);
  // 0x45ce2a: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45ce2c: and eax, 0x7fff
  { uint32_t r=eax&0x7fffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45ce31: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45ce32: or eax, 0x50000000
  { uint32_t r=eax|0x50000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45ce37: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
  // 0x45ce3a: jmp 0x45ceb5
  goto L_0045ceb5;
L_0045ce3c:;
  // 0x45ce3c: call 0x445b50
  esp-=4; W32(esp,0x45ce41u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00445b50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45ce41: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45ce43: mov dword ptr [esi + 0xc], edi
  W32((uint32_t)(esi+0xcu),edi);
  // 0x45ce46: mov dword ptr [esi + 8], edi
  W32((uint32_t)(esi+0x8u),edi);
  // 0x45ce49: and ecx, 0x7fff
  { uint32_t r=ecx&0x7fffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x45ce4f: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x45ce51: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x45ce52: or ecx, 0x30000000
  { uint32_t r=ecx|0x30000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x45ce58: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
  // 0x45ce5a: and edx, 0x7fffffff
  { uint32_t r=edx&0x7fffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45ce60: mov dword ptr [esi + 4], edx
  W32((uint32_t)(esi+0x4u),edx);
  // 0x45ce63: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45ce65: and eax, 0x7fff
  { uint32_t r=eax&0x7fffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45ce6a: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45ce6b: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x45ce6e: or eax, 0x50000000
  { uint32_t r=eax|0x50000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45ce73: mov dword ptr [esi - 4], eax
  W32((uint32_t)(esi+0xfffffffcu),eax);
  // 0x45ce76: mov dword ptr [esi], 0x10000002
  W32((uint32_t)(esi),0x10000002u);
  // 0x45ce7c: mov dword ptr [esi + 4], edi
  W32((uint32_t)(esi+0x4u),edi);
  // 0x45ce7f: mov dword ptr [esi + 8], edi
  W32((uint32_t)(esi+0x8u),edi);
  // 0x45ce82: mov dword ptr [esi + 0xc], 0x50000002
  W32((uint32_t)(esi+0xcu),0x50000002u);
  // 0x45ce89: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x45ce8c: mov dword ptr [esi + 0xc], edi
  W32((uint32_t)(esi+0xcu),edi);
  // 0x45ce8f: mov dword ptr [esi + 8], ebx
  W32((uint32_t)(esi+0x8u),ebx);
  // 0x45ce92: mov dword ptr [esi + 4], 0x10000000
  W32((uint32_t)(esi+0x4u),0x10000000u);
  // 0x45ce99: mov dword ptr [esi], 0x8001
  W32((uint32_t)(esi),0x8001u);
  // 0x45ce9f: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x45cea2: mov dword ptr [esi + 8], 0x4a
  W32((uint32_t)(esi+0x8u),0x4au);
  // 0x45cea9: mov dword ptr [esi + 0xc], edi
  W32((uint32_t)(esi+0xcu),edi);
  // 0x45ceac: mov dword ptr [esi], 1
  W32((uint32_t)(esi),0x1u);
  // 0x45ceb2: mov dword ptr [esi + 4], edi
  W32((uint32_t)(esi+0x4u),edi);
L_0045ceb5:;
  // 0x45ceb5: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x45ceb8: call 0x44fe00
  esp-=4; W32(esp,0x45cebdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0044fe00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45cebd: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x45cebf: call 0x450290
  esp-=4; W32(esp,0x45cec4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00450290(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45cec4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45cec5: call 0x450280
  esp-=4; W32(esp,0x45cecau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00450280(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45ceca: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x45cecc: jmp 0x45cf1a
  goto L_0045cf1a;
L_0045cece:;
  // 0x45cece: call 0x445b10
  esp-=4; W32(esp,0x45ced3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00445b10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45ced3: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45ced5: and ecx, 0x7fff
  { uint32_t r=ecx&0x7fffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x45cedb: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x45cedd: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x45cede: or ecx, 0x30000000
  { uint32_t r=ecx|0x30000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x45cee4: and edx, 0x7fffffff
  { uint32_t r=edx&0x7fffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45ceea: mov dword ptr [esi + 0xc], edi
  W32((uint32_t)(esi+0xcu),edi);
  // 0x45ceed: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
  // 0x45ceef: mov dword ptr [esi + 4], edx
  W32((uint32_t)(esi+0x4u),edx);
  // 0x45cef2: mov dword ptr [esi + 8], edi
  W32((uint32_t)(esi+0x8u),edi);
  // 0x45cef5: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45cef7: and eax, 0x7fff
  { uint32_t r=eax&0x7fffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45cefc: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45cefd: or eax, 0x50000000
  { uint32_t r=eax|0x50000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45cf02: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
  // 0x45cf05: call 0x44fd80
  esp-=4; W32(esp,0x45cf0au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0044fd80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45cf0a: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x45cf0c: call 0x450140
  esp-=4; W32(esp,0x45cf11u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00450140(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45cf11: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45cf12: call 0x450130
  esp-=4; W32(esp,0x45cf17u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00450130(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45cf17: lea ecx, [esi + 0x10]
  ecx=(uint32_t)((uint32_t)(esi+0x10u));
L_0045cf1a:;
  // 0x45cf1a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45cf1b: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x45cf1d: call 0x45c160
  esp-=4; W32(esp,0x45cf22u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0045c160(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45cf22: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45cf25: mov esi, eax
  esi=(uint32_t)(eax);
L_0045cf27:;
  // 0x45cf27: sub esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x45cf2a: call 0x445a80
  esp-=4; W32(esp,0x45cf2fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00445a80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45cf2f: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45cf31: and ecx, 0x7fff
  { uint32_t r=ecx&0x7fffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x45cf37: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x45cf39: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x45cf3a: or ecx, 0x30000000
  { uint32_t r=ecx|0x30000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x45cf40: and edx, 0x7fffffff
  { uint32_t r=edx&0x7fffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45cf46: mov dword ptr [esi + 0xc], edi
  W32((uint32_t)(esi+0xcu),edi);
  // 0x45cf49: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
  // 0x45cf4b: mov dword ptr [esi + 4], edx
  W32((uint32_t)(esi+0x4u),edx);
  // 0x45cf4e: mov dword ptr [esi + 8], edi
  W32((uint32_t)(esi+0x8u),edi);
  // 0x45cf51: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45cf53: and eax, 0x7fff
  { uint32_t r=eax&0x7fffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45cf58: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45cf59: or eax, 0x50000000
  { uint32_t r=eax|0x50000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45cf5e: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
  // 0x45cf61: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x45cf64: call 0x445b50
  esp-=4; W32(esp,0x45cf69u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00445b50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45cf69: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45cf6b: and ecx, 0x7fff
  { uint32_t r=ecx&0x7fffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x45cf71: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x45cf72: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x45cf74: or ecx, 0x30000000
  { uint32_t r=ecx|0x30000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x45cf7a: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
  // 0x45cf7c: and edx, 0x7fffffff
  { uint32_t r=edx&0x7fffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45cf82: mov dword ptr [esi + 4], edx
  W32((uint32_t)(esi+0x4u),edx);
  // 0x45cf85: mov dword ptr [esi + 0xc], edi
  W32((uint32_t)(esi+0xcu),edi);
  // 0x45cf88: mov dword ptr [esi + 8], edi
  W32((uint32_t)(esi+0x8u),edi);
  // 0x45cf8b: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45cf8d: and eax, 0x7fff
  { uint32_t r=eax&0x7fffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45cf92: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45cf93: or eax, 0x50000000
  { uint32_t r=eax|0x50000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45cf98: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
  // 0x45cf9b: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x45cf9f: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x45cfa2: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x45cfa4: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x45cfa6: mov dword ptr [edx], ecx
  W32((uint32_t)(edx),ecx);
  // 0x45cfa8: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x45cfab: mov dword ptr [edx + 8], ecx
  W32((uint32_t)(edx+0x8u),ecx);
  // 0x45cfae: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45cfaf: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x45cfb2: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x45cfb4: mov dword ptr [esi], 0x70000000
  W32((uint32_t)(esi),0x70000000u);
  // 0x45cfba: call 0x5f4780
  esp-=4; W32(esp,0x45cfbfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f4780(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45cfbf: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45cfc2: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x45cfc5: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x45cfc6: mov dword ptr [0x86a980], esi
  W32((uint32_t)(0x86a980u),esi);
  // 0x45cfcc: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x45cfcd: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x45cfce: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x45cfcf: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45cfd2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0045d0a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x45d0a0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x45d0a1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x45d0a2: mov esi, dword ptr [0x86a980]
  esi=(uint32_t)(R32((uint32_t)(0x86a980u)));
  // 0x45d0a8: mov dword ptr [esi], 0x1000000a
  W32((uint32_t)(esi),0x1000000au);
  // 0x45d0ae: mov dword ptr [esi + 0xc], 0x5000000a
  W32((uint32_t)(esi+0xcu),0x5000000au);
  // 0x45d0b5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x45d0b6: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x45d0b8: mov dword ptr [esi + 4], edi
  W32((uint32_t)(esi+0x4u),edi);
  // 0x45d0bb: mov dword ptr [esi + 8], edi
  W32((uint32_t)(esi+0x8u),edi);
  // 0x45d0be: mov dword ptr [esi + 0x1c], edi
  W32((uint32_t)(esi+0x1cu),edi);
  // 0x45d0c1: mov dword ptr [esi + 0x18], 0xe
  W32((uint32_t)(esi+0x18u),0xeu);
  // 0x45d0c8: mov dword ptr [esi + 0x14], 0x10000000
  W32((uint32_t)(esi+0x14u),0x10000000u);
  // 0x45d0cf: mov dword ptr [esi + 0x10], 0x8009
  W32((uint32_t)(esi+0x10u),0x8009u);
  // 0x45d0d6: mov dword ptr [esi + 0x28], 0x3b
  W32((uint32_t)(esi+0x28u),0x3bu);
  // 0x45d0dd: mov dword ptr [esi + 0x2c], edi
  W32((uint32_t)(esi+0x2cu),edi);
  // 0x45d0e0: mov dword ptr [esi + 0x20], edi
  W32((uint32_t)(esi+0x20u),edi);
  // 0x45d0e3: mov ebx, 0x80
  ebx=(uint32_t)(0x80u);
  // 0x45d0e8: mov dword ptr [esi + 0x24], ebx
  W32((uint32_t)(esi+0x24u),ebx);
  // 0x45d0eb: mov dword ptr [esi + 0x38], 0x47
  W32((uint32_t)(esi+0x38u),0x47u);
  // 0x45d0f2: mov dword ptr [esi + 0x3c], edi
  W32((uint32_t)(esi+0x3cu),edi);
  // 0x45d0f5: mov dword ptr [esi + 0x30], 0x38002
  W32((uint32_t)(esi+0x30u),0x38002u);
  // 0x45d0fc: mov dword ptr [esi + 0x34], edi
  W32((uint32_t)(esi+0x34u),edi);
  // 0x45d0ff: mov dword ptr [esi + 0x48], 0x4e
  W32((uint32_t)(esi+0x48u),0x4eu);
  // 0x45d106: mov dword ptr [esi + 0x4c], edi
  W32((uint32_t)(esi+0x4cu),edi);
  // 0x45d109: mov dword ptr [esi + 0x40], 0x3a0001c0
  W32((uint32_t)(esi+0x40u),0x3a0001c0u);
  // 0x45d110: mov dword ptr [esi + 0x44], 1
  W32((uint32_t)(esi+0x44u),0x1u);
  // 0x45d117: call 0x445a70
  esp-=4; W32(esp,0x45d11cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00445a70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45d11c: or eax, 0x3a040000
  { uint32_t r=eax|0x3a040000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45d121: mov dword ptr [esi + 0x50], eax
  W32((uint32_t)(esi+0x50u),eax);
  // 0x45d124: mov dword ptr [esi + 0x54], edi
  W32((uint32_t)(esi+0x54u),edi);
  // 0x45d127: mov dword ptr [esi + 0x58], 0x4c
  W32((uint32_t)(esi+0x58u),0x4cu);
  // 0x45d12e: mov dword ptr [esi + 0x5c], edi
  W32((uint32_t)(esi+0x5cu),edi);
  // 0x45d131: mov dword ptr [esi + 0x68], 6
  W32((uint32_t)(esi+0x68u),0x6u);
  // 0x45d138: mov dword ptr [esi + 0x6c], edi
  W32((uint32_t)(esi+0x6cu),edi);
  // 0x45d13b: call 0x445a50
  esp-=4; W32(esp,0x45d140u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00445a50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45d140: shl eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x45d143: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x45d144: or eax, 0x67a20000
  { uint32_t r=eax|0x67a20000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45d149: mov dword ptr [esi + 0x60], eax
  W32((uint32_t)(esi+0x60u),eax);
  // 0x45d14c: mov eax, 0x7800
  eax=(uint32_t)(0x7800u);
  // 0x45d151: or edx, 0xe
  { uint32_t r=edx|0xeu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45d154: mov dword ptr [esi + 0x64], edx
  W32((uint32_t)(esi+0x64u),edx);
  // 0x45d157: mov dword ptr [esi + 0x70], edi
  W32((uint32_t)(esi+0x70u),edi);
  // 0x45d15a: mov dword ptr [esi + 0x74], edi
  W32((uint32_t)(esi+0x74u),edi);
  // 0x45d15d: mov dword ptr [esi + 0x78], 0x14
  W32((uint32_t)(esi+0x78u),0x14u);
  // 0x45d164: mov dword ptr [esi + 0x7c], edi
  W32((uint32_t)(esi+0x7cu),edi);
  // 0x45d167: mov dword ptr [esi + 0x80], eax
  W32((uint32_t)(esi+0x80u),eax);
  // 0x45d16d: mov dword ptr [esi + 0x84], eax
  W32((uint32_t)(esi+0x84u),eax);
  // 0x45d173: mov dword ptr [esi + 0x88], 0x18
  W32((uint32_t)(esi+0x88u),0x18u);
  // 0x45d17d: mov dword ptr [esi + 0x8c], edi
  W32((uint32_t)(esi+0x8cu),edi);
  // 0x45d183: mov dword ptr [esi + 0x98], 0x40
  W32((uint32_t)(esi+0x98u),0x40u);
  // 0x45d18d: mov dword ptr [esi + 0x9c], edi
  W32((uint32_t)(esi+0x9cu),edi);
  // 0x45d193: mov ecx, 0xff0000
  ecx=(uint32_t)(0xff0000u);
  // 0x45d198: mov dword ptr [esi + 0x90], ecx
  W32((uint32_t)(esi+0x90u),ecx);
  // 0x45d19e: mov dword ptr [esi + 0x94], ecx
  W32((uint32_t)(esi+0x94u),ecx);
  // 0x45d1a4: mov dword ptr [esi + 0xa8], 8
  W32((uint32_t)(esi+0xa8u),0x8u);
  // 0x45d1ae: mov dword ptr [esi + 0xac], edi
  W32((uint32_t)(esi+0xacu),edi);
  // 0x45d1b4: mov dword ptr [esi + 0xa0], edi
  W32((uint32_t)(esi+0xa0u),edi);
  // 0x45d1ba: mov dword ptr [esi + 0xa4], edi
  W32((uint32_t)(esi+0xa4u),edi);
  // 0x45d1c0: mov dword ptr [esi + 0xb0], 0x1000000a
  W32((uint32_t)(esi+0xb0u),0x1000000au);
  // 0x45d1ca: mov dword ptr [esi + 0xb4], edi
  W32((uint32_t)(esi+0xb4u),edi);
  // 0x45d1d0: mov dword ptr [esi + 0xb8], edi
  W32((uint32_t)(esi+0xb8u),edi);
  // 0x45d1d6: mov dword ptr [esi + 0xbc], 0x5000000a
  W32((uint32_t)(esi+0xbcu),0x5000000au);
  // 0x45d1e0: mov dword ptr [esi + 0xc0], 0x8001
  W32((uint32_t)(esi+0xc0u),0x8001u);
  // 0x45d1ea: mov dword ptr [esi + 0xc4], 0x908b4000
  W32((uint32_t)(esi+0xc4u),0x908b4000u);
  // 0x45d1f4: mov dword ptr [esi + 0xc8], 0xee513513
  W32((uint32_t)(esi+0xc8u),0xee513513u);
  // 0x45d1fe: mov dword ptr [esi + 0xcc], 0xe
  W32((uint32_t)(esi+0xccu),0xeu);
  // 0x45d208: mov dword ptr [esi + 0xd0], edi
  W32((uint32_t)(esi+0xd0u),edi);
  // 0x45d20e: mov dword ptr [esi + 0xd4], edi
  W32((uint32_t)(esi+0xd4u),edi);
  // 0x45d214: mov dword ptr [esi + 0xd8], edi
  W32((uint32_t)(esi+0xd8u),edi);
  // 0x45d21a: mov dword ptr [esi + 0xdc], edi
  W32((uint32_t)(esi+0xdcu),edi);
  // 0x45d220: mov dword ptr [esi + 0xe0], ebx
  W32((uint32_t)(esi+0xe0u),ebx);
  // 0x45d226: mov dword ptr [esi + 0xe4], ebx
  W32((uint32_t)(esi+0xe4u),ebx);
  // 0x45d22c: mov dword ptr [esi + 0xe8], ebx
  W32((uint32_t)(esi+0xe8u),ebx);
  // 0x45d232: mov dword ptr [esi + 0xec], ebx
  W32((uint32_t)(esi+0xecu),ebx);
  // 0x45d238: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x45d23d: mov dword ptr [esi + 0xf0], eax
  W32((uint32_t)(esi+0xf0u),eax);
  // 0x45d243: mov dword ptr [esi + 0xf4], eax
  W32((uint32_t)(esi+0xf4u),eax);
  // 0x45d249: mov dword ptr [esi + 0xf8], ecx
  W32((uint32_t)(esi+0xf8u),ecx);
  // 0x45d24f: mov dword ptr [esi + 0xfc], edi
  W32((uint32_t)(esi+0xfcu),edi);
  // 0x45d255: mov eax, 0x2000
  eax=(uint32_t)(0x2000u);
  // 0x45d25a: mov dword ptr [esi + 0x100], eax
  W32((uint32_t)(esi+0x100u),eax);
  // 0x45d260: mov dword ptr [esi + 0x104], eax
  W32((uint32_t)(esi+0x104u),eax);
  // 0x45d266: mov dword ptr [esi + 0x108], edi
  W32((uint32_t)(esi+0x108u),edi);
  // 0x45d26c: mov dword ptr [esi + 0x10c], edi
  W32((uint32_t)(esi+0x10cu),edi);
  // 0x45d272: mov dword ptr [esi + 0x110], ebx
  W32((uint32_t)(esi+0x110u),ebx);
  // 0x45d278: mov dword ptr [esi + 0x114], ebx
  W32((uint32_t)(esi+0x114u),ebx);
  // 0x45d27e: mov dword ptr [esi + 0x118], ebx
  W32((uint32_t)(esi+0x118u),ebx);
  // 0x45d284: mov dword ptr [esi + 0x11c], ebx
  W32((uint32_t)(esi+0x11cu),ebx);
  // 0x45d28a: mov dword ptr [esi + 0x128], ecx
  W32((uint32_t)(esi+0x128u),ecx);
  // 0x45d290: mov dword ptr [esi + 0x12c], edi
  W32((uint32_t)(esi+0x12cu),edi);
  // 0x45d296: mov eax, 0x8800
  eax=(uint32_t)(0x8800u);
  // 0x45d29b: mov dword ptr [esi + 0x120], eax
  W32((uint32_t)(esi+0x120u),eax);
  // 0x45d2a1: mov dword ptr [esi + 0x124], eax
  W32((uint32_t)(esi+0x124u),eax);
  // 0x45d2a7: mov dword ptr [esi + 0x138], 0xf
  W32((uint32_t)(esi+0x138u),0xfu);
  // 0x45d2b1: mov dword ptr [esi + 0x13c], edi
  W32((uint32_t)(esi+0x13cu),edi);
  // 0x45d2b7: mov dword ptr [esi + 0x148], 0x47
  W32((uint32_t)(esi+0x148u),0x47u);
  // 0x45d2c1: mov dword ptr [esi + 0x14c], edi
  W32((uint32_t)(esi+0x14cu),edi);
  // 0x45d2c7: mov dword ptr [esi + 0x140], 0x58002
  W32((uint32_t)(esi+0x140u),0x58002u);
  // 0x45d2d1: mov dword ptr [esi + 0x144], edi
  W32((uint32_t)(esi+0x144u),edi);
  // 0x45d2d7: mov dword ptr [esi + 0x158], 0x4e
  W32((uint32_t)(esi+0x158u),0x4eu);
  // 0x45d2e1: mov dword ptr [esi + 0x15c], edi
  W32((uint32_t)(esi+0x15cu),edi);
  // 0x45d2e7: call 0x445a70
  esp-=4; W32(esp,0x45d2ecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00445a70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45d2ec: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x45d2ed: or eax, 0x3a000000
  { uint32_t r=eax|0x3a000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45d2f2: mov dword ptr [esi + 0x150], eax
  W32((uint32_t)(esi+0x150u),eax);
  // 0x45d2f8: lea edi, [esi + 0x160]
  edi=(uint32_t)((uint32_t)(esi+0x160u));
  // 0x45d2fe: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45d300: or edx, 1
  { uint32_t r=edx|0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45d303: mov dword ptr [esi + 0x154], edx
  W32((uint32_t)(esi+0x154u),edx);
  // 0x45d309: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x45d30b: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x45d30d: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x45d310: mov dword ptr [ecx + 8], eax
  W32((uint32_t)(ecx+0x8u),eax);
  // 0x45d313: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x45d314: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x45d317: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x45d319: mov dword ptr [edi], 0x70000000
  W32((uint32_t)(edi),0x70000000u);
  // 0x45d31f: call 0x5f4780
  esp-=4; W32(esp,0x45d324u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f4780(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45d324: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45d327: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x45d32a: mov dword ptr [0x86a980], edi
  W32((uint32_t)(0x86a980u),edi);
  // 0x45d330: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x45d331: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x45d332: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x45d333: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0045d340(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x45d340: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x45d342: mov dword ptr [0x86a98c], 0
  W32((uint32_t)(0x86a98cu),0x0u);
  // 0x45d34c: call 0x678870
  esp-=4; W32(esp,0x45d351u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678870(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45d351: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45d354: mov dword ptr [0x86a98c], eax
  W32((uint32_t)(0x86a98cu),eax);
  // 0x45d359: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0045d480(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x45d480: mov dword ptr [0x86a990], 0
  W32((uint32_t)(0x86a990u),0x0u);
  // 0x45d48a: call 0x461f00
  esp-=4; W32(esp,0x45d48fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00461f00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45d48f: call 0x462030
  esp-=4; W32(esp,0x45d494u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00462030(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45d494: jmp 0x4632e0
  goto L_004632e0;
L_004632e0:;
  // 0x4632e0: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4632e3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4632e4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4632e5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4632e6: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4632e8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4632e9: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_004632f0:;
  // 0x4632f0: mov dword ptr [esp + 0x1c], 5
  W32((uint32_t)(esp+0x1cu),0x5u);
  // 0x4632f8: jmp 0x463300
  goto L_00463300;
L_00463300:;
  // 0x463300: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x463304: mov dword ptr [esp + 0x18], 2
  W32((uint32_t)(esp+0x18u),0x2u);
  // 0x46330c: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_00463310:;
  // 0x463310: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x463312: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
L_00463316:;
  // 0x463316: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x46331a: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x46331c: lea esi, [eax + eax*4]
  esi=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x46331f: shl esi, 5
  { uint32_t n=0x5u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x463322: add esi, 0x86ae44
  { uint32_t a=esi, b=0x86ae44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x463328: mov ebp, 5
  ebp=(uint32_t)(0x5u);
  // 0x46332d: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_00463330:;
  // 0x463330: mov ebx, 4
  ebx=(uint32_t)(0x4u);
L_00463335:;
  // 0x463335: mov edi, 2
  edi=(uint32_t)(0x2u);
  // 0x46333a: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_00463340:;
  // 0x463340: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x463342: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x463344: je 0x46335c
  if ((fr==0)) goto L_0046335c;
  // 0x463346: mov ecx, dword ptr [0x72c610]
  ecx=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x46334c: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x46334e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46334f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x463350: call dword ptr [edx + 0x138]
  { uint32_t t=R32((uint32_t)(edx+0x138u)); esp-=4; W32(esp,0x463356u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x463356: mov dword ptr [esi], 0
  W32((uint32_t)(esi),0x0u);
L_0046335c:;
  // 0x46335c: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x46335f: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x463360: jne 0x463340
  if (!zf) goto L_00463340;
  // 0x463362: dec ebx
  { uint32_t a=ebx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x463363: jne 0x463335
  if (!zf) goto L_00463335;
  // 0x463365: dec ebp
  { uint32_t a=ebp; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x463366: jne 0x463330
  if (!zf) goto L_00463330;
  // 0x463368: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x46336c: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46336d: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x463370: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x463374: jl 0x463316
  if (((int32_t)fa<(int32_t)fb)) goto L_00463316;
  // 0x463376: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x46337a: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x46337e: add eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x463381: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x463382: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x463386: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x46338a: jne 0x463310
  if (!zf) goto L_00463310;
  // 0x46338c: dec dword ptr [esp + 0x1c]
  { uint32_t a=R32((uint32_t)(esp+0x1cu)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esp+0x1cu),r); }
  // 0x463390: jne 0x463300
  if (!zf) goto L_00463300;
  // 0x463396: cmp eax, 0x5a
  { uint32_t a=eax, b=0x5au; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x463399: jl 0x4632f0
  if (((int32_t)fa<(int32_t)fb)) goto L_004632f0;
  // 0x46339f: mov ecx, dword ptr [0x86e6cc]
  ecx=(uint32_t)(R32((uint32_t)(0x86e6ccu)));
  // 0x4633a5: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4633a7: je 0x4633c2
  if ((fr==0)) goto L_004633c2;
  // 0x4633a9: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4633ae: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4633b0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4633b1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4633b2: call dword ptr [edx + 0x138]
  { uint32_t t=R32((uint32_t)(edx+0x138u)); esp-=4; W32(esp,0x4633b8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4633b8: mov dword ptr [0x86e6cc], 0
  W32((uint32_t)(0x86e6ccu),0x0u);
L_004633c2:;
  // 0x4633c2: mov esi, 0x86e6d0
  esi=(uint32_t)(0x86e6d0u);
L_004633c7:;
  // 0x4633c7: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4633c9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4633cb: je 0x4633e3
  if ((fr==0)) goto L_004633e3;
  // 0x4633cd: mov ecx, dword ptr [0x72c610]
  ecx=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4633d3: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4633d5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4633d6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4633d7: call dword ptr [edx + 0x138]
  { uint32_t t=R32((uint32_t)(edx+0x138u)); esp-=4; W32(esp,0x4633ddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4633dd: mov dword ptr [esi], 0
  W32((uint32_t)(esi),0x0u);
L_004633e3:;
  // 0x4633e3: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4633e6: cmp esi, 0x86e6dc
  { uint32_t a=esi, b=0x86e6dcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4633ec: jl 0x4633c7
  if (((int32_t)fa<(int32_t)fb)) goto L_004633c7;
  // 0x4633ee: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4633ef: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4633f0: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4633f1: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4633f2: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4633f5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0045d520(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x45d520: sub esp, 0x74
  { uint32_t a=esp, b=0x74u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45d523: call 0x43a950
  esp-=4; W32(esp,0x45d528u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043a950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x45d528: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x45d52c: call 0x43a960
  esp-=4; W32(esp,0x45d531u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043a960(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x45d531: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x45d535: call 0x43a970
  esp-=4; W32(esp,0x45d53au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043a970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x45d53a: fmul dword ptr [0x68ee90]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee90u))); y1=y1*v; }
  // 0x45d540: fsubr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=v-y1; }
  // 0x45d546: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x45d54a: call 0x43a980
  esp-=4; W32(esp,0x45d54fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043a980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x45d54f: fmul dword ptr [0x68ee90]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee90u))); y1=y1*v; }
  // 0x45d555: lea eax, [esp + 8]
  eax=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x45d559: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45d55a: fsubr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=v-y1; }
  // 0x45d560: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x45d564: call 0x43be50
  esp-=4; W32(esp,0x45d569u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043be50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x45d569: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x45d56d: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45d572: fsub dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); y1=y1-v; }
  // 0x45d576: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45d579: fld dword ptr [esp + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x45d57d: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x45d57f: fsub dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y2=y2-v; }
  // 0x45d583: lea edx, [esp + 0x28]
  edx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x45d587: fld dword ptr [esp + 4]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x45d58b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x45d58c: fmul dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y3=y3*v; }
  // 0x45d590: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x45d592: mov dword ptr [esp + 0x38], 0
  W32((uint32_t)(esp+0x38u),0x0u);
  // 0x45d59a: fmulp st(1)
  y2=y2*y3; (void)0;
  // 0x45d59c: mov dword ptr [esp + 0x3c], 0
  W32((uint32_t)(esp+0x3cu),0x0u);
  // 0x45d5a4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45d5a5: fdiv st(1)
  { double v=y1; y2=y2/v; }
  // 0x45d5a7: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y2)); (void)0;
  // 0x45d5ab: fld dword ptr [esp + 0x1c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x45d5af: fmul dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y2=y2*v; }
  // 0x45d5b3: fld dword ptr [esp + 0x20]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x45d5b7: fmul dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y3=y3*v; }
  // 0x45d5bb: fsubp st(1)
  y2=y2-y3; (void)0;
  // 0x45d5bd: fdiv st(1)
  { double v=y1; y2=y2/v; }
  // 0x45d5bf: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y2)); (void)0;
  // 0x45d5c3: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45d5c5: fstp st(0)
  y1=y1; (void)0;
  // 0x45d5c7: call dword ptr [ecx + 0x13c]
  { uint32_t t=R32((uint32_t)(ecx+0x13cu)); esp-=4; W32(esp,0x45d5cdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x45d5cd: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x45d5d1: movzx eax, byte ptr [esp + 0xa]
  eax=(uint32_t)(R8((uint32_t)(esp+0xau)));
  // 0x45d5d6: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x45d5d8: and edx, 0xff
  { uint32_t r=edx&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45d5de: shl edx, 0x10
  { uint32_t n=0x10u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x45d5e1: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45d5e3: and ecx, 0xff00
  { uint32_t r=ecx&0xff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x45d5e9: or eax, ecx
  { uint32_t r=eax|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45d5eb: mov ecx, dword ptr [0x72c610]
  ecx=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45d5f1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45d5f2: push 0x22
  { uint32_t v=0x22u; esp-=4; W32(esp,v); }
  // 0x45d5f4: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x45d5f8: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x45d5fa: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x45d5fb: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x45d601u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x45d601: call 0x442d80
  esp-=4; W32(esp,0x45d606u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00442d80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x45d606: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45d608: je 0x45d6a4
  if ((fr==0)) goto L_0045d6a4;
  // 0x45d60e: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x45d612: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45d613: lea ecx, [esp + 0x48]
  ecx=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x45d617: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x45d618: call 0x442af0
  esp-=4; W32(esp,0x45d61du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00442af0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x45d61d: lea edx, [esp + 0x6c]
  edx=(uint32_t)((uint32_t)(esp+0x6cu));
  // 0x45d621: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x45d622: lea eax, [esp + 0x40]
  eax=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x45d626: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45d627: call 0x678050
  esp-=4; W32(esp,0x45d62cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x45d62c: lea ecx, [esp + 0x64]
  ecx=(uint32_t)((uint32_t)(esp+0x64u));
  // 0x45d630: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x45d631: lea edx, [esp + 0x28]
  edx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x45d635: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x45d636: call 0x678050
  esp-=4; W32(esp,0x45d63bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x45d63b: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x45d63f: fmul dword ptr [0x68ee90]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee90u))); y1=y1*v; }
  // 0x45d645: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45d64a: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45d64d: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x45d64f: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x45d653: lea edx, [esp + 0x38]
  edx=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x45d657: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x45d65b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x45d65c: fmul dword ptr [0x68ee90]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee90u))); y1=y1*v; }
  // 0x45d662: push 0x1a
  { uint32_t v=0x1au; esp-=4; W32(esp,v); }
  // 0x45d664: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45d665: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x45d669: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x45d66d: fmul dword ptr [0x68ee90]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee90u))); y1=y1*v; }
  // 0x45d673: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x45d677: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x45d67b: fmul dword ptr [0x68ee90]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee90u))); y1=y1*v; }
  // 0x45d681: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x45d685: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45d687: call dword ptr [ecx + 0x13c]
  { uint32_t t=R32((uint32_t)(ecx+0x13cu)); esp-=4; W32(esp,0x45d68du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x45d68d: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45d692: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45d694: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x45d696: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x45d69a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x45d69b: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x45d69d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45d69e: call dword ptr [ecx + 0x13c]
  { uint32_t t=R32((uint32_t)(ecx+0x13cu)); esp-=4; W32(esp,0x45d6a4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
L_0045d6a4:;
  // 0x45d6a4: add esp, 0x74
  { uint32_t a=esp, b=0x74u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45d6a7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0045d6b0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x45d6b0: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x45d6b4: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x45d6b8: fld dword ptr [ecx + 4]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x4u))));
  // 0x45d6bb: fcomp dword ptr [edx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x45d6be: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x45d6c0: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x45d6c3: jp 0x45d6cb
  if (pf) goto L_0045d6cb;
  // 0x45d6c5: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x45d6ca: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0045d6cb:;
  // 0x45d6cb: fld dword ptr [ecx + 4]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x4u))));
  // 0x45d6ce: fcomp dword ptr [edx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x45d6d1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x45d6d3: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x45d6d6: jne 0x45d6de
  if ((fr!=0)) goto L_0045d6de;
  // 0x45d6d8: mov eax, 0xffffffff
  eax=(uint32_t)(0xffffffffu);
  // 0x45d6dd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0045d6de:;
  // 0x45d6de: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45d6e0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0045d700(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x45d700: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45d705: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45d707: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x45d708: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x45d70a: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x45d70c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45d70d: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x45d713u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x45d713: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45d718: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45d71a: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x45d71c: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x45d71e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45d71f: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x45d725u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x45d725: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45d72a: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45d72c: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x45d72e: push 0x16
  { uint32_t v=0x16u; esp-=4; W32(esp,v); }
  // 0x45d730: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45d731: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x45d737u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x45d737: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45d73c: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45d73e: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x45d740: push 0x1c
  { uint32_t v=0x1cu; esp-=4; W32(esp,v); }
  // 0x45d742: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45d743: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x45d749u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x45d749: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45d74e: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45d750: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x45d752: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x45d754: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x45d756: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45d757: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x45d75du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x45d75d: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45d762: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45d764: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x45d766: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x45d768: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x45d76a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45d76b: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x45d771u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x45d771: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45d776: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45d778: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x45d77a: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x45d77c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x45d77e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45d77f: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x45d785u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x45d785: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45d78a: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45d78c: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x45d78e: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x45d790: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x45d792: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45d793: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x45d799u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x45d799: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45d79e: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45d7a0: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x45d7a2: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x45d7a4: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x45d7a6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45d7a7: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x45d7adu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x45d7ad: mov edx, dword ptr [0x72c610]
  edx=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45d7b3: mov esi, dword ptr [edx]
  esi=(uint32_t)(R32((uint32_t)(edx)));
  // 0x45d7b5: call 0x446300
  esp-=4; W32(esp,0x45d7bau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00446300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45d7ba: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45d7bb: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45d7c0: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x45d7c2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45d7c3: call dword ptr [esi + 0xf4]
  { uint32_t t=R32((uint32_t)(esi+0xf4u)); esp-=4; W32(esp,0x45d7c9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x45d7c9: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45d7ce: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45d7d0: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x45d7d2: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x45d7d4: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x45d7d6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45d7d7: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x45d7ddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x45d7dd: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45d7e2: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45d7e4: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x45d7e6: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x45d7e8: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x45d7ea: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45d7eb: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x45d7f1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x45d7f1: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45d7f6: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45d7f8: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x45d7fa: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x45d7fc: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x45d7fe: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45d7ff: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x45d805u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x45d805: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45d80a: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45d80c: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x45d80e: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x45d810: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x45d812: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45d813: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x45d819u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x45d819: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45d81e: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45d820: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x45d822: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
  // 0x45d824: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x45d826: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45d827: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x45d82du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x45d82d: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45d832: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45d834: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x45d836: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x45d838: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x45d83a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45d83b: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x45d841u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x45d841: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45d846: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45d848: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x45d84a: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x45d84c: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x45d84e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45d84f: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x45d855u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x45d855: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45d85a: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45d85c: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x45d85e: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x45d860: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x45d862: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45d863: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x45d869u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x45d869: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45d86e: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45d870: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x45d872: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x45d874: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x45d876: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45d877: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x45d87du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x45d87d: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45d882: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45d884: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x45d886: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
  // 0x45d888: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x45d88a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45d88b: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x45d891u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x45d891: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45d896: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45d898: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x45d89a: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x45d89c: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x45d89e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45d89f: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x45d8a5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x45d8a5: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45d8aa: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45d8ac: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x45d8ae: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x45d8b0: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x45d8b2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45d8b3: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x45d8b9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x45d8b9: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45d8be: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45d8c0: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x45d8c2: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x45d8c4: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x45d8c6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45d8c7: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x45d8cdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x45d8cd: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45d8d2: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45d8d4: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x45d8d6: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x45d8d8: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x45d8da: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45d8db: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x45d8e1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x45d8e1: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45d8e6: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45d8e8: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x45d8ea: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
  // 0x45d8ec: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x45d8ee: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45d8ef: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x45d8f5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x45d8f5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x45d8f6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0045d900(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x45d900: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45d905: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45d907: push 0x42
  { uint32_t v=0x42u; esp-=4; W32(esp,v); }
  // 0x45d909: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45d90a: call dword ptr [ecx + 0x130]
  { uint32_t t=R32((uint32_t)(ecx+0x130u)); esp-=4; W32(esp,0x45d910u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x45d910: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45d915: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45d917: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x45d919: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45d91a: call dword ptr [edx + 0x160]
  { uint32_t t=R32((uint32_t)(edx+0x160u)); esp-=4; W32(esp,0x45d920u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x45d920: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45d925: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45d927: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x45d929: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x45d92b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45d92c: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x45d932u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x45d932: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45d937: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45d939: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x45d93b: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x45d93d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45d93e: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x45d944u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x45d944: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45d949: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45d94b: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x45d94d: push 0x16
  { uint32_t v=0x16u; esp-=4; W32(esp,v); }
  // 0x45d94f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45d950: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x45d956u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x45d956: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45d95b: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45d95d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x45d95f: push 0x1c
  { uint32_t v=0x1cu; esp-=4; W32(esp,v); }
  // 0x45d961: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45d962: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x45d968u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x45d968: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45d96d: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45d96f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x45d971: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x45d973: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45d974: call dword ptr [ecx + 0xf4]
  { uint32_t t=R32((uint32_t)(ecx+0xf4u)); esp-=4; W32(esp,0x45d97au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x45d97a: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45d97f: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45d981: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x45d983: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x45d985: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45d986: call dword ptr [edx + 0xf4]
  { uint32_t t=R32((uint32_t)(edx+0xf4u)); esp-=4; W32(esp,0x45d98cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x45d98c: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45d991: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45d993: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x45d995: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x45d997: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45d998: call dword ptr [ecx + 0xf4]
  { uint32_t t=R32((uint32_t)(ecx+0xf4u)); esp-=4; W32(esp,0x45d99eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x45d99e: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45d9a3: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45d9a5: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x45d9a7: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x45d9a9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45d9aa: call dword ptr [edx + 0xf4]
  { uint32_t t=R32((uint32_t)(edx+0xf4u)); esp-=4; W32(esp,0x45d9b0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x45d9b0: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45d9b5: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45d9b7: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x45d9b9: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x45d9bb: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x45d9bd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45d9be: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x45d9c4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x45d9c4: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45d9c9: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45d9cb: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x45d9cd: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x45d9cf: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x45d9d1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45d9d2: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x45d9d8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x45d9d8: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45d9dd: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45d9df: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x45d9e1: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x45d9e3: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x45d9e5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45d9e6: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x45d9ecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x45d9ec: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45d9f1: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45d9f3: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x45d9f5: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x45d9f7: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x45d9f9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45d9fa: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x45da00u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x45da00: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45da05: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45da07: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x45da09: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x45da0b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45da0c: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x45da12u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x45da12: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45da17: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45da19: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x45da1b: push 0x37
  { uint32_t v=0x37u; esp-=4; W32(esp,v); }
  // 0x45da1d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45da1e: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x45da24u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x45da24: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45da29: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45da2b: push 0xfffffff
  { uint32_t v=0xfffffffu; esp-=4; W32(esp,v); }
  // 0x45da30: push 0x3b
  { uint32_t v=0x3bu; esp-=4; W32(esp,v); }
  // 0x45da32: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45da33: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x45da39u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x45da39: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45da3e: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45da40: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x45da42: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x45da44: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x45da46: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45da47: call dword ptr [edx + 0x14c]
  { uint32_t t=R32((uint32_t)(edx+0x14cu)); esp-=4; W32(esp,0x45da4du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x45da4d: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45da52: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45da54: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x45da56: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x45da58: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45da59: call dword ptr [ecx + 0x154]
  { uint32_t t=R32((uint32_t)(ecx+0x154u)); esp-=4; W32(esp,0x45da5fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x45da5f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0045da60(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x45da60: sub esp, 0x38
  { uint32_t a=esp, b=0x38u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45da63: mov edx, dword ptr [eax + 0x4c]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4cu)));
  // 0x45da66: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x45da67: mov ebx, dword ptr [eax + 0x24]
  ebx=(uint32_t)(R32((uint32_t)(eax+0x24u)));
  // 0x45da6a: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x45da6b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x45da6c: mov esi, dword ptr [eax + 0xc]
  esi=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x45da6f: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x45da70: neg esi
  { uint32_t a=esi; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x45da72: sbb esi, esi
  { uint32_t a=esi, b=esi; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x45da74: lea ebp, [ecx + 0x20]
  ebp=(uint32_t)((uint32_t)(ecx+0x20u));
  // 0x45da77: and esi, 0x10
  { uint32_t r=esi&0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x45da7a: mov dword ptr [esp + 0x24], edx
  W32((uint32_t)(esp+0x24u),edx);
  // 0x45da7e: mov edx, dword ptr [eax + 0x20]
  edx=(uint32_t)(R32((uint32_t)(eax+0x20u)));
  // 0x45da81: add ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x45da83: mov eax, dword ptr [ebp]
  eax=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x45da86: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x45da87: lea edi, [ecx + 0x28]
  edi=(uint32_t)((uint32_t)(ecx+0x28u));
  // 0x45da8a: add esi, 0x20
  { uint32_t a=esi, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x45da8d: add ecx, 0x2c
  { uint32_t a=ecx, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x45da90: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45da92: mov dword ptr [esp + 0x30], esi
  W32((uint32_t)(esp+0x30u),esi);
  // 0x45da96: mov dword ptr [esp + 0x2c], edx
  W32((uint32_t)(esp+0x2cu),edx);
  // 0x45da9a: mov dword ptr [esp + 0x44], ebp
  W32((uint32_t)(esp+0x44u),ebp);
  // 0x45da9e: mov dword ptr [esp + 0x14], edi
  W32((uint32_t)(esp+0x14u),edi);
  // 0x45daa2: mov dword ptr [esp + 0x24], ecx
  W32((uint32_t)(esp+0x24u),ecx);
  // 0x45daa6: mov dword ptr [esp + 0x10], 0
  W32((uint32_t)(esp+0x10u),0x0u);
  // 0x45daae: je 0x45dab6
  if ((fr==0)) goto L_0045dab6;
  // 0x45dab0: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45dab2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45dab3: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x45dab6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_0045dab6:;
  // 0x45dab6: mov edi, dword ptr [edi]
  edi=(uint32_t)(R32((uint32_t)(edi)));
  // 0x45dab8: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45daba: je 0x45dac2
  if ((fr==0)) goto L_0045dac2;
  // 0x45dabc: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x45dabe: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x45dabf: call dword ptr [edx + 8]
  { uint32_t t=R32((uint32_t)(edx+0x8u)); esp-=4; W32(esp,0x45dac2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_0045dac2:;
  // 0x45dac2: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x45dac6: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45dac8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45daca: je 0x45dad2
  if ((fr==0)) goto L_0045dad2;
  // 0x45dacc: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45dace: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45dacf: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x45dad2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_0045dad2:;
  // 0x45dad2: mov edx, dword ptr [esp + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x45dad6: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x45dad8: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x45dada: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45dadc: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x45dae0: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x45dae2: jle 0x45daf3
  if (((fr==0||((fr>>31)&1u)))) goto L_0045daf3;
L_0045dae4:;
  // 0x45dae4: add edi, dword ptr [eax + 0x44]
  { uint32_t a=edi, b=R32((uint32_t)(eax+0x44u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x45dae7: add ecx, dword ptr [eax + 0x4c]
  { uint32_t a=ecx, b=R32((uint32_t)(eax+0x4cu)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x45daea: add eax, dword ptr [eax]
  { uint32_t a=eax, b=R32((uint32_t)(eax)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45daec: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45daed: jne 0x45dae4
  if (!zf) goto L_0045dae4;
  // 0x45daef: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
L_0045daf3:;
  // 0x45daf3: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45daf8: imul edi, esi
  { int64_t p=(int64_t)(int32_t)edi*(int32_t)esi; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edi=(uint32_t)(r); }
  // 0x45dafb: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45dafd: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x45dafe: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x45db00: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x45db02: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x45db04: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x45db05: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45db06: call dword ptr [edx + 0x5c]
  { uint32_t t=R32((uint32_t)(edx+0x5cu)); esp-=4; W32(esp,0x45db09u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x45db09: mov eax, dword ptr [ebp]
  eax=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x45db0c: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45db0e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x45db10: lea edx, [esp + 0x1c]
  edx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x45db14: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x45db15: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x45db17: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x45db19: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45db1a: call dword ptr [ecx + 0x2c]
  { uint32_t t=R32((uint32_t)(ecx+0x2cu)); esp-=4; W32(esp,0x45db1du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x45db1d: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x45db21: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45db23: je 0x45db55
  if ((fr==0)) goto L_0045db55;
  // 0x45db25: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x45db29: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45db2e: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45db30: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x45db31: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x45db33: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x45db35: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x45db37: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x45db38: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45db39: call dword ptr [ecx + 0x5c]
  { uint32_t t=R32((uint32_t)(ecx+0x5cu)); esp-=4; W32(esp,0x45db3cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x45db3c: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x45db40: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45db42: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45db44: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x45db46: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x45db4a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x45db4b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x45db4d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x45db4f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45db50: call dword ptr [ecx + 0x2c]
  { uint32_t t=R32((uint32_t)(ecx+0x2cu)); esp-=4; W32(esp,0x45db53u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x45db53: jmp 0x45db5f
  goto L_0045db5f;
L_0045db55:;
  // 0x45db55: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x45db59: mov dword ptr [eax], 0
  W32((uint32_t)(eax),0x0u);
L_0045db5f:;
  // 0x45db5f: mov edi, dword ptr [esp + 0x24]
  edi=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x45db63: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x45db67: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45db6c: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45db6e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x45db6f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x45db71: push 0x65
  { uint32_t v=0x65u; esp-=4; W32(esp,v); }
  // 0x45db73: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x45db75: add edx, edx
  { uint32_t a=edx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x45db77: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x45db78: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45db79: call dword ptr [ecx + 0x60]
  { uint32_t t=R32((uint32_t)(ecx+0x60u)); esp-=4; W32(esp,0x45db7cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x45db7c: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x45db7e: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45db80: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x45db82: lea edx, [esp + 0x20]
  edx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x45db86: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x45db87: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x45db89: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x45db8b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45db8c: call dword ptr [ecx + 0x2c]
  { uint32_t t=R32((uint32_t)(ecx+0x2cu)); esp-=4; W32(esp,0x45db8fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x45db8f: mov ecx, dword ptr [esp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x45db93: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45db95: mov dword ptr [esp + 0x20], 0
  W32((uint32_t)(esp+0x20u),0x0u);
  // 0x45db9d: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x45db9f: jle 0x45dc76
  if (((fr==0||((fr>>31)&1u)))) goto L_0045dc76;
  // 0x45dba5: mov dword ptr [esp + 0x2c], ecx
  W32((uint32_t)(esp+0x2cu),ecx);
  // 0x45dba9: jmp 0x45dbb0
  goto L_0045dbb0;
L_0045dbab:;
  // 0x45dbab: mov esi, dword ptr [esp + 0x30]
  esi=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x45dbaf: nop 
L_0045dbb0:;
  // 0x45dbb0: mov edx, dword ptr [eax + 0x44]
  edx=(uint32_t)(R32((uint32_t)(eax+0x44u)));
  // 0x45dbb3: mov ecx, dword ptr [eax + 0x48]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x48u)));
  // 0x45dbb6: mov ebx, dword ptr [eax + 0x40]
  ebx=(uint32_t)(R32((uint32_t)(eax+0x40u)));
  // 0x45dbb9: mov edi, dword ptr [esp + 0x18]
  edi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x45dbbd: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x45dbbf: mov dword ptr [esp + 0x40], edx
  W32((uint32_t)(esp+0x40u),edx);
  // 0x45dbc3: imul edx, esi
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)esi; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x45dbc6: mov esi, dword ptr [eax + 0x4c]
  esi=(uint32_t)(R32((uint32_t)(eax+0x4cu)));
  // 0x45dbc9: mov dword ptr [esp + 0x38], ecx
  W32((uint32_t)(esp+0x38u),ecx);
  // 0x45dbcd: lea ecx, [esi + esi]
  ecx=(uint32_t)((uint32_t)(esi+esi));
  // 0x45dbd0: mov dword ptr [esp + 0x3c], ecx
  W32((uint32_t)(esp+0x3cu),ecx);
  // 0x45dbd4: mov dword ptr [esp + 0x34], esi
  W32((uint32_t)(esp+0x34u),esi);
  // 0x45dbd8: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x45dbda: mov ebp, ecx
  ebp=(uint32_t)(ecx);
  // 0x45dbdc: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x45dbdf: add ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x45dbe1: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x45dbe3: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x45dbe5: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x45dbe7: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x45dbea: rep movsb byte ptr es:[edi], byte ptr [esi]
  { int32_t st=c->df?-1:1; if (!c->df && (uint32_t)(edi-esi) >= ecx*1u) { memmove(mb+edi, mb+esi, ecx*1u); esi+=ecx*1u; edi+=ecx*1u; ecx=0; } else for (; ecx; ecx--) { W8(edi,R8(esi)); esi+=st; edi+=st; } }
  // 0x45dbec: mov esi, dword ptr [esp + 0x18]
  esi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x45dbf0: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x45dbf4: add esi, edx
  { uint32_t a=esi, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x45dbf6: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45dbf8: mov dword ptr [esp + 0x18], esi
  W32((uint32_t)(esp+0x18u),esi);
  // 0x45dbfc: je 0x45dc18
  if ((fr==0)) goto L_0045dc18;
  // 0x45dbfe: mov edi, dword ptr [esp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x45dc02: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x45dc04: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x45dc06: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x45dc08: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x45dc0b: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x45dc0d: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x45dc0f: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x45dc12: rep movsb byte ptr es:[edi], byte ptr [esi]
  { int32_t st=c->df?-1:1; if (!c->df && (uint32_t)(edi-esi) >= ecx*1u) { memmove(mb+edi, mb+esi, ecx*1u); esi+=ecx*1u; edi+=ecx*1u; ecx=0; } else for (; ecx; ecx--) { W8(edi,R8(esi)); esi+=st; edi+=st; } }
  // 0x45dc14: add dword ptr [esp + 0x10], edx
  { uint32_t a=R32((uint32_t)(esp+0x10u)), b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(esp+0x10u),r); }
L_0045dc18:;
  // 0x45dc18: mov esi, dword ptr [esp + 0x34]
  esi=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x45dc1c: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x45dc20: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x45dc22: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45dc24: jle 0x45dc45
  if (((fr==0||((fr>>31)&1u)))) goto L_0045dc45;
  // 0x45dc26: mov edi, dword ptr [esp + 0x38]
  edi=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x45dc2a: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_0045dc30:;
  // 0x45dc30: mov bx, word ptr [edi + ecx*4]
  ebx=(ebx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+ecx*4u)))&0xffffu);
  // 0x45dc34: mov ebp, dword ptr [esp + 0x1c]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x45dc38: add bx, dx
  { uint32_t a=(ebx&0xffffu), b=(edx&0xffffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^r)&(b^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(ebx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x45dc3b: mov word ptr [ebp + ecx*2], bx
  W16((uint32_t)(ebp+ecx*2u),(ebx&0xffffu));
  // 0x45dc40: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x45dc41: cmp ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45dc43: jl 0x45dc30
  if (((int32_t)fa<(int32_t)fb)) goto L_0045dc30;
L_0045dc45:;
  // 0x45dc45: mov ecx, dword ptr [esp + 0x3c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x45dc49: mov edi, dword ptr [esp + 0x1c]
  edi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x45dc4d: mov esi, dword ptr [esp + 0x40]
  esi=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x45dc51: add edi, ecx
  { uint32_t a=edi, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x45dc53: mov ecx, dword ptr [esp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x45dc57: add edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x45dc59: mov dword ptr [esp + 0x1c], edi
  W32((uint32_t)(esp+0x1cu),edi);
  // 0x45dc5d: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
  // 0x45dc61: add eax, dword ptr [eax]
  { uint32_t a=eax, b=R32((uint32_t)(eax)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45dc63: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x45dc64: mov dword ptr [esp + 0x2c], ecx
  W32((uint32_t)(esp+0x2cu),ecx);
  // 0x45dc68: jne 0x45dbab
  if (!zf) goto L_0045dbab;
  // 0x45dc6e: mov ebp, dword ptr [esp + 0x44]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x45dc72: mov edi, dword ptr [esp + 0x24]
  edi=(uint32_t)(R32((uint32_t)(esp+0x24u)));
L_0045dc76:;
  // 0x45dc76: mov ebp, dword ptr [ebp]
  ebp=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x45dc79: mov edx, dword ptr [ebp]
  edx=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x45dc7c: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x45dc7d: call dword ptr [edx + 0x30]
  { uint32_t t=R32((uint32_t)(edx+0x30u)); esp-=4; W32(esp,0x45dc80u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x45dc80: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x45dc84: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45dc86: je 0x45dc94
  if ((fr==0)) goto L_0045dc94;
  // 0x45dc88: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x45dc8c: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45dc8e: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45dc90: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45dc91: call dword ptr [ecx + 0x30]
  { uint32_t t=R32((uint32_t)(ecx+0x30u)); esp-=4; W32(esp,0x45dc94u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_0045dc94:;
  // 0x45dc94: mov edi, dword ptr [edi]
  edi=(uint32_t)(R32((uint32_t)(edi)));
  // 0x45dc96: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x45dc98: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x45dc99: call dword ptr [edx + 0x30]
  { uint32_t t=R32((uint32_t)(edx+0x30u)); esp-=4; W32(esp,0x45dc9cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x45dc9c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x45dc9d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x45dc9e: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x45dc9f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x45dca0: add esp, 0x38
  { uint32_t a=esp, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45dca3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0045dcb0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x45dcb0: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45dcb3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x45dcb4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x45dcb5: mov esi, dword ptr [eax + 0x2c]
  esi=(uint32_t)(R32((uint32_t)(eax+0x2cu)));
  // 0x45dcb8: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x45dcba: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x45dcbb: mov edi, dword ptr [eax + 0x28]
  edi=(uint32_t)(R32((uint32_t)(eax+0x28u)));
  // 0x45dcbe: lea eax, [ecx + 0x24]
  eax=(uint32_t)((uint32_t)(ecx+0x24u));
  // 0x45dcc1: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x45dcc5: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45dcc7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45dcc9: lea ebx, [ecx + 0x30]
  ebx=(uint32_t)((uint32_t)(ecx+0x30u));
  // 0x45dccc: mov dword ptr [esp + 0x18], ebx
  W32((uint32_t)(esp+0x18u),ebx);
  // 0x45dcd0: je 0x45dcd8
  if ((fr==0)) goto L_0045dcd8;
  // 0x45dcd2: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45dcd4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45dcd5: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x45dcd8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_0045dcd8:;
  // 0x45dcd8: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x45dcda: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45dcdc: je 0x45dce4
  if ((fr==0)) goto L_0045dce4;
  // 0x45dcde: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45dce0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45dce1: call dword ptr [edx + 8]
  { uint32_t t=R32((uint32_t)(edx+0x8u)); esp-=4; W32(esp,0x45dce4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_0045dce4:;
  // 0x45dce4: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45dce6: je 0x45dd89
  if ((fr==0)) goto L_0045dd89;
  // 0x45dcec: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x45dced: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x45dcef: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x45dcf1: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45dcf3: mov dword ptr [esp + 0x10], ebp
  W32((uint32_t)(esp+0x10u),ebp);
  // 0x45dcf7: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x45dcf9: jle 0x45dd51
  if (((fr==0||((fr>>31)&1u)))) goto L_0045dd51;
  // 0x45dcfb: mov dword ptr [esp + 0x14], edi
  W32((uint32_t)(esp+0x14u),edi);
  // 0x45dcff: nop 
L_0045dd00:;
  // 0x45dd00: mov edx, dword ptr [ecx + 0x4c]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4cu)));
  // 0x45dd03: mov ebp, dword ptr [ecx + 0x44]
  ebp=(uint32_t)(R32((uint32_t)(ecx+0x44u)));
  // 0x45dd06: mov eax, dword ptr [ecx + 0x48]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x48u)));
  // 0x45dd09: add edx, -2
  { uint32_t a=edx, b=0xfffffffeu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x45dd0c: add ebx, ebp
  { uint32_t a=ebx, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x45dd0e: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45dd10: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45dd12: jle 0x45dd3e
  if (((fr==0||((fr>>31)&1u)))) goto L_0045dd3e;
  // 0x45dd14: add eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45dd17: mov ebp, edx
  ebp=(uint32_t)(edx);
  // 0x45dd19: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_0045dd20:;
  // 0x45dd20: mov edi, dword ptr [eax - 8]
  edi=(uint32_t)(R32((uint32_t)(eax+0xfffffff8u)));
  // 0x45dd23: mov edx, dword ptr [eax - 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0xfffffffcu)));
  // 0x45dd26: cmp edi, edx
  { uint32_t a=edi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45dd28: je 0x45dd38
  if ((fa==fb)) goto L_0045dd38;
  // 0x45dd2a: mov esi, dword ptr [eax]
  esi=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45dd2c: cmp edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45dd2e: je 0x45dd38
  if ((fa==fb)) goto L_0045dd38;
  // 0x45dd30: cmp esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45dd32: je 0x45dd38
  if ((fa==fb)) goto L_0045dd38;
  // 0x45dd34: inc dword ptr [esp + 0x10]
  { uint32_t r=(R32((uint32_t)(esp+0x10u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esp+0x10u),r); }
L_0045dd38:;
  // 0x45dd38: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45dd3b: dec ebp
  { uint32_t a=ebp; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x45dd3c: jne 0x45dd20
  if (!zf) goto L_0045dd20;
L_0045dd3e:;
  // 0x45dd3e: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x45dd40: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x45dd44: add ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x45dd46: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45dd47: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x45dd4b: jne 0x45dd00
  if (!zf) goto L_0045dd00;
  // 0x45dd4d: mov ebp, dword ptr [esp + 0x10]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x10u)));
L_0045dd51:;
  // 0x45dd51: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x45dd55: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45dd5a: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45dd5c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x45dd5d: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x45dd5f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x45dd61: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x45dd63: shl ebx, 5
  { uint32_t n=0x5u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x45dd66: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x45dd67: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45dd68: call dword ptr [ecx + 0x5c]
  { uint32_t t=R32((uint32_t)(ecx+0x5cu)); esp-=4; W32(esp,0x45dd6bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x45dd6b: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x45dd6f: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45dd74: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45dd76: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x45dd77: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x45dd79: push 0x65
  { uint32_t v=0x65u; esp-=4; W32(esp,v); }
  // 0x45dd7b: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x45dd7d: lea edx, [ebp + ebp*2]
  edx=(uint32_t)((uint32_t)(ebp+ebp*2u));
  // 0x45dd81: shl edx, 1
  { uint32_t n=0x1u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x45dd83: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x45dd84: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45dd85: call dword ptr [ecx + 0x60]
  { uint32_t t=R32((uint32_t)(ecx+0x60u)); esp-=4; W32(esp,0x45dd88u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x45dd88: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
L_0045dd89:;
  // 0x45dd89: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x45dd8a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x45dd8b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x45dd8c: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45dd8f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0045dd90(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x45dd90: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x45dd94: mov ecx, dword ptr [eax + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x45dd97: mov edx, dword ptr [eax + 0x4c]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4cu)));
  // 0x45dd9a: shl ecx, 6
  { uint32_t n=0x6u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x45dd9d: add ecx, 0x4f
  { uint32_t a=ecx, b=0x4fu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x45dda0: and ecx, 0xfffffff0
  { uint32_t r=ecx&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x45dda3: lea eax, [ecx + edx*4 + 0xf]
  eax=(uint32_t)((uint32_t)(ecx+edx*4u+0xfu));
  // 0x45dda7: and eax, 0xfffffff0
  { uint32_t r=eax&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45ddaa: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0045ddb0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x45ddb0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x45ddb1: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x45ddb2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x45ddb3: mov esi, dword ptr [esp + 0x14]
  esi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x45ddb7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x45ddb8: mov edi, dword ptr [esp + 0x14]
  edi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x45ddbc: lea eax, [esi + 0x40]
  eax=(uint32_t)((uint32_t)(esi+0x40u));
  // 0x45ddbf: mov dword ptr [esi], 0xfffe0003
  W32((uint32_t)(esi),0xfffe0003u);
  // 0x45ddc5: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x45ddc8: mov ebx, dword ptr [edi + 8]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x45ddcb: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x45ddcd: cmp ebx, ebp
  { uint32_t a=ebx, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45ddcf: je 0x45de07
  if ((fa==fb)) goto L_0045de07;
  // 0x45ddd1: mov eax, dword ptr [edi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(edi+0xcu)));
  // 0x45ddd4: add ebx, edi
  { uint32_t a=ebx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x45ddd6: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45ddd8: jbe 0x45de07
  if ((fa<=fb)) goto L_0045de07;
  // 0x45ddda: mov dword ptr [esp + 0x18], ebp
  W32((uint32_t)(esp+0x18u),ebp);
  // 0x45ddde: mov edi, edi
  edi=(uint32_t)(edi);
L_0045dde0:;
  // 0x45dde0: mov ecx, dword ptr [esi + 8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x45dde3: add ecx, dword ptr [esp + 0x18]
  { uint32_t a=ecx, b=R32((uint32_t)(esp+0x18u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x45dde7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x45dde8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x45dde9: call 0x678070
  esp-=4; W32(esp,0x45ddeeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678070(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45ddee: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x45ddf2: mov eax, dword ptr [edi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(edi+0xcu)));
  // 0x45ddf5: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45ddf8: add ebx, 0x40
  { uint32_t a=ebx, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x45ddfb: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x45ddfc: add ecx, 0x40
  { uint32_t a=ecx, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x45ddff: cmp ebp, eax
  { uint32_t a=ebp, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45de01: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x45de05: jb 0x45dde0
  if ((fa<fb)) goto L_0045dde0;
L_0045de07:;
  // 0x45de07: mov edx, dword ptr [edi + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edi+0xcu)));
  // 0x45de0a: shl edx, 6
  { uint32_t n=0x6u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x45de0d: add edx, 0x4f
  { uint32_t a=edx, b=0x4fu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x45de10: and edx, 0xfffffff0
  { uint32_t r=edx&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45de13: add edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x45de15: mov dword ptr [esi + 0xc], edx
  W32((uint32_t)(esi+0xcu),edx);
  // 0x45de18: mov ecx, dword ptr [edi + 0x4c]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4cu)));
  // 0x45de1b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45de1d: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45de1f: jbe 0x45de33
  if ((fr==0)) goto L_0045de33;
L_0045de21:;
  // 0x45de21: mov ecx, dword ptr [esi + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x45de24: mov dword ptr [ecx + eax*4], 0
  W32((uint32_t)(ecx+eax*4u),0x0u);
  // 0x45de2b: mov ecx, dword ptr [edi + 0x4c]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4cu)));
  // 0x45de2e: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45de2f: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45de31: jb 0x45de21
  if ((fa<fb)) goto L_0045de21;
L_0045de33:;
  // 0x45de33: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x45de35: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x45de37: call 0x45da60
  esp-=4; W32(esp,0x45de3cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0045da60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45de3c: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x45de3e: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x45de40: call 0x45dcb0
  esp-=4; W32(esp,0x45de45u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0045dcb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45de45: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x45de46: mov dword ptr [esi + 0x10], 0x204041
  W32((uint32_t)(esi+0x10u),0x204041u);
  // 0x45de4d: mov dword ptr [esi + 0x14], 0
  W32((uint32_t)(esi+0x14u),0x0u);
  // 0x45de54: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x45de55: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x45de56: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x45de57: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0045de60(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x45de60: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x45de64: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x45de68: jmp 0x45da60
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0045da60(c); return;
}

void F_0045de70(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x45de70: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x45de71: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x45de75: mov eax, dword ptr [esi + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esi+0x20u)));
  // 0x45de78: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45de7a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45de7b: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x45de7eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x45de7e: mov eax, dword ptr [esi + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esi+0x24u)));
  // 0x45de81: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45de83: je 0x45de8b
  if ((fr==0)) goto L_0045de8b;
  // 0x45de85: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45de87: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45de88: call dword ptr [edx + 8]
  { uint32_t t=R32((uint32_t)(edx+0x8u)); esp-=4; W32(esp,0x45de8bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_0045de8b:;
  // 0x45de8b: mov eax, dword ptr [esi + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esi+0x28u)));
  // 0x45de8e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45de90: je 0x45de98
  if ((fr==0)) goto L_0045de98;
  // 0x45de92: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45de94: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45de95: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x45de98u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_0045de98:;
  // 0x45de98: mov eax, dword ptr [esi + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x2cu)));
  // 0x45de9b: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45de9d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45de9e: call dword ptr [edx + 8]
  { uint32_t t=R32((uint32_t)(edx+0x8u)); esp-=4; W32(esp,0x45dea1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x45dea1: mov esi, dword ptr [esi + 0x30]
  esi=(uint32_t)(R32((uint32_t)(esi+0x30u)));
  // 0x45dea4: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45dea6: je 0x45deae
  if ((fr==0)) goto L_0045deae;
  // 0x45dea8: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x45deaa: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x45deab: call dword ptr [eax + 8]
  { uint32_t t=R32((uint32_t)(eax+0x8u)); esp-=4; W32(esp,0x45deaeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_0045deae:;
  // 0x45deae: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x45deaf: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0045deb0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x45deb0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x45deb4: mov eax, dword ptr [eax + 8]
  eax=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x45deb7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0045ded0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x45ded0: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x45ded4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x45ded5: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x45deda: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45dedc: call 0x663d90
  esp-=4; W32(esp,0x45dee1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00663d90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45dee1: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x45dee5: mov ecx, dword ptr [esi + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x45dee8: and ecx, eax
  { uint32_t r=ecx&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x45deea: mov eax, dword ptr [esi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x45deed: and eax, edx
  { uint32_t r=eax&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45deef: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x45def1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x45def2: je 0x45defa
  if ((fr==0)) goto L_0045defa;
  // 0x45def4: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x45def9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0045defa:;
  // 0x45defa: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45defc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0045df50(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x45df50: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x45df54: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x45df58: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x45df5c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x45df5d: mov ebx, dword ptr [eax + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(eax+0x10u)));
  // 0x45df60: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x45df61: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x45df62: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x45df64: not esi
  esi=(uint32_t)(~esi);
  // 0x45df66: and esi, ebx
  { uint32_t r=esi&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x45df68: mov ebx, dword ptr [eax + 0x14]
  ebx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x45df6b: mov edi, edx
  edi=(uint32_t)(edx);
  // 0x45df6d: not edi
  edi=(uint32_t)(~edi);
  // 0x45df6f: and edi, ebx
  { uint32_t r=edi&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x45df71: and ecx, dword ptr [esp + 0x1c]
  { uint32_t r=ecx&R32((uint32_t)(esp+0x1cu)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x45df75: and edx, dword ptr [esp + 0x20]
  { uint32_t r=edx&R32((uint32_t)(esp+0x20u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45df79: or edi, edx
  { uint32_t r=edi|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x45df7b: or esi, ecx
  { uint32_t r=esi|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x45df7d: mov dword ptr [eax + 0x14], edi
  W32((uint32_t)(eax+0x14u),edi);
  // 0x45df80: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x45df81: mov dword ptr [eax + 0x10], esi
  W32((uint32_t)(eax+0x10u),esi);
  // 0x45df84: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x45df85: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x45df86: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0045e210(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x45e210: sub esp, 0x234
  { uint32_t a=esp, b=0x234u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45e216: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x45e217: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x45e218: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x45e219: lea eax, [esp + 0xf0]
  eax=(uint32_t)((uint32_t)(esp+0xf0u));
  // 0x45e220: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x45e221: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45e222: call 0x449d50
  esp-=4; W32(esp,0x45e227u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00449d50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x45e227: mov ecx, dword ptr [esp + 0xf8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xf8u)));
  // 0x45e22e: mov edx, dword ptr [esp + 0x108]
  edx=(uint32_t)(R32((uint32_t)(esp+0x108u)));
  // 0x45e235: mov eax, dword ptr [esp + 0x118]
  eax=(uint32_t)(R32((uint32_t)(esp+0x118u)));
  // 0x45e23c: mov dword ptr [esp + 0x168], ecx
  W32((uint32_t)(esp+0x168u),ecx);
  // 0x45e243: mov ecx, dword ptr [esp + 0xfc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xfcu)));
  // 0x45e24a: mov dword ptr [esp + 0x178], ecx
  W32((uint32_t)(esp+0x178u),ecx);
  // 0x45e251: mov ecx, dword ptr [esp + 0x100]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x100u)));
  // 0x45e258: mov dword ptr [esp + 0x16c], edx
  W32((uint32_t)(esp+0x16cu),edx);
  // 0x45e25f: mov edx, dword ptr [esp + 0x10c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10cu)));
  // 0x45e266: mov dword ptr [esp + 0x170], eax
  W32((uint32_t)(esp+0x170u),eax);
  // 0x45e26d: mov eax, dword ptr [esp + 0x11c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x11cu)));
  // 0x45e274: mov dword ptr [esp + 0x188], ecx
  W32((uint32_t)(esp+0x188u),ecx);
  // 0x45e27b: mov dword ptr [esp + 0x17c], edx
  W32((uint32_t)(esp+0x17cu),edx);
  // 0x45e282: mov edx, dword ptr [esp + 0x110]
  edx=(uint32_t)(R32((uint32_t)(esp+0x110u)));
  // 0x45e289: mov dword ptr [esp + 0x180], eax
  W32((uint32_t)(esp+0x180u),eax);
  // 0x45e290: mov eax, dword ptr [esp + 0x120]
  eax=(uint32_t)(R32((uint32_t)(esp+0x120u)));
  // 0x45e297: lea ecx, [esp + 0x98]
  ecx=(uint32_t)((uint32_t)(esp+0x98u));
  // 0x45e29e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x45e29f: mov dword ptr [esp + 0x190], edx
  W32((uint32_t)(esp+0x190u),edx);
  // 0x45e2a6: mov dword ptr [esp + 0x194], eax
  W32((uint32_t)(esp+0x194u),eax);
  // 0x45e2ad: call 0x449df0
  esp-=4; W32(esp,0x45e2b2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00449df0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x45e2b2: mov edx, dword ptr [esp + 0x9c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x9cu)));
  // 0x45e2b9: mov eax, dword ptr [esp + 0xa0]
  eax=(uint32_t)(R32((uint32_t)(esp+0xa0u)));
  // 0x45e2c0: mov ecx, dword ptr [esp + 0xa4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xa4u)));
  // 0x45e2c7: mov dword ptr [esp + 0x3c], edx
  W32((uint32_t)(esp+0x3cu),edx);
  // 0x45e2cb: mov edx, dword ptr [esp + 0xac]
  edx=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x45e2d2: mov dword ptr [esp + 0x4c], edx
  W32((uint32_t)(esp+0x4cu),edx);
  // 0x45e2d6: mov edx, dword ptr [esp + 0xbc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xbcu)));
  // 0x45e2dd: mov dword ptr [esp + 0x40], eax
  W32((uint32_t)(esp+0x40u),eax);
  // 0x45e2e1: mov eax, dword ptr [esp + 0xb0]
  eax=(uint32_t)(R32((uint32_t)(esp+0xb0u)));
  // 0x45e2e8: mov dword ptr [esp + 0x44], ecx
  W32((uint32_t)(esp+0x44u),ecx);
  // 0x45e2ec: mov ecx, dword ptr [esp + 0xb4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xb4u)));
  // 0x45e2f3: mov dword ptr [esp + 0x5c], edx
  W32((uint32_t)(esp+0x5cu),edx);
  // 0x45e2f7: mov dword ptr [esp + 0x50], eax
  W32((uint32_t)(esp+0x50u),eax);
  // 0x45e2fb: mov eax, dword ptr [esp + 0xc0]
  eax=(uint32_t)(R32((uint32_t)(esp+0xc0u)));
  // 0x45e302: mov dword ptr [esp + 0x54], ecx
  W32((uint32_t)(esp+0x54u),ecx);
  // 0x45e306: mov ecx, dword ptr [esp + 0xc4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xc4u)));
  // 0x45e30d: lea edx, [esp + 0xfc]
  edx=(uint32_t)((uint32_t)(esp+0xfcu));
  // 0x45e314: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x45e315: mov dword ptr [esp + 0x64], eax
  W32((uint32_t)(esp+0x64u),eax);
  // 0x45e319: mov dword ptr [esp + 0x68], ecx
  W32((uint32_t)(esp+0x68u),ecx);
  // 0x45e31d: call 0x449d90
  esp-=4; W32(esp,0x45e322u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00449d90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x45e322: mov eax, dword ptr [esp + 0x100]
  eax=(uint32_t)(R32((uint32_t)(esp+0x100u)));
  // 0x45e329: mov ecx, dword ptr [esp + 0x110]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x110u)));
  // 0x45e330: mov edx, dword ptr [esp + 0x120]
  edx=(uint32_t)(R32((uint32_t)(esp+0x120u)));
  // 0x45e337: mov dword ptr [esp + 0x1a0], eax
  W32((uint32_t)(esp+0x1a0u),eax);
  // 0x45e33e: mov eax, dword ptr [esp + 0x104]
  eax=(uint32_t)(R32((uint32_t)(esp+0x104u)));
  // 0x45e345: mov dword ptr [esp + 0x1b0], eax
  W32((uint32_t)(esp+0x1b0u),eax);
  // 0x45e34c: mov eax, dword ptr [esp + 0x108]
  eax=(uint32_t)(R32((uint32_t)(esp+0x108u)));
  // 0x45e353: mov dword ptr [esp + 0x1a4], ecx
  W32((uint32_t)(esp+0x1a4u),ecx);
  // 0x45e35a: mov ecx, dword ptr [esp + 0x114]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x114u)));
  // 0x45e361: mov dword ptr [esp + 0x1a8], edx
  W32((uint32_t)(esp+0x1a8u),edx);
  // 0x45e368: mov edx, dword ptr [esp + 0x124]
  edx=(uint32_t)(R32((uint32_t)(esp+0x124u)));
  // 0x45e36f: mov dword ptr [esp + 0x1c0], eax
  W32((uint32_t)(esp+0x1c0u),eax);
  // 0x45e376: mov dword ptr [esp + 0x1b4], ecx
  W32((uint32_t)(esp+0x1b4u),ecx);
  // 0x45e37d: mov ecx, dword ptr [esp + 0x118]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x118u)));
  // 0x45e384: mov dword ptr [esp + 0x1b8], edx
  W32((uint32_t)(esp+0x1b8u),edx);
  // 0x45e38b: mov edx, dword ptr [esp + 0x128]
  edx=(uint32_t)(R32((uint32_t)(esp+0x128u)));
  // 0x45e392: lea eax, [esp + 0xa0]
  eax=(uint32_t)((uint32_t)(esp+0xa0u));
  // 0x45e399: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45e39a: mov dword ptr [esp + 0x1c8], ecx
  W32((uint32_t)(esp+0x1c8u),ecx);
  // 0x45e3a1: mov dword ptr [esp + 0x1cc], edx
  W32((uint32_t)(esp+0x1ccu),edx);
  // 0x45e3a8: call 0x449dd0
  esp-=4; W32(esp,0x45e3adu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00449dd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x45e3ad: mov ecx, dword ptr [esp + 0xa4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xa4u)));
  // 0x45e3b4: mov edx, dword ptr [esp + 0xa8]
  edx=(uint32_t)(R32((uint32_t)(esp+0xa8u)));
  // 0x45e3bb: mov eax, dword ptr [esp + 0xac]
  eax=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x45e3c2: mov dword ptr [esp + 0x74], ecx
  W32((uint32_t)(esp+0x74u),ecx);
  // 0x45e3c6: mov ecx, dword ptr [esp + 0xb4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xb4u)));
  // 0x45e3cd: mov dword ptr [esp + 0x78], edx
  W32((uint32_t)(esp+0x78u),edx);
  // 0x45e3d1: mov edx, dword ptr [esp + 0xb8]
  edx=(uint32_t)(R32((uint32_t)(esp+0xb8u)));
  // 0x45e3d8: mov dword ptr [esp + 0x7c], eax
  W32((uint32_t)(esp+0x7cu),eax);
  // 0x45e3dc: mov eax, dword ptr [esp + 0xbc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xbcu)));
  // 0x45e3e3: mov dword ptr [esp + 0x84], ecx
  W32((uint32_t)(esp+0x84u),ecx);
  // 0x45e3ea: mov dword ptr [esp + 0x88], edx
  W32((uint32_t)(esp+0x88u),edx);
  // 0x45e3f1: fld dword ptr [esp + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4cu))));
  // 0x45e3f5: mov ecx, dword ptr [esp + 0xc4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xc4u)));
  // 0x45e3fc: fmul dword ptr [0x68eeb0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eeb0u))); y1=y1*v; }
  // 0x45e402: mov edx, dword ptr [esp + 0xc8]
  edx=(uint32_t)(R32((uint32_t)(esp+0xc8u)));
  // 0x45e409: fld dword ptr [esp + 0x48]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x48u))));
  // 0x45e40d: push 0x45d6b0
  { uint32_t v=0x45d6b0u; esp-=4; W32(esp,v); }
  // 0x45e412: fmul dword ptr [0x68f118]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f118u))); y2=y2*v; }
  // 0x45e418: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x45e41a: mov dword ptr [esp + 0x9c], ecx
  W32((uint32_t)(esp+0x9cu),ecx);
  // 0x45e421: mov dword ptr [esp + 0x94], eax
  W32((uint32_t)(esp+0x94u),eax);
  // 0x45e428: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x45e42a: mov eax, dword ptr [esp + 0xd4]
  eax=(uint32_t)(R32((uint32_t)(esp+0xd4u)));
  // 0x45e431: fld dword ptr [esp + 0x4c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x4cu))));
  // 0x45e435: lea ecx, [esp + 0x14c]
  ecx=(uint32_t)((uint32_t)(esp+0x14cu));
  // 0x45e43c: fmul dword ptr [0x68ec00]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ec00u))); y2=y2*v; }
  // 0x45e442: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x45e444: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x45e446: mov ebx, 4
  ebx=(uint32_t)(0x4u);
  // 0x45e44b: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x45e44d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x45e44e: mov dword ptr [esp + 0xa8], edx
  W32((uint32_t)(esp+0xa8u),edx);
  // 0x45e455: mov dword ptr [esp + 0xac], eax
  W32((uint32_t)(esp+0xacu),eax);
  // 0x45e45c: fstp dword ptr [esp + 0x158]
  W32((uint32_t)(esp+0x158u), rt_u32f((float)y1)); (void)0;
  // 0x45e463: fld dword ptr [esp + 0x6c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x6cu))));
  // 0x45e467: mov dword ptr [esp + 0x154], esi
  W32((uint32_t)(esp+0x154u),esi);
  // 0x45e46e: fmul dword ptr [0x68eeb0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eeb0u))); y1=y1*v; }
  // 0x45e474: mov dword ptr [esp + 0x15c], 1
  W32((uint32_t)(esp+0x15cu),0x1u);
  // 0x45e47f: fld dword ptr [esp + 0x68]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x68u))));
  // 0x45e483: mov dword ptr [esp + 0x164], 2
  W32((uint32_t)(esp+0x164u),0x2u);
  // 0x45e48e: fmul dword ptr [0x68f118]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f118u))); y2=y2*v; }
  // 0x45e494: mov dword ptr [esp + 0x16c], 3
  W32((uint32_t)(esp+0x16cu),0x3u);
  // 0x45e49f: mov dword ptr [esp + 0x174], ebx
  W32((uint32_t)(esp+0x174u),ebx);
  // 0x45e4a6: mov dword ptr [esp + 0x17c], 5
  W32((uint32_t)(esp+0x17cu),0x5u);
  // 0x45e4b1: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x45e4b3: fld dword ptr [esp + 0x64]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x64u))));
  // 0x45e4b7: fmul dword ptr [0x68ec00]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ec00u))); y2=y2*v; }
  // 0x45e4bd: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x45e4bf: fstp dword ptr [esp + 0x160]
  W32((uint32_t)(esp+0x160u), rt_u32f((float)y1)); (void)0;
  // 0x45e4c6: fld dword ptr [esp + 0x7c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x7cu))));
  // 0x45e4ca: fmul dword ptr [0x68eeb0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eeb0u))); y1=y1*v; }
  // 0x45e4d0: fld dword ptr [esp + 0x78]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x78u))));
  // 0x45e4d4: fmul dword ptr [0x68f118]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f118u))); y2=y2*v; }
  // 0x45e4da: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x45e4dc: fld dword ptr [esp + 0x74]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x74u))));
  // 0x45e4e0: fmul dword ptr [0x68ec00]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ec00u))); y2=y2*v; }
  // 0x45e4e6: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x45e4e8: fstp dword ptr [esp + 0x168]
  W32((uint32_t)(esp+0x168u), rt_u32f((float)y1)); (void)0;
  // 0x45e4ef: fld dword ptr [esp + 0xbc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xbcu))));
  // 0x45e4f6: fmul dword ptr [0x68eeb0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eeb0u))); y1=y1*v; }
  // 0x45e4fc: fld dword ptr [esp + 0xb8]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xb8u))));
  // 0x45e503: fmul dword ptr [0x68f118]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f118u))); y2=y2*v; }
  // 0x45e509: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x45e50b: fld dword ptr [esp + 0xb4]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xb4u))));
  // 0x45e512: fmul dword ptr [0x68ec00]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ec00u))); y2=y2*v; }
  // 0x45e518: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x45e51a: fstp dword ptr [esp + 0x170]
  W32((uint32_t)(esp+0x170u), rt_u32f((float)y1)); (void)0;
  // 0x45e521: fld dword ptr [esp + 0xcc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xccu))));
  // 0x45e528: fmul dword ptr [0x68eeb0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eeb0u))); y1=y1*v; }
  // 0x45e52e: fld dword ptr [esp + 0xc8]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xc8u))));
  // 0x45e535: fmul dword ptr [0x68f118]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f118u))); y2=y2*v; }
  // 0x45e53b: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x45e53d: fld dword ptr [esp + 0xc4]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xc4u))));
  // 0x45e544: fmul dword ptr [0x68ec00]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ec00u))); y2=y2*v; }
  // 0x45e54a: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x45e54c: fstp dword ptr [esp + 0x178]
  W32((uint32_t)(esp+0x178u), rt_u32f((float)y1)); (void)0;
  // 0x45e553: fld dword ptr [esp + 0xdc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xdcu))));
  // 0x45e55a: fmul dword ptr [0x68eeb0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eeb0u))); y1=y1*v; }
  // 0x45e560: fld dword ptr [esp + 0xd8]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xd8u))));
  // 0x45e567: fmul dword ptr [0x68f118]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f118u))); y2=y2*v; }
  // 0x45e56d: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x45e56f: fld dword ptr [esp + 0xd4]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xd4u))));
  // 0x45e576: fmul dword ptr [0x68ec00]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ec00u))); y2=y2*v; }
  // 0x45e57c: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x45e57e: fstp dword ptr [esp + 0x180]
  W32((uint32_t)(esp+0x180u), rt_u32f((float)y1)); (void)0;
  // 0x45e585: call 0x663a30
  esp-=4; W32(esp,0x45e58au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00663a30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x45e58a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45e58c: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x45e591: lea edi, [esp + 0x114]
  edi=(uint32_t)((uint32_t)(esp+0x114u));
  // 0x45e598: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x45e59a: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x45e59f: lea edi, [esp + 0xb4]
  edi=(uint32_t)((uint32_t)(esp+0xb4u));
  // 0x45e5a6: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x45e5a8: mov eax, dword ptr [esp + 0x154]
  eax=(uint32_t)(R32((uint32_t)(esp+0x154u)));
  // 0x45e5af: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x45e5b2: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45e5b5: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x45e5b6: fld dword ptr [esp + eax + 0x168]
  y1=((double)rt_f32(R32((uint32_t)(esp+eax+0x168u))));
  // 0x45e5bd: lea ecx, [esp + 0xf8]
  ecx=(uint32_t)((uint32_t)(esp+0xf8u));
  // 0x45e5c4: fstp dword ptr [esp + 0xf8]
  W32((uint32_t)(esp+0xf8u), rt_u32f((float)y1)); (void)0;
  // 0x45e5cb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x45e5cc: fld dword ptr [esp + eax + 0x170]
  y1=((double)rt_f32(R32((uint32_t)(esp+eax+0x170u))));
  // 0x45e5d3: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x45e5d5: fstp dword ptr [esp + 0x104]
  W32((uint32_t)(esp+0x104u), rt_u32f((float)y1)); (void)0;
  // 0x45e5dc: fld dword ptr [esp + eax + 0x178]
  y1=((double)rt_f32(R32((uint32_t)(esp+eax+0x178u))));
  // 0x45e5e3: fstp dword ptr [esp + 0x108]
  W32((uint32_t)(esp+0x108u), rt_u32f((float)y1)); (void)0;
  // 0x45e5ea: fld dword ptr [esp + eax + 0x40]
  y1=((double)rt_f32(R32((uint32_t)(esp+eax+0x40u))));
  // 0x45e5ee: fstp dword ptr [esp + 0xa0]
  W32((uint32_t)(esp+0xa0u), rt_u32f((float)y1)); (void)0;
  // 0x45e5f5: fld dword ptr [esp + eax + 0x44]
  y1=((double)rt_f32(R32((uint32_t)(esp+eax+0x44u))));
  // 0x45e5f9: fstp dword ptr [esp + 0xb0]
  W32((uint32_t)(esp+0xb0u), rt_u32f((float)y1)); (void)0;
  // 0x45e600: fld dword ptr [esp + eax + 0x48]
  y1=((double)rt_f32(R32((uint32_t)(esp+eax+0x48u))));
  // 0x45e604: mov eax, dword ptr [esp + 0x148]
  eax=(uint32_t)(R32((uint32_t)(esp+0x148u)));
  // 0x45e60b: fstp dword ptr [esp + 0xc0]
  W32((uint32_t)(esp+0xc0u), rt_u32f((float)y1)); (void)0;
  // 0x45e612: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x45e615: fld dword ptr [esp + eax + 0x170]
  y1=((double)rt_f32(R32((uint32_t)(esp+eax+0x170u))));
  // 0x45e61c: fstp dword ptr [esp + 0x110]
  W32((uint32_t)(esp+0x110u), rt_u32f((float)y1)); (void)0;
  // 0x45e623: fld dword ptr [esp + eax + 0x174]
  y1=((double)rt_f32(R32((uint32_t)(esp+eax+0x174u))));
  // 0x45e62a: fstp dword ptr [esp + 0x114]
  W32((uint32_t)(esp+0x114u), rt_u32f((float)y1)); (void)0;
  // 0x45e631: fld dword ptr [esp + eax + 0x178]
  y1=((double)rt_f32(R32((uint32_t)(esp+eax+0x178u))));
  // 0x45e638: fstp dword ptr [esp + 0x118]
  W32((uint32_t)(esp+0x118u), rt_u32f((float)y1)); (void)0;
  // 0x45e63f: fld dword ptr [esp + eax + 0x40]
  y1=((double)rt_f32(R32((uint32_t)(esp+eax+0x40u))));
  // 0x45e643: fstp dword ptr [esp + 0xa4]
  W32((uint32_t)(esp+0xa4u), rt_u32f((float)y1)); (void)0;
  // 0x45e64a: fld dword ptr [esp + eax + 0x44]
  y1=((double)rt_f32(R32((uint32_t)(esp+eax+0x44u))));
  // 0x45e64e: fstp dword ptr [esp + 0xb4]
  W32((uint32_t)(esp+0xb4u), rt_u32f((float)y1)); (void)0;
  // 0x45e655: fld dword ptr [esp + eax + 0x48]
  y1=((double)rt_f32(R32((uint32_t)(esp+eax+0x48u))));
  // 0x45e659: mov eax, dword ptr [esp + 0x150]
  eax=(uint32_t)(R32((uint32_t)(esp+0x150u)));
  // 0x45e660: fstp dword ptr [esp + 0xc4]
  W32((uint32_t)(esp+0xc4u), rt_u32f((float)y1)); (void)0;
  // 0x45e667: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x45e66a: fld dword ptr [esp + eax + 0x170]
  y1=((double)rt_f32(R32((uint32_t)(esp+eax+0x170u))));
  // 0x45e671: fstp dword ptr [esp + 0x120]
  W32((uint32_t)(esp+0x120u), rt_u32f((float)y1)); (void)0;
  // 0x45e678: fld dword ptr [esp + eax + 0x174]
  y1=((double)rt_f32(R32((uint32_t)(esp+eax+0x174u))));
  // 0x45e67f: fstp dword ptr [esp + 0x124]
  W32((uint32_t)(esp+0x124u), rt_u32f((float)y1)); (void)0;
  // 0x45e686: fld dword ptr [esp + eax + 0x178]
  y1=((double)rt_f32(R32((uint32_t)(esp+eax+0x178u))));
  // 0x45e68d: fstp dword ptr [esp + 0x128]
  W32((uint32_t)(esp+0x128u), rt_u32f((float)y1)); (void)0;
  // 0x45e694: fld dword ptr [esp + eax + 0x40]
  y1=((double)rt_f32(R32((uint32_t)(esp+eax+0x40u))));
  // 0x45e698: fstp dword ptr [esp + 0xa8]
  W32((uint32_t)(esp+0xa8u), rt_u32f((float)y1)); (void)0;
  // 0x45e69f: fld dword ptr [esp + eax + 0x44]
  y1=((double)rt_f32(R32((uint32_t)(esp+eax+0x44u))));
  // 0x45e6a3: fstp dword ptr [esp + 0xb8]
  W32((uint32_t)(esp+0xb8u), rt_u32f((float)y1)); (void)0;
  // 0x45e6aa: fld dword ptr [esp + eax + 0x48]
  y1=((double)rt_f32(R32((uint32_t)(esp+eax+0x48u))));
  // 0x45e6ae: mov eax, dword ptr [esp + 0x158]
  eax=(uint32_t)(R32((uint32_t)(esp+0x158u)));
  // 0x45e6b5: fstp dword ptr [esp + 0xc8]
  W32((uint32_t)(esp+0xc8u), rt_u32f((float)y1)); (void)0;
  // 0x45e6bc: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x45e6bf: fld dword ptr [esp + eax + 0x170]
  y1=((double)rt_f32(R32((uint32_t)(esp+eax+0x170u))));
  // 0x45e6c6: fstp dword ptr [esp + 0x130]
  W32((uint32_t)(esp+0x130u), rt_u32f((float)y1)); (void)0;
  // 0x45e6cd: fld dword ptr [esp + eax + 0x174]
  y1=((double)rt_f32(R32((uint32_t)(esp+eax+0x174u))));
  // 0x45e6d4: fstp dword ptr [esp + 0x134]
  W32((uint32_t)(esp+0x134u), rt_u32f((float)y1)); (void)0;
  // 0x45e6db: fld dword ptr [esp + eax + 0x178]
  y1=((double)rt_f32(R32((uint32_t)(esp+eax+0x178u))));
  // 0x45e6e2: fstp dword ptr [esp + 0x138]
  W32((uint32_t)(esp+0x138u), rt_u32f((float)y1)); (void)0;
  // 0x45e6e9: fld dword ptr [esp + eax + 0x40]
  y1=((double)rt_f32(R32((uint32_t)(esp+eax+0x40u))));
  // 0x45e6ed: fstp dword ptr [esp + 0xac]
  W32((uint32_t)(esp+0xacu), rt_u32f((float)y1)); (void)0;
  // 0x45e6f4: fld dword ptr [esp + eax + 0x44]
  y1=((double)rt_f32(R32((uint32_t)(esp+eax+0x44u))));
  // 0x45e6f8: fstp dword ptr [esp + 0xbc]
  W32((uint32_t)(esp+0xbcu), rt_u32f((float)y1)); (void)0;
  // 0x45e6ff: fld dword ptr [esp + eax + 0x48]
  y1=((double)rt_f32(R32((uint32_t)(esp+eax+0x48u))));
  // 0x45e703: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45e708: fstp dword ptr [esp + 0xcc]
  W32((uint32_t)(esp+0xccu), rt_u32f((float)y1)); (void)0;
  // 0x45e70f: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45e711: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45e712: call dword ptr [edx + 0x13c]
  { uint32_t t=R32((uint32_t)(edx+0x13cu)); esp-=4; W32(esp,0x45e718u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x45e718: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45e71d: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45e71f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x45e720: lea ecx, [esp + 0x98]
  ecx=(uint32_t)((uint32_t)(esp+0x98u));
  // 0x45e727: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x45e728: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x45e72a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45e72b: call dword ptr [edx + 0x13c]
  { uint32_t t=R32((uint32_t)(edx+0x13cu)); esp-=4; W32(esp,0x45e731u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x45e731: call 0x449e10
  esp-=4; W32(esp,0x45e736u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00449e10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x45e736: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x45e73a: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x45e73c: mov dword ptr [esp + 0x2c], esi
  W32((uint32_t)(esp+0x2cu),esi);
  // 0x45e740: mov edi, 0x28
  edi=(uint32_t)(0x28u);
L_0045e745:;
  // 0x45e745: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45e74a: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45e74c: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x45e74e: push 0x86e6fc
  { uint32_t v=0x86e6fcu; esp-=4; W32(esp,v); }
  // 0x45e753: lea ecx, [edi - 0x14]
  ecx=(uint32_t)((uint32_t)(edi+0xffffffecu));
  // 0x45e756: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x45e757: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45e758: call dword ptr [edx + 0x13c]
  { uint32_t t=R32((uint32_t)(edx+0x13cu)); esp-=4; W32(esp,0x45e75eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x45e75e: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45e763: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45e765: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x45e767: push 0x86e6fc
  { uint32_t v=0x86e6fcu; esp-=4; W32(esp,v); }
  // 0x45e76c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x45e76d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45e76e: call dword ptr [edx + 0x13c]
  { uint32_t t=R32((uint32_t)(edx+0x13cu)); esp-=4; W32(esp,0x45e774u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x45e774: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x45e775: dec ebx
  { uint32_t a=ebx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x45e776: jne 0x45e745
  if (!zf) goto L_0045e745;
  // 0x45e778: mov eax, dword ptr [esp + 0x248]
  eax=(uint32_t)(R32((uint32_t)(esp+0x248u)));
  // 0x45e77f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45e781: mov ebx, dword ptr [esp + 0x30]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x45e785: je 0x45ea2a
  if ((fr==0)) goto L_0045ea2a;
  // 0x45e78b: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x45e78d: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45e78f: jle 0x45ea2a
  if (((fr==0||((fr>>31)&1u)))) goto L_0045ea2a;
L_0045e795:;
  // 0x45e795: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x45e796: call 0x449f20
  esp-=4; W32(esp,0x45e79bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00449f20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x45e79b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45e79e: cmp eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45e7a1: jne 0x45ea21
  if ((fa!=fb)) goto L_0045ea21;
  // 0x45e7a7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x45e7a8: lea eax, [esp + 0xd8]
  eax=(uint32_t)((uint32_t)(esp+0xd8u));
  // 0x45e7af: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45e7b0: lea ecx, [esp + 0x1cc]
  ecx=(uint32_t)((uint32_t)(esp+0x1ccu));
  // 0x45e7b7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x45e7b8: lea edx, [esp + 0x1c]
  edx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x45e7bc: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x45e7bd: lea eax, [esp + 0x1e4]
  eax=(uint32_t)((uint32_t)(esp+0x1e4u));
  // 0x45e7c4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45e7c5: call 0x449eb0
  esp-=4; W32(esp,0x45e7cau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00449eb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x45e7ca: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45e7cf: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45e7d1: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45e7d4: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x45e7d6: lea edx, [esp + 0x1d8]
  edx=(uint32_t)((uint32_t)(esp+0x1d8u));
  // 0x45e7dd: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x45e7de: push 0x23
  { uint32_t v=0x23u; esp-=4; W32(esp,v); }
  // 0x45e7e0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45e7e1: call dword ptr [ecx + 0x13c]
  { uint32_t t=R32((uint32_t)(ecx+0x13cu)); esp-=4; W32(esp,0x45e7e7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x45e7e7: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45e7ec: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45e7ee: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x45e7f0: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x45e7f4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x45e7f5: push 0x27
  { uint32_t v=0x27u; esp-=4; W32(esp,v); }
  // 0x45e7f7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45e7f8: call dword ptr [ecx + 0x13c]
  { uint32_t t=R32((uint32_t)(ecx+0x13cu)); esp-=4; W32(esp,0x45e7feu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x45e7fe: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45e803: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45e805: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x45e807: lea edx, [esp + 0x1c8]
  edx=(uint32_t)((uint32_t)(esp+0x1c8u));
  // 0x45e80e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x45e80f: push 0x2b
  { uint32_t v=0x2bu; esp-=4; W32(esp,v); }
  // 0x45e811: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45e812: call dword ptr [ecx + 0x13c]
  { uint32_t t=R32((uint32_t)(ecx+0x13cu)); esp-=4; W32(esp,0x45e818u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x45e818: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x45e81c: fmul dword ptr [0x6b48f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6b48f0u))); y1=y1*v; }
  // 0x45e822: mov eax, dword ptr [esp + 0xd4]
  eax=(uint32_t)(R32((uint32_t)(esp+0xd4u)));
  // 0x45e829: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x45e82d: mov ecx, dword ptr [esp + 0xd8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xd8u)));
  // 0x45e834: fmul dword ptr [0x6b48f4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6b48f4u))); y2=y2*v; }
  // 0x45e83a: mov dword ptr [esp + 0x1f0], eax
  W32((uint32_t)(esp+0x1f0u),eax);
  // 0x45e841: mov dword ptr [esp + 0x200], ecx
  W32((uint32_t)(esp+0x200u),ecx);
  // 0x45e848: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x45e84a: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x45e84e: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x45e852: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x45e856: mov dword ptr [esp + 0x34], edx
  W32((uint32_t)(esp+0x34u),edx);
  // 0x45e85a: fmul dword ptr [0x6b48f4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6b48f4u))); y1=y1*v; }
  // 0x45e860: fld dword ptr [esp + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x45e864: fmul dword ptr [0x6b48ec]
  { double v=(double)rt_f32(R32((uint32_t)(0x6b48ecu))); y2=y2*v; }
  // 0x45e86a: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x45e86c: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x45e870: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x45e874: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x45e878: mov dword ptr [esp + 0x38], eax
  W32((uint32_t)(esp+0x38u),eax);
  // 0x45e87c: fmul dword ptr [0x6b48ec]
  { double v=(double)rt_f32(R32((uint32_t)(0x6b48ecu))); y1=y1*v; }
  // 0x45e882: fld dword ptr [esp + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x45e886: fmul dword ptr [0x6b48f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6b48f0u))); y2=y2*v; }
  // 0x45e88c: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x45e88e: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x45e892: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x45e896: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x45e89a: mov dword ptr [esp + 0x3c], ecx
  W32((uint32_t)(esp+0x3cu),ecx);
  // 0x45e89e: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=y1*v; }
  // 0x45e8a2: fld dword ptr [esp + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x45e8a6: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y2=y2*v; }
  // 0x45e8aa: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x45e8ac: fstp dword ptr [esp + 0xe4]
  W32((uint32_t)(esp+0xe4u), rt_u32f((float)y1)); (void)0;
  // 0x45e8b3: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x45e8b7: fmul dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1*v; }
  // 0x45e8bb: fld dword ptr [esp + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x45e8bf: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y2=y2*v; }
  // 0x45e8c3: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x45e8c5: fstp dword ptr [esp + 0xe8]
  W32((uint32_t)(esp+0xe8u), rt_u32f((float)y1)); (void)0;
  // 0x45e8cc: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x45e8d0: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1*v; }
  // 0x45e8d4: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x45e8d8: fmul dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y2=y2*v; }
  // 0x45e8dc: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x45e8de: fstp dword ptr [esp + 0xec]
  W32((uint32_t)(esp+0xecu), rt_u32f((float)y1)); (void)0;
  // 0x45e8e5: mov edx, dword ptr [esp + 0xe4]
  edx=(uint32_t)(R32((uint32_t)(esp+0xe4u)));
  // 0x45e8ec: mov eax, dword ptr [esp + 0xe8]
  eax=(uint32_t)(R32((uint32_t)(esp+0xe8u)));
  // 0x45e8f3: mov ecx, dword ptr [esp + 0xec]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xecu)));
  // 0x45e8fa: mov dword ptr [esp + 0x44], edx
  W32((uint32_t)(esp+0x44u),edx);
  // 0x45e8fe: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x45e902: mov dword ptr [esp + 0x48], eax
  W32((uint32_t)(esp+0x48u),eax);
  // 0x45e906: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x45e907: lea eax, [esp + 0x58]
  eax=(uint32_t)((uint32_t)(esp+0x58u));
  // 0x45e90b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45e90c: mov dword ptr [esp + 0x54], ecx
  W32((uint32_t)(esp+0x54u),ecx);
  // 0x45e910: call 0x678050
  esp-=4; W32(esp,0x45e915u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x45e915: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45e918: lea ecx, [esp + 0x34]
  ecx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x45e91c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x45e91d: lea edx, [esp + 0x38]
  edx=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x45e921: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x45e922: call 0x62a5f0
  esp-=4; W32(esp,0x45e927u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x45e927: lea eax, [esp + 0x44]
  eax=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x45e92b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45e92c: lea ecx, [esp + 0x48]
  ecx=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x45e930: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x45e931: call 0x62a5f0
  esp-=4; W32(esp,0x45e936u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x45e936: fld dword ptr [esp + 0xd8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xd8u))));
  // 0x45e93d: fdiv dword ptr [esp + 0xd4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xd4u))); y1=y1/v; }
  // 0x45e944: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45e949: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x45e94b: lea ecx, [esp + 0x38]
  ecx=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x45e94f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x45e950: push 0x5d
  { uint32_t v=0x5du; esp-=4; W32(esp,v); }
  // 0x45e952: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45e953: fchs 
  y1=-y1;
  // 0x45e955: fld dword ptr [esp + 0x44]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x45e959: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x45e95b: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)y2)); (void)0;
  // 0x45e95f: fld dword ptr [esp + 0x48]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x48u))));
  // 0x45e963: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x45e965: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)y2)); (void)0;
  // 0x45e969: fld dword ptr [esp + 0x4c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x4cu))));
  // 0x45e96d: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x45e96f: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)y2)); (void)0;
  // 0x45e973: fld dword ptr [esp + 0x50]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x50u))));
  // 0x45e977: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x45e979: fstp dword ptr [esp + 0x50]
  W32((uint32_t)(esp+0x50u), rt_u32f((float)y2)); (void)0;
  // 0x45e97d: fld dword ptr [esp + 0x54]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x54u))));
  // 0x45e981: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x45e983: fstp dword ptr [esp + 0x54]
  W32((uint32_t)(esp+0x54u), rt_u32f((float)y2)); (void)0;
  // 0x45e987: fld dword ptr [esp + 0x58]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x58u))));
  // 0x45e98b: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x45e98d: fstp dword ptr [esp + 0x58]
  W32((uint32_t)(esp+0x58u), rt_u32f((float)y2)); (void)0;
  // 0x45e991: fld dword ptr [esp + 0x5c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x5cu))));
  // 0x45e995: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x45e997: fstp dword ptr [esp + 0x5c]
  W32((uint32_t)(esp+0x5cu), rt_u32f((float)y2)); (void)0;
  // 0x45e99b: fld dword ptr [esp + 0x60]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x60u))));
  // 0x45e99f: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x45e9a1: fstp dword ptr [esp + 0x60]
  W32((uint32_t)(esp+0x60u), rt_u32f((float)y2)); (void)0;
  // 0x45e9a5: fld dword ptr [esp + 0x64]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x64u))));
  // 0x45e9a9: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x45e9ab: fstp dword ptr [esp + 0x64]
  W32((uint32_t)(esp+0x64u), rt_u32f((float)y2)); (void)0;
  // 0x45e9af: fld dword ptr [esp + 0x68]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x68u))));
  // 0x45e9b3: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x45e9b5: fstp dword ptr [esp + 0x68]
  W32((uint32_t)(esp+0x68u), rt_u32f((float)y2)); (void)0;
  // 0x45e9b9: fld dword ptr [esp + 0x6c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x6cu))));
  // 0x45e9bd: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x45e9bf: fstp dword ptr [esp + 0x6c]
  W32((uint32_t)(esp+0x6cu), rt_u32f((float)y2)); (void)0;
  // 0x45e9c3: fld dword ptr [esp + 0x70]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x70u))));
  // 0x45e9c7: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x45e9c9: fstp dword ptr [esp + 0x70]
  W32((uint32_t)(esp+0x70u), rt_u32f((float)y2)); (void)0;
  // 0x45e9cd: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45e9cf: fstp st(0)
  y1=y1; (void)0;
  // 0x45e9d1: call dword ptr [edx + 0x13c]
  { uint32_t t=R32((uint32_t)(edx+0x13cu)); esp-=4; W32(esp,0x45e9d7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x45e9d7: fld dword ptr [esp + 0xdc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xdcu))));
  // 0x45e9de: fcomp dword ptr [0x68efa0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efa0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x45e9e4: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x45e9e6: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x45e9e9: jne 0x45e9ef
  if ((fr!=0)) goto L_0045e9ef;
  // 0x45e9eb: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45e9ed: jmp 0x45e9f4
  goto L_0045e9f4;
L_0045e9ef:;
  // 0x45e9ef: mov eax, 1
  eax=(uint32_t)(0x1u);
L_0045e9f4:;
  // 0x45e9f4: mov edx, dword ptr [0x72c610]
  edx=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45e9fa: mov ebx, dword ptr [edx]
  ebx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x45e9fc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45e9fd: call 0x445e10
  esp-=4; W32(esp,0x45ea02u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00445e10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x45ea02: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45ea05: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45ea06: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45ea0b: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x45ea0d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45ea0e: call dword ptr [ebx + 0xf4]
  { uint32_t t=R32((uint32_t)(ebx+0xf4u)); esp-=4; W32(esp,0x45ea14u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x45ea14: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x45ea18: mov ebx, dword ptr [esp + 0x30]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x45ea1c: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45ea1d: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
L_0045ea21:;
  // 0x45ea21: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x45ea22: cmp edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45ea24: jl 0x45e795
  if (((int32_t)fa<(int32_t)fb)) goto L_0045e795;
L_0045ea2a:;
  // 0x45ea2a: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x45ea2c: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45ea2e: jle 0x45eb80
  if (((fr==0||((fr>>31)&1u)))) goto L_0045eb80;
L_0045ea34:;
  // 0x45ea34: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x45ea35: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x45ea39: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x45ea3a: lea edx, [esp + 0xec]
  edx=(uint32_t)((uint32_t)(esp+0xecu));
  // 0x45ea41: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x45ea42: lea eax, [esp + 0x1d0]
  eax=(uint32_t)((uint32_t)(esp+0x1d0u));
  // 0x45ea49: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45ea4a: lea ecx, [esp + 0xe4]
  ecx=(uint32_t)((uint32_t)(esp+0xe4u));
  // 0x45ea51: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x45ea52: call 0x449eb0
  esp-=4; W32(esp,0x45ea57u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00449eb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x45ea57: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x45ea58: call 0x449f20
  esp-=4; W32(esp,0x45ea5du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00449f20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x45ea5d: add eax, -0xa
  { uint32_t a=eax, b=0xfffffff6u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45ea60: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45ea63: cmp eax, 6
  { uint32_t a=eax, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45ea66: ja 0x45eb77
  if ((fa>fb)) goto L_0045eb77;
  // 0x45ea6c: jmp dword ptr [eax*4 + 0x45ebe0]
  { uint32_t t=R32((uint32_t)(eax*4u+0x45ebe0u)); switch (t) { case 0x45ea73u: goto L_0045ea73; case 0x45eadeu: goto L_0045eade; case 0x45eaedu: goto L_0045eaed; case 0x45eb77u: goto L_0045eb77; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0045ea73:;
  // 0x45ea73: cmp ebp, 4
  { uint32_t a=ebp, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45ea76: jl 0x45ea8a
  if (((int32_t)fa<(int32_t)fb)) goto L_0045ea8a;
  // 0x45ea78: mov dword ptr [esp + 0x18], 0
  W32((uint32_t)(esp+0x18u),0x0u);
  // 0x45ea80: mov dword ptr [esp + 0x1c], 0x3f800000
  W32((uint32_t)(esp+0x1cu),0x3f800000u);
  // 0x45ea88: jmp 0x45eaed
  goto L_0045eaed;
L_0045ea8a:;
  // 0x45ea8a: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45ea8f: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45ea91: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x45ea93: lea ecx, [esp + 0xd8]
  ecx=(uint32_t)((uint32_t)(esp+0xd8u));
  // 0x45ea9a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x45ea9b: lea ecx, [ebp + 0x10]
  ecx=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x45ea9e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x45ea9f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45eaa0: call dword ptr [edx + 0x13c]
  { uint32_t t=R32((uint32_t)(edx+0x13cu)); esp-=4; W32(esp,0x45eaa6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x45eaa6: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45eaab: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45eaad: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x45eaaf: lea ecx, [esp + 0xe8]
  ecx=(uint32_t)((uint32_t)(esp+0xe8u));
  // 0x45eab6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x45eab7: lea ecx, [ebp + 0x14]
  ecx=(uint32_t)((uint32_t)(ebp+0x14u));
  // 0x45eaba: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x45eabb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45eabc: call dword ptr [edx + 0x13c]
  { uint32_t t=R32((uint32_t)(edx+0x13cu)); esp-=4; W32(esp,0x45eac2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x45eac2: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x45eac6: fstp dword ptr [esp + ebp*4 + 0x224]
  W32((uint32_t)(esp+ebp*4u+0x224u), rt_u32f((float)y1)); (void)0;
  // 0x45eacd: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x45eace: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x45ead2: fstp dword ptr [esp + ebp*4 + 0x230]
  W32((uint32_t)(esp+ebp*4u+0x230u), rt_u32f((float)y1)); (void)0;
  // 0x45ead9: jmp 0x45eb77
  goto L_0045eb77;
L_0045eade:;
  // 0x45eade: mov eax, dword ptr [esp + 0x248]
  eax=(uint32_t)(R32((uint32_t)(esp+0x248u)));
  // 0x45eae5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45eae7: jne 0x45eb77
  if ((fr!=0)) goto L_0045eb77;
L_0045eaed:;
  // 0x45eaed: cmp esi, 3
  { uint32_t a=esi, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45eaf0: jge 0x45eb77
  if (((int32_t)fa>=(int32_t)fb)) goto L_0045eb77;
  // 0x45eaf6: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45eafb: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45eafd: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x45eaff: lea ecx, [esp + 0xd8]
  ecx=(uint32_t)((uint32_t)(esp+0xd8u));
  // 0x45eb06: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x45eb07: lea ecx, [esi + 0x20]
  ecx=(uint32_t)((uint32_t)(esi+0x20u));
  // 0x45eb0a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x45eb0b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45eb0c: call dword ptr [edx + 0x13c]
  { uint32_t t=R32((uint32_t)(edx+0x13cu)); esp-=4; W32(esp,0x45eb12u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x45eb12: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45eb17: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45eb19: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x45eb1b: lea ecx, [esp + 0x1c8]
  ecx=(uint32_t)((uint32_t)(esp+0x1c8u));
  // 0x45eb22: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x45eb23: lea ecx, [esi + 0x24]
  ecx=(uint32_t)((uint32_t)(esi+0x24u));
  // 0x45eb26: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x45eb27: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45eb28: call dword ptr [edx + 0x13c]
  { uint32_t t=R32((uint32_t)(edx+0x13cu)); esp-=4; W32(esp,0x45eb2eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x45eb2e: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45eb33: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45eb35: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x45eb37: lea ecx, [esp + 0xe8]
  ecx=(uint32_t)((uint32_t)(esp+0xe8u));
  // 0x45eb3e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x45eb3f: lea ecx, [esi + 0x28]
  ecx=(uint32_t)((uint32_t)(esi+0x28u));
  // 0x45eb42: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x45eb43: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45eb44: call dword ptr [edx + 0x13c]
  { uint32_t t=R32((uint32_t)(edx+0x13cu)); esp-=4; W32(esp,0x45eb4au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x45eb4a: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x45eb4e: fstp dword ptr [esp + esi*4 + 0x1e4]
  W32((uint32_t)(esp+esi*4u+0x1e4u), rt_u32f((float)y1)); (void)0;
  // 0x45eb55: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x45eb56: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x45eb5a: fstp dword ptr [esp + esi*4 + 0x1f0]
  W32((uint32_t)(esp+esi*4u+0x1f0u), rt_u32f((float)y1)); (void)0;
  // 0x45eb61: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x45eb65: fstp dword ptr [esp + esi*4 + 0x200]
  W32((uint32_t)(esp+esi*4u+0x200u), rt_u32f((float)y1)); (void)0;
  // 0x45eb6c: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x45eb70: fstp dword ptr [esp + esi*4 + 0x210]
  W32((uint32_t)(esp+esi*4u+0x210u), rt_u32f((float)y1)); (void)0;
L_0045eb77:;
  // 0x45eb77: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x45eb78: cmp edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45eb7a: jl 0x45ea34
  if (((int32_t)fa<(int32_t)fb)) goto L_0045ea34;
L_0045eb80:;
  // 0x45eb80: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45eb85: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45eb87: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x45eb89: lea ecx, [esp + 0x228]
  ecx=(uint32_t)((uint32_t)(esp+0x228u));
  // 0x45eb90: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x45eb91: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x45eb93: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45eb94: call dword ptr [edx + 0x13c]
  { uint32_t t=R32((uint32_t)(edx+0x13cu)); esp-=4; W32(esp,0x45eb9au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x45eb9a: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45eb9f: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45eba1: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x45eba3: lea ecx, [esp + 0x1e8]
  ecx=(uint32_t)((uint32_t)(esp+0x1e8u));
  // 0x45ebaa: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x45ebab: push 0x2c
  { uint32_t v=0x2cu; esp-=4; W32(esp,v); }
  // 0x45ebad: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45ebae: call dword ptr [edx + 0x13c]
  { uint32_t t=R32((uint32_t)(edx+0x13cu)); esp-=4; W32(esp,0x45ebb4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x45ebb4: mov edx, dword ptr [esp + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x45ebb8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x45ebb9: mov dword ptr [0x86e6f4], esi
  W32((uint32_t)(0x86e6f4u),esi);
  // 0x45ebbf: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x45ebc0: mov dword ptr [0x86e6f0], ebp
  W32((uint32_t)(0x86e6f0u),ebp);
  // 0x45ebc6: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x45ebc7: mov dword ptr [0x86e6ec], 0
  W32((uint32_t)(0x86e6ecu),0x0u);
  // 0x45ebd1: mov dword ptr [0x86e6f8], edx
  W32((uint32_t)(0x86e6f8u),edx);
  // 0x45ebd7: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x45ebd8: add esp, 0x234
  { uint32_t a=esp, b=0x234u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45ebde: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0045ec00(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x45ec00: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x45ec04: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x45ec08: sub esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45ec0b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x45ec0c: mov ebx, dword ptr [ecx + 8]
  ebx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x45ec0f: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x45ec10: mov ebp, dword ptr [esp + 0x54]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x45ec14: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x45ec15: mov esi, dword ptr [0x6b4540]
  esi=(uint32_t)(R32((uint32_t)(0x6b4540u)));
  // 0x45ec1b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x45ec1c: mov edi, dword ptr [eax + 0xc]
  edi=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x45ec1f: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x45ec20: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x45ec21: lea edx, [esi + 0x6000]
  edx=(uint32_t)((uint32_t)(esi+0x6000u));
  // 0x45ec27: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x45ec28: call 0x62af9c
  esp-=4; W32(esp,0x45ec2du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45ec2d: mov eax, dword ptr [esp + 0x60]
  eax=(uint32_t)(R32((uint32_t)(esp+0x60u)));
  // 0x45ec31: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45ec33: je 0x45ec6d
  if ((fr==0)) goto L_0045ec6d;
  // 0x45ec35: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x45ec36: push 0x6b4900
  { uint32_t v=0x6b4900u; esp-=4; W32(esp,v); }
  // 0x45ec3b: lea eax, [esp + 0x18]
  eax=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x45ec3f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45ec40: call 0x62af9c
  esp-=4; W32(esp,0x45ec45u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45ec45: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45ec47: jle 0x45ec84
  if (((fr==0||((fr>>31)&1u)))) goto L_0045ec84;
  // 0x45ec49: sub ebx, esi
  { uint32_t a=ebx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x45ec4b: jmp 0x45ec50
  goto L_0045ec50;
L_0045ec50:;
  // 0x45ec50: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x45ec54: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x45ec55: lea edx, [ebx + esi]
  edx=(uint32_t)((uint32_t)(ebx+esi));
  // 0x45ec58: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x45ec59: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x45ec5a: call 0x62af9c
  esp-=4; W32(esp,0x45ec5fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45ec5f: add esi, 0x40
  { uint32_t a=esi, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x45ec62: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x45ec63: jne 0x45ec50
  if (!zf) goto L_0045ec50;
  // 0x45ec65: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x45ec66: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x45ec67: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x45ec68: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x45ec69: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45ec6c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0045ec6d:;
  // 0x45ec6d: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45ec6f: jle 0x45ec84
  if (((fr==0||((fr>>31)&1u)))) goto L_0045ec84;
  // 0x45ec71: sub ebx, esi
  { uint32_t a=ebx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
L_0045ec73:;
  // 0x45ec73: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x45ec74: lea eax, [esi + ebx]
  eax=(uint32_t)((uint32_t)(esi+ebx));
  // 0x45ec77: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45ec78: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x45ec79: call 0x62af9c
  esp-=4; W32(esp,0x45ec7eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45ec7e: add esi, 0x40
  { uint32_t a=esi, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x45ec81: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x45ec82: jne 0x45ec73
  if (!zf) goto L_0045ec73;
L_0045ec84:;
  // 0x45ec84: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x45ec85: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x45ec86: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x45ec87: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x45ec88: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45ec8b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0045ec90(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x45ec90: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x45ec94: mov ecx, dword ptr [eax + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x18u)));
  // 0x45ec97: mov edx, dword ptr [eax + 0x14]
  edx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x45ec9a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x45ec9b: mov ebx, dword ptr [eax + 0x1c]
  ebx=(uint32_t)(R32((uint32_t)(eax+0x1cu)));
  // 0x45ec9e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x45ec9f: mov esi, dword ptr [0x6b4540]
  esi=(uint32_t)(R32((uint32_t)(0x6b4540u)));
  // 0x45eca5: mov dword ptr [esp + 0xc], esi
  W32((uint32_t)(esp+0xcu),esi);
  // 0x45eca9: add ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x45ecab: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x45ecad: add esi, 0x2000
  { uint32_t a=esi, b=0x2000u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x45ecb3: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45ecb5: jle 0x45ece2
  if (((fr==0||((fr>>31)&1u)))) goto L_0045ece2;
  // 0x45ecb7: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x45ecb8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x45ecb9: lea edi, [ecx + 1]
  edi=(uint32_t)((uint32_t)(ecx+0x1u));
  // 0x45ecbc: sub ebx, esi
  { uint32_t a=ebx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x45ecbe: mov ebp, edx
  ebp=(uint32_t)(edx);
L_0045ecc0:;
  // 0x45ecc0: movzx eax, byte ptr [edi]
  eax=(uint32_t)(R8((uint32_t)(edi)));
  // 0x45ecc3: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x45ecc7: shl eax, 6
  { uint32_t n=0x6u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x45ecca: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45eccc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45eccd: lea ecx, [ebx + esi]
  ecx=(uint32_t)((uint32_t)(ebx+esi));
  // 0x45ecd0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x45ecd1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x45ecd2: call 0x62af9c
  esp-=4; W32(esp,0x45ecd7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45ecd7: add edi, 2
  { uint32_t a=edi, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x45ecda: add esi, 0x40
  { uint32_t a=esi, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x45ecdd: dec ebp
  { uint32_t a=ebp; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x45ecde: jne 0x45ecc0
  if (!zf) goto L_0045ecc0;
  // 0x45ece0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x45ece1: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
L_0045ece2:;
  // 0x45ece2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x45ece3: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x45ece4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0045ecf0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x45ecf0: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x45ecf4: mov eax, dword ptr [ecx + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x45ecf7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45ecf9: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x45ecfa: mov ebp, dword ptr [ecx + 0x14]
  ebp=(uint32_t)(R32((uint32_t)(ecx+0x14u)));
  // 0x45ecfd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x45ecfe: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x45ecff: mov edi, dword ptr [0x6b4540]
  edi=(uint32_t)(R32((uint32_t)(0x6b4540u)));
  // 0x45ed05: lea esi, [edi + 0x2000]
  esi=(uint32_t)((uint32_t)(edi+0x2000u));
  // 0x45ed0b: jle 0x45ed1e
  if (((fr==0||((fr>>31)&1u)))) goto L_0045ed1e;
  // 0x45ed0d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x45ed0e: mov ebx, eax
  ebx=(uint32_t)(eax);
L_0045ed10:;
  // 0x45ed10: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x45ed11: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x45ed12: call 0x62b1e5
  esp-=4; W32(esp,0x45ed17u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062b1e5(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45ed17: add edi, 0x40
  { uint32_t a=edi, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x45ed1a: dec ebx
  { uint32_t a=ebx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x45ed1b: jne 0x45ed10
  if (!zf) goto L_0045ed10;
  // 0x45ed1d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_0045ed1e:;
  // 0x45ed1e: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45ed20: jle 0x45ed31
  if (((fr==0||((fr>>31)&1u)))) goto L_0045ed31;
  // 0x45ed22: mov edi, ebp
  edi=(uint32_t)(ebp);
L_0045ed24:;
  // 0x45ed24: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x45ed25: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x45ed26: call 0x62b1e5
  esp-=4; W32(esp,0x45ed2bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062b1e5(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45ed2b: add esi, 0x40
  { uint32_t a=esi, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x45ed2e: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x45ed2f: jne 0x45ed24
  if (!zf) goto L_0045ed24;
L_0045ed31:;
  // 0x45ed31: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x45ed32: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x45ed33: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x45ed34: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0045ed40(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x45ed40: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x45ed41: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x45ed43: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x45ed46: sub esp, 0x104
  { uint32_t a=esp, b=0x104u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45ed4c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x45ed4d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x45ed4e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x45ed4f: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x45ed51: mov esi, dword ptr [edi + 0xc]
  esi=(uint32_t)(R32((uint32_t)(edi+0xcu)));
  // 0x45ed54: mov ecx, dword ptr [edi + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x20u)));
  // 0x45ed57: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45ed59: cmp esi, 1
  { uint32_t a=esi, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45ed5c: setne al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x45ed5f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x45ed61: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x45ed63: mov dword ptr [esp + 0x24], ecx
  W32((uint32_t)(esp+0x24u),ecx);
  // 0x45ed67: mov dword ptr [esp + 0x88], eax
  W32((uint32_t)(esp+0x88u),eax);
  // 0x45ed6e: mov eax, dword ptr [edi + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(edi+0x3cu)));
  // 0x45ed71: add eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45ed73: mov dword ptr [esp + 0x70], eax
  W32((uint32_t)(esp+0x70u),eax);
  // 0x45ed77: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45ed7c: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45ed7e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45ed7f: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x45ed85u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x45ed85: call 0x44adf0
  esp-=4; W32(esp,0x45ed8au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0044adf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x45ed8a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45ed8c: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45ed91: je 0x45edc6
  if ((fr==0)) goto L_0045edc6;
  // 0x45ed93: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45ed95: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x45ed97: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x45ed99: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45ed9a: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x45eda0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x45eda0: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45eda5: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45eda7: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x45eda9: push 0x19
  { uint32_t v=0x19u; esp-=4; W32(esp,v); }
  // 0x45edab: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45edac: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x45edb2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x45edb2: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45edb7: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45edb9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x45edbb: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x45edbd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45edbe: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x45edc4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x45edc4: jmp 0x45edd3
  goto L_0045edd3;
L_0045edc6:;
  // 0x45edc6: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45edc8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x45edca: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x45edcc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45edcd: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x45edd3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
L_0045edd3:;
  // 0x45edd3: call 0x461450
  esp-=4; W32(esp,0x45edd8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00461450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x45edd8: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45eddd: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x45eddf: lea edx, [esp + 0x94]
  edx=(uint32_t)((uint32_t)(esp+0x94u));
  // 0x45ede6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x45ede7: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x45ede9: mov dword ptr [esp + 0x9c], 0x3f800000
  W32((uint32_t)(esp+0x9cu),0x3f800000u);
  // 0x45edf4: mov dword ptr [esp + 0xa0], 0
  W32((uint32_t)(esp+0xa0u),0x0u);
  // 0x45edff: mov dword ptr [esp + 0xa4], 0x3c23d70a
  W32((uint32_t)(esp+0xa4u),0x3c23d70au);
  // 0x45ee0a: mov dword ptr [esp + 0xa8], 0x443f40a4
  W32((uint32_t)(esp+0xa8u),0x443f40a4u);
  // 0x45ee15: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45ee17: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45ee18: call dword ptr [ecx + 0x13c]
  { uint32_t t=R32((uint32_t)(ecx+0x13cu)); esp-=4; W32(esp,0x45ee1eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x45ee1e: call 0x678c20
  esp-=4; W32(esp,0x45ee23u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678c20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x45ee23: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45ee24: lea eax, [esp + 0xd4]
  eax=(uint32_t)((uint32_t)(esp+0xd4u));
  // 0x45ee2b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45ee2c: call 0x62b1e5
  esp-=4; W32(esp,0x45ee31u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062b1e5(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x45ee31: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45ee36: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45ee38: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x45ee3a: lea edx, [esp + 0xd4]
  edx=(uint32_t)((uint32_t)(esp+0xd4u));
  // 0x45ee41: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x45ee42: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x45ee44: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45ee45: call dword ptr [ecx + 0x13c]
  { uint32_t t=R32((uint32_t)(ecx+0x13cu)); esp-=4; W32(esp,0x45ee4bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x45ee4b: push 0x86e6dc
  { uint32_t v=0x86e6dcu; esp-=4; W32(esp,v); }
  // 0x45ee50: call 0x449fd0
  esp-=4; W32(esp,0x45ee55u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00449fd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x45ee55: lea eax, [esp + 0xb4]
  eax=(uint32_t)((uint32_t)(esp+0xb4u));
  // 0x45ee5c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45ee5d: call 0x437eb0
  esp-=4; W32(esp,0x45ee62u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00437eb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x45ee62: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45ee67: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45ee69: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45ee6c: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x45ee6e: lea edx, [esp + 0xb4]
  edx=(uint32_t)((uint32_t)(esp+0xb4u));
  // 0x45ee75: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x45ee76: push 0x1e
  { uint32_t v=0x1eu; esp-=4; W32(esp,v); }
  // 0x45ee78: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45ee79: call dword ptr [ecx + 0x13c]
  { uint32_t t=R32((uint32_t)(ecx+0x13cu)); esp-=4; W32(esp,0x45ee7fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x45ee7f: call 0x442d80
  esp-=4; W32(esp,0x45ee84u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00442d80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x45ee84: mov esi, dword ptr [edi + 0xc]
  esi=(uint32_t)(R32((uint32_t)(edi+0xcu)));
  // 0x45ee87: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x45ee89: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x45ee8c: mov ecx, dword ptr [eax + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x28u)));
  // 0x45ee8f: neg ebx
  { uint32_t a=ebx; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x45ee91: sbb ebx, ebx
  { uint32_t a=ebx, b=ebx; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x45ee93: neg ebx
  { uint32_t a=ebx; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x45ee95: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x45ee96: neg esi
  { uint32_t a=esi; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x45ee98: sbb esi, esi
  { uint32_t a=esi, b=esi; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x45ee9a: and esi, 0x10
  { uint32_t r=esi&0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x45ee9d: add esi, 0x20
  { uint32_t a=esi, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x45eea0: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45eea2: mov dword ptr [esp + 0x8c], ebx
  W32((uint32_t)(esp+0x8cu),ebx);
  // 0x45eea9: je 0x45eebc
  if ((fr==0)) goto L_0045eebc;
  // 0x45eeab: call 0x44ada0
  esp-=4; W32(esp,0x45eeb0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0044ada0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x45eeb0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45eeb2: je 0x45eebc
  if ((fr==0)) goto L_0045eebc;
  // 0x45eeb4: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x45eeb7: mov edx, dword ptr [edx + 0x28]
  edx=(uint32_t)(R32((uint32_t)(edx+0x28u)));
  // 0x45eeba: jmp 0x45eec2
  goto L_0045eec2;
L_0045eebc:;
  // 0x45eebc: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x45eebf: mov edx, dword ptr [edx + 0x20]
  edx=(uint32_t)(R32((uint32_t)(edx+0x20u)));
L_0045eec2:;
  // 0x45eec2: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45eec7: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45eec9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x45eeca: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x45eecb: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x45eecd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45eece: call dword ptr [ecx + 0x14c]
  { uint32_t t=R32((uint32_t)(ecx+0x14cu)); esp-=4; W32(esp,0x45eed4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x45eed4: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x45eed7: mov edx, dword ptr [edx + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(edx+0x2cu)));
  // 0x45eeda: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45eedf: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45eee1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x45eee3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x45eee4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45eee5: call dword ptr [ecx + 0x154]
  { uint32_t t=R32((uint32_t)(ecx+0x154u)); esp-=4; W32(esp,0x45eeebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x45eeeb: mov esi, dword ptr [edi + 0x24]
  esi=(uint32_t)(R32((uint32_t)(edi+0x24u)));
  // 0x45eeee: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x45eef2: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45eef4: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x45eef6: add esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x45eef8: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45eefa: mov dword ptr [esp + 0x24], 0xffffffff
  W32((uint32_t)(esp+0x24u),0xffffffffu);
  // 0x45ef02: jle 0x45f532
  if (((fr==0||((fr>>31)&1u)))) goto L_0045f532;
  // 0x45ef08: mov dword ptr [esp + 0x1c], edx
  W32((uint32_t)(esp+0x1cu),edx);
  // 0x45ef0c: jmp 0x45ef16
  goto L_0045ef16;
L_0045ef0e:;
  // 0x45ef0e: mov ecx, dword ptr [esp + 0x78]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x78u)));
  // 0x45ef12: mov eax, dword ptr [esp + 0x6c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x6cu)));
L_0045ef16:;
  // 0x45ef16: mov edx, dword ptr [esi + 0x44]
  edx=(uint32_t)(R32((uint32_t)(esi+0x44u)));
  // 0x45ef19: mov dword ptr [esp + 0x7c], eax
  W32((uint32_t)(esp+0x7cu),eax);
  // 0x45ef1d: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45ef1f: mov dword ptr [esp + 0x6c], eax
  W32((uint32_t)(esp+0x6cu),eax);
  // 0x45ef23: mov eax, dword ptr [esi + 0x4c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4cu)));
  // 0x45ef26: mov dword ptr [esp + 0x84], ecx
  W32((uint32_t)(esp+0x84u),ecx);
  // 0x45ef2d: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x45ef2f: mov dword ptr [esp + 0x78], ecx
  W32((uint32_t)(esp+0x78u),ecx);
  // 0x45ef33: movzx ecx, byte ptr [esi + 0x52]
  ecx=(uint32_t)(R8((uint32_t)(esi+0x52u)));
  // 0x45ef37: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x45ef3c: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45ef3e: call 0x663d90
  esp-=4; W32(esp,0x45ef43u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00663d90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x45ef43: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x45ef46: and eax, dword ptr [ecx + 0x10]
  { uint32_t r=eax&R32((uint32_t)(ecx+0x10u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45ef49: and edx, dword ptr [ecx + 0x14]
  { uint32_t r=edx&R32((uint32_t)(ecx+0x14u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45ef4c: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45ef4e: je 0x45f51f
  if ((fr==0)) goto L_0045f51f;
  // 0x45ef54: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45ef59: mov edi, dword ptr [eax]
  edi=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45ef5b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x45ef5c: call 0x4614b0
  esp-=4; W32(esp,0x45ef61u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004614b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x45ef61: mov ecx, dword ptr [0x72c610]
  ecx=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45ef67: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45ef6a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45ef6b: push 0x39
  { uint32_t v=0x39u; esp-=4; W32(esp,v); }
  // 0x45ef6d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x45ef6e: call dword ptr [edi + 0xc8]
  { uint32_t t=R32((uint32_t)(edi+0xc8u)); esp-=4; W32(esp,0x45ef74u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x45ef74: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x45ef76: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x45ef77: mov dword ptr [esp + 0x14], edi
  W32((uint32_t)(esp+0x14u),edi);
  // 0x45ef7b: call 0x4392c0
  esp-=4; W32(esp,0x45ef80u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004392c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x45ef80: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45ef83: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45ef85: je 0x45f13d
  if ((fr==0)) goto L_0045f13d;
  // 0x45ef8b: call 0x437e10
  esp-=4; W32(esp,0x45ef90u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00437e10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x45ef90: lea edx, [esp + 0xc0]
  edx=(uint32_t)((uint32_t)(esp+0xc0u));
  // 0x45ef97: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x45ef98: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x45ef9c: call 0x437e50
  esp-=4; W32(esp,0x45efa1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00437e50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x45efa1: mov ecx, dword ptr [esp + 0xc8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xc8u)));
  // 0x45efa8: mov eax, dword ptr [esp + 0xc4]
  eax=(uint32_t)(R32((uint32_t)(esp+0xc4u)));
  // 0x45efaf: mov edx, dword ptr [esp + 0xcc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xccu)));
  // 0x45efb6: mov dword ptr [esp + 0x78], ecx
  W32((uint32_t)(esp+0x78u),ecx);
  // 0x45efba: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x45efbe: mov eax, dword ptr [esp + 0xd0]
  eax=(uint32_t)(R32((uint32_t)(esp+0xd0u)));
  // 0x45efc5: lea ecx, [esp + 0xb4]
  ecx=(uint32_t)((uint32_t)(esp+0xb4u));
  // 0x45efcc: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x45efcd: mov dword ptr [esp + 0x90], edx
  W32((uint32_t)(esp+0x90u),edx);
  // 0x45efd4: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x45efd8: call 0x437d50
  esp-=4; W32(esp,0x45efddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00437d50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x45efdd: fild dword ptr [esp + 0x20]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x20u)));
  // 0x45efe1: mov eax, dword ptr [esp + 0xb8]
  eax=(uint32_t)(R32((uint32_t)(esp+0xb8u)));
  // 0x45efe8: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45efeb: cmp eax, 0x61
  { uint32_t a=eax, b=0x61u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45efee: fmul dword ptr [0x68ee90]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee90u))); y1=y1*v; }
  // 0x45eff4: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x45eff8: mov dword ptr [esp + 0x38], edi
  W32((uint32_t)(esp+0x38u),edi);
  // 0x45effc: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x45f000: mov dword ptr [esp + 0x3c], edi
  W32((uint32_t)(esp+0x3cu),edi);
  // 0x45f004: fild dword ptr [esp + 0x74]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x74u)));
  // 0x45f008: mov dword ptr [esp + 0x40], edi
  W32((uint32_t)(esp+0x40u),edi);
  // 0x45f00c: fmul dword ptr [0x68ee90]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee90u))); y1=y1*v; }
  // 0x45f012: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x45f016: fild dword ptr [esp + 0x88]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x88u)));
  // 0x45f01d: fmul dword ptr [0x68ee90]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee90u))); y1=y1*v; }
  // 0x45f023: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x45f027: fild dword ptr [esp + 0x20]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x20u)));
  // 0x45f02b: fmul dword ptr [0x68ee90]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee90u))); y1=y1*v; }
  // 0x45f031: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x45f035: fild dword ptr [esp + 0xb4]
  y1=((double)(int32_t)R32((uint32_t)(esp+0xb4u)));
  // 0x45f03c: fmul dword ptr [0x68ee90]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee90u))); y1=y1*v; }
  // 0x45f042: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)y1)); (void)0;
  // 0x45f046: jne 0x45f080
  if ((fa!=fb)) goto L_0045f080;
  // 0x45f048: fld dword ptr [esp + 0x44]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x45f04c: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=y1*v; }
  // 0x45f050: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x45f054: fld dword ptr [esp + 0x44]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x45f058: fmul dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y1=y1*v; }
  // 0x45f05c: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x45f060: fld dword ptr [esp + 0x44]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x45f064: fmul dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); y1=y1*v; }
  // 0x45f068: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x45f06c: fld dword ptr [esp + 0x44]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x45f070: fadd dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1+v; }
  // 0x45f076: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x45f07c: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)y1)); (void)0;
L_0045f080:;
  // 0x45f080: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45f085: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45f087: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x45f089: lea ecx, [esp + 0x2c]
  ecx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x45f08d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x45f08e: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x45f090: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45f091: call dword ptr [edx + 0x16c]
  { uint32_t t=R32((uint32_t)(edx+0x16cu)); esp-=4; W32(esp,0x45f097u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x45f097: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45f09c: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45f09e: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x45f0a0: lea ecx, [esp + 0x3c]
  ecx=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x45f0a4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x45f0a5: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x45f0a7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45f0a8: call dword ptr [edx + 0x16c]
  { uint32_t t=R32((uint32_t)(edx+0x16cu)); esp-=4; W32(esp,0x45f0aeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x45f0ae: lea edx, [esp + 0x70]
  edx=(uint32_t)((uint32_t)(esp+0x70u));
  // 0x45f0b2: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x45f0b3: call 0x437c20
  esp-=4; W32(esp,0x45f0b8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00437c20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x45f0b8: mov edx, dword ptr [esp + 0x74]
  edx=(uint32_t)(R32((uint32_t)(esp+0x74u)));
  // 0x45f0bc: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45f0c1: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45f0c3: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45f0c6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x45f0c7: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x45f0c9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45f0ca: call dword ptr [ecx + 0xf4]
  { uint32_t t=R32((uint32_t)(ecx+0xf4u)); esp-=4; W32(esp,0x45f0d0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x45f0d0: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x45f0d4: mov edi, 1
  edi=(uint32_t)(0x1u);
  // 0x45f0d9: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45f0db: jne 0x45f13d
  if ((fa!=fb)) goto L_0045f13d;
  // 0x45f0dd: lea eax, [esp + 0x58]
  eax=(uint32_t)((uint32_t)(esp+0x58u));
  // 0x45f0e1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45f0e2: call 0x437f70
  esp-=4; W32(esp,0x45f0e7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00437f70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x45f0e7: fld dword ptr [esp + 0x5c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x5cu))));
  // 0x45f0eb: fmul dword ptr [0x68eff8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eff8u))); y1=y1*v; }
  // 0x45f0f1: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45f0f6: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45f0f9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x45f0fa: fstp dword ptr [esp + 0x5c]
  W32((uint32_t)(esp+0x5cu), rt_u32f((float)y1)); (void)0;
  // 0x45f0fe: lea edx, [esp + 0x5c]
  edx=(uint32_t)((uint32_t)(esp+0x5cu));
  // 0x45f102: fld dword ptr [esp + 0x60]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x60u))));
  // 0x45f106: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x45f107: fmul dword ptr [0x68eff8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eff8u))); y1=y1*v; }
  // 0x45f10d: push 0x1f
  { uint32_t v=0x1fu; esp-=4; W32(esp,v); }
  // 0x45f10f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45f110: fstp dword ptr [esp + 0x6c]
  W32((uint32_t)(esp+0x6cu), rt_u32f((float)y1)); (void)0;
  // 0x45f114: fld dword ptr [esp + 0x70]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x70u))));
  // 0x45f118: fmul dword ptr [0x68eff8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eff8u))); y1=y1*v; }
  // 0x45f11e: fstp dword ptr [esp + 0x70]
  W32((uint32_t)(esp+0x70u), rt_u32f((float)y1)); (void)0;
  // 0x45f122: fld dword ptr [esp + 0x74]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x74u))));
  // 0x45f126: fmul dword ptr [0x68eff8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eff8u))); y1=y1*v; }
  // 0x45f12c: fstp dword ptr [esp + 0x74]
  W32((uint32_t)(esp+0x74u), rt_u32f((float)y1)); (void)0;
  // 0x45f130: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45f132: call dword ptr [ecx + 0x13c]
  { uint32_t t=R32((uint32_t)(ecx+0x13cu)); esp-=4; W32(esp,0x45f138u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x45f138: mov edi, 2
  edi=(uint32_t)(0x2u);
L_0045f13d:;
  // 0x45f13d: mov ecx, dword ptr [0x86e6f8]
  ecx=(uint32_t)(R32((uint32_t)(0x86e6f8u)));
  // 0x45f143: mov edx, dword ptr [0x86e6f4]
  edx=(uint32_t)(R32((uint32_t)(0x86e6f4u)));
  // 0x45f149: movzx eax, byte ptr [esi + 0x50]
  eax=(uint32_t)(R8((uint32_t)(esi+0x50u)));
  // 0x45f14d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x45f14e: mov ecx, dword ptr [0x86e6f0]
  ecx=(uint32_t)(R32((uint32_t)(0x86e6f0u)));
  // 0x45f154: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x45f155: mov edx, dword ptr [0x86e6ec]
  edx=(uint32_t)(R32((uint32_t)(0x86e6ecu)));
  // 0x45f15b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x45f15c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x45f15d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x45f15e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x45f15f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45f160: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x45f164: mov eax, dword ptr [esp + 0x9c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x9cu)));
  // 0x45f16b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45f16c: call 0x463400
  esp-=4; W32(esp,0x45f171u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00463400(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x45f171: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45f174: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45f176: je 0x45f51f
  if ((fr==0)) goto L_0045f51f;
  // 0x45f17c: mov ecx, dword ptr [0x72c610]
  ecx=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45f182: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x45f184: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45f185: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x45f186: call dword ptr [edx + 0x130]
  { uint32_t t=R32((uint32_t)(edx+0x130u)); esp-=4; W32(esp,0x45f18cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x45f18c: mov edi, dword ptr [esp + 0x14]
  edi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x45f190: mov edx, dword ptr [0x86e6f8]
  edx=(uint32_t)(R32((uint32_t)(0x86e6f8u)));
  // 0x45f196: mov ebx, dword ptr [esp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x45f19a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45f19c: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x45f19e: cmp edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45f1a1: sete al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa==fb)?1u:0u))&0xffu);
  // 0x45f1a4: shl edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x45f1a7: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45f1a9: shl eax, 8
  { uint32_t n=0x8u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x45f1ac: add eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45f1ae: cmp eax, 0x100
  { uint32_t a=eax, b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45f1b3: jg 0x45f1fc
  if (((int32_t)fa>(int32_t)fb)) goto L_0045f1fc;
  // 0x45f1b5: je 0x45f1f5
  if ((fa==fb)) goto L_0045f1f5;
  // 0x45f1b7: cmp eax, 0x69
  { uint32_t a=eax, b=0x69u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45f1ba: ja 0x45f240
  if ((fa>fb)) goto L_0045f240;
  // 0x45f1c0: movzx eax, byte ptr [eax + 0x45f558]
  eax=(uint32_t)(R8((uint32_t)(eax+0x45f558u)));
  // 0x45f1c7: jmp dword ptr [eax*4 + 0x45f53c]
  { uint32_t t=R32((uint32_t)(eax*4u+0x45f53cu)); switch (t) { case 0x45f1ceu: goto L_0045f1ce; case 0x45f1d2u: goto L_0045f1d2; case 0x45f1d9u: goto L_0045f1d9; case 0x45f1e0u: goto L_0045f1e0; case 0x45f1e7u: goto L_0045f1e7; case 0x45f1eeu: goto L_0045f1ee; case 0x45f240u: goto L_0045f240; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0045f1ce:;
  // 0x45f1ce: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x45f1d0: jmp 0x45f240
  goto L_0045f240;
L_0045f1d2:;
  // 0x45f1d2: mov ecx, 4
  ecx=(uint32_t)(0x4u);
  // 0x45f1d7: jmp 0x45f240
  goto L_0045f240;
L_0045f1d9:;
  // 0x45f1d9: mov ecx, 5
  ecx=(uint32_t)(0x5u);
  // 0x45f1de: jmp 0x45f240
  goto L_0045f240;
L_0045f1e0:;
  // 0x45f1e0: mov ecx, 6
  ecx=(uint32_t)(0x6u);
  // 0x45f1e5: jmp 0x45f240
  goto L_0045f240;
L_0045f1e7:;
  // 0x45f1e7: mov ecx, 8
  ecx=(uint32_t)(0x8u);
  // 0x45f1ec: jmp 0x45f240
  goto L_0045f240;
L_0045f1ee:;
  // 0x45f1ee: mov ecx, 0xa
  ecx=(uint32_t)(0xau);
  // 0x45f1f3: jmp 0x45f240
  goto L_0045f240;
L_0045f1f5:;
  // 0x45f1f5: mov ecx, 0xb
  ecx=(uint32_t)(0xbu);
  // 0x45f1fa: jmp 0x45f240
  goto L_0045f240;
L_0045f1fc:;
  // 0x45f1fc: cmp eax, 0x161
  { uint32_t a=eax, b=0x161u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45f201: jg 0x45f226
  if (((int32_t)fa>(int32_t)fb)) goto L_0045f226;
  // 0x45f203: je 0x45f21f
  if ((fa==fb)) goto L_0045f21f;
  // 0x45f205: sub eax, 0x152
  { uint32_t a=eax, b=0x152u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45f20a: je 0x45f218
  if ((fa==fb)) goto L_0045f218;
  // 0x45f20c: sub eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45f20f: jne 0x45f240
  if ((fa!=fb)) goto L_0045f240;
  // 0x45f211: mov ecx, 0xd
  ecx=(uint32_t)(0xdu);
  // 0x45f216: jmp 0x45f240
  goto L_0045f240;
L_0045f218:;
  // 0x45f218: mov ecx, 0xc
  ecx=(uint32_t)(0xcu);
  // 0x45f21d: jmp 0x45f240
  goto L_0045f240;
L_0045f21f:;
  // 0x45f21f: mov ecx, 0xe
  ecx=(uint32_t)(0xeu);
  // 0x45f224: jmp 0x45f240
  goto L_0045f240;
L_0045f226:;
  // 0x45f226: cmp eax, 0x162
  { uint32_t a=eax, b=0x162u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45f22b: je 0x45f23b
  if ((fa==fb)) goto L_0045f23b;
  // 0x45f22d: cmp eax, 0x1000
  { uint32_t a=eax, b=0x1000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45f232: jne 0x45f240
  if ((fa!=fb)) goto L_0045f240;
  // 0x45f234: mov ecx, 1
  ecx=(uint32_t)(0x1u);
  // 0x45f239: jmp 0x45f240
  goto L_0045f240;
L_0045f23b:;
  // 0x45f23b: mov ecx, 0xf
  ecx=(uint32_t)(0xfu);
L_0045f240:;
  // 0x45f240: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x45f241: call 0x461fb0
  esp-=4; W32(esp,0x45f246u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00461fb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x45f246: mov ecx, dword ptr [0x72c610]
  ecx=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45f24c: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x45f24e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45f251: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45f252: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x45f253: call dword ptr [edx + 0x160]
  { uint32_t t=R32((uint32_t)(edx+0x160u)); esp-=4; W32(esp,0x45f259u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x45f259: cmp edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45f25c: jne 0x45f362
  if ((fa!=fb)) goto L_0045f362;
  // 0x45f262: lea eax, [esp + 0xd0]
  eax=(uint32_t)((uint32_t)(esp+0xd0u));
  // 0x45f269: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45f26a: call 0x449f40
  esp-=4; W32(esp,0x45f26fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00449f40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x45f26f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45f272: lea ecx, [esp + 0xd0]
  ecx=(uint32_t)((uint32_t)(esp+0xd0u));
  // 0x45f279: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x45f27a: lea edx, [esp + 0xd4]
  edx=(uint32_t)((uint32_t)(esp+0xd4u));
  // 0x45f281: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x45f282: call 0x62b1e5
  esp-=4; W32(esp,0x45f287u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062b1e5(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x45f287: fld dword ptr [esi + 0x60]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x60u))));
  // 0x45f28a: fld dword ptr [esp + 0xd0]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xd0u))));
  // 0x45f291: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45f296: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x45f298: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x45f29a: lea edx, [esp + 0xd4]
  edx=(uint32_t)((uint32_t)(esp+0xd4u));
  // 0x45f2a1: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x45f2a2: fstp dword ptr [esp + 0xd8]
  W32((uint32_t)(esp+0xd8u), rt_u32f((float)y2)); (void)0;
  // 0x45f2a9: push 0x1c
  { uint32_t v=0x1cu; esp-=4; W32(esp,v); }
  // 0x45f2ab: fld dword ptr [esp + 0xe0]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xe0u))));
  // 0x45f2b2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45f2b3: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x45f2b5: fstp dword ptr [esp + 0xe4]
  W32((uint32_t)(esp+0xe4u), rt_u32f((float)y2)); (void)0;
  // 0x45f2bc: fld dword ptr [esp + 0xe8]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xe8u))));
  // 0x45f2c3: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x45f2c5: fstp dword ptr [esp + 0xe8]
  W32((uint32_t)(esp+0xe8u), rt_u32f((float)y2)); (void)0;
  // 0x45f2cc: fld dword ptr [esp + 0xf0]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xf0u))));
  // 0x45f2d3: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x45f2d5: fstp dword ptr [esp + 0xf0]
  W32((uint32_t)(esp+0xf0u), rt_u32f((float)y2)); (void)0;
  // 0x45f2dc: fld dword ptr [esp + 0xf4]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xf4u))));
  // 0x45f2e3: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x45f2e5: fstp dword ptr [esp + 0xf4]
  W32((uint32_t)(esp+0xf4u), rt_u32f((float)y2)); (void)0;
  // 0x45f2ec: fld dword ptr [esp + 0xf8]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xf8u))));
  // 0x45f2f3: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x45f2f5: fstp dword ptr [esp + 0xf8]
  W32((uint32_t)(esp+0xf8u), rt_u32f((float)y2)); (void)0;
  // 0x45f2fc: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45f2fe: fstp st(0)
  y1=y1; (void)0;
  // 0x45f300: call dword ptr [ecx + 0x13c]
  { uint32_t t=R32((uint32_t)(ecx+0x13cu)); esp-=4; W32(esp,0x45f306u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x45f306: lea eax, [esp + 0x48]
  eax=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x45f30a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45f30b: call 0x449f90
  esp-=4; W32(esp,0x45f310u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00449f90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x45f310: fld dword ptr [esp + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4cu))));
  // 0x45f314: fmul dword ptr [esi + 0x90]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x90u))); y1=y1*v; }
  // 0x45f31a: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45f31f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45f322: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x45f324: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x45f328: lea edx, [esp + 0x4c]
  edx=(uint32_t)((uint32_t)(esp+0x4cu));
  // 0x45f32c: fld dword ptr [esp + 0x50]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x50u))));
  // 0x45f330: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x45f331: fmul dword ptr [esi + 0x94]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x94u))); y1=y1*v; }
  // 0x45f337: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x45f339: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45f33a: fstp dword ptr [esp + 0x5c]
  W32((uint32_t)(esp+0x5cu), rt_u32f((float)y1)); (void)0;
  // 0x45f33e: fld dword ptr [esp + 0x60]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x60u))));
  // 0x45f342: fmul dword ptr [esi + 0x98]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x98u))); y1=y1*v; }
  // 0x45f348: fstp dword ptr [esp + 0x60]
  W32((uint32_t)(esp+0x60u), rt_u32f((float)y1)); (void)0;
  // 0x45f34c: fld dword ptr [esp + 0x64]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x64u))));
  // 0x45f350: fmul dword ptr [esi + 0x9c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x9cu))); y1=y1*v; }
  // 0x45f356: fstp dword ptr [esp + 0x64]
  W32((uint32_t)(esp+0x64u), rt_u32f((float)y1)); (void)0;
  // 0x45f35a: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45f35c: call dword ptr [ecx + 0x16c]
  { uint32_t t=R32((uint32_t)(ecx+0x16cu)); esp-=4; W32(esp,0x45f362u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
L_0045f362:;
  // 0x45f362: movzx eax, byte ptr [esi + 0x54]
  eax=(uint32_t)(R8((uint32_t)(esi+0x54u)));
  // 0x45f366: cmp eax, dword ptr [esp + 0x24]
  { uint32_t a=eax, b=R32((uint32_t)(esp+0x24u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45f36a: je 0x45f38a
  if ((fa==fb)) goto L_0045f38a;
  // 0x45f36c: mov ecx, dword ptr [0x72c610]
  ecx=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45f372: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x45f374: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x45f376: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45f378: setne bl
  ebx=(ebx&0xffffff00u)|((uint32_t)(((fr!=0)?1u:0u))&0xffu);
  // 0x45f37b: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x45f37f: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x45f380: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x45f381: push 0x16
  { uint32_t v=0x16u; esp-=4; W32(esp,v); }
  // 0x45f383: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x45f384: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x45f38au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
L_0045f38a:;
  // 0x45f38a: mov eax, dword ptr [esi + 0x38]
  eax=(uint32_t)(R32((uint32_t)(esi+0x38u)));
  // 0x45f38d: movzx ecx, word ptr [eax + esi]
  ecx=(uint32_t)(R16((uint32_t)(eax+esi)));
  // 0x45f391: mov edx, dword ptr [esp + 0x68]
  edx=(uint32_t)(R32((uint32_t)(esp+0x68u)));
  // 0x45f395: mov eax, dword ptr [edx + ecx*8]
  eax=(uint32_t)(R32((uint32_t)(edx+ecx*8u)));
  // 0x45f398: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45f399: call 0x454720
  esp-=4; W32(esp,0x45f39eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00454720(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x45f39e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45f3a1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45f3a3: je 0x45f3aa
  if ((fr==0)) goto L_0045f3aa;
  // 0x45f3a5: mov ecx, dword ptr [eax + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x30u)));
  // 0x45f3a8: jmp 0x45f3ac
  goto L_0045f3ac;
L_0045f3aa:;
  // 0x45f3aa: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_0045f3ac:;
  // 0x45f3ac: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45f3b1: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45f3b3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x45f3b4: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x45f3b6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45f3b7: call dword ptr [edx + 0xf4]
  { uint32_t t=R32((uint32_t)(edx+0xf4u)); esp-=4; W32(esp,0x45f3bdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x45f3bd: mov eax, dword ptr [esi + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x45f3c0: mov ebx, dword ptr [esi + 0x20]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x20u)));
  // 0x45f3c3: add ebx, esi
  { uint32_t a=ebx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x45f3c5: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x45f3c7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45f3c9: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x45f3cd: jle 0x45f417
  if (((fr==0||((fr>>31)&1u)))) goto L_0045f417;
  // 0x45f3cf: mov dword ptr [esp + 0x10], 0x30
  W32((uint32_t)(esp+0x10u),0x30u);
  // 0x45f3d7: jmp 0x45f3e0
  goto L_0045f3e0;
L_0045f3e0:;
  // 0x45f3e0: movsx edx, word ptr [ebx + edi*2]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ebx+edi*2u)));
  // 0x45f3e4: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45f3e9: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45f3eb: shl edx, 6
  { uint32_t n=0x6u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x45f3ee: add edx, dword ptr [0x6b4540]
  { uint32_t a=edx, b=R32((uint32_t)(0x6b4540u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x45f3f4: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x45f3f6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x45f3f7: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x45f3fb: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x45f3fc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45f3fd: call dword ptr [ecx + 0x13c]
  { uint32_t t=R32((uint32_t)(ecx+0x13cu)); esp-=4; W32(esp,0x45f403u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x45f403: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x45f407: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x45f40b: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x45f40c: add ecx, 3
  { uint32_t a=ecx, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x45f40f: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45f411: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x45f415: jl 0x45f3e0
  if (((int32_t)fa<(int32_t)fb)) goto L_0045f3e0;
L_0045f417:;
  // 0x45f417: mov edx, dword ptr [esi + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esi+0x24u)));
  // 0x45f41a: mov ecx, dword ptr [esi + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x28u)));
  // 0x45f41d: add ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x45f41f: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x45f421: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45f423: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
  // 0x45f427: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x45f42b: jle 0x45f471
  if (((fr==0||((fr>>31)&1u)))) goto L_0045f471;
  // 0x45f42d: lea ebx, [eax + eax*2 + 0x30]
  ebx=(uint32_t)((uint32_t)(eax+eax*2u+0x30u));
  // 0x45f431: jmp 0x45f440
  goto L_0045f440;
L_0045f433:;
  // 0x45f433: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x45f437: jmp 0x45f440
  goto L_0045f440;
L_0045f440:;
  // 0x45f440: movsx ecx, word ptr [ecx + edi*2]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ecx+edi*2u)));
  // 0x45f444: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45f449: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45f44b: add ecx, 0x80
  { uint32_t a=ecx, b=0x80u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x45f451: shl ecx, 6
  { uint32_t n=0x6u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x45f454: add ecx, dword ptr [0x6b4540]
  { uint32_t a=ecx, b=R32((uint32_t)(0x6b4540u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x45f45a: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x45f45c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x45f45d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x45f45e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45f45f: call dword ptr [edx + 0x13c]
  { uint32_t t=R32((uint32_t)(edx+0x13cu)); esp-=4; W32(esp,0x45f465u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x45f465: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x45f469: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x45f46a: add ebx, 3
  { uint32_t a=ebx, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x45f46d: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45f46f: jl 0x45f433
  if (((int32_t)fa<(int32_t)fb)) goto L_0045f433;
L_0045f471:;
  // 0x45f471: fld dword ptr [0x86e6dc]
  y1=((double)rt_f32(R32((uint32_t)(0x86e6dcu))));
  // 0x45f477: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45f47c: fmul dword ptr [esi + 0x80]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x80u))); y1=y1*v; }
  // 0x45f482: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x45f484: lea ecx, [esp + 0xa4]
  ecx=(uint32_t)((uint32_t)(esp+0xa4u));
  // 0x45f48b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x45f48c: fstp dword ptr [esp + 0xa8]
  W32((uint32_t)(esp+0xa8u), rt_u32f((float)y1)); (void)0;
  // 0x45f493: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x45f495: fld dword ptr [0x86e6e0]
  y1=((double)rt_f32(R32((uint32_t)(0x86e6e0u))));
  // 0x45f49b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45f49c: fmul dword ptr [esi + 0x84]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x84u))); y1=y1*v; }
  // 0x45f4a2: fstp dword ptr [esp + 0xb4]
  W32((uint32_t)(esp+0xb4u), rt_u32f((float)y1)); (void)0;
  // 0x45f4a9: fld dword ptr [0x86e6e4]
  y1=((double)rt_f32(R32((uint32_t)(0x86e6e4u))));
  // 0x45f4af: fmul dword ptr [esi + 0x88]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x88u))); y1=y1*v; }
  // 0x45f4b5: fstp dword ptr [esp + 0xb8]
  W32((uint32_t)(esp+0xb8u), rt_u32f((float)y1)); (void)0;
  // 0x45f4bc: fld dword ptr [0x86e6e8]
  y1=((double)rt_f32(R32((uint32_t)(0x86e6e8u))));
  // 0x45f4c2: fmul dword ptr [esi + 0x8c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8cu))); y1=y1*v; }
  // 0x45f4c8: fstp dword ptr [esp + 0xbc]
  W32((uint32_t)(esp+0xbcu), rt_u32f((float)y1)); (void)0;
  // 0x45f4cf: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45f4d1: call dword ptr [edx + 0x13c]
  { uint32_t t=R32((uint32_t)(edx+0x13cu)); esp-=4; W32(esp,0x45f4d7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x45f4d7: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45f4dc: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45f4de: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x45f4e0: lea ecx, [esi + 0x70]
  ecx=(uint32_t)((uint32_t)(esi+0x70u));
  // 0x45f4e3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x45f4e4: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x45f4e6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45f4e7: call dword ptr [edx + 0x13c]
  { uint32_t t=R32((uint32_t)(edx+0x13cu)); esp-=4; W32(esp,0x45f4edu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x45f4ed: mov ecx, dword ptr [esi + 0x4c]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4cu)));
  // 0x45f4f0: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45f4f5: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45f4f7: sub ecx, 2
  { uint32_t a=ecx, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x45f4fa: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x45f4fb: mov ecx, dword ptr [esp + 0x88]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x88u)));
  // 0x45f502: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x45f503: mov ecx, dword ptr [esi + 0x44]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x44u)));
  // 0x45f506: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x45f507: mov ecx, dword ptr [esp + 0x88]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x88u)));
  // 0x45f50e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x45f50f: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x45f511: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45f512: call dword ptr [edx + 0x11c]
  { uint32_t t=R32((uint32_t)(edx+0x11cu)); esp-=4; W32(esp,0x45f518u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x45f518: mov ebx, dword ptr [esp + 0x8c]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x8cu)));
L_0045f51f:;
  // 0x45f51f: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x45f521: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x45f525: add esi, ecx
  { uint32_t a=esi, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x45f527: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45f528: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x45f52c: jne 0x45ef0e
  if (!zf) goto L_0045ef0e;
L_0045f532:;
  // 0x45f532: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x45f533: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x45f534: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x45f535: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x45f537: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x45f538: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}
