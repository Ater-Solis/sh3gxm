#include "x86rt.h"
#include "x86_funcs.h"

void F_0044e7f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x44e7f0: sub esp, 0x54
  { uint32_t a=esp, b=0x54u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44e7f3: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x44e7f6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x44e7f7: mov ebx, dword ptr [eax + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(eax+0x10u)));
  // 0x44e7fa: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x44e7fb: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x44e7fc: mov esi, dword ptr [esp + 0x68]
  esi=(uint32_t)(R32((uint32_t)(esp+0x68u)));
  // 0x44e800: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x44e802: movzx eax, word ptr [esi + 2]
  eax=(uint32_t)(R16((uint32_t)(esi+0x2u)));
  // 0x44e806: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x44e80a: movzx ecx, word ptr [esi]
  ecx=(uint32_t)(R16((uint32_t)(esi)));
  // 0x44e80d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x44e80e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44e80f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44e810: mov dword ptr [esp + 0x18], 0
  W32((uint32_t)(esp+0x18u),0x0u);
  // 0x44e818: call 0x45a780
  esp-=4; W32(esp,0x44e81du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0045a780(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44e81d: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x44e81f: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x44e821: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x44e822: lea ecx, [edi - 1]
  ecx=(uint32_t)((uint32_t)(edi+0xffffffffu));
  // 0x44e825: idiv ecx
  { int32_t d=(int32_t)ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x44e825u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x44e827: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44e82a: cmp edx, 2
  { uint32_t a=edx, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44e82d: jg 0x44e832
  if (((int32_t)fa>(int32_t)fb)) goto L_0044e832;
  // 0x44e82f: sub edi, 2
  { uint32_t a=edi, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
L_0044e832:;
  // 0x44e832: mov edx, dword ptr [esi + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x44e835: lea eax, [edi + edi]
  eax=(uint32_t)((uint32_t)(edi+edi));
  // 0x44e838: shl eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x44e83b: or eax, 0x6d000050
  { uint32_t r=eax|0x6d000050u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44e840: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x44e842: or ecx, 0x30000000
  { uint32_t r=ecx|0x30000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x44e848: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x44e84c: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x44e850: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x44e852: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x44e854: or ecx, 0x4000000
  { uint32_t r=ecx|0x4000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x44e85a: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x44e85e: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x44e860: mov esi, dword ptr [esp + 0x70]
  esi=(uint32_t)(R32((uint32_t)(esp+0x70u)));
  // 0x44e864: mov dword ptr [esp + 0x38], ebp
  W32((uint32_t)(esp+0x38u),ebp);
  // 0x44e868: mov dword ptr [esp + 0x38], edx
  W32((uint32_t)(esp+0x38u),edx);
  // 0x44e86c: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x44e86e: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x44e870: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x44e872: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x44e875: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x44e878: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x44e87b: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x44e87e: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x44e881: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x44e884: mov ecx, dword ptr [esp + 0x6c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x6cu)));
  // 0x44e888: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44e88b: mov dword ptr [esi], 0x30000001
  W32((uint32_t)(esi),0x30000001u);
  // 0x44e891: mov edx, dword ptr [ecx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x44e894: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x44e895: mov dword ptr [esp + 0x38], ebp
  W32((uint32_t)(esp+0x38u),ebp);
  // 0x44e899: call 0x4539a0
  esp-=4; W32(esp,0x44e89eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004539a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44e89e: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x44e8a1: mov eax, dword ptr [esp + 0x70]
  eax=(uint32_t)(R32((uint32_t)(esp+0x70u)));
  // 0x44e8a5: mov dword ptr [esi + 8], 0x1000101
  W32((uint32_t)(esi+0x8u),0x1000101u);
  // 0x44e8ac: mov dword ptr [esi + 0xc], 0x6c010047
  W32((uint32_t)(esi+0xcu),0x6c010047u);
  // 0x44e8b3: mov byte ptr [esi + 2], 4
  W8((uint32_t)(esi+0x2u),0x4u);
  // 0x44e8b7: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44e8ba: mov dword ptr [esi], 0x30000001
  W32((uint32_t)(esi),0x30000001u);
  // 0x44e8c0: mov ecx, dword ptr [eax + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x44e8c3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44e8c4: call 0x4539b0
  esp-=4; W32(esp,0x44e8c9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004539b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44e8c9: and eax, 0x7fffffff
  { uint32_t r=eax&0x7fffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44e8ce: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x44e8d1: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44e8d3: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x44e8d6: mov dword ptr [esi + 0xc], 0x6c010037
  W32((uint32_t)(esi+0xcu),0x6c010037u);
  // 0x44e8dd: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44e8e0: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x44e8e3: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
  // 0x44e8e6: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x44e8ea: mov dword ptr [esi], 0x10000000
  W32((uint32_t)(esi),0x10000000u);
  // 0x44e8f0: mov dword ptr [esi + 8], 0x1000203
  W32((uint32_t)(esi+0x8u),0x1000203u);
  // 0x44e8f7: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44e8fa: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44e8fd: cmp edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44e8ff: jg 0x44ea0c
  if (((int32_t)fa>(int32_t)fb)) goto L_0044ea0c;
  // 0x44e905: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x44e909: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x44e90d: mov dword ptr [esi], edx
  W32((uint32_t)(esi),edx);
  // 0x44e90f: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x44e913: mov dword ptr [esi + 8], ecx
  W32((uint32_t)(esi+0x8u),ecx);
  // 0x44e916: mov dword ptr [esi + 0xc], edx
  W32((uint32_t)(esi+0xcu),edx);
  // 0x44e919: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x44e91c: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44e91f: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x44e921: mov ecx, 0x20000000
  ecx=(uint32_t)(0x20000000u);
  // 0x44e926: mov dword ptr [edx], ecx
  W32((uint32_t)(edx),ecx);
  // 0x44e928: mov ecx, dword ptr [esp + 0x38]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x44e92c: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x44e92f: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x44e931: mov dword ptr [edx + 8], ecx
  W32((uint32_t)(edx+0x8u),ecx);
  // 0x44e934: sub ebx, edi
  { uint32_t a=ebx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x44e936: mov dword ptr [edx + 0xc], ebp
  W32((uint32_t)(edx+0xcu),ebp);
  // 0x44e939: lea ecx, [edi - 2]
  ecx=(uint32_t)((uint32_t)(edi+0xfffffffeu));
  // 0x44e93c: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x44e93f: mov dword ptr [esi + 8], edi
  W32((uint32_t)(esi+0x8u),edi);
  // 0x44e942: add ebx, 2
  { uint32_t a=ebx, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x44e945: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44e948: cmp ebx, edi
  { uint32_t a=ebx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44e94a: mov dword ptr [esp + 0x6c], ecx
  W32((uint32_t)(esp+0x6cu),ecx);
  // 0x44e94e: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x44e952: jle 0x44ea0c
  if (((int32_t)fa<=(int32_t)fb)) goto L_0044ea0c;
  // 0x44e958: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x44e95c: mov dword ptr [esi], edx
  W32((uint32_t)(esi),edx);
  // 0x44e95e: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x44e962: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x44e964: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x44e968: mov dword ptr [esi + 8], ecx
  W32((uint32_t)(esi+0x8u),ecx);
  // 0x44e96b: mov dword ptr [esi + 0xc], edx
  W32((uint32_t)(esi+0xcu),edx);
  // 0x44e96e: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x44e971: mov byte ptr [esi + 2], 1
  W8((uint32_t)(esi+0x2u),0x1u);
  // 0x44e975: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44e978: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x44e97a: mov ecx, 0x20000000
  ecx=(uint32_t)(0x20000000u);
  // 0x44e97f: mov dword ptr [edx], ecx
  W32((uint32_t)(edx),ecx);
  // 0x44e981: mov ecx, dword ptr [esp + 0x38]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x44e985: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x44e988: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x44e98a: mov dword ptr [edx + 8], ecx
  W32((uint32_t)(edx+0x8u),ecx);
  // 0x44e98d: mov ecx, 2
  ecx=(uint32_t)(0x2u);
  // 0x44e992: sub ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x44e994: mov dword ptr [edx + 0xc], ebp
  W32((uint32_t)(edx+0xcu),ebp);
  // 0x44e997: mov edx, dword ptr [esp + 0x6c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x6cu)));
  // 0x44e99b: mov dword ptr [esi + 8], edi
  W32((uint32_t)(esi+0x8u),edi);
  // 0x44e99e: add ebx, ecx
  { uint32_t a=ebx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x44e9a0: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44e9a3: cmp ebx, edi
  { uint32_t a=ebx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44e9a5: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x44e9a9: jle 0x44ea0c
  if (((int32_t)fa<=(int32_t)fb)) goto L_0044ea0c;
  // 0x44e9ab: jmp 0x44e9b0
  goto L_0044e9b0;
L_0044e9b0:;
  // 0x44e9b0: add eax, dword ptr [esp + 0x10]
  { uint32_t a=eax, b=R32((uint32_t)(esp+0x10u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x44e9b4: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x44e9b8: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x44e9ba: mov dword ptr [edx], ecx
  W32((uint32_t)(edx),ecx);
  // 0x44e9bc: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x44e9be: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x44e9c1: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x44e9c5: mov dword ptr [edx + 8], ecx
  W32((uint32_t)(edx+0x8u),ecx);
  // 0x44e9c8: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x44e9cc: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x44e9cf: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x44e9d2: mov byte ptr [esi + 2], 1
  W8((uint32_t)(esi+0x2u),0x1u);
  // 0x44e9d6: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44e9d9: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x44e9db: mov ecx, 0x20000000
  ecx=(uint32_t)(0x20000000u);
  // 0x44e9e0: mov dword ptr [edx], ecx
  W32((uint32_t)(edx),ecx);
  // 0x44e9e2: mov ecx, dword ptr [esp + 0x38]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x44e9e6: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x44e9e9: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x44e9eb: mov dword ptr [edx + 8], ecx
  W32((uint32_t)(edx+0x8u),ecx);
  // 0x44e9ee: mov ecx, 2
  ecx=(uint32_t)(0x2u);
  // 0x44e9f3: sub ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x44e9f5: mov dword ptr [edx + 0xc], ebp
  W32((uint32_t)(edx+0xcu),ebp);
  // 0x44e9f8: mov edx, dword ptr [esp + 0x6c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x6cu)));
  // 0x44e9fc: mov dword ptr [esi + 8], edi
  W32((uint32_t)(esi+0x8u),edi);
  // 0x44e9ff: add ebx, ecx
  { uint32_t a=ebx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x44ea01: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44ea04: cmp ebx, edi
  { uint32_t a=ebx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44ea06: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x44ea0a: jg 0x44e9b0
  if (((int32_t)fa>(int32_t)fb)) goto L_0044e9b0;
L_0044ea0c:;
  // 0x44ea0c: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x44ea10: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x44ea12: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x44ea15: mov edx, ebx
  edx=(uint32_t)(ebx);
  // 0x44ea17: or edx, 0x30000000
  { uint32_t r=edx|0x30000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x44ea1d: mov dword ptr [esi], edx
  W32((uint32_t)(esi),edx);
  // 0x44ea1f: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x44ea21: shl eax, 0x11
  { uint32_t n=0x11u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x44ea24: or eax, 0x6d000050
  { uint32_t r=eax|0x6d000050u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44ea29: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
  // 0x44ea2c: mov edx, ebx
  edx=(uint32_t)(ebx);
  // 0x44ea2e: or edx, 0x4000000
  { uint32_t r=edx|0x4000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x44ea34: mov dword ptr [esi + 8], edx
  W32((uint32_t)(esi+0x8u),edx);
  // 0x44ea37: mov cl, 1
  ecx=(ecx&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
  // 0x44ea39: mov byte ptr [esi + 2], cl
  W8((uint32_t)(esi+0x2u),(ecx&0xffu));
  // 0x44ea3c: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44ea3f: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x44ea41: mov eax, 0x20000000
  eax=(uint32_t)(0x20000000u);
  // 0x44ea46: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x44ea48: mov eax, dword ptr [esp + 0x38]
  eax=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x44ea4c: mov dword ptr [edx + 4], eax
  W32((uint32_t)(edx+0x4u),eax);
  // 0x44ea4f: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x44ea51: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x44ea54: mov eax, dword ptr [esp + 0x70]
  eax=(uint32_t)(R32((uint32_t)(esp+0x70u)));
  // 0x44ea58: mov dword ptr [edx + 0xc], ebp
  W32((uint32_t)(edx+0xcu),ebp);
  // 0x44ea5b: mov dl, byte ptr [esi + 3]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x3u)))&0xffu);
  // 0x44ea5e: or dl, cl
  { uint32_t r=(edx&0xffu)|(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); edx=(edx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x44ea60: mov ecx, dword ptr [esp + 0x68]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x68u)));
  // 0x44ea64: mov dword ptr [esi + 8], ebx
  W32((uint32_t)(esi+0x8u),ebx);
  // 0x44ea67: mov byte ptr [esi + 3], dl
  W8((uint32_t)(esi+0x3u),(edx&0xffu));
  // 0x44ea6a: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44ea6d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x44ea6e: mov dword ptr [eax + 8], esi
  W32((uint32_t)(eax+0x8u),esi);
  // 0x44ea71: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x44ea74: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x44ea76: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x44ea77: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x44ea78: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x44ea79: add esp, 0x54
  { uint32_t a=esp, b=0x54u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44ea7c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0044ea80(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x44ea80: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x44ea81: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x44ea83: cmp dword ptr [esi + 0x14], 2
  { uint32_t a=R32((uint32_t)(esi+0x14u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44ea87: jle 0x44eaf2
  if (((int32_t)fa<=(int32_t)fb)) goto L_0044eaf2;
  // 0x44ea89: mov ecx, dword ptr [edi + 0x770]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x770u)));
  // 0x44ea8f: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x44ea91: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x44ea93: je 0x44eaa3
  if ((fr==0)) goto L_0044eaa3;
  // 0x44ea95: mov edx, dword ptr [esi + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esi+0x18u)));
L_0044ea98:;
  // 0x44ea98: cmp dword ptr [eax + 8], edx
  { uint32_t a=R32((uint32_t)(eax+0x8u)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44ea9b: je 0x44eaf2
  if ((fa==fb)) goto L_0044eaf2;
  // 0x44ea9d: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x44ea9f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x44eaa1: jne 0x44ea98
  if ((fr!=0)) goto L_0044ea98;
L_0044eaa3:;
  // 0x44eaa3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44eaa4: call 0x453480
  esp-=4; W32(esp,0x44eaa9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00453480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44eaa9: mov ecx, dword ptr [esi + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x44eaac: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x44eaaf: mov edx, dword ptr [esi + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x44eab2: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x44eab5: mov ecx, dword ptr [edi + 0x77c]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x77cu)));
  // 0x44eabb: mov dword ptr [edi + 0x770], eax
  W32((uint32_t)(edi+0x770u),eax);
  // 0x44eac1: mov edi, dword ptr [esi + 0x14]
  edi=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x44eac4: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0044eac7:;
  // 0x44eac7: cmp dword ptr [ecx + 0x10], edi
  { uint32_t a=R32((uint32_t)(ecx+0x10u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44eaca: jne 0x44ead4
  if ((fa!=fb)) goto L_0044ead4;
  // 0x44eacc: mov edx, dword ptr [ecx + 0x14]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x14u)));
  // 0x44eacf: cmp edx, dword ptr [esi + 0x18]
  { uint32_t a=edx, b=R32((uint32_t)(esi+0x18u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44ead2: je 0x44eade
  if ((fa==fb)) goto L_0044eade;
L_0044ead4:;
  // 0x44ead4: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x44ead6: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x44ead8: je 0x44eac7
  if ((fr==0)) goto L_0044eac7;
  // 0x44eada: add ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x44eadc: jmp 0x44eac7
  goto L_0044eac7;
L_0044eade:;
  // 0x44eade: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x44eae1: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x44eae3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44eae4: mov dword ptr [eax + 0x350], edx
  W32((uint32_t)(eax+0x350u),edx);
  // 0x44eaea: call 0x450f30
  esp-=4; W32(esp,0x44eaefu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00450f30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44eaef: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0044eaf2:;
  // 0x44eaf2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x44eaf3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0044eb10(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x44eb10: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44eb11: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x44eb12: mov esi, dword ptr [eax + 0x14]
  esi=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x44eb15: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x44eb16: mov edi, edx
  edi=(uint32_t)(edx);
  // 0x44eb18: cmp dword ptr [0x81fcb0], 3
  { uint32_t a=R32((uint32_t)(0x81fcb0u)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44eb1f: je 0x44eb32
  if ((fa==fb)) goto L_0044eb32;
  // 0x44eb21: cmp esi, 3
  { uint32_t a=esi, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44eb24: je 0x44eb32
  if ((fa==fb)) goto L_0044eb32;
  // 0x44eb26: mov dword ptr [0x81fcc8], 0
  W32((uint32_t)(0x81fcc8u),0x0u);
  // 0x44eb30: jmp 0x44eb8c
  goto L_0044eb8c;
L_0044eb32:;
  // 0x44eb32: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x44eb34: jl 0x44eb68
  if ((((fr>>31)&1u))) goto L_0044eb68;
  // 0x44eb36: cmp esi, 2
  { uint32_t a=esi, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44eb39: jle 0x44eb55
  if (((int32_t)fa<=(int32_t)fb)) goto L_0044eb55;
  // 0x44eb3b: cmp esi, 3
  { uint32_t a=esi, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44eb3e: jne 0x44eb68
  if ((fa!=fb)) goto L_0044eb68;
  // 0x44eb40: mov eax, dword ptr [eax + 0x18]
  eax=(uint32_t)(R32((uint32_t)(eax+0x18u)));
  // 0x44eb43: mov ecx, dword ptr [ecx + 0x770]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x770u)));
  // 0x44eb49: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44eb4a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44eb4b: call 0x4534f0
  esp-=4; W32(esp,0x44eb50u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004534f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44eb50: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44eb53: jmp 0x44eb6c
  goto L_0044eb6c;
L_0044eb55:;
  // 0x44eb55: mov edx, dword ptr [ecx + 0x770]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x770u)));
  // 0x44eb5b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x44eb5d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x44eb5e: call 0x4534f0
  esp-=4; W32(esp,0x44eb63u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004534f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44eb63: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44eb66: jmp 0x44eb6c
  goto L_0044eb6c;
L_0044eb68:;
  // 0x44eb68: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
L_0044eb6c:;
  // 0x44eb6c: mov dword ptr [0x81fcc8], edi
  W32((uint32_t)(0x81fcc8u),edi);
  // 0x44eb72: mov dword ptr [edi], 0x50000000
  W32((uint32_t)(edi),0x50000000u);
  // 0x44eb78: mov dword ptr [edi + 4], eax
  W32((uint32_t)(edi+0x4u),eax);
  // 0x44eb7b: mov dword ptr [edi + 8], 0
  W32((uint32_t)(edi+0x8u),0x0u);
  // 0x44eb82: mov dword ptr [edi + 0xc], 0
  W32((uint32_t)(edi+0xcu),0x0u);
  // 0x44eb89: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
L_0044eb8c:;
  // 0x44eb8c: cmp esi, 2
  { uint32_t a=esi, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44eb8f: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x44eb91: je 0x44eb99
  if ((fa==fb)) goto L_0044eb99;
  // 0x44eb93: mov dword ptr [0x81fcb0], esi
  W32((uint32_t)(0x81fcb0u),esi);
L_0044eb99:;
  // 0x44eb99: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x44eb9a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x44eb9b: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x44eb9c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0044ec10(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x44ec10: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x44ec11: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x44ec13: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44ec15: cmp edx, 3
  { uint32_t a=edx, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44ec18: ja 0x44ecae
  if ((fa>fb)) goto L_0044ecae;
  // 0x44ec1e: jmp dword ptr [edx*4 + 0x44ecb4]
  { uint32_t t=R32((uint32_t)(edx*4u+0x44ecb4u)); switch (t) { case 0x44ec25u: goto L_0044ec25; case 0x44ec2bu: goto L_0044ec2b; case 0x44ec96u: goto L_0044ec96; case 0x44eca7u: goto L_0044eca7; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_0044ec25:;
  // 0x44ec25: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44ec27: or eax, esi
  { uint32_t r=eax|esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44ec29: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x44ec2a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0044ec2b:;
  // 0x44ec2b: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x44ec2d: and edx, 0xf
  { uint32_t r=edx&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x44ec30: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44ec32: and ecx, 0xf0
  { uint32_t r=ecx&0xf0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x44ec38: cmp edx, 0xe
  { uint32_t a=edx, b=0xeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44ec3b: jl 0x44ec46
  if (((int32_t)fa<(int32_t)fb)) goto L_0044ec46;
  // 0x44ec3d: cmp edx, 0xf
  { uint32_t a=edx, b=0xfu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44ec40: jg 0x44ec46
  if (((int32_t)fa>(int32_t)fb)) goto L_0044ec46;
  // 0x44ec42: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x44ec44: jmp 0x44ec55
  goto L_0044ec55;
L_0044ec46:;
  // 0x44ec46: cmp edx, 9
  { uint32_t a=edx, b=0x9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44ec49: jg 0x44ec55
  if (((int32_t)fa>(int32_t)fb)) goto L_0044ec55;
  // 0x44ec4b: cmp edx, 8
  { uint32_t a=edx, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44ec4e: jl 0x44ec55
  if (((int32_t)fa<(int32_t)fb)) goto L_0044ec55;
  // 0x44ec50: mov edx, 7
  edx=(uint32_t)(0x7u);
L_0044ec55:;
  // 0x44ec55: cmp ecx, 0xf0
  { uint32_t a=ecx, b=0xf0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44ec5b: jg 0x44ec69
  if (((int32_t)fa>(int32_t)fb)) goto L_0044ec69;
  // 0x44ec5d: cmp ecx, 0xe0
  { uint32_t a=ecx, b=0xe0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44ec63: jl 0x44ec69
  if (((int32_t)fa<(int32_t)fb)) goto L_0044ec69;
  // 0x44ec65: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x44ec67: jmp 0x44ec7e
  goto L_0044ec7e;
L_0044ec69:;
  // 0x44ec69: cmp ecx, 0x80
  { uint32_t a=ecx, b=0x80u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44ec6f: jl 0x44ec7e
  if (((int32_t)fa<(int32_t)fb)) goto L_0044ec7e;
  // 0x44ec71: cmp ecx, 0x90
  { uint32_t a=ecx, b=0x90u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44ec77: jg 0x44ec7e
  if (((int32_t)fa>(int32_t)fb)) goto L_0044ec7e;
  // 0x44ec79: mov ecx, 0x70
  ecx=(uint32_t)(0x70u);
L_0044ec7e:;
  // 0x44ec7e: sar ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x44ec81: shl ecx, 3
  { uint32_t n=0x3u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x44ec84: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x44ec86: or esi, edx
  { uint32_t r=esi|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x44ec88: cmp esi, 0x3f
  { uint32_t a=esi, b=0x3fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44ec8b: jle 0x44ecae
  if (((int32_t)fa<=(int32_t)fb)) goto L_0044ecae;
  // 0x44ec8d: mov esi, 0x3f
  esi=(uint32_t)(0x3fu);
  // 0x44ec92: or eax, esi
  { uint32_t r=eax|esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44ec94: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x44ec95: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0044ec96:;
  // 0x44ec96: and ecx, 0xff
  { uint32_t r=ecx&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x44ec9c: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x44ec9e: mov eax, 0x10000
  eax=(uint32_t)(0x10000u);
  // 0x44eca3: or eax, esi
  { uint32_t r=eax|esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44eca5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x44eca6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0044eca7:;
  // 0x44eca7: mov eax, 0x20000
  eax=(uint32_t)(0x20000u);
  // 0x44ecac: mov esi, ecx
  esi=(uint32_t)(ecx);
L_0044ecae:;
  // 0x44ecae: or eax, esi
  { uint32_t r=eax|esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44ecb0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x44ecb1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0044ecd0(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x44ecd0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x44ecd1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x44ecd3: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x44ecd6: sub esp, 0x58
  { uint32_t a=esp, b=0x58u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44ecd9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x44ecda: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x44ecdc: cmp ebx, esi
  { uint32_t a=ebx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44ecde: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x44ecdf: jne 0x44ecf0
  if ((fa!=fb)) goto L_0044ecf0;
  // 0x44ece1: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x44ece6: lea edi, [esp + 0x20]
  edi=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x44ecea: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x44ecec: lea esi, [esp + 0x20]
  esi=(uint32_t)((uint32_t)(esp+0x20u));
L_0044ecf0:;
  // 0x44ecf0: lea eax, [esi + 0x30]
  eax=(uint32_t)((uint32_t)(esi+0x30u));
  // 0x44ecf3: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x44ecf5: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x44ecf8: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x44ecfc: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x44ecff: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x44ed03: mov edx, dword ptr [eax + 0xc]
  edx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x44ed06: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x44ed07: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x44ed08: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x44ed0c: mov dword ptr [esp + 0x24], edx
  W32((uint32_t)(esp+0x24u),edx);
  // 0x44ed10: call 0x62b1e5
  esp-=4; W32(esp,0x44ed15u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062b1e5(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44ed15: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x44ed16: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x44ed1a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44ed1b: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x44ed1f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44ed20: call 0x62a89d
  esp-=4; W32(esp,0x44ed25u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a89d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44ed25: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x44ed29: fchs 
  y1=-y1;
  // 0x44ed2b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44ed2d: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x44ed31: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x44ed32: fchs 
  y2=-y2;
  // 0x44ed34: mov dword ptr [ebx + 0x3c], 0x3f800000
  W32((uint32_t)(ebx+0x3cu),0x3f800000u);
  // 0x44ed3b: fld dword ptr [esp + 0x14]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x44ed3f: mov dword ptr [ebx + 0xc], eax
  W32((uint32_t)(ebx+0xcu),eax);
  // 0x44ed42: fchs 
  y3=-y3;
  // 0x44ed44: mov dword ptr [ebx + 0x1c], eax
  W32((uint32_t)(ebx+0x1cu),eax);
  // 0x44ed47: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y3)); (void)0;
  // 0x44ed4b: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x44ed4f: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x44ed51: mov dword ptr [ebx + 0x38], edx
  W32((uint32_t)(ebx+0x38u),edx);
  // 0x44ed54: fstp dword ptr [ebx + 0x30]
  W32((uint32_t)(ebx+0x30u), rt_u32f((float)y2)); (void)0;
  // 0x44ed57: mov dword ptr [ebx + 0x2c], eax
  W32((uint32_t)(ebx+0x2cu),eax);
  // 0x44ed5a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x44ed5b: fstp dword ptr [ebx + 0x34]
  W32((uint32_t)(ebx+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x44ed5e: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x44ed60: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x44ed61: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0044ed70(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x44ed70: sub esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44ed73: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x44ed77: mov eax, dword ptr [ecx + 8]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x44ed7a: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x44ed7c: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x44ed7d: mov ebp, dword ptr [esp + 0x30]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x44ed81: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x44ed82: cmp dword ptr [ecx + 0x24], edx
  { uint32_t a=R32((uint32_t)(ecx+0x24u)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44ed85: mov dword ptr [esp + 0x1c], edx
  W32((uint32_t)(esp+0x1cu),edx);
  // 0x44ed89: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
  // 0x44ed8d: mov dword ptr [esp + 0x24], edx
  W32((uint32_t)(esp+0x24u),edx);
  // 0x44ed91: mov dword ptr [esp + 0x28], edx
  W32((uint32_t)(esp+0x28u),edx);
  // 0x44ed95: mov dword ptr [esp + 8], eax
  W32((uint32_t)(esp+0x8u),eax);
  // 0x44ed99: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x44ed9d: jle 0x44ef06
  if (((int32_t)fa<=(int32_t)fb)) goto L_0044ef06;
  // 0x44eda3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x44eda4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
L_0044eda5:;
  // 0x44eda5: mov ebx, dword ptr [eax + 4]
  ebx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x44eda8: add ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x44edaa: cmp word ptr [eax + 0x18], dx
  { uint32_t a=R16((uint32_t)(eax+0x18u)), b=(edx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44edae: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x44edb2: jle 0x44eecd
  if (((int16_t)fa<=(int16_t)fb)) goto L_0044eecd;
  // 0x44edb8: jmp 0x44edc0
  goto L_0044edc0;
L_0044edc0:;
  // 0x44edc0: mov dl, byte ptr [ebx + 0x16]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx+0x16u)))&0xffu);
  // 0x44edc3: mov cl, byte ptr [ebx + 0x10]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx+0x10u)))&0xffu);
  // 0x44edc6: mov edi, dword ptr [ebx + 4]
  edi=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x44edc9: movzx eax, dl
  eax=(uint32_t)((edx&0xffu));
  // 0x44edcc: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x44edd0: movzx eax, cl
  eax=(uint32_t)((ecx&0xffu));
  // 0x44edd3: mov byte ptr [esp + 0x24], cl
  W8((uint32_t)(esp+0x24u),(ecx&0xffu));
  // 0x44edd7: mov byte ptr [esp + 0x25], dl
  W8((uint32_t)(esp+0x25u),(edx&0xffu));
  // 0x44eddb: add edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x44eddd: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
L_0044ede1:;
  // 0x44ede1: mov al, byte ptr [edi + 0x10]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0x10u)))&0xffu);
  // 0x44ede4: mov byte ptr [edi + 0x1c], cl
  W8((uint32_t)(edi+0x1cu),(ecx&0xffu));
  // 0x44ede7: movzx ecx, al
  ecx=(uint32_t)((eax&0xffu));
  // 0x44edea: mov byte ptr [edi + 0x1d], dl
  W8((uint32_t)(edi+0x1du),(edx&0xffu));
  // 0x44eded: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x44edf1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44edf2: mov byte ptr [esp + 0x2a], al
  W8((uint32_t)(esp+0x2au),(eax&0xffu));
  // 0x44edf6: mov byte ptr [edi + 0x1e], al
  W8((uint32_t)(edi+0x1eu),(eax&0xffu));
  // 0x44edf9: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x44edfd: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x44edfe: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44edff: call 0x42d020
  esp-=4; W32(esp,0x44ee04u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0042d020(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44ee04: mov edx, dword ptr [edi + 0x10]
  edx=(uint32_t)(R32((uint32_t)(edi+0x10u)));
  // 0x44ee07: lea ecx, [edi + 0x20]
  ecx=(uint32_t)((uint32_t)(edi+0x20u));
  // 0x44ee0a: mov byte ptr [edi + 0x1f], al
  W8((uint32_t)(edi+0x1fu),(eax&0xffu));
  // 0x44ee0d: mov byte ptr [esp + 0x33], al
  W8((uint32_t)(esp+0x33u),(eax&0xffu));
  // 0x44ee11: movsx eax, word ptr [ebx + 0x16]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ebx+0x16u)));
  // 0x44ee15: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44ee16: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x44ee17: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44ee18: call 0x453880
  esp-=4; W32(esp,0x44ee1du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00453880(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44ee1d: mov esi, dword ptr [edi + 4]
  esi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x44ee20: mov edx, dword ptr [esi + edi + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esi+edi+0x14u)));
  // 0x44ee24: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44ee27: lea ecx, [esp + 0x24]
  ecx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x44ee2b: add esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44ee2d: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x44ee2e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44ee2f: mov ecx, dword ptr [esi + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x44ee32: mov dword ptr [esp + 0x38], eax
  W32((uint32_t)(esp+0x38u),eax);
  // 0x44ee36: call 0x44ec10
  esp-=4; W32(esp,0x44ee3bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0044ec10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44ee3b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44ee3c: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x44ee3e: call 0x44e7f0
  esp-=4; W32(esp,0x44ee43u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0044e7f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44ee43: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x44ee45: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x44ee47: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44ee4a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x44ee4c: mov dword ptr [esi + 0x3c], edi
  W32((uint32_t)(esi+0x3cu),edi);
  // 0x44ee4f: je 0x44ee7b
  if ((fr==0)) goto L_0044ee7b;
L_0044ee51:;
  // 0x44ee51: add esi, dword ptr [esi + 8]
  { uint32_t a=esi, b=R32((uint32_t)(esi+0x8u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44ee54: mov ecx, dword ptr [esi + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x44ee57: lea edx, [esp + 0x24]
  edx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x44ee5b: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x44ee5c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x44ee5d: mov edx, dword ptr [esi + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x44ee60: call 0x44ec10
  esp-=4; W32(esp,0x44ee65u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0044ec10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44ee65: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44ee66: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x44ee68: call 0x44e7f0
  esp-=4; W32(esp,0x44ee6du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0044e7f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44ee6d: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x44ee6f: mov dword ptr [esi + 0x3c], edi
  W32((uint32_t)(esi+0x3cu),edi);
  // 0x44ee72: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x44ee74: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44ee77: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x44ee79: jne 0x44ee51
  if ((fr!=0)) goto L_0044ee51;
L_0044ee7b:;
  // 0x44ee7b: cmp dword ptr [edi], 0
  { uint32_t a=R32((uint32_t)(edi)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44ee7e: je 0x44ee92
  if ((fa==fb)) goto L_0044ee92;
  // 0x44ee80: mov eax, dword ptr [edi + 8]
  eax=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x44ee83: mov cl, byte ptr [esp + 0x24]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x24u)))&0xffu);
  // 0x44ee87: mov dl, byte ptr [esp + 0x25]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x25u)))&0xffu);
  // 0x44ee8b: add edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x44ee8d: jmp 0x44ede1
  goto L_0044ede1;
L_0044ee92:;
  // 0x44ee92: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x44ee96: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x44ee9a: mov dword ptr [ebp], 0xffffffff
  W32((uint32_t)(ebp),0xffffffffu);
  // 0x44eea1: mov dword ptr [ebp + 4], 0
  W32((uint32_t)(ebp+0x4u),0x0u);
  // 0x44eea8: mov esi, dword ptr [ebx + 8]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x44eeab: movsx edx, word ptr [ecx + 0x18]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ecx+0x18u)));
  // 0x44eeaf: add ebp, 0x10
  { uint32_t a=ebp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x44eeb2: add ebx, esi
  { uint32_t a=ebx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x44eeb4: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44eeb5: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44eeb7: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x44eebb: jl 0x44edc0
  if (((int32_t)fa<(int32_t)fb)) goto L_0044edc0;
  // 0x44eec1: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x44eec3: mov ecx, dword ptr [esp + 0x38]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x44eec7: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x44eec9: cmp word ptr [eax + 0x18], dx
  { uint32_t a=R16((uint32_t)(eax+0x18u)), b=(edx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
L_0044eecd:;
  // 0x44eecd: je 0x44eed8
  if (zf) goto L_0044eed8;
  // 0x44eecf: mov dword ptr [ebp - 0xc], 0xffffffff
  W32((uint32_t)(ebp+0xfffffff4u),0xffffffffu);
  // 0x44eed6: jmp 0x44eedf
  goto L_0044eedf;
L_0044eed8:;
  // 0x44eed8: mov dword ptr [ebp + 4], 0xffffffff
  W32((uint32_t)(ebp+0x4u),0xffffffffu);
L_0044eedf:;
  // 0x44eedf: mov esi, dword ptr [eax + 8]
  esi=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x44eee2: mov edi, dword ptr [ecx + 0x24]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x24u)));
  // 0x44eee5: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x44eee7: mov esi, dword ptr [esp + 0x18]
  esi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x44eeeb: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x44eeec: cmp esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44eeee: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x44eef2: mov dword ptr [esp + 0x18], esi
  W32((uint32_t)(esp+0x18u),esi);
  // 0x44eef6: jl 0x44eda5
  if (((int32_t)fa<(int32_t)fb)) goto L_0044eda5;
  // 0x44eefc: mov eax, dword ptr [esp + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x44ef00: cmp ebp, eax
  { uint32_t a=ebp, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44ef02: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x44ef03: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x44ef04: jne 0x44ef14
  if ((fa!=fb)) goto L_0044ef14;
L_0044ef06:;
  // 0x44ef06: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x44ef07: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x44ef09: mov dword ptr [ecx + 0x76c], edx
  W32((uint32_t)(ecx+0x76cu),edx);
  // 0x44ef0f: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x44ef10: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44ef13: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0044ef14:;
  // 0x44ef14: mov dword ptr [ecx + 0x76c], eax
  W32((uint32_t)(ecx+0x76cu),eax);
  // 0x44ef1a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x44ef1b: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x44ef1d: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x44ef1e: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44ef21: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0044ef30(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x44ef30: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x44ef31: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x44ef33: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x44ef34: add esi, 0x7cc
  { uint32_t a=esi, b=0x7ccu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44ef3a: mov edi, 8
  edi=(uint32_t)(0x8u);
  // 0x44ef3f: nop 
L_0044ef40:;
  // 0x44ef40: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x44ef42: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x44ef44: je 0x44ef55
  if ((fr==0)) goto L_0044ef55;
  // 0x44ef46: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44ef47: call 0x45b050
  esp-=4; W32(esp,0x44ef4cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0045b050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44ef4c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44ef4f: mov dword ptr [esi], 0
  W32((uint32_t)(esi),0x0u);
L_0044ef55:;
  // 0x44ef55: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44ef58: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x44ef59: jne 0x44ef40
  if (!zf) goto L_0044ef40;
  // 0x44ef5b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x44ef5c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x44ef5d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0044ef60(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x44ef60: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x44ef61: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x44ef62: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x44ef63: mov ebx, 0x8204bc
  ebx=(uint32_t)(0x8204bcu);
  // 0x44ef68: jmp 0x44ef70
  goto L_0044ef70;
L_0044ef70:;
  // 0x44ef70: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x44ef72: mov edi, 8
  edi=(uint32_t)(0x8u);
L_0044ef77:;
  // 0x44ef77: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x44ef79: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x44ef7b: je 0x44ef8c
  if ((fr==0)) goto L_0044ef8c;
  // 0x44ef7d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44ef7e: call 0x45b050
  esp-=4; W32(esp,0x44ef83u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0045b050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44ef83: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44ef86: mov dword ptr [esi], 0
  W32((uint32_t)(esi),0x0u);
L_0044ef8c:;
  // 0x44ef8c: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44ef8f: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x44ef90: jne 0x44ef77
  if (!zf) goto L_0044ef77;
  // 0x44ef92: add ebx, 0x838
  { uint32_t a=ebx, b=0x838u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x44ef98: cmp ebx, 0x82259c
  { uint32_t a=ebx, b=0x82259cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44ef9e: jl 0x44ef70
  if (((int32_t)fa<(int32_t)fb)) goto L_0044ef70;
  // 0x44efa0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x44efa1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x44efa2: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x44efa3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0044efb0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x44efb0: mov edx, 0x8204bc
  edx=(uint32_t)(0x8204bcu);
  // 0x44efb5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
L_0044efb6:;
  // 0x44efb6: mov edi, edx
  edi=(uint32_t)(edx);
  // 0x44efb8: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44efba: add edx, 0x838
  { uint32_t a=edx, b=0x838u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x44efc0: cmp edx, 0x82259c
  { uint32_t a=edx, b=0x82259cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44efc6: mov ecx, 8
  ecx=(uint32_t)(0x8u);
  // 0x44efcb: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x44efcd: jl 0x44efb6
  if ((sf!=of)) goto L_0044efb6;
  // 0x44efcf: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x44efd0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0044efe0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x44efe0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x44efe4: imul eax, eax, 0x838
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x838u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x44efea: add eax, 0x81fcf0
  { uint32_t a=eax, b=0x81fcf0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x44efef: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x44eff1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x44eff3: je 0x44efff
  if ((fr==0)) goto L_0044efff;
  // 0x44eff5: mov ecx, dword ptr [eax + 0x38]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x38u)));
  // 0x44eff8: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x44effa: je 0x44efff
  if ((fr==0)) goto L_0044efff;
  // 0x44effc: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x44effe: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0044efff:;
  // 0x44efff: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44f001: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0044f040(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x44f040: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x44f044: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x44f045: mov esi, dword ptr [eax + 0x77c]
  esi=(uint32_t)(R32((uint32_t)(eax+0x77cu)));
  // 0x44f04b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x44f04c: mov edi, dword ptr [esp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x44f050: lea ecx, [esi + 0x60]
  ecx=(uint32_t)((uint32_t)(esi+0x60u));
  // 0x44f053: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44f054: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x44f055: call 0x678050
  esp-=4; W32(esp,0x44f05au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44f05a: lea edx, [esi + 0x70]
  edx=(uint32_t)((uint32_t)(esi+0x70u));
  // 0x44f05d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x44f05e: lea eax, [edi + 0x10]
  eax=(uint32_t)((uint32_t)(edi+0x10u));
  // 0x44f061: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44f062: call 0x678050
  esp-=4; W32(esp,0x44f067u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44f067: lea ecx, [esi + 0xa0]
  ecx=(uint32_t)((uint32_t)(esi+0xa0u));
  // 0x44f06d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44f06e: lea edx, [edi + 0x20]
  edx=(uint32_t)((uint32_t)(edi+0x20u));
  // 0x44f071: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x44f072: call 0x678050
  esp-=4; W32(esp,0x44f077u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44f077: add esi, 0xb0
  { uint32_t a=esi, b=0xb0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44f07d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x44f07e: add edi, 0x30
  { uint32_t a=edi, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x44f081: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x44f082: call 0x678050
  esp-=4; W32(esp,0x44f087u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44f087: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44f08a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x44f08b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x44f08c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0044f0b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x44f0b0: mov eax, 0x820474
  eax=(uint32_t)(0x820474u);
L_0044f0b5:;
  // 0x44f0b5: cmp word ptr [eax], 0xff
  { uint32_t a=R16((uint32_t)(eax)), b=0xffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44f0ba: je 0x44f0cb
  if ((fa==fb)) goto L_0044f0cb;
  // 0x44f0bc: add eax, 0x838
  { uint32_t a=eax, b=0x838u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x44f0c1: cmp eax, 0x822554
  { uint32_t a=eax, b=0x822554u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44f0c6: jl 0x44f0b5
  if (((int32_t)fa<(int32_t)fb)) goto L_0044f0b5;
  // 0x44f0c8: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44f0ca: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0044f0cb:;
  // 0x44f0cb: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x44f0d0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0044f100(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x44f100: mov ecx, dword ptr [edi + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x18u)));
  // 0x44f103: mov edx, dword ptr [edi + 0x14]
  edx=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x44f106: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x44f107: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x44f108: mov ebp, dword ptr [esp + 0xc]
  ebp=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x44f10c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x44f10d: call 0x44ec10
  esp-=4; W32(esp,0x44f112u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0044ec10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44f112: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x44f116: mov esi, dword ptr [ecx]
  esi=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x44f118: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x44f11c: mov ecx, dword ptr [edx]
  ecx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x44f11e: mov dword ptr [edi + 0x3c], ebp
  W32((uint32_t)(edi+0x3cu),ebp);
  // 0x44f121: mov edx, dword ptr [0x81fcc8]
  edx=(uint32_t)(R32((uint32_t)(0x81fcc8u)));
  // 0x44f127: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x44f129: and eax, 0x3ffff
  { uint32_t r=eax&0x3ffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44f12e: cmp edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44f130: mov dword ptr [esi], 0x20000000
  W32((uint32_t)(esi),0x20000000u);
  // 0x44f136: mov dword ptr [esi + 0xc], ebx
  W32((uint32_t)(esi+0xcu),ebx);
  // 0x44f139: mov dword ptr [esi + 8], ebx
  W32((uint32_t)(esi+0x8u),ebx);
  // 0x44f13c: jne 0x44f143
  if ((fa!=fb)) goto L_0044f143;
  // 0x44f13e: mov dword ptr [esi + 4], ecx
  W32((uint32_t)(esi+0x4u),ecx);
  // 0x44f141: jmp 0x44f14c
  goto L_0044f14c;
L_0044f143:;
  // 0x44f143: mov edx, dword ptr [0x81fcc8]
  edx=(uint32_t)(R32((uint32_t)(0x81fcc8u)));
  // 0x44f149: mov dword ptr [esi + 4], edx
  W32((uint32_t)(esi+0x4u),edx);
L_0044f14c:;
  // 0x44f14c: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x44f14f: mov al, byte ptr [0x81fcde]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x81fcdeu)))&0xffu);
  // 0x44f154: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44f157: cmp al, bl
  { uint32_t a=(eax&0xffu), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44f159: jne 0x44f178
  if ((fa!=fb)) goto L_0044f178;
  // 0x44f15b: cmp byte ptr [ebp + 0x10], 0xa
  { uint32_t a=R8((uint32_t)(ebp+0x10u)), b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44f15f: je 0x44f16b
  if ((fa==fb)) goto L_0044f16b;
  // 0x44f161: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x44f162: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x44f164: call 0x44d9f0
  esp-=4; W32(esp,0x44f169u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0044d9f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44f169: jmp 0x44f180
  goto L_0044f180;
L_0044f16b:;
  // 0x44f16b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44f16c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x44f16d: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x44f16e: call 0x44dde0
  esp-=4; W32(esp,0x44f173u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0044dde0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44f173: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44f176: jmp 0x44f183
  goto L_0044f183;
L_0044f178:;
  // 0x44f178: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x44f179: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x44f17b: call 0x44e310
  esp-=4; W32(esp,0x44f180u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0044e310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_0044f180:;
  // 0x44f180: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0044f183:;
  // 0x44f183: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x44f187: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x44f18b: mov dword ptr [eax - 0xc], esi
  W32((uint32_t)(eax+0xfffffff4u),esi);
  // 0x44f18e: mov dword ptr [eax - 8], ebx
  W32((uint32_t)(eax+0xfffffff8u),ebx);
  // 0x44f191: mov dword ptr [eax - 4], ebx
  W32((uint32_t)(eax+0xfffffffcu),ebx);
  // 0x44f194: mov dword ptr [eax - 0x10], 0x20000000
  W32((uint32_t)(eax+0xfffffff0u),0x20000000u);
  // 0x44f19b: mov dword ptr [ecx], esi
  W32((uint32_t)(ecx),esi);
  // 0x44f19d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x44f19e: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x44f19f: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x44f1a1: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x44f1a2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0044f1b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x44f1b0: sub esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44f1b3: mov ecx, dword ptr [esp + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x44f1b7: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x44f1bb: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x44f1bd: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x44f1be: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x44f1bf: mov ebp, dword ptr [esp + 0x34]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x44f1c3: mov ebx, dword ptr [ebp + 4]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x4u)));
  // 0x44f1c6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x44f1c7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x44f1c8: mov edi, dword ptr [eax]
  edi=(uint32_t)(R32((uint32_t)(eax)));
  // 0x44f1ca: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x44f1ce: mov dword ptr [esp + 0x28], ebx
  W32((uint32_t)(esp+0x28u),ebx);
  // 0x44f1d2: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x44f1d4: call 0x45be20
  esp-=4; W32(esp,0x44f1d9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0045be20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44f1d9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x44f1db: jle 0x44f1fd
  if (((fr==0||((fr>>31)&1u)))) goto L_0044f1fd;
  // 0x44f1dd: lea eax, [ebp + 0x28]
  eax=(uint32_t)((uint32_t)(ebp+0x28u));
  // 0x44f1e0: jmp 0x44f1e6
  goto L_0044f1e6;
L_0044f1e2:;
  // 0x44f1e2: mov eax, dword ptr [esp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esp+0x34u)));
L_0044f1e6:;
  // 0x44f1e6: mov dword ptr [eax], 0xffffffff
  W32((uint32_t)(eax),0xffffffffu);
  // 0x44f1ec: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x44f1ef: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x44f1f0: mov dword ptr [esp + 0x34], eax
  W32((uint32_t)(esp+0x34u),eax);
  // 0x44f1f4: call 0x45be20
  esp-=4; W32(esp,0x44f1f9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0045be20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44f1f9: cmp esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44f1fb: jl 0x44f1e2
  if (((int32_t)fa<(int32_t)fb)) goto L_0044f1e2;
L_0044f1fd:;
  // 0x44f1fd: mov eax, dword ptr [ebp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x44f200: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x44f202: mov dword ptr [esp + 0x20], 0
  W32((uint32_t)(esp+0x20u),0x0u);
  // 0x44f20a: jle 0x44f4d7
  if (((fr==0||((fr>>31)&1u)))) goto L_0044f4d7;
  // 0x44f210: lea eax, [ebp + 0x7cc]
  eax=(uint32_t)((uint32_t)(ebp+0x7ccu));
  // 0x44f216: lea ecx, [ebp + 0x16c]
  ecx=(uint32_t)((uint32_t)(ebp+0x16cu));
  // 0x44f21c: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x44f220: mov dword ptr [esp + 0x2c], ecx
  W32((uint32_t)(esp+0x2cu),ecx);
L_0044f224:;
  // 0x44f224: mov eax, dword ptr [ebx + 8]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x44f227: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x44f229: je 0x44f4a4
  if ((fr==0)) goto L_0044f4a4;
  // 0x44f22f: mov eax, dword ptr [ebx + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x44f232: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44f235: jg 0x44f256
  if (((int32_t)fa>(int32_t)fb)) goto L_0044f256;
  // 0x44f237: call 0x45be20
  esp-=4; W32(esp,0x44f23cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0045be20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44f23c: mov edx, dword ptr [ebx + 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x44f23f: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x44f241: add esi, edx
  { uint32_t a=esi, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44f243: push 0x68f218
  { uint32_t v=0x68f218u; esp-=4; W32(esp,v); }
  // 0x44f248: mov dword ptr [esp + 0x20], esi
  W32((uint32_t)(esp+0x20u),esi);
  // 0x44f24c: call 0x41b6a0
  esp-=4; W32(esp,0x44f251u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44f251: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44f254: jmp 0x44f25c
  goto L_0044f25c;
L_0044f256:;
  // 0x44f256: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x44f25a: mov esi, eax
  esi=(uint32_t)(eax);
L_0044f25c:;
  // 0x44f25c: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x44f260: mov dword ptr [eax - 0x7a4], esi
  W32((uint32_t)(eax+0xfffff85cu),esi);
  // 0x44f266: cmp word ptr [ebp + 0x784], 0xff
  { uint32_t a=R16((uint32_t)(ebp+0x784u)), b=0xffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44f26f: jne 0x44f28c
  if ((fa!=fb)) goto L_0044f28c;
  // 0x44f271: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x44f273: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x44f274: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x44f275: call 0x45bff0
  esp-=4; W32(esp,0x44f27au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0045bff0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44f27a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44f27d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44f27e: call 0x45bba0
  esp-=4; W32(esp,0x44f283u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0045bba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44f283: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x44f287: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44f28a: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
L_0044f28c:;
  // 0x44f28c: mov ebp, dword ptr [ebx + 4]
  ebp=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x44f28f: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x44f293: mov dword ptr [eax - 0x780], edi
  W32((uint32_t)(eax+0xfffff880u),edi);
  // 0x44f299: mov dword ptr [eax - 0x6c0], ebx
  W32((uint32_t)(eax+0xfffff940u),ebx);
  // 0x44f29f: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x44f2a1: mov dword ptr [edi], 0x10000000
  W32((uint32_t)(edi),0x10000000u);
  // 0x44f2a7: mov dword ptr [edi + 4], ecx
  W32((uint32_t)(edi+0x4u),ecx);
  // 0x44f2aa: mov dword ptr [edi + 8], ecx
  W32((uint32_t)(edi+0x8u),ecx);
  // 0x44f2ad: mov dword ptr [edi + 0xc], ecx
  W32((uint32_t)(edi+0xcu),ecx);
  // 0x44f2b0: add ebp, ebx
  { uint32_t a=ebp, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x44f2b2: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x44f2b5: cmp word ptr [ebx + 0x18], cx
  { uint32_t a=R16((uint32_t)(ebx+0x18u)), b=(ecx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44f2b9: mov dword ptr [esp + 0x34], ecx
  W32((uint32_t)(esp+0x34u),ecx);
  // 0x44f2bd: jle 0x44f455
  if (((int16_t)fa<=(int16_t)fb)) goto L_0044f455;
  // 0x44f2c3: mov edx, dword ptr [esp + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x44f2c7: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x44f2cb: jmp 0x44f2d1
  goto L_0044f2d1;
L_0044f2cd:;
  // 0x44f2cd: mov esi, dword ptr [esp + 0x1c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
L_0044f2d1:;
  // 0x44f2d1: mov ecx, dword ptr [esp + 0x3c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x44f2d5: cmp word ptr [ecx + 0x784], 0xff
  { uint32_t a=R16((uint32_t)(ecx+0x784u)), b=0xffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44f2de: jne 0x44f2f4
  if ((fa!=fb)) goto L_0044f2f4;
  // 0x44f2e0: movsx edx, word ptr [ebp + 0x10]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ebp+0x10u)));
  // 0x44f2e4: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x44f2e6: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x44f2e8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x44f2e9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44f2ea: call 0x45b200
  esp-=4; W32(esp,0x44f2efu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0045b200(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44f2ef: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44f2f2: jmp 0x44f302
  goto L_0044f302;
L_0044f2f4:;
  // 0x44f2f4: movsx ecx, word ptr [ebp + 0x10]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ebp+0x10u)));
  // 0x44f2f8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44f2f9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x44f2fa: call 0x45bf90
  esp-=4; W32(esp,0x44f2ffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0045bf90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44f2ff: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0044f302:;
  // 0x44f302: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x44f304: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x44f306: call 0x44d2e0
  esp-=4; W32(esp,0x44f30bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0044d2e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44f30b: mov ebx, dword ptr [ebp + 4]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x4u)));
  // 0x44f30e: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x44f310: add ebx, ebp
  { uint32_t a=ebx, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
L_0044f312:;
  // 0x44f312: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x44f314: mov dl, byte ptr [ebp + 0x10]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0x10u)))&0xffu);
  // 0x44f317: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44f319: mov ax, word ptr [ebx + 0x10]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx+0x10u)))&0xffffu);
  // 0x44f31d: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x44f31f: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x44f321: mov cx, word ptr [ebp + 0x16]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x16u)))&0xffffu);
  // 0x44f325: mov dword ptr [esp + 0x34], edi
  W32((uint32_t)(esp+0x34u),edi);
  // 0x44f329: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x44f32a: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x44f32e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x44f32f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44f330: mov eax, dword ptr [edx]
  eax=(uint32_t)(R32((uint32_t)(edx)));
  // 0x44f332: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44f333: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44f334: call 0x453710
  esp-=4; W32(esp,0x44f339u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00453710(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44f339: mov edx, dword ptr [esp + 0x38]
  edx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x44f33d: mov ecx, dword ptr [esp + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x44f341: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44f344: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x44f345: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x44f347: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x44f348: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x44f349: mov dword ptr [ecx], esi
  W32((uint32_t)(ecx),esi);
  // 0x44f34b: call 0x45bff0
  esp-=4; W32(esp,0x44f350u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0045bff0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44f350: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44f353: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44f354: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x44f356: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x44f358: call 0x44d5a0
  esp-=4; W32(esp,0x44f35du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0044d5a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44f35d: mov edi, dword ptr [esp + 0x3c]
  edi=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x44f361: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x44f363: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x44f367: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x44f369: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x44f36b: sub edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x44f36d: sar edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x44f370: mov dword ptr [ecx], edi
  W32((uint32_t)(ecx),edi);
  // 0x44f372: mov edi, dword ptr [esp + 0x48]
  edi=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x44f376: mov dword ptr [esp + 0x30], esi
  W32((uint32_t)(esp+0x30u),esi);
  // 0x44f37a: mov byte ptr [ecx + 9], dl
  W8((uint32_t)(ecx+0x9u),(edx&0xffu));
  // 0x44f37d: mov esi, dword ptr [ebx + 4]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x44f380: add esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44f382: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x44f384: call 0x44ea80
  esp-=4; W32(esp,0x44f389u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0044ea80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44f389: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x44f38d: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x44f38f: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x44f391: call 0x44eb10
  esp-=4; W32(esp,0x44f396u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0044eb10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44f396: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x44f39a: lea eax, [esp + 0x1c]
  eax=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x44f39e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44f39f: lea ecx, [esp + 0x34]
  ecx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x44f3a3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44f3a4: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x44f3a5: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x44f3a7: call 0x44f100
  esp-=4; W32(esp,0x44f3acu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0044f100(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44f3ac: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x44f3ae: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44f3b1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x44f3b3: je 0x44f3f1
  if ((fr==0)) goto L_0044f3f1;
L_0044f3b5:;
  // 0x44f3b5: mov ecx, dword ptr [esi + 8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x44f3b8: mov edi, dword ptr [esp + 0x3c]
  edi=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x44f3bc: add esi, ecx
  { uint32_t a=esi, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44f3be: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x44f3c0: call 0x44ea80
  esp-=4; W32(esp,0x44f3c5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0044ea80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44f3c5: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x44f3c9: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x44f3cb: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x44f3cd: call 0x44eb10
  esp-=4; W32(esp,0x44f3d2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0044eb10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44f3d2: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x44f3d6: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x44f3da: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x44f3db: lea eax, [esp + 0x28]
  eax=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x44f3df: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44f3e0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x44f3e1: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x44f3e3: call 0x44f100
  esp-=4; W32(esp,0x44f3e8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0044f100(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44f3e8: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x44f3ea: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44f3ed: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x44f3ef: jne 0x44f3b5
  if ((fr!=0)) goto L_0044f3b5;
L_0044f3f1:;
  // 0x44f3f1: mov edi, dword ptr [esp + 0x24]
  edi=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x44f3f5: mov esi, dword ptr [esp + 0x30]
  esi=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x44f3f9: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x44f3fd: mov eax, dword ptr [edx]
  eax=(uint32_t)(R32((uint32_t)(edx)));
  // 0x44f3ff: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x44f401: sub ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x44f403: sar ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x44f406: mov word ptr [eax + 0xa], cx
  W16((uint32_t)(eax+0xau),(ecx&0xffffu));
  // 0x44f40a: cmp dword ptr [ebx], 0
  { uint32_t a=R32((uint32_t)(ebx)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44f40d: je 0x44f41d
  if ((fa==fb)) goto L_0044f41d;
  // 0x44f40f: mov eax, dword ptr [ebx + 8]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x44f412: mov esi, dword ptr [esp + 0x1c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x44f416: add ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x44f418: jmp 0x44f312
  goto L_0044f312;
L_0044f41d:;
  // 0x44f41d: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x44f421: mov ebx, dword ptr [ebp + 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x44f424: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x44f428: mov eax, dword ptr [esp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x44f42c: add edx, 4
  { uint32_t a=edx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x44f42f: mov byte ptr [0x81fcdc], 0
  W8((uint32_t)(0x81fcdcu),0x0u);
  // 0x44f436: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x44f43a: movsx edx, word ptr [ecx + 0x18]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ecx+0x18u)));
  // 0x44f43e: add ebp, ebx
  { uint32_t a=ebp, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x44f440: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44f441: mov dword ptr [esp + 0x34], eax
  W32((uint32_t)(esp+0x34u),eax);
  // 0x44f445: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44f447: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x44f44b: jl 0x44f2cd
  if (((int32_t)fa<(int32_t)fb)) goto L_0044f2cd;
  // 0x44f451: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x44f453: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_0044f455:;
  // 0x44f455: mov edx, dword ptr [esp + 0x3c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x44f459: mov edx, dword ptr [edx + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(edx+0x1cu)));
  // 0x44f45c: mov esi, dword ptr [esp + 0x20]
  esi=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x44f460: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x44f461: cmp esi, edx
  { uint32_t a=esi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44f463: jne 0x44f47b
  if ((fa!=fb)) goto L_0044f47b;
  // 0x44f465: mov dword ptr [edi], 0x10000000
  W32((uint32_t)(edi),0x10000000u);
  // 0x44f46b: mov dword ptr [edi + 4], ecx
  W32((uint32_t)(edi+0x4u),ecx);
  // 0x44f46e: mov dword ptr [edi + 0xc], ecx
  W32((uint32_t)(edi+0xcu),ecx);
  // 0x44f471: mov dword ptr [edi + 8], 0x11000000
  W32((uint32_t)(edi+0x8u),0x11000000u);
  // 0x44f478: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
L_0044f47b:;
  // 0x44f47b: mov ebp, dword ptr [esp + 0x3c]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x44f47f: mov dword ptr [edi], 0x70000000
  W32((uint32_t)(edi),0x70000000u);
  // 0x44f485: mov dword ptr [edi + 4], ecx
  W32((uint32_t)(edi+0x4u),ecx);
  // 0x44f488: mov dword ptr [edi + 8], ecx
  W32((uint32_t)(edi+0x8u),ecx);
  // 0x44f48b: mov dword ptr [edi + 0xc], ecx
  W32((uint32_t)(edi+0xcu),ecx);
  // 0x44f48e: mov esi, dword ptr [eax - 0x780]
  esi=(uint32_t)(R32((uint32_t)(eax+0xfffff880u)));
  // 0x44f494: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x44f497: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x44f499: sub ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x44f49b: shr ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x44f49e: mov dword ptr [eax - 0x720], ecx
  W32((uint32_t)(eax+0xfffff8e0u),ecx);
L_0044f4a4:;
  // 0x44f4a4: mov edx, dword ptr [ebx + 8]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x44f4a7: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x44f4ab: mov esi, dword ptr [esp + 0x2c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x44f4af: mov ecx, dword ptr [ebp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x44f4b2: add ebx, edx
  { uint32_t a=ebx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x44f4b4: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x44f4b8: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44f4b9: add esi, 0x40
  { uint32_t a=esi, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44f4bc: add edx, 4
  { uint32_t a=edx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x44f4bf: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44f4c1: mov dword ptr [esp + 0x28], ebx
  W32((uint32_t)(esp+0x28u),ebx);
  // 0x44f4c5: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x44f4c9: mov dword ptr [esp + 0x2c], esi
  W32((uint32_t)(esp+0x2cu),esi);
  // 0x44f4cd: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x44f4d1: jl 0x44f224
  if (((int32_t)fa<(int32_t)fb)) goto L_0044f224;
L_0044f4d7:;
  // 0x44f4d7: mov edx, dword ptr [esp + 0x40]
  edx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x44f4db: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x44f4df: mov ecx, dword ptr [esp + 0x44]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x44f4e3: mov dword ptr [edx], edi
  W32((uint32_t)(edx),edi);
  // 0x44f4e5: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x44f4e6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x44f4e7: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x44f4e8: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x44f4ea: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x44f4eb: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44f4ee: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0044f4f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x44f4f0: sub esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44f4f3: mov ecx, dword ptr [esp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x44f4f7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x44f4f8: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x44f4f9: mov ebp, dword ptr [esp + 0x30]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x44f4fd: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x44f500: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x44f501: mov esi, dword ptr [ecx]
  esi=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x44f503: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x44f504: mov edi, dword ptr [esp + 0x40]
  edi=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x44f508: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x44f50a: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x44f50c: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x44f50e: cmp dword ptr [ebp + 0x20], edx
  { uint32_t a=R32((uint32_t)(ebp+0x20u)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44f511: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x44f515: mov dword ptr [esp + 0x38], ecx
  W32((uint32_t)(esp+0x38u),ecx);
  // 0x44f519: mov dword ptr [esp + 0x14], ebx
  W32((uint32_t)(esp+0x14u),ebx);
  // 0x44f51d: jle 0x44f771
  if (((int32_t)fa<=(int32_t)fb)) goto L_0044f771;
  // 0x44f523: lea ecx, [ebp + 0x6c]
  ecx=(uint32_t)((uint32_t)(ebp+0x6cu));
  // 0x44f526: lea edi, [ebp + 0x36c]
  edi=(uint32_t)((uint32_t)(ebp+0x36cu));
  // 0x44f52c: mov dword ptr [esp + 0x30], ecx
  W32((uint32_t)(esp+0x30u),ecx);
  // 0x44f530: mov dword ptr [esp + 0x24], edi
  W32((uint32_t)(esp+0x24u),edi);
L_0044f534:;
  // 0x44f534: mov edi, dword ptr [eax + 4]
  edi=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x44f537: mov dword ptr [ecx], esi
  W32((uint32_t)(ecx),esi);
  // 0x44f539: mov dword ptr [ecx + 0xc0], eax
  W32((uint32_t)(ecx+0xc0u),eax);
  // 0x44f53f: mov dword ptr [esi], 0x10000000
  W32((uint32_t)(esi),0x10000000u);
  // 0x44f545: mov dword ptr [esi + 4], edx
  W32((uint32_t)(esi+0x4u),edx);
  // 0x44f548: mov dword ptr [esi + 8], edx
  W32((uint32_t)(esi+0x8u),edx);
  // 0x44f54b: mov dword ptr [esi + 0xc], edx
  W32((uint32_t)(esi+0xcu),edx);
  // 0x44f54e: add edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x44f550: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44f553: cmp word ptr [eax + 0x18], dx
  { uint32_t a=R16((uint32_t)(eax+0x18u)), b=(edx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44f557: mov dword ptr [esp + 0x18], edi
  W32((uint32_t)(esp+0x18u),edi);
  // 0x44f55b: mov dword ptr [esp + 0x2c], edx
  W32((uint32_t)(esp+0x2cu),edx);
  // 0x44f55f: jle 0x44f6f8
  if (((int16_t)fa<=(int16_t)fb)) goto L_0044f6f8;
  // 0x44f565: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x44f569: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x44f56d: jmp 0x44f573
  goto L_0044f573;
L_0044f56f:;
  // 0x44f56f: mov edi, dword ptr [esp + 0x18]
  edi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
L_0044f573:;
  // 0x44f573: mov eax, dword ptr [ebp + 0x780]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x780u)));
  // 0x44f579: movsx ecx, word ptr [edi + 0x10]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi+0x10u)));
  // 0x44f57d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44f57e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44f57f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x44f580: call 0x45bfd0
  esp-=4; W32(esp,0x44f585u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0045bfd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44f585: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x44f587: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44f58a: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x44f58c: call 0x44d2e0
  esp-=4; W32(esp,0x44f591u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0044d2e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44f591: mov ebx, dword ptr [edi + 4]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x44f594: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x44f596: add ebx, edi
  { uint32_t a=ebx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x44f598: jmp 0x44f5a0
  goto L_0044f5a0;
L_0044f5a0:;
  // 0x44f5a0: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x44f5a4: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x44f5a6: mov dl, byte ptr [edi + 0x10]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0x10u)))&0xffu);
  // 0x44f5a9: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x44f5ab: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x44f5ad: mov cx, word ptr [ebx + 0x10]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx+0x10u)))&0xffffu);
  // 0x44f5b1: mov dword ptr [esp + 0x2c], esi
  W32((uint32_t)(esp+0x2cu),esi);
  // 0x44f5b5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x44f5b6: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x44f5b8: mov dx, word ptr [edi + 0x16]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x16u)))&0xffffu);
  // 0x44f5bc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44f5bd: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x44f5c1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44f5c2: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x44f5c4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x44f5c5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44f5c6: call 0x453710
  esp-=4; W32(esp,0x44f5cbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00453710(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44f5cb: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x44f5cf: mov ecx, dword ptr [esp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x44f5d3: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44f5d6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x44f5d7: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x44f5db: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x44f5dd: mov eax, dword ptr [ebp + 0x780]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x780u)));
  // 0x44f5e3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x44f5e4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44f5e5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44f5e6: call 0x45c010
  esp-=4; W32(esp,0x44f5ebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0045c010(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44f5eb: mov edi, dword ptr [esp + 0x2c]
  edi=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x44f5ef: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44f5f2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44f5f3: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x44f5f5: call 0x44d5a0
  esp-=4; W32(esp,0x44f5fau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0044d5a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44f5fa: mov edi, dword ptr [esp + 0x34]
  edi=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x44f5fe: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x44f602: mov ecx, dword ptr [edx]
  ecx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x44f604: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x44f606: sub eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x44f608: sar eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x44f60b: mov byte ptr [ecx + 9], al
  W8((uint32_t)(ecx+0x9u),(eax&0xffu));
  // 0x44f60e: mov dword ptr [esp + 0x28], esi
  W32((uint32_t)(esp+0x28u),esi);
  // 0x44f612: mov dword ptr [ecx], edi
  W32((uint32_t)(ecx),edi);
  // 0x44f614: mov esi, dword ptr [ebx + 4]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x44f617: add esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44f619: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x44f61b: call 0x44ea80
  esp-=4; W32(esp,0x44f620u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0044ea80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44f620: mov edx, dword ptr [esp + 0x44]
  edx=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x44f624: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x44f626: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x44f628: call 0x44eb10
  esp-=4; W32(esp,0x44f62du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0044eb10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44f62d: lea ecx, [esp + 0x44]
  ecx=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x44f631: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44f632: lea edx, [esp + 0x2c]
  edx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x44f636: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x44f637: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x44f638: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x44f63a: mov dword ptr [esp + 0x50], eax
  W32((uint32_t)(esp+0x50u),eax);
  // 0x44f63e: call 0x44f100
  esp-=4; W32(esp,0x44f643u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0044f100(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44f643: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x44f645: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44f648: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x44f64a: je 0x44f686
  if ((fr==0)) goto L_0044f686;
  // 0x44f64c: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_0044f650:;
  // 0x44f650: add esi, dword ptr [esi + 8]
  { uint32_t a=esi, b=R32((uint32_t)(esi+0x8u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44f653: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x44f655: call 0x44ea80
  esp-=4; W32(esp,0x44f65au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0044ea80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44f65a: mov edx, dword ptr [esp + 0x38]
  edx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x44f65e: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x44f660: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x44f662: call 0x44eb10
  esp-=4; W32(esp,0x44f667u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0044eb10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44f667: mov dword ptr [esp + 0x38], eax
  W32((uint32_t)(esp+0x38u),eax);
  // 0x44f66b: lea eax, [esp + 0x38]
  eax=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x44f66f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44f670: lea ecx, [esp + 0x20]
  ecx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x44f674: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44f675: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x44f676: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x44f678: call 0x44f100
  esp-=4; W32(esp,0x44f67du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0044f100(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44f67d: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x44f67f: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44f682: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x44f684: jne 0x44f650
  if ((fr!=0)) goto L_0044f650;
L_0044f686:;
  // 0x44f686: mov esi, dword ptr [esp + 0x1c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x44f68a: mov edi, dword ptr [esp + 0x28]
  edi=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x44f68e: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x44f692: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x44f694: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x44f696: sub edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x44f698: sar edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x44f69b: mov word ptr [ecx + 0xa], dx
  W16((uint32_t)(ecx+0xau),(edx&0xffffu));
  // 0x44f69f: cmp dword ptr [ebx], 0
  { uint32_t a=R32((uint32_t)(ebx)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44f6a2: je 0x44f6b2
  if ((fa==fb)) goto L_0044f6b2;
  // 0x44f6a4: mov eax, dword ptr [ebx + 8]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x44f6a7: mov edi, dword ptr [esp + 0x18]
  edi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x44f6ab: add ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x44f6ad: jmp 0x44f5a0
  goto L_0044f5a0;
L_0044f6b2:;
  // 0x44f6b2: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x44f6b6: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x44f6b9: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x44f6bd: mov edi, dword ptr [esp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x44f6c1: mov ebx, dword ptr [esp + 0x14]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x44f6c5: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x44f6c7: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x44f6cb: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x44f6cf: mov byte ptr [0x81fcdc], 0
  W8((uint32_t)(0x81fcdcu),0x0u);
  // 0x44f6d6: movsx ecx, word ptr [edx + 0x18]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edx+0x18u)));
  // 0x44f6da: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44f6db: add edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x44f6de: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44f6e0: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
  // 0x44f6e4: mov dword ptr [esp + 0x10], edi
  W32((uint32_t)(esp+0x10u),edi);
  // 0x44f6e8: jl 0x44f56f
  if (((int32_t)fa<(int32_t)fb)) goto L_0044f56f;
  // 0x44f6ee: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x44f6f2: mov ecx, dword ptr [esp + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x44f6f6: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
L_0044f6f8:;
  // 0x44f6f8: mov edi, dword ptr [ebp + 0x20]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x20u)));
  // 0x44f6fb: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x44f6fc: cmp ebx, edi
  { uint32_t a=ebx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44f6fe: jne 0x44f716
  if ((fa!=fb)) goto L_0044f716;
  // 0x44f700: mov dword ptr [esi], 0x10000000
  W32((uint32_t)(esi),0x10000000u);
  // 0x44f706: mov dword ptr [esi + 4], edx
  W32((uint32_t)(esi+0x4u),edx);
  // 0x44f709: mov dword ptr [esi + 0xc], edx
  W32((uint32_t)(esi+0xcu),edx);
  // 0x44f70c: mov dword ptr [esi + 8], 0x11000000
  W32((uint32_t)(esi+0x8u),0x11000000u);
  // 0x44f713: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
L_0044f716:;
  // 0x44f716: mov dword ptr [esi], 0x70000000
  W32((uint32_t)(esi),0x70000000u);
  // 0x44f71c: mov dword ptr [esi + 4], edx
  W32((uint32_t)(esi+0x4u),edx);
  // 0x44f71f: mov dword ptr [esi + 8], edx
  W32((uint32_t)(esi+0x8u),edx);
  // 0x44f722: mov dword ptr [esi + 0xc], edx
  W32((uint32_t)(esi+0xcu),edx);
  // 0x44f725: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44f728: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x44f72a: sub edi, dword ptr [ecx]
  { uint32_t a=edi, b=R32((uint32_t)(ecx)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x44f72c: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x44f72f: shr edi, 4
  { uint32_t n=0x4u, a=edi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x44f732: mov dword ptr [ecx + 0x5c], edi
  W32((uint32_t)(ecx+0x5cu),edi);
  // 0x44f735: add eax, dword ptr [eax + 8]
  { uint32_t a=eax, b=R32((uint32_t)(eax+0x8u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x44f738: mov edi, dword ptr [esp + 0x24]
  edi=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x44f73c: add edi, 0x40
  { uint32_t a=edi, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x44f73f: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x44f740: mov dword ptr [esp + 0x24], edi
  W32((uint32_t)(esp+0x24u),edi);
  // 0x44f744: cmp ebx, dword ptr [ebp + 0x20]
  { uint32_t a=ebx, b=R32((uint32_t)(ebp+0x20u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44f747: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x44f74b: mov dword ptr [esp + 0x14], ebx
  W32((uint32_t)(esp+0x14u),ebx);
  // 0x44f74f: mov dword ptr [esp + 0x30], ecx
  W32((uint32_t)(esp+0x30u),ecx);
  // 0x44f753: jl 0x44f534
  if (((int32_t)fa<(int32_t)fb)) goto L_0044f534;
  // 0x44f759: mov edx, dword ptr [esp + 0x3c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x44f75d: mov eax, dword ptr [esp + 0x38]
  eax=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x44f761: mov ecx, dword ptr [esp + 0x40]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x44f765: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x44f766: mov dword ptr [edx], esi
  W32((uint32_t)(edx),esi);
  // 0x44f768: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x44f769: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x44f76a: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x44f76c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x44f76d: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44f770: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0044f771:;
  // 0x44f771: mov edx, dword ptr [esp + 0x3c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x44f775: mov dword ptr [edx], esi
  W32((uint32_t)(edx),esi);
  // 0x44f777: mov dword ptr [edi], ecx
  W32((uint32_t)(edi),ecx);
  // 0x44f779: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x44f77a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x44f77b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x44f77c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x44f77d: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44f780: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0044f790(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x44f790: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x44f791: mov ebx, dword ptr [esp + 8]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x44f795: mov dword ptr [esi], ebx
  W32((uint32_t)(esi),ebx);
  // 0x44f797: movsx eax, word ptr [ebx + 0x42]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ebx+0x42u)));
  // 0x44f79b: mov dword ptr [esi + 0x1c], eax
  W32((uint32_t)(esi+0x1cu),eax);
  // 0x44f79e: movsx ecx, word ptr [ebx + 0x44]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ebx+0x44u)));
  // 0x44f7a2: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x44f7a6: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x44f7a7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x44f7a8: mov dword ptr [esi + 0x20], ecx
  W32((uint32_t)(esi+0x20u),ecx);
  // 0x44f7ab: movsx edx, word ptr [ebx + 0x46]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ebx+0x46u)));
  // 0x44f7af: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44f7b0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x44f7b1: mov dword ptr [esi + 0x24], edx
  W32((uint32_t)(esi+0x24u),edx);
  // 0x44f7b4: call 0x458010
  esp-=4; W32(esp,0x44f7b9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00458010(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44f7b9: mov ecx, dword ptr [ebx + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x44f7bc: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44f7bd: push 0x68f22c
  { uint32_t v=0x68f22cu; esp-=4; W32(esp,v); }
  // 0x44f7c2: call 0x41b6a0
  esp-=4; W32(esp,0x44f7c7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44f7c7: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44f7c9: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x44f7ce: mov edi, 0x81fcb0
  edi=(uint32_t)(0x81fcb0u);
  // 0x44f7d3: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x44f7d5: mov edx, dword ptr [esi + 0x770]
  edx=(uint32_t)(R32((uint32_t)(esi+0x770u)));
  // 0x44f7db: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x44f7dc: call 0x453480
  esp-=4; W32(esp,0x44f7e1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00453480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44f7e1: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x44f7e3: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44f7e5: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
  // 0x44f7e8: mov dword ptr [ebp + 4], eax
  W32((uint32_t)(ebp+0x4u),eax);
  // 0x44f7eb: mov edi, dword ptr [ebx + 0x18]
  edi=(uint32_t)(R32((uint32_t)(ebx+0x18u)));
  // 0x44f7ee: add edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x44f7f0: mov ebx, dword ptr [edi + 4]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x44f7f3: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x44f7f5: add edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x44f7f7: mov dword ptr [esi + 0x77c], eax
  W32((uint32_t)(esi+0x77cu),eax);
  // 0x44f7fd: lea eax, [ebp + 0x60]
  eax=(uint32_t)((uint32_t)(ebp+0x60u));
  // 0x44f800: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x44f801: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44f802: call 0x678070
  esp-=4; W32(esp,0x44f807u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678070(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44f807: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44f80a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x44f80b: lea ecx, [ebp + 0xa0]
  ecx=(uint32_t)((uint32_t)(ebp+0xa0u));
  // 0x44f811: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44f812: call 0x62b1e5
  esp-=4; W32(esp,0x44f817u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062b1e5(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44f817: lea ebx, [ebp + 0xe0]
  ebx=(uint32_t)((uint32_t)(ebp+0xe0u));
  // 0x44f81d: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x44f81f: call 0x44ecd0
  esp-=4; W32(esp,0x44f824u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0044ecd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44f824: lea edx, [ebp + 0x360]
  edx=(uint32_t)((uint32_t)(ebp+0x360u));
  // 0x44f82a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x44f82b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x44f82c: call 0x678070
  esp-=4; W32(esp,0x44f831u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678070(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44f831: mov ebx, dword ptr [esp + 0x28]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x44f835: mov dword ptr [ebp + 0x354], 1
  W32((uint32_t)(ebp+0x354u),0x1u);
  // 0x44f83f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44f842: cmp ebx, 1
  { uint32_t a=ebx, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44f845: mov dword ptr [esi + 0x770], ebp
  W32((uint32_t)(esi+0x770u),ebp);
  // 0x44f84b: mov dword ptr [esi + 0x774], ebp
  W32((uint32_t)(esi+0x774u),ebp);
  // 0x44f851: mov dword ptr [ebp + 0x350], edi
  W32((uint32_t)(ebp+0x350u),edi);
  // 0x44f857: jne 0x44f86d
  if ((fa!=fb)) goto L_0044f86d;
  // 0x44f859: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x44f85b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x44f85c: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x44f85d: mov dword ptr [esi + 0x82c], ebp
  W32((uint32_t)(esi+0x82cu),ebp);
  // 0x44f863: call 0x42e060
  esp-=4; W32(esp,0x44f868u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0042e060(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44f868: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44f86b: jmp 0x44f8aa
  goto L_0044f8aa;
L_0044f86d:;
  // 0x44f86d: call 0x464940
  esp-=4; W32(esp,0x44f872u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44f872: mov ecx, dword ptr [ebp + 0x90]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x90u)));
  // 0x44f878: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x44f87a: mov eax, dword ptr [ebp + 0x98]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x98u)));
  // 0x44f880: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44f881: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44f882: call 0x464ae0
  esp-=4; W32(esp,0x44f887u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464ae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44f887: shl edi, 0x10
  { uint32_t n=0x10u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x44f88a: or eax, edi
  { uint32_t r=eax|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44f88c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x44f88d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44f88e: mov dword ptr [esi + 0x82c], eax
  W32((uint32_t)(esi+0x82cu),eax);
  // 0x44f894: call 0x42e060
  esp-=4; W32(esp,0x44f899u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0042e060(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44f899: mov edx, dword ptr [esi + 0x82c]
  edx=(uint32_t)(R32((uint32_t)(esi+0x82cu)));
  // 0x44f89f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x44f8a0: call 0x432f70
  esp-=4; W32(esp,0x44f8a5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00432f70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44f8a5: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44f8a8: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
L_0044f8aa:;
  // 0x44f8aa: mov edi, dword ptr [esp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x44f8ae: mov eax, dword ptr [edi + 0x30]
  eax=(uint32_t)(R32((uint32_t)(edi+0x30u)));
  // 0x44f8b1: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44f8b3: je 0x44f8c7
  if ((fa==fb)) goto L_0044f8c7;
  // 0x44f8b5: mov ecx, dword ptr [esi + 0x780]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x780u)));
  // 0x44f8bb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44f8bc: add eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x44f8be: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44f8bf: call 0x45c0a0
  esp-=4; W32(esp,0x44f8c4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0045c0a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44f8c4: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0044f8c7:;
  // 0x44f8c7: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x44f8c9: sub eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x44f8cb: je 0x44f92a
  if ((fa==fb)) goto L_0044f92a;
  // 0x44f8cd: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44f8ce: jne 0x44f97e
  if (!zf) goto L_0044f97e;
  // 0x44f8d4: mov eax, dword ptr [edi + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(edi+0x1cu)));
  // 0x44f8d7: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44f8d9: je 0x44f8fb
  if ((fa==fb)) goto L_0044f8fb;
  // 0x44f8db: cmp word ptr [edi + 0x42], bp
  { uint32_t a=R16((uint32_t)(edi+0x42u)), b=(ebp&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44f8df: je 0x44f8fb
  if ((fa==fb)) goto L_0044f8fb;
  // 0x44f8e1: add eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x44f8e3: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x44f8e7: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x44f8ea: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x44f8eb: lea eax, [esp + 0x18]
  eax=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x44f8ef: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44f8f0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x44f8f1: call 0x44f1b0
  esp-=4; W32(esp,0x44f8f6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0044f1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44f8f6: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44f8f9: jmp 0x44f8fe
  goto L_0044f8fe;
L_0044f8fb:;
  // 0x44f8fb: mov dword ptr [esi + 4], ebp
  W32((uint32_t)(esi+0x4u),ebp);
L_0044f8fe:;
  // 0x44f8fe: mov eax, dword ptr [edi + 0x24]
  eax=(uint32_t)(R32((uint32_t)(edi+0x24u)));
  // 0x44f901: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44f903: je 0x44f925
  if ((fa==fb)) goto L_0044f925;
  // 0x44f905: cmp word ptr [edi + 0x44], bp
  { uint32_t a=R16((uint32_t)(edi+0x44u)), b=(ebp&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44f909: je 0x44f925
  if ((fa==fb)) goto L_0044f925;
  // 0x44f90b: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x44f90f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44f910: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x44f914: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x44f915: add eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x44f917: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x44f918: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
  // 0x44f91b: call 0x44f4f0
  esp-=4; W32(esp,0x44f920u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0044f4f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44f920: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44f923: jmp 0x44f97e
  goto L_0044f97e;
L_0044f925:;
  // 0x44f925: mov dword ptr [esi + 0xc], ebp
  W32((uint32_t)(esi+0xcu),ebp);
  // 0x44f928: jmp 0x44f97e
  goto L_0044f97e;
L_0044f92a:;
  // 0x44f92a: mov eax, dword ptr [edi + 0x24]
  eax=(uint32_t)(R32((uint32_t)(edi+0x24u)));
  // 0x44f92d: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44f92f: je 0x44f951
  if ((fa==fb)) goto L_0044f951;
  // 0x44f931: cmp word ptr [edi + 0x44], bp
  { uint32_t a=R16((uint32_t)(edi+0x44u)), b=(ebp&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44f935: je 0x44f951
  if ((fa==fb)) goto L_0044f951;
  // 0x44f937: add eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x44f939: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
  // 0x44f93c: lea eax, [esp + 0x18]
  eax=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x44f940: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44f941: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x44f945: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44f946: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x44f947: call 0x44f4f0
  esp-=4; W32(esp,0x44f94cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0044f4f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44f94c: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44f94f: jmp 0x44f954
  goto L_0044f954;
L_0044f951:;
  // 0x44f951: mov dword ptr [esi + 0xc], ebp
  W32((uint32_t)(esi+0xcu),ebp);
L_0044f954:;
  // 0x44f954: mov eax, dword ptr [edi + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(edi+0x1cu)));
  // 0x44f957: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44f959: je 0x44f97b
  if ((fa==fb)) goto L_0044f97b;
  // 0x44f95b: cmp word ptr [edi + 0x42], bp
  { uint32_t a=R16((uint32_t)(edi+0x42u)), b=(ebp&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44f95f: je 0x44f97b
  if ((fa==fb)) goto L_0044f97b;
  // 0x44f961: add eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x44f963: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x44f967: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x44f96a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x44f96b: lea eax, [esp + 0x18]
  eax=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x44f96f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44f970: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x44f971: call 0x44f1b0
  esp-=4; W32(esp,0x44f976u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0044f1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44f976: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44f979: jmp 0x44f97e
  goto L_0044f97e;
L_0044f97b:;
  // 0x44f97b: mov dword ptr [esi + 4], ebp
  W32((uint32_t)(esi+0x4u),ebp);
L_0044f97e:;
  // 0x44f97e: mov eax, dword ptr [edi + 0x20]
  eax=(uint32_t)(R32((uint32_t)(edi+0x20u)));
  // 0x44f981: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44f983: je 0x44f9a2
  if ((fa==fb)) goto L_0044f9a2;
  // 0x44f985: cmp word ptr [edi + 0x46], bp
  { uint32_t a=R16((uint32_t)(edi+0x46u)), b=(ebp&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44f989: je 0x44f9a2
  if ((fa==fb)) goto L_0044f9a2;
  // 0x44f98b: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x44f98f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44f990: add eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x44f992: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x44f993: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x44f996: call 0x44ed70
  esp-=4; W32(esp,0x44f99bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0044ed70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44f99b: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44f99e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x44f99f: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x44f9a0: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x44f9a1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0044f9a2:;
  // 0x44f9a2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x44f9a3: mov dword ptr [esi + 8], ebp
  W32((uint32_t)(esi+0x8u),ebp);
  // 0x44f9a6: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x44f9a7: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x44f9a8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0044f9b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x44f9b0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x44f9b1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x44f9b2: call 0x450c70
  esp-=4; W32(esp,0x44f9b7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00450c70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44f9b7: call 0x41b6e0
  esp-=4; W32(esp,0x44f9bcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44f9bc: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x44f9c0: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44f9c1: je 0x44fa2e
  if (zf) goto L_0044fa2e;
  // 0x44f9c3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x44f9c5: call 0x44d200
  esp-=4; W32(esp,0x44f9cau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0044d200(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44f9ca: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x44f9cc: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x44f9ce: call 0x45c100
  esp-=4; W32(esp,0x44f9d3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0045c100(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44f9d3: mov edi, dword ptr [esp + 0x14]
  edi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x44f9d7: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44f9da: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x44f9dc: mov dword ptr [esi + 0x780], eax
  W32((uint32_t)(esi+0x780u),eax);
  // 0x44f9e2: mov word ptr [esi + 0x784], 0
  W16((uint32_t)(esi+0x784u),0x0u);
  // 0x44f9eb: je 0x44fa1c
  if ((fr==0)) goto L_0044fa1c;
  // 0x44f9ed: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x44f9ef: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x44f9f1: call 0x447400
  esp-=4; W32(esp,0x44f9f6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00447400(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44f9f6: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44f9f9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44f9fa: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x44f9fc: call 0x447330
  esp-=4; W32(esp,0x44fa01u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00447330(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44fa01: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44fa04: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44fa05: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x44fa07: call 0x447310
  esp-=4; W32(esp,0x44fa0cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00447310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44fa0c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44fa0f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44fa10: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x44fa11: call 0x44f790
  esp-=4; W32(esp,0x44fa16u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0044f790(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44fa16: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44fa19: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x44fa1a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x44fa1b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0044fa1c:;
  // 0x44fa1c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x44fa1d: call 0x458300
  esp-=4; W32(esp,0x44fa22u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00458300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44fa22: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44fa25: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x44fa26: mov dword ptr [esi], 0
  W32((uint32_t)(esi),0x0u);
  // 0x44fa2c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x44fa2d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0044fa2e:;
  // 0x44fa2e: mov edi, dword ptr [esp + 0x14]
  edi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x44fa32: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x44fa33: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x44fa34: call 0x44d200
  esp-=4; W32(esp,0x44fa39u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0044d200(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44fa39: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x44fa3a: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x44fa3c: call 0x45c100
  esp-=4; W32(esp,0x44fa41u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0045c100(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44fa41: mov dword ptr [esi + 0x780], eax
  W32((uint32_t)(esi+0x780u),eax);
  // 0x44fa47: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44fa4a: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x44fa4c: mov word ptr [esi + 0x784], 0xff
  W16((uint32_t)(esi+0x784u),0xffu);
  // 0x44fa55: call 0x44ef30
  esp-=4; W32(esp,0x44fa5au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0044ef30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44fa5a: mov ebx, dword ptr [esp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x44fa5e: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x44fa60: je 0x44fa8f
  if ((fr==0)) goto L_0044fa8f;
  // 0x44fa62: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x44fa64: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x44fa65: call 0x447400
  esp-=4; W32(esp,0x44fa6au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00447400(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44fa6a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44fa6d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44fa6e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x44fa6f: call 0x447330
  esp-=4; W32(esp,0x44fa74u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00447330(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44fa74: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44fa77: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44fa78: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x44fa79: call 0x447310
  esp-=4; W32(esp,0x44fa7eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00447310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44fa7e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44fa81: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44fa82: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x44fa83: call 0x44f790
  esp-=4; W32(esp,0x44fa88u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0044f790(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44fa88: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44fa8b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x44fa8c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x44fa8d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x44fa8e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0044fa8f:;
  // 0x44fa8f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x44fa90: call 0x458300
  esp-=4; W32(esp,0x44fa95u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00458300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44fa95: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44fa98: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x44fa99: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x44fa9a: mov dword ptr [esi], 0
  W32((uint32_t)(esi),0x0u);
  // 0x44faa0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x44faa1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0044fb30(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x44fb30: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x44fb34: mov dl, byte ptr [eax]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x44fb36: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x44fb37: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x44fb38: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x44fb39: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x44fb3b: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x44fb3d: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x44fb3f: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x44fb41: cmp dl, bl
  { uint32_t a=(edx&0xffu), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44fb43: movzx edx, dl
  edx=(uint32_t)((edx&0xffu));
  // 0x44fb46: jne 0x44fb4d
  if ((fa!=fb)) goto L_0044fb4d;
  // 0x44fb48: mov edx, 0x50
  edx=(uint32_t)(0x50u);
L_0044fb4d:;
  // 0x44fb4d: mov dword ptr [0x821e14], edx
  W32((uint32_t)(0x821e14u),edx);
  // 0x44fb53: mov dword ptr [0x821e08], ecx
  W32((uint32_t)(0x821e08u),ecx);
  // 0x44fb59: mov dword ptr [0x821e0c], esi
  W32((uint32_t)(0x821e0cu),esi);
  // 0x44fb5f: mov dword ptr [0x821e10], edi
  W32((uint32_t)(0x821e10u),edi);
  // 0x44fb65: mov dl, byte ptr [eax + 4]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x4u)))&0xffu);
  // 0x44fb68: cmp dl, bl
  { uint32_t a=(edx&0xffu), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44fb6a: movzx edx, dl
  edx=(uint32_t)((edx&0xffu));
  // 0x44fb6d: jne 0x44fb74
  if ((fa!=fb)) goto L_0044fb74;
  // 0x44fb6f: mov edx, 0xd5
  edx=(uint32_t)(0xd5u);
L_0044fb74:;
  // 0x44fb74: mov dword ptr [0x821e54], edx
  W32((uint32_t)(0x821e54u),edx);
  // 0x44fb7a: mov dword ptr [0x821e48], ecx
  W32((uint32_t)(0x821e48u),ecx);
  // 0x44fb80: mov dword ptr [0x821e4c], esi
  W32((uint32_t)(0x821e4cu),esi);
  // 0x44fb86: mov dword ptr [0x821e50], edi
  W32((uint32_t)(0x821e50u),edi);
  // 0x44fb8c: mov cl, byte ptr [eax + 1]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x1u)))&0xffu);
  // 0x44fb8f: cmp cl, bl
  { uint32_t a=(ecx&0xffu), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44fb91: mov dl, 3
  edx=(edx&0xffffff00u)|((uint32_t)(0x3u)&0xffu);
  // 0x44fb93: mov byte ptr [0x821dd9], cl
  W8((uint32_t)(0x821dd9u),(ecx&0xffu));
  // 0x44fb99: jne 0x44fba1
  if ((fa!=fb)) goto L_0044fba1;
  // 0x44fb9b: mov byte ptr [0x821dd9], dl
  W8((uint32_t)(0x821dd9u),(edx&0xffu));
L_0044fba1:;
  // 0x44fba1: mov cl, byte ptr [eax + 2]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x2u)))&0xffu);
  // 0x44fba4: cmp cl, bl
  { uint32_t a=(ecx&0xffu), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44fba6: mov byte ptr [0x821dda], cl
  W8((uint32_t)(0x821ddau),(ecx&0xffu));
  // 0x44fbac: jne 0x44fbb4
  if ((fa!=fb)) goto L_0044fbb4;
  // 0x44fbae: mov byte ptr [0x821dda], dl
  W8((uint32_t)(0x821ddau),(edx&0xffu));
L_0044fbb4:;
  // 0x44fbb4: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x44fbb6: mov cl, byte ptr [eax + 5]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x5u)))&0xffu);
  // 0x44fbb9: cmp cl, dl
  { uint32_t a=(ecx&0xffu), b=(edx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44fbbb: sbb al, al
  { uint32_t a=(eax&0xffu), b=(eax&0xffu); uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x44fbbd: mov edx, 0x42
  edx=(uint32_t)(0x42u);
  // 0x44fbc2: mov dword ptr [0x821df0], edx
  W32((uint32_t)(0x821df0u),edx);
  // 0x44fbc8: mov dword ptr [0x821df4], ebx
  W32((uint32_t)(0x821df4u),ebx);
  // 0x44fbce: mov dword ptr [0x821de8], 0x46
  W32((uint32_t)(0x821de8u),0x46u);
  // 0x44fbd8: mov dword ptr [0x821e30], edx
  W32((uint32_t)(0x821e30u),edx);
  // 0x44fbde: mov dword ptr [0x821e34], ebx
  W32((uint32_t)(0x821e34u),ebx);
  // 0x44fbe4: and eax, ecx
  { uint32_t r=eax&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44fbe6: mov byte ptr [0x821ddd], al
  W8((uint32_t)(0x821dddu),(eax&0xffu));
  // 0x44fbeb: movsx eax, al
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)(eax&0xffu));
  // 0x44fbee: sub eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x44fbf0: mov ecx, 0x80
  ecx=(uint32_t)(0x80u);
  // 0x44fbf5: mov dword ptr [0x821dec], ecx
  W32((uint32_t)(0x821decu),ecx);
  // 0x44fbfb: mov dword ptr [0x821e28], 0x49
  W32((uint32_t)(0x821e28u),0x49u);
  // 0x44fc05: mov dword ptr [0x821e2c], ecx
  W32((uint32_t)(0x821e2cu),ecx);
  // 0x44fc0b: mov dword ptr [0x821de0], 0x3f800000
  W32((uint32_t)(0x821de0u),0x3f800000u);
  // 0x44fc15: mov dword ptr [0x821de4], 0x3f800000
  W32((uint32_t)(0x821de4u),0x3f800000u);
  // 0x44fc1f: je 0x44fc53
  if ((fa==fb)) goto L_0044fc53;
  // 0x44fc21: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44fc22: je 0x44fc3d
  if (zf) goto L_0044fc3d;
  // 0x44fc24: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44fc25: jne 0x44fc8b
  if (!zf) goto L_0044fc8b;
  // 0x44fc27: mov dword ptr [0x821df8], 0x34002
  W32((uint32_t)(0x821df8u),0x34002u);
  // 0x44fc31: mov dword ptr [0x821e38], 0x30002
  W32((uint32_t)(0x821e38u),0x30002u);
  // 0x44fc3b: jmp 0x44fc64
  goto L_0044fc64;
L_0044fc3d:;
  // 0x44fc3d: mov dword ptr [0x821e38], 0x3800d
  W32((uint32_t)(0x821e38u),0x3800du);
  // 0x44fc47: mov dword ptr [0x821df8], 0x3c002
  W32((uint32_t)(0x821df8u),0x3c002u);
  // 0x44fc51: jmp 0x44fc64
  goto L_0044fc64;
L_0044fc53:;
  // 0x44fc53: mov ecx, 0x30002
  ecx=(uint32_t)(0x30002u);
  // 0x44fc58: mov dword ptr [0x821df8], ecx
  W32((uint32_t)(0x821df8u),ecx);
  // 0x44fc5e: mov dword ptr [0x821e38], ecx
  W32((uint32_t)(0x821e38u),ecx);
L_0044fc64:;
  // 0x44fc64: mov eax, 0x47
  eax=(uint32_t)(0x47u);
  // 0x44fc69: mov dword ptr [0x821e00], eax
  W32((uint32_t)(0x821e00u),eax);
  // 0x44fc6e: mov dword ptr [0x821e04], ebx
  W32((uint32_t)(0x821e04u),ebx);
  // 0x44fc74: mov dword ptr [0x821dfc], ebx
  W32((uint32_t)(0x821dfcu),ebx);
  // 0x44fc7a: mov dword ptr [0x821e40], eax
  W32((uint32_t)(0x821e40u),eax);
  // 0x44fc7f: mov dword ptr [0x821e44], ebx
  W32((uint32_t)(0x821e44u),ebx);
  // 0x44fc85: mov dword ptr [0x821e3c], ebx
  W32((uint32_t)(0x821e3cu),ebx);
L_0044fc8b:;
  // 0x44fc8b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x44fc8c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x44fc8d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x44fc8e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0044fd80(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x44fd80: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44fd81: fld dword ptr [0x821de0]
  y1=((double)rt_f32(R32((uint32_t)(0x821de0u))));
  // 0x44fd87: fmul dword ptr [0x68e6d8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6d8u))); y1=y1*v; }
  // 0x44fd8d: call 0x662c40
  esp-=4; W32(esp,0x44fd92u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44fd92: fild dword ptr [0x821e14]
  y1=((double)(int32_t)R32((uint32_t)(0x821e14u)));
  // 0x44fd98: mov ecx, dword ptr [0x821e08]
  ecx=(uint32_t)(R32((uint32_t)(0x821e08u)));
  // 0x44fd9e: mov edx, dword ptr [0x821e0c]
  edx=(uint32_t)(R32((uint32_t)(0x821e0cu)));
  // 0x44fda4: imul ecx, eax
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)eax; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x44fda7: shr ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x44fdaa: imul edx, eax
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)eax; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x44fdad: mov dword ptr [0x821e18], ecx
  W32((uint32_t)(0x821e18u),ecx);
  // 0x44fdb3: mov ecx, dword ptr [0x821e10]
  ecx=(uint32_t)(R32((uint32_t)(0x821e10u)));
  // 0x44fdb9: imul ecx, eax
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)eax; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x44fdbc: shr edx, 8
  { uint32_t n=0x8u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x44fdbf: mov dword ptr [0x821e1c], edx
  W32((uint32_t)(0x821e1cu),edx);
  // 0x44fdc5: mov edx, dword ptr [0x821e14]
  edx=(uint32_t)(R32((uint32_t)(0x821e14u)));
  // 0x44fdcb: shr ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x44fdce: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x44fdd0: mov dword ptr [0x821e20], ecx
  W32((uint32_t)(0x821e20u),ecx);
  // 0x44fdd6: jge 0x44fdde
  if ((!((fr>>31)&1u))) goto L_0044fdde;
  // 0x44fdd8: fadd dword ptr [0x68a850]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a850u))); y1=y1+v; }
L_0044fdde:;
  // 0x44fdde: fmul dword ptr [0x821de0]
  { double v=(double)rt_f32(R32((uint32_t)(0x821de0u))); y1=y1*v; }
  // 0x44fde4: call 0x662c40
  esp-=4; W32(esp,0x44fde9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44fde9: mov dword ptr [0x821e24], eax
  W32((uint32_t)(0x821e24u),eax);
  // 0x44fdee: mov eax, 0x821e18
  eax=(uint32_t)(0x821e18u);
  // 0x44fdf3: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x44fdf4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0044fe00(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x44fe00: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44fe01: fld dword ptr [0x821de4]
  y1=((double)rt_f32(R32((uint32_t)(0x821de4u))));
  // 0x44fe07: fmul dword ptr [0x68e6d8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6d8u))); y1=y1*v; }
  // 0x44fe0d: call 0x662c40
  esp-=4; W32(esp,0x44fe12u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44fe12: fild dword ptr [0x821e54]
  y1=((double)(int32_t)R32((uint32_t)(0x821e54u)));
  // 0x44fe18: mov ecx, dword ptr [0x821e48]
  ecx=(uint32_t)(R32((uint32_t)(0x821e48u)));
  // 0x44fe1e: mov edx, dword ptr [0x821e4c]
  edx=(uint32_t)(R32((uint32_t)(0x821e4cu)));
  // 0x44fe24: imul ecx, eax
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)eax; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x44fe27: shr ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x44fe2a: imul edx, eax
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)eax; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x44fe2d: mov dword ptr [0x821e58], ecx
  W32((uint32_t)(0x821e58u),ecx);
  // 0x44fe33: mov ecx, dword ptr [0x821e50]
  ecx=(uint32_t)(R32((uint32_t)(0x821e50u)));
  // 0x44fe39: imul ecx, eax
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)eax; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x44fe3c: shr edx, 8
  { uint32_t n=0x8u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x44fe3f: mov dword ptr [0x821e5c], edx
  W32((uint32_t)(0x821e5cu),edx);
  // 0x44fe45: mov edx, dword ptr [0x821e54]
  edx=(uint32_t)(R32((uint32_t)(0x821e54u)));
  // 0x44fe4b: shr ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x44fe4e: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x44fe50: mov dword ptr [0x821e60], ecx
  W32((uint32_t)(0x821e60u),ecx);
  // 0x44fe56: jge 0x44fe5e
  if ((!((fr>>31)&1u))) goto L_0044fe5e;
  // 0x44fe58: fadd dword ptr [0x68a850]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a850u))); y1=y1+v; }
L_0044fe5e:;
  // 0x44fe5e: fmul dword ptr [0x821de4]
  { double v=(double)rt_f32(R32((uint32_t)(0x821de4u))); y1=y1*v; }
  // 0x44fe64: call 0x662c40
  esp-=4; W32(esp,0x44fe69u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44fe69: mov dword ptr [0x821e64], eax
  W32((uint32_t)(0x821e64u),eax);
  // 0x44fe6e: mov eax, 0x821e58
  eax=(uint32_t)(0x821e58u);
  // 0x44fe73: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x44fe74: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00450000(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x450000: and al, 8
  { uint32_t r=(eax&0xffu)&0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x450002: mov esi, edx
  esi=(uint32_t)(edx);
  // 0x450004: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x450005: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x450007: or esi, edx
  { uint32_t r=esi|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x450009: shld esi, ecx, 0xe
  { uint32_t n=(0xeu)&31u, d=esi, s=ecx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x45000d: shl ecx, 0xe
  { uint32_t n=0xeu, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x450010: or ecx, 0x30002
  { uint32_t r=ecx|0x30002u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x450016: mov dword ptr [0x821e3c], esi
  W32((uint32_t)(0x821e3cu),esi);
  // 0x45001c: mov dword ptr [0x821e40], 0x47
  W32((uint32_t)(0x821e40u),0x47u);
  // 0x450026: mov dword ptr [0x821e44], 0
  W32((uint32_t)(0x821e44u),0x0u);
  // 0x450030: mov dword ptr [0x821e38], ecx
  W32((uint32_t)(0x821e38u),ecx);
  // 0x450036: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x450037: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00450001(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x450001: or byte ptr [ebx - 0x37f4660e], cl
  { uint32_t r=R8((uint32_t)(ebx+0xc80b99f2u))|(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebx+0xc80b99f2u),r); }
  // 0x450007: or esi, edx
  { uint32_t r=esi|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x450009: shld esi, ecx, 0xe
  { uint32_t n=(0xeu)&31u, d=esi, s=ecx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x45000d: shl ecx, 0xe
  { uint32_t n=0xeu, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x450010: or ecx, 0x30002
  { uint32_t r=ecx|0x30002u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x450016: mov dword ptr [0x821e3c], esi
  W32((uint32_t)(0x821e3cu),esi);
  // 0x45001c: mov dword ptr [0x821e40], 0x47
  W32((uint32_t)(0x821e40u),0x47u);
  // 0x450026: mov dword ptr [0x821e44], 0
  W32((uint32_t)(0x821e44u),0x0u);
  // 0x450030: mov dword ptr [0x821e38], ecx
  W32((uint32_t)(0x821e38u),ecx);
  // 0x450036: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x450037: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00450017(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x450017: xor eax, 0x821e3c
  { uint32_t r=eax^0x821e3cu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45001c: mov dword ptr [0x821e40], 0x47
  W32((uint32_t)(0x821e40u),0x47u);
  // 0x450026: mov dword ptr [0x821e44], 0
  W32((uint32_t)(0x821e44u),0x0u);
  // 0x450030: mov dword ptr [0x821e38], ecx
  W32((uint32_t)(0x821e38u),ecx);
  // 0x450036: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x450037: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00450040(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x450040: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00450044(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x450044: nop 
  // 0x450045: nop 
  // 0x450046: nop 
  // 0x450047: nop 
  // 0x450048: nop 
  // 0x450049: nop 
  // 0x45004a: nop 
  // 0x45004b: nop 
  // 0x45004c: nop 
  // 0x45004d: nop 
  // 0x45004e: nop 
  // 0x45004f: nop 
  // 0x450050: mov al, byte ptr [0x821dde]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x821ddeu)))&0xffu);
  // 0x450055: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x450056: mov ebx, dword ptr [esp + 8]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x45005a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x45005b: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x45005d: cmp bl, al
  { uint32_t a=(ebx&0xffu), b=(eax&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45005f: mov byte ptr [0x821ddf], bl
  W8((uint32_t)(0x821ddfu),(ebx&0xffu));
  // 0x450065: je 0x45007c
  if ((fa==fb)) goto L_0045007c;
  // 0x450067: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x450069: sub eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45006b: je 0x450077
  if ((fa==fb)) goto L_00450077;
  // 0x45006d: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45006e: jne 0x45007c
  if (!zf) goto L_0045007c;
  // 0x450070: call 0x453370
  esp-=4; W32(esp,0x450075u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00453370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x450075: jmp 0x45007c
  goto L_0045007c;
L_00450077:;
  // 0x450077: call 0x453350
  esp-=4; W32(esp,0x45007cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00453350(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_0045007c:;
  // 0x45007c: mov al, byte ptr [0x821ddf]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x821ddfu)))&0xffu);
  // 0x450081: mov byte ptr [0x821dde], al
  W8((uint32_t)(0x821ddeu),(eax&0xffu));
  // 0x450086: movsx eax, byte ptr [0x821ddd]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0x821dddu)));
  // 0x45008d: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45008e: mov byte ptr [0x821ddf], bl
  W8((uint32_t)(0x821ddfu),(ebx&0xffu));
  // 0x450094: je 0x4500bc
  if (zf) goto L_004500bc;
  // 0x450096: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x450097: jne 0x4500f7
  if (!zf) goto L_004500f7;
  // 0x450099: mov dword ptr [0x821e04], esi
  W32((uint32_t)(0x821e04u),esi);
  // 0x45009f: mov dword ptr [0x821dfc], esi
  W32((uint32_t)(0x821dfcu),esi);
  // 0x4500a5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4500a6: mov dword ptr [0x821e00], 0x47
  W32((uint32_t)(0x821e00u),0x47u);
  // 0x4500b0: mov dword ptr [0x821df8], 0x34002
  W32((uint32_t)(0x821df8u),0x34002u);
  // 0x4500ba: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4500bb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004500bc:;
  // 0x4500bc: mov eax, 0x47
  eax=(uint32_t)(0x47u);
  // 0x4500c1: mov dword ptr [0x821e40], eax
  W32((uint32_t)(0x821e40u),eax);
  // 0x4500c6: mov dword ptr [0x821e44], esi
  W32((uint32_t)(0x821e44u),esi);
  // 0x4500cc: mov dword ptr [0x821e38], 0x3800d
  W32((uint32_t)(0x821e38u),0x3800du);
  // 0x4500d6: mov dword ptr [0x821e3c], esi
  W32((uint32_t)(0x821e3cu),esi);
  // 0x4500dc: mov dword ptr [0x821e00], eax
  W32((uint32_t)(0x821e00u),eax);
  // 0x4500e1: mov dword ptr [0x821df8], 0x3c002
  W32((uint32_t)(0x821df8u),0x3c002u);
  // 0x4500eb: mov dword ptr [0x821e04], esi
  W32((uint32_t)(0x821e04u),esi);
  // 0x4500f1: mov dword ptr [0x821dfc], esi
  W32((uint32_t)(0x821dfcu),esi);
L_004500f7:;
  // 0x4500f7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4500f8: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4500f9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00450100(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x450100: movsx eax, byte ptr [0x821ddf]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0x821ddfu)));
  // 0x450107: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00450110(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x450110: movsx eax, byte ptr [0x821ddd]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0x821dddu)));
  // 0x450117: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00450130(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x450130: mov eax, 0x821de8
  eax=(uint32_t)(0x821de8u);
  // 0x450135: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00450140(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x450140: mov eax, 0x821df8
  eax=(uint32_t)(0x821df8u);
  // 0x450145: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004501b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4501b0: mov ecx, dword ptr [0x821e08]
  ecx=(uint32_t)(R32((uint32_t)(0x821e08u)));
  // 0x4501b6: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4501ba: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x4501bc: mov edx, dword ptr [0x821e0c]
  edx=(uint32_t)(R32((uint32_t)(0x821e0cu)));
  // 0x4501c2: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x4501c5: mov ecx, dword ptr [0x821e10]
  ecx=(uint32_t)(R32((uint32_t)(0x821e10u)));
  // 0x4501cb: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x4501ce: mov edx, dword ptr [0x821e14]
  edx=(uint32_t)(R32((uint32_t)(0x821e14u)));
  // 0x4501d4: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x4501d7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004501e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4501e0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4501e4: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4501e8: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4501ec: mov dword ptr [0x821e08], eax
  W32((uint32_t)(0x821e08u),eax);
  // 0x4501f1: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4501f5: mov dword ptr [0x821e0c], ecx
  W32((uint32_t)(0x821e0cu),ecx);
  // 0x4501fb: mov dword ptr [0x821e10], edx
  W32((uint32_t)(0x821e10u),edx);
  // 0x450201: mov dword ptr [0x821e14], eax
  W32((uint32_t)(0x821e14u),eax);
  // 0x450206: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00450214(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x450214: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x450218: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x45021c: mov dword ptr [0x821df8], eax
  W32((uint32_t)(0x821df8u),eax);
  // 0x450221: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x450225: mov dword ptr [0x821dfc], ecx
  W32((uint32_t)(0x821dfcu),ecx);
  // 0x45022b: mov dword ptr [0x821e00], edx
  W32((uint32_t)(0x821e00u),edx);
  // 0x450231: mov dword ptr [0x821e04], eax
  W32((uint32_t)(0x821e04u),eax);
  // 0x450236: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00450240(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x450240: mov al, byte ptr [esp + 4]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x4u)))&0xffu);
  // 0x450244: mov byte ptr [0x821dda], al
  W8((uint32_t)(0x821ddau),(eax&0xffu));
  // 0x450249: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00450250(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x450250: movsx eax, byte ptr [0x821dda]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0x821ddau)));
  // 0x450257: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00450270(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x450270: movsx eax, byte ptr [0x821dd9]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0x821dd9u)));
  // 0x450277: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00450280(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x450280: mov eax, 0x821e28
  eax=(uint32_t)(0x821e28u);
  // 0x450285: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00450290(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x450290: mov eax, 0x821e38
  eax=(uint32_t)(0x821e38u);
  // 0x450295: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00450330(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x450330: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x450334: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x450338: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x45033c: mov dword ptr [0x821e48], eax
  W32((uint32_t)(0x821e48u),eax);
  // 0x450341: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x450345: mov dword ptr [0x821e4c], ecx
  W32((uint32_t)(0x821e4cu),ecx);
  // 0x45034b: mov dword ptr [0x821e50], edx
  W32((uint32_t)(0x821e50u),edx);
  // 0x450351: mov dword ptr [0x821e54], eax
  W32((uint32_t)(0x821e54u),eax);
  // 0x450356: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00450400(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x450400: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x450401: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x450405: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x450406: call 0x43ad90
  esp-=4; W32(esp,0x45040bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043ad90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x45040b: mov al, byte ptr [0x821ddf]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x821ddfu)))&0xffu);
  // 0x450410: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x450413: cmp al, 1
  { uint32_t a=(eax&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x450415: jne 0x45042d
  if ((fa!=fb)) goto L_0045042d;
  // 0x450417: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x450419: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x45041f: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x450421: fld dword ptr [esi + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x14u))));
  // 0x450424: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x45042a: fstp dword ptr [esi + 0x14]
  W32((uint32_t)(esi+0x14u), rt_u32f((float)y1)); (void)0;
L_0045042d:;
  // 0x45042d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x45042e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00450430(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x450430: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x450431: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x450435: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x450436: call 0x43add0
  esp-=4; W32(esp,0x45043bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043add0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x45043b: mov al, byte ptr [0x821ddf]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x821ddfu)))&0xffu);
  // 0x450440: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x450443: cmp al, 1
  { uint32_t a=(eax&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x450445: jne 0x45045d
  if ((fa!=fb)) goto L_0045045d;
  // 0x450447: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x450449: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x45044f: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x450451: fld dword ptr [esi + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x14u))));
  // 0x450454: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x45045a: fstp dword ptr [esi + 0x14]
  W32((uint32_t)(esi+0x14u), rt_u32f((float)y1)); (void)0;
L_0045045d:;
  // 0x45045d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x45045e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00450460(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x450460: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x450461: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x450465: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x450466: call 0x43ae10
  esp-=4; W32(esp,0x45046bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043ae10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x45046b: mov al, byte ptr [0x821ddf]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x821ddfu)))&0xffu);
  // 0x450470: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x450473: cmp al, 1
  { uint32_t a=(eax&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x450475: jne 0x4504bd
  if ((fa!=fb)) goto L_004504bd;
  // 0x450477: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x450479: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x45047f: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x450481: fld dword ptr [esi + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x14u))));
  // 0x450484: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x45048a: fstp dword ptr [esi + 0x14]
  W32((uint32_t)(esi+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x45048d: fld dword ptr [esi + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x30u))));
  // 0x450490: fsub dword ptr [0x68e6dc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6dcu))); y1=y1-v; }
  // 0x450496: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x45049c: fadd dword ptr [0x68e6dc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6dcu))); y1=y1+v; }
  // 0x4504a2: fstp dword ptr [esi + 0x30]
  W32((uint32_t)(esi+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x4504a5: fld dword ptr [esi + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x34u))));
  // 0x4504a8: fsub dword ptr [0x68e6dc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6dcu))); y1=y1-v; }
  // 0x4504ae: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x4504b4: fadd dword ptr [0x68e6dc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6dcu))); y1=y1+v; }
  // 0x4504ba: fstp dword ptr [esi + 0x34]
  W32((uint32_t)(esi+0x34u), rt_u32f((float)y1)); (void)0;
L_004504bd:;
  // 0x4504bd: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4504be: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004504e0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4504e0: lea eax, [esp - 0x10]
  eax=(uint32_t)((uint32_t)(esp+0xfffffff0u));
  // 0x4504e4: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4504e7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4504e8: call 0x43aab0
  esp-=4; W32(esp,0x4504edu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043aab0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4504ed: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4504f1: call 0x662c40
  esp-=4; W32(esp,0x4504f6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4504f6: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x4504fa: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4504fb: call 0x662c40
  esp-=4; W32(esp,0x450500u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x450500: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x450504: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x450505: call 0x662c40
  esp-=4; W32(esp,0x45050au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x45050a: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x45050e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45050f: call 0x662c40
  esp-=4; W32(esp,0x450514u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x450514: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x450515: call 0x445c00
  esp-=4; W32(esp,0x45051au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00445c00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x45051a: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x45051e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x45051f: call 0x43a9d0
  esp-=4; W32(esp,0x450524u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043a9d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x450524: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x450528: call 0x662c40
  esp-=4; W32(esp,0x45052du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x45052d: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x450531: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x450532: call 0x662c40
  esp-=4; W32(esp,0x450537u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x450537: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x45053b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45053c: call 0x662c40
  esp-=4; W32(esp,0x450541u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x450541: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x450542: call 0x445c50
  esp-=4; W32(esp,0x450547u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00445c50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x450547: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45054a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00450550(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x450550: call 0x4570d0
  esp-=4; W32(esp,0x450555u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004570d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x450555: call 0x441c80
  esp-=4; W32(esp,0x45055au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00441c80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45055a: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x45055c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x45055e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x450560: call 0x43b600
  esp-=4; W32(esp,0x450565u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0043b600(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x450565: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x450567: call 0x4504e0
  esp-=4; W32(esp,0x45056cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004504e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45056c: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45056f: jmp 0x444b90
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00444b90(c); return;
}

void F_00450580(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x450580: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x450584: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x450588: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x45058a: shl edx, 0x10
  { uint32_t n=0x10u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x45058d: or edx, ecx
  { uint32_t r=edx|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45058f: mov dword ptr [0x821e70], edx
  W32((uint32_t)(0x821e70u),edx);
  // 0x450595: mov word ptr [0x821e6c], cx
  W16((uint32_t)(0x821e6cu),(ecx&0xffffu));
  // 0x45059c: mov word ptr [0x821e68], ax
  W16((uint32_t)(0x821e68u),(eax&0xffffu));
  // 0x4505a2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00450610(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x450610: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x450611: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x450612: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x450614: mov dl, byte ptr [esi]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi)))&0xffu);
L_00450616:;
  // 0x450616: mov cl, byte ptr [eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x450618: cmp cl, dl
  { uint32_t a=(ecx&0xffu), b=(edx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45061a: jne 0x450624
  if ((fa!=fb)) goto L_00450624;
  // 0x45061c: mov bl, byte ptr [eax + 1]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x1u)))&0xffu);
  // 0x45061f: cmp bl, byte ptr [esi + 1]
  { uint32_t a=(ebx&0xffu), b=R8((uint32_t)(esi+0x1u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x450622: je 0x45062b
  if ((fa==fb)) goto L_0045062b;
L_00450624:;
  // 0x450624: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x450626: je 0x450631
  if ((fr==0)) goto L_00450631;
  // 0x450628: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x450629: jmp 0x450616
  goto L_00450616;
L_0045062b:;
  // 0x45062b: mov cl, byte ptr [eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x45062d: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x45062f: jne 0x450637
  if ((fr!=0)) goto L_00450637;
L_00450631:;
  // 0x450631: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x450632: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x450635: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x450636: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00450637:;
  // 0x450637: mov dl, byte ptr [esi]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi)))&0xffu);
  // 0x450639: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x45063b: je 0x45064a
  if ((fr==0)) goto L_0045064a;
  // 0x45063d: cmp cl, dl
  { uint32_t a=(ecx&0xffu), b=(edx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45063f: jne 0x45064f
  if ((fa!=fb)) goto L_0045064f;
  // 0x450641: mov cl, byte ptr [eax + 1]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x1u)))&0xffu);
  // 0x450644: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x450645: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x450646: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x450648: jne 0x450637
  if ((fr!=0)) goto L_00450637;
L_0045064a:;
  // 0x45064a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x45064b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45064d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x45064e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0045064f:;
  // 0x45064f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x450650: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x450655: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x450656: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00450820(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x450820: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x450822: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x450824: cmp word ptr [0x821e7c], dx
  { uint32_t a=R16((uint32_t)(0x821e7cu)), b=(edx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45082b: jbe 0x45084c
  if ((fa<=fb)) goto L_0045084c;
  // 0x45082d: mov eax, 0x821e8c
  eax=(uint32_t)(0x821e8cu);
  // 0x450832: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
L_00450833:;
  // 0x450833: mov word ptr [eax + 4], dx
  W16((uint32_t)(eax+0x4u),(edx&0xffffu));
  // 0x450837: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x450839: mov byte ptr [eax + 7], dl
  W8((uint32_t)(eax+0x7u),(edx&0xffu));
  // 0x45083c: movzx esi, word ptr [0x821e7c]
  esi=(uint32_t)(R16((uint32_t)(0x821e7cu)));
  // 0x450843: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x450844: add eax, 0xc
  { uint32_t a=eax, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x450847: cmp ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x450849: jl 0x450833
  if (((int32_t)fa<(int32_t)fb)) goto L_00450833;
  // 0x45084b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_0045084c:;
  // 0x45084c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00450850(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x450850: lea ecx, [eax + eax*2]
  ecx=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x450853: mov al, byte ptr [ecx*4 + 0x821e93]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx*4u+0x821e93u)))&0xffu);
  // 0x45085a: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x45085c: lea ecx, [ecx*4 + 0x821e88]
  ecx=(uint32_t)((uint32_t)(ecx*4u+0x821e88u));
  // 0x450863: jne 0x4508bb
  if ((fr!=0)) goto L_004508bb;
  // 0x450865: movzx eax, word ptr [ecx + 8]
  eax=(uint32_t)(R16((uint32_t)(ecx+0x8u)));
  // 0x450869: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x45086a: mov esi, dword ptr [ecx]
  esi=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x45086c: lea edx, [eax + eax*2]
  edx=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x45086f: lea esi, [esi + edx*2]
  esi=(uint32_t)((uint32_t)(esi+edx*2u));
  // 0x450872: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x450873: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x450874: movzx edi, word ptr [0x821e7e]
  edi=(uint32_t)(R16((uint32_t)(0x821e7eu)));
  // 0x45087b: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x45087c: idiv edi
  { int32_t d=(int32_t)edi; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x45087cu); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x45087e: mov ax, word ptr [esp + 0xc]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0xcu)))&0xffffu);
  // 0x450883: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x450884: mov word ptr [ecx + 8], dx
  W16((uint32_t)(ecx+0x8u),(edx&0xffffu));
  // 0x450888: mov dx, word ptr [esp + 0xc]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0xcu)))&0xffffu);
  // 0x45088d: mov word ptr [esi], ax
  W16((uint32_t)(esi),(eax&0xffffu));
  // 0x450890: mov al, byte ptr [esp + 0x10]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x10u)))&0xffu);
  // 0x450894: mov byte ptr [esi + 4], al
  W8((uint32_t)(esi+0x4u),(eax&0xffu));
  // 0x450897: mov word ptr [esi + 2], dx
  W16((uint32_t)(esi+0x2u),(edx&0xffffu));
  // 0x45089b: mov esi, dword ptr [ecx + 4]
  esi=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x45089e: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x45089f: mov dword ptr [ecx + 4], esi
  W32((uint32_t)(ecx+0x4u),esi);
  // 0x4508a2: mov dl, byte ptr [0x821e80]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x821e80u)))&0xffu);
  // 0x4508a8: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4508aa: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4508ac: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4508ad: je 0x4508bb
  if ((fr==0)) goto L_004508bb;
  // 0x4508af: movzx edx, word ptr [ecx + 8]
  edx=(uint32_t)(R16((uint32_t)(ecx+0x8u)));
  // 0x4508b3: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4508b5: je 0x4508bb
  if ((fa==fb)) goto L_004508bb;
  // 0x4508b7: mov byte ptr [ecx + 0xb], 1
  W8((uint32_t)(ecx+0xbu),0x1u);
L_004508bb:;
  // 0x4508bb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004508c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4508c0: movzx eax, byte ptr [0x821e82]
  eax=(uint32_t)(R8((uint32_t)(0x821e82u)));
  // 0x4508c7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00450900(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x450900: movzx eax, word ptr [0x821e7c]
  eax=(uint32_t)(R16((uint32_t)(0x821e7cu)));
  // 0x450907: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00450940(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x450940: mov al, byte ptr [0x821e80]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x821e80u)))&0xffu);
  // 0x450945: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x450947: je 0x450970
  if ((fr==0)) goto L_00450970;
  // 0x450949: movzx ecx, word ptr [0x821e7c]
  ecx=(uint32_t)(R16((uint32_t)(0x821e7cu)));
  // 0x450950: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x450954: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x450956: jle 0x450970
  if (((int32_t)fa<=(int32_t)fb)) goto L_00450970;
  // 0x450958: movzx edx, byte ptr [0x821e82]
  edx=(uint32_t)(R8((uint32_t)(0x821e82u)));
  // 0x45095f: cmp dword ptr [esp + 4], edx
  { uint32_t a=R32((uint32_t)(esp+0x4u)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x450963: jne 0x450970
  if ((fa!=fb)) goto L_00450970;
  // 0x450965: lea eax, [eax + eax*2]
  eax=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x450968: mov byte ptr [eax*4 + 0x821e93], 1
  W8((uint32_t)(eax*4u+0x821e93u),0x1u);
L_00450970:;
  // 0x450970: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00450a00(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x450a00: movzx eax, word ptr [0x821e7e]
  eax=(uint32_t)(R16((uint32_t)(0x821e7eu)));
  // 0x450a07: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00450a10(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x450a10: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x450a14: lea eax, [eax + eax*2]
  eax=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x450a17: lea eax, [eax*4 + 0x821e88]
  eax=(uint32_t)((uint32_t)(eax*4u+0x821e88u));
  // 0x450a1e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00450a80(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x450a80: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x450a81: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x450a82: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x450a84: mov ecx, 0x64
  ecx=(uint32_t)(0x64u);
  // 0x450a89: mov edi, 0x821e78
  edi=(uint32_t)(0x821e78u);
  // 0x450a8e: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x450a90: call 0x446f60
  esp-=4; W32(esp,0x450a95u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00446f60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x450a95: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x450a97: mov dword ptr [0x821e78], eax
  W32((uint32_t)(0x821e78u),eax);
  // 0x450a9c: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x450a9e: mov word ptr [0x821e7e], 0x215
  W16((uint32_t)(0x821e7eu),0x215u);
  // 0x450aa7: mov byte ptr [0x821e82], bl
  W8((uint32_t)(0x821e82u),(ebx&0xffu));
  // 0x450aad: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x450aaf: mov eax, 0x821e8c
  eax=(uint32_t)(0x821e8cu);
L_00450ab4:;
  // 0x450ab4: mov dword ptr [eax - 4], edx
  W32((uint32_t)(eax+0xfffffffcu),edx);
  // 0x450ab7: mov byte ptr [eax + 6], cl
  W8((uint32_t)(eax+0x6u),(ecx&0xffu));
  // 0x450aba: mov word ptr [eax + 4], bx
  W16((uint32_t)(eax+0x4u),(ebx&0xffffu));
  // 0x450abe: mov dword ptr [eax], ebx
  W32((uint32_t)(eax),ebx);
  // 0x450ac0: add eax, 0xc
  { uint32_t a=eax, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x450ac3: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x450ac4: add edx, 0xc80
  { uint32_t a=edx, b=0xc80u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x450aca: cmp eax, 0x821f4c
  { uint32_t a=eax, b=0x821f4cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x450acf: jl 0x450ab4
  if (((int32_t)fa<(int32_t)fb)) goto L_00450ab4;
  // 0x450ad1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x450ad2: mov word ptr [0x821e7c], bx
  W16((uint32_t)(0x821e7cu),(ebx&0xffffu));
  // 0x450ad9: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x450ada: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00450ae0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x450ae0: cmp word ptr [0x821e7c], 0
  { uint32_t a=R16((uint32_t)(0x821e7cu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x450ae8: je 0x450b6e
  if ((fa==fb)) goto L_00450b6e;
  // 0x450aee: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x450af2: mov cl, byte ptr [0x821e82]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x821e82u)))&0xffu);
  // 0x450af8: cmp cl, byte ptr [eax + 0x1d]
  { uint32_t a=(ecx&0xffu), b=R8((uint32_t)(eax+0x1du)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x450afb: jne 0x450b6e
  if ((fa!=fb)) goto L_00450b6e;
  // 0x450afd: movzx edx, byte ptr [eax + 4]
  edx=(uint32_t)(R8((uint32_t)(eax+0x4u)));
  // 0x450b01: movsx eax, word ptr [eax + 0x1e]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax+0x1eu)));
  // 0x450b05: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x450b06: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x450b08: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x450b0a: mov dword ptr [esp + 8], edx
  W32((uint32_t)(esp+0x8u),edx);
  // 0x450b0e: jl 0x450b5f
  if ((((fr>>31)&1u))) goto L_00450b5f;
  // 0x450b10: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x450b11: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x450b12: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
L_00450b13:;
  // 0x450b13: movzx ecx, word ptr [0x821e7c]
  ecx=(uint32_t)(R16((uint32_t)(0x821e7cu)));
  // 0x450b1a: cmp ebx, ecx
  { uint32_t a=ebx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x450b1c: jge 0x450b5c
  if (((int32_t)fa>=(int32_t)fb)) goto L_00450b5c;
  // 0x450b1e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x450b1f: call 0x43e210
  esp-=4; W32(esp,0x450b24u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043e210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x450b24: mov esi, dword ptr [esp + 0x18]
  esi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x450b28: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x450b2a: shl esi, 4
  { uint32_t n=0x4u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x450b2d: fld dword ptr [esi + edi]
  y1=((double)rt_f32(R32((uint32_t)(esi+edi))));
  // 0x450b30: add esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x450b32: call 0x662c40
  esp-=4; W32(esp,0x450b37u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x450b37: fld dword ptr [esi + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x450b3a: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x450b3c: call 0x662c40
  esp-=4; W32(esp,0x450b41u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x450b41: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x450b43: mov dl, byte ptr [edi + 0x3e]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0x3eu)))&0xffu);
  // 0x450b46: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x450b47: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x450b48: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x450b49: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x450b4b: call 0x450850
  esp-=4; W32(esp,0x450b50u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00450850(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x450b50: movsx eax, word ptr [edi + 0x38]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi+0x38u)));
  // 0x450b54: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x450b57: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x450b58: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x450b5a: jge 0x450b13
  if ((!((fr>>31)&1u))) goto L_00450b13;
L_00450b5c:;
  // 0x450b5c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x450b5d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x450b5e: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
L_00450b5f:;
  // 0x450b5f: mov al, byte ptr [0x822008]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x822008u)))&0xffu);
  // 0x450b64: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x450b66: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x450b67: je 0x450b6e
  if ((fr==0)) goto L_00450b6e;
  // 0x450b69: jmp 0x450820
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00450820(c); return;
L_00450b6e:;
  // 0x450b6e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00450b70(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x450b70: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x450b74: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x450b75: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x450b76: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x450b78: call 0x4535b0
  esp-=4; W32(esp,0x450b7du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004535b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x450b7d: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x450b7f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x450b82: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x450b84: je 0x450ba4
  if ((fr==0)) goto L_00450ba4;
  // 0x450b86: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x450b8a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x450b8b: lea edx, [esi + 0x360]
  edx=(uint32_t)((uint32_t)(esi+0x360u));
  // 0x450b91: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x450b92: call 0x678070
  esp-=4; W32(esp,0x450b97u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678070(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x450b97: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x450b9a: mov dword ptr [esi + 0x354], 1
  W32((uint32_t)(esi+0x354u),0x1u);
L_00450ba4:;
  // 0x450ba4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x450ba5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00450bb0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x450bb0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x450bb4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x450bb5: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x450bb7: call 0x4535b0
  esp-=4; W32(esp,0x450bbcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004535b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x450bbc: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x450bbf: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x450bc1: jne 0x450bc4
  if ((fr!=0)) goto L_00450bc4;
  // 0x450bc3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00450bc4:;
  // 0x450bc4: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x450bc8: add eax, 0x60
  { uint32_t a=eax, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x450bcb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x450bcc: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x450bcd: call 0x678070
  esp-=4; W32(esp,0x450bd2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678070(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x450bd2: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x450bd5: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x450bda: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00450c10(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x450c10: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x450c14: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x450c15: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x450c17: call 0x4535b0
  esp-=4; W32(esp,0x450c1cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004535b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x450c1c: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x450c1f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x450c21: jne 0x450c24
  if ((fr!=0)) goto L_00450c24;
  // 0x450c23: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00450c24:;
  // 0x450c24: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x450c28: add eax, 0x360
  { uint32_t a=eax, b=0x360u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x450c2d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x450c2e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x450c2f: call 0x678070
  esp-=4; W32(esp,0x450c34u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678070(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x450c34: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x450c37: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x450c3c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00450c40(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x450c40: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x450c44: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x450c45: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x450c47: call 0x4535b0
  esp-=4; W32(esp,0x450c4cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004535b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x450c4c: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x450c4f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x450c51: jne 0x450c54
  if ((fr!=0)) goto L_00450c54;
  // 0x450c53: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00450c54:;
  // 0x450c54: mov ecx, dword ptr [eax + 0x350]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x350u)));
  // 0x450c5a: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x450c5e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x450c5f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x450c60: call 0x678070
  esp-=4; W32(esp,0x450c65u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678070(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x450c65: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x450c68: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x450c6d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00450c70(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x450c70: mov dword ptr [0x82200c], 0
  W32((uint32_t)(0x82200cu),0x0u);
  // 0x450c7a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00450c80(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x450c80: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x450c84: mov dword ptr [0x82200c], eax
  W32((uint32_t)(0x82200cu),eax);
  // 0x450c89: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00450c90(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x450c90: mov eax, dword ptr [0x82200c]
  eax=(uint32_t)(R32((uint32_t)(0x82200cu)));
  // 0x450c95: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00450ca0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x450ca0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x450ca1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x450ca2: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x450ca3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x450ca4: mov esi, dword ptr [esp + 0x18]
  esi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x450ca8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x450ca9: mov edi, dword ptr [esp + 0x18]
  edi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x450cad: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x450caf: mov dword ptr [esp + 0x10], ebp
  W32((uint32_t)(esp+0x10u),ebp);
  // 0x450cb3: sub edi, esi
  { uint32_t a=edi, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
L_00450cb5:;
  // 0x450cb5: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x450cb6: call 0x44d0a0
  esp-=4; W32(esp,0x450cbbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0044d0a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x450cbb: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x450cbd: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x450cbe: call 0x44d0c0
  esp-=4; W32(esp,0x450cc3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0044d0c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x450cc3: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x450cc6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x450cc8: je 0x450ce1
  if ((fr==0)) goto L_00450ce1;
  // 0x450cca: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x450ccc: mov eax, dword ptr [ecx + 0x34]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x34u)));
  // 0x450ccf: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x450cd1: je 0x450ce1
  if (zf) goto L_00450ce1;
  // 0x450cd3: mov dword ptr [edi + esi], eax
  W32((uint32_t)(edi+esi),eax);
  // 0x450cd6: mov eax, dword ptr [eax + 0x10]
  eax=(uint32_t)(R32((uint32_t)(eax+0x10u)));
  // 0x450cd9: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x450cdb: inc dword ptr [esp + 0x10]
  { uint32_t r=(R32((uint32_t)(esp+0x10u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esp+0x10u),r); }
  // 0x450cdf: jmp 0x450cee
  goto L_00450cee;
L_00450ce1:;
  // 0x450ce1: mov dword ptr [edi + esi], 0
  W32((uint32_t)(edi+esi),0x0u);
  // 0x450ce8: mov dword ptr [esi], 0
  W32((uint32_t)(esi),0x0u);
L_00450cee:;
  // 0x450cee: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x450cef: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x450cf2: cmp ebp, 4
  { uint32_t a=ebp, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x450cf5: jl 0x450cb5
  if (((int32_t)fa<(int32_t)fb)) goto L_00450cb5;
  // 0x450cf7: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x450cfb: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x450cfc: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x450cfd: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x450cfe: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x450cff: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x450d00: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00450db0(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x450db0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x450db1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x450db3: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x450db6: sub esp, 0x58
  { uint32_t a=esp, b=0x58u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x450db9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x450dba: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x450dbc: cmp ebx, esi
  { uint32_t a=ebx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x450dbe: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x450dbf: jne 0x450dd0
  if ((fa!=fb)) goto L_00450dd0;
  // 0x450dc1: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x450dc6: lea edi, [esp + 0x20]
  edi=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x450dca: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x450dcc: lea esi, [esp + 0x20]
  esi=(uint32_t)((uint32_t)(esp+0x20u));
L_00450dd0:;
  // 0x450dd0: lea eax, [esi + 0x30]
  eax=(uint32_t)((uint32_t)(esi+0x30u));
  // 0x450dd3: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x450dd5: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x450dd8: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x450ddc: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x450ddf: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x450de3: mov edx, dword ptr [eax + 0xc]
  edx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x450de6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x450de7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x450de8: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x450dec: mov dword ptr [esp + 0x24], edx
  W32((uint32_t)(esp+0x24u),edx);
  // 0x450df0: call 0x62b1e5
  esp-=4; W32(esp,0x450df5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062b1e5(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x450df5: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x450df6: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x450dfa: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x450dfb: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x450dff: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x450e00: call 0x62a89d
  esp-=4; W32(esp,0x450e05u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a89d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x450e05: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x450e09: fchs 
  y1=-y1;
  // 0x450e0b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x450e0d: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x450e11: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x450e12: fchs 
  y2=-y2;
  // 0x450e14: mov dword ptr [ebx + 0x3c], 0x3f800000
  W32((uint32_t)(ebx+0x3cu),0x3f800000u);
  // 0x450e1b: fld dword ptr [esp + 0x14]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x450e1f: mov dword ptr [ebx + 0xc], eax
  W32((uint32_t)(ebx+0xcu),eax);
  // 0x450e22: fchs 
  y3=-y3;
  // 0x450e24: mov dword ptr [ebx + 0x1c], eax
  W32((uint32_t)(ebx+0x1cu),eax);
  // 0x450e27: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y3)); (void)0;
  // 0x450e2b: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x450e2f: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x450e31: mov dword ptr [ebx + 0x38], edx
  W32((uint32_t)(ebx+0x38u),edx);
  // 0x450e34: fstp dword ptr [ebx + 0x30]
  W32((uint32_t)(ebx+0x30u), rt_u32f((float)y2)); (void)0;
  // 0x450e37: mov dword ptr [ebx + 0x2c], eax
  W32((uint32_t)(ebx+0x2cu),eax);
  // 0x450e3a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x450e3b: fstp dword ptr [ebx + 0x34]
  W32((uint32_t)(ebx+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x450e3e: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x450e40: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x450e41: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00450e50(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x450e50: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x450e51: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x450e53: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x450e56: sub esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x450e59: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x450e5c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x450e5d: lea ecx, [esp + 4]
  ecx=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x450e61: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x450e62: call 0x62ba9a
  esp-=4; W32(esp,0x450e67u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062ba9a(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x450e67: mov edx, dword ptr [ebp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x450e6a: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x450e6d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x450e6e: lea eax, [esp + 4]
  eax=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x450e72: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x450e73: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x450e74: call 0x62af9c
  esp-=4; W32(esp,0x450e79u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x450e79: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x450e7b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x450e7c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00450e80(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x450e80: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x450e81: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x450e83: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x450e86: sub esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x450e89: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x450e8c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x450e8d: lea ecx, [esp + 4]
  ecx=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x450e91: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x450e92: call 0x62bb56
  esp-=4; W32(esp,0x450e97u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062bb56(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x450e97: mov edx, dword ptr [ebp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x450e9a: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x450e9d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x450e9e: lea eax, [esp + 4]
  eax=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x450ea2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x450ea3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x450ea4: call 0x62af9c
  esp-=4; W32(esp,0x450ea9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x450ea9: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x450eab: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x450eac: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00450eb0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x450eb0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x450eb1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x450eb3: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x450eb6: sub esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x450eb9: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x450ebc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x450ebd: lea ecx, [esp + 4]
  ecx=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x450ec1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x450ec2: call 0x62bc18
  esp-=4; W32(esp,0x450ec7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062bc18(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x450ec7: mov edx, dword ptr [ebp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x450eca: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x450ecd: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x450ece: lea eax, [esp + 4]
  eax=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x450ed2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x450ed3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x450ed4: call 0x62af9c
  esp-=4; W32(esp,0x450ed9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x450ed9: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x450edb: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x450edc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00450f30(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x450f30: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x450f31: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x450f32: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x450f36: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x450f37: mov edi, dword ptr [esi + 0x350]
  edi=(uint32_t)(R32((uint32_t)(esi+0x350u)));
  // 0x450f3d: lea eax, [esi + 0x60]
  eax=(uint32_t)((uint32_t)(esi+0x60u));
  // 0x450f40: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x450f41: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x450f42: call 0x678070
  esp-=4; W32(esp,0x450f47u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678070(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x450f47: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x450f4a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x450f4b: lea ecx, [esi + 0xa0]
  ecx=(uint32_t)((uint32_t)(esi+0xa0u));
  // 0x450f51: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x450f52: call 0x62b1e5
  esp-=4; W32(esp,0x450f57u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062b1e5(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x450f57: lea ebx, [esi + 0xe0]
  ebx=(uint32_t)((uint32_t)(esi+0xe0u));
  // 0x450f5d: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x450f5f: call 0x450db0
  esp-=4; W32(esp,0x450f64u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00450db0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x450f64: lea edx, [esi + 0x360]
  edx=(uint32_t)((uint32_t)(esi+0x360u));
  // 0x450f6a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x450f6b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x450f6c: call 0x678070
  esp-=4; W32(esp,0x450f71u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678070(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x450f71: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x450f74: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x450f75: mov dword ptr [esi + 0x354], 0
  W32((uint32_t)(esi+0x354u),0x0u);
  // 0x450f7f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x450f80: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x450f81: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00451000(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x451000: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x451001: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x451003: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x451006: sub esp, 0x84
  { uint32_t a=esp, b=0x84u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45100c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x45100d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x45100e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x45100f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x451010: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x451012: call 0x4535b0
  esp-=4; W32(esp,0x451017u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004535b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x451017: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x451019: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45101c: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45101e: je 0x4510c4
  if ((fr==0)) goto L_004510c4;
  // 0x451024: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x451027: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45102a: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x45102f: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x451034: lea edi, [esp + 0x10]
  edi=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x451038: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x45103a: je 0x45107d
  if (zf) goto L_0045107d;
  // 0x45103c: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45103d: je 0x45105e
  if (zf) goto L_0045105e;
  // 0x45103f: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x451042: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x451043: lea edx, [esp + 0x54]
  edx=(uint32_t)((uint32_t)(esp+0x54u));
  // 0x451047: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x451048: call 0x62bc18
  esp-=4; W32(esp,0x45104du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062bc18(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45104d: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x451051: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x451052: lea ecx, [esp + 0x54]
  ecx=(uint32_t)((uint32_t)(esp+0x54u));
  // 0x451056: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x451057: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x45105b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x45105c: jmp 0x45109a
  goto L_0045109a;
L_0045105e:;
  // 0x45105e: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x451061: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x451062: lea ecx, [esp + 0x54]
  ecx=(uint32_t)((uint32_t)(esp+0x54u));
  // 0x451066: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x451067: call 0x62bb56
  esp-=4; W32(esp,0x45106cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062bb56(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45106c: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x451070: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x451071: lea eax, [esp + 0x54]
  eax=(uint32_t)((uint32_t)(esp+0x54u));
  // 0x451075: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x451076: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x45107a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x45107b: jmp 0x45109a
  goto L_0045109a;
L_0045107d:;
  // 0x45107d: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x451080: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x451081: lea eax, [esp + 0x54]
  eax=(uint32_t)((uint32_t)(esp+0x54u));
  // 0x451085: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x451086: call 0x62ba9a
  esp-=4; W32(esp,0x45108bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062ba9a(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45108b: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x45108f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x451090: lea edx, [esp + 0x54]
  edx=(uint32_t)((uint32_t)(esp+0x54u));
  // 0x451094: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x451095: lea eax, [esp + 0x18]
  eax=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x451099: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
L_0045109a:;
  // 0x45109a: call 0x62af9c
  esp-=4; W32(esp,0x45109fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45109f: mov edx, dword ptr [ebx + 0x350]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x350u)));
  // 0x4510a5: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4510a9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4510aa: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4510ab: lea eax, [ebx + 0x360]
  eax=(uint32_t)((uint32_t)(ebx+0x360u));
  // 0x4510b1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4510b2: call 0x60bc80
  esp-=4; W32(esp,0x4510b7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060bc80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4510b7: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4510ba: mov dword ptr [ebx + 0x354], 1
  W32((uint32_t)(ebx+0x354u),0x1u);
L_004510c4:;
  // 0x4510c4: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4510c5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4510c6: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4510c7: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4510c9: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4510ca: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004510f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4510f0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4510f1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x4510f3: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x4510f6: sub esp, 0x84
  { uint32_t a=esp, b=0x84u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4510fc: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4510ff: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x451100: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x451101: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x451102: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x451103: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x451105: call 0x4535b0
  esp-=4; W32(esp,0x45110au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004535b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45110a: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x45110c: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45110f: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x451111: je 0x45116a
  if ((fr==0)) goto L_0045116a;
  // 0x451113: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x451118: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x45111d: lea edi, [esp + 0x10]
  edi=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x451121: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x451123: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x451126: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x451127: lea edx, [esp + 0x54]
  edx=(uint32_t)((uint32_t)(esp+0x54u));
  // 0x45112b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x45112c: call 0x62bb56
  esp-=4; W32(esp,0x451131u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062bb56(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x451131: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x451135: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x451136: lea ecx, [esp + 0x54]
  ecx=(uint32_t)((uint32_t)(esp+0x54u));
  // 0x45113a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x45113b: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x45113f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x451140: call 0x62af9c
  esp-=4; W32(esp,0x451145u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x451145: mov ecx, dword ptr [ebx + 0x350]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x350u)));
  // 0x45114b: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x45114f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x451150: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x451151: lea edx, [ebx + 0x360]
  edx=(uint32_t)((uint32_t)(ebx+0x360u));
  // 0x451157: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x451158: call 0x60bc80
  esp-=4; W32(esp,0x45115du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060bc80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45115d: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x451160: mov dword ptr [ebx + 0x354], 1
  W32((uint32_t)(ebx+0x354u),0x1u);
L_0045116a:;
  // 0x45116a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x45116b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x45116c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x45116d: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x45116f: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x451170: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00451180(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x451180: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x451181: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x451183: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x451186: sub esp, 0x84
  { uint32_t a=esp, b=0x84u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45118c: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x45118f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x451190: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x451191: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x451192: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x451193: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x451195: call 0x4535b0
  esp-=4; W32(esp,0x45119au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004535b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45119a: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x45119c: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45119f: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4511a1: je 0x4511fa
  if ((fr==0)) goto L_004511fa;
  // 0x4511a3: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x4511a8: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x4511ad: lea edi, [esp + 0x10]
  edi=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4511b1: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4511b3: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x4511b6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4511b7: lea edx, [esp + 0x54]
  edx=(uint32_t)((uint32_t)(esp+0x54u));
  // 0x4511bb: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4511bc: call 0x62bc18
  esp-=4; W32(esp,0x4511c1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062bc18(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4511c1: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4511c5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4511c6: lea ecx, [esp + 0x54]
  ecx=(uint32_t)((uint32_t)(esp+0x54u));
  // 0x4511ca: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4511cb: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4511cf: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4511d0: call 0x62af9c
  esp-=4; W32(esp,0x4511d5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4511d5: mov ecx, dword ptr [ebx + 0x350]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x350u)));
  // 0x4511db: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4511df: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4511e0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4511e1: lea edx, [ebx + 0x360]
  edx=(uint32_t)((uint32_t)(ebx+0x360u));
  // 0x4511e7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4511e8: call 0x60bc80
  esp-=4; W32(esp,0x4511edu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060bc80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4511ed: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4511f0: mov dword ptr [ebx + 0x354], 1
  W32((uint32_t)(ebx+0x354u),0x1u);
L_004511fa:;
  // 0x4511fa: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4511fb: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4511fc: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4511fd: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4511ff: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x451200: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00451210(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x451210: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x451211: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x451213: sub esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x451216: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x451219: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x45121a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45121b: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x45121d: call 0x4535b0
  esp-=4; W32(esp,0x451222u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004535b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x451222: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x451224: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x451227: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x451229: je 0x451266
  if ((fr==0)) goto L_00451266;
  // 0x45122b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x45122c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x45122d: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x451232: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x451237: lea edi, [ebp - 0x40]
  edi=(uint32_t)((uint32_t)(ebp+0xffffffc0u));
  // 0x45123a: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x45123c: lea esi, [ebx + 0x60]
  esi=(uint32_t)((uint32_t)(ebx+0x60u));
  // 0x45123f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x451240: lea ecx, [ebp - 0x40]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffc0u));
  // 0x451243: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x451244: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x451245: call 0x62af9c
  esp-=4; W32(esp,0x45124au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45124a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x45124b: lea edx, [ebx + 0xa0]
  edx=(uint32_t)((uint32_t)(ebx+0xa0u));
  // 0x451251: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x451252: call 0x62b1e5
  esp-=4; W32(esp,0x451257u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062b1e5(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x451257: add ebx, 0xe0
  { uint32_t a=ebx, b=0xe0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x45125d: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x45125f: call 0x450db0
  esp-=4; W32(esp,0x451264u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00450db0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x451264: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x451265: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_00451266:;
  // 0x451266: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x451267: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x451269: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x45126a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004512c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4512c0: mov eax, 0x822020
  eax=(uint32_t)(0x822020u);
  // 0x4512c5: mov dword ptr [0x822010], eax
  W32((uint32_t)(0x822010u),eax);
  // 0x4512ca: mov dword ptr [0x822014], eax
  W32((uint32_t)(0x822014u),eax);
  // 0x4512cf: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4512d1: mov word ptr [0x822018], ax
  W16((uint32_t)(0x822018u),(eax&0xffffu));
  // 0x4512d7: mov word ptr [0x82201a], ax
  W16((uint32_t)(0x82201au),(eax&0xffffu));
  // 0x4512dd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004512e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4512e0: mov eax, 0x823020
  eax=(uint32_t)(0x823020u);
  // 0x4512e5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004512f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4512f0: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4512f4: mov eax, dword ptr [0x822014]
  eax=(uint32_t)(R32((uint32_t)(0x822014u)));
  // 0x4512f9: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4512fb: mov cx, word ptr [edx]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edx)))&0xffffu);
  // 0x4512fe: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4512ff: and edx, 0x7fffffff
  { uint32_t r=edx&0x7fffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x451305: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x451308: mov dword ptr [eax + 8], 0
  W32((uint32_t)(eax+0x8u),0x0u);
  // 0x45130f: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x451312: and ecx, 0x7fff
  { uint32_t r=ecx&0x7fffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x451318: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x451319: movzx ecx, cx
  ecx=(uint32_t)((ecx&0xffffu));
  // 0x45131c: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x45131e: or esi, 0x30000000
  { uint32_t r=esi|0x30000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x451324: mov dword ptr [eax - 0x10], esi
  W32((uint32_t)(eax+0xfffffff0u),esi);
  // 0x451327: or ecx, 0x50000000
  { uint32_t r=ecx|0x50000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x45132d: mov dword ptr [eax - 4], ecx
  W32((uint32_t)(eax+0xfffffffcu),ecx);
  // 0x451330: mov dword ptr [0x822014], eax
  W32((uint32_t)(0x822014u),eax);
  // 0x451335: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x451336: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00451390(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x451390: mov eax, dword ptr [0x822014]
  eax=(uint32_t)(R32((uint32_t)(0x822014u)));
  // 0x451395: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x451397: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x45139a: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x45139d: mov dword ptr [eax + 0xc], ecx
  W32((uint32_t)(eax+0xcu),ecx);
  // 0x4513a0: mov dword ptr [eax], 0x70000000
  W32((uint32_t)(eax),0x70000000u);
  // 0x4513a6: lea ecx, [eax + 0x10]
  ecx=(uint32_t)((uint32_t)(eax+0x10u));
  // 0x4513a9: mov eax, dword ptr [0x822010]
  eax=(uint32_t)(R32((uint32_t)(0x822010u)));
  // 0x4513ae: mov dword ptr [0x822014], ecx
  W32((uint32_t)(0x822014u),ecx);
  // 0x4513b4: mov dword ptr [0x822010], ecx
  W32((uint32_t)(0x822010u),ecx);
  // 0x4513ba: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004513c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4513c0: mov eax, dword ptr [0x822014]
  eax=(uint32_t)(R32((uint32_t)(0x822014u)));
  // 0x4513c5: mov dword ptr [eax], 0x10000002
  W32((uint32_t)(eax),0x10000002u);
  // 0x4513cb: mov dword ptr [eax + 8], 0x11000000
  W32((uint32_t)(eax+0x8u),0x11000000u);
  // 0x4513d2: mov dword ptr [eax + 0xc], 0x50000002
  W32((uint32_t)(eax+0xcu),0x50000002u);
  // 0x4513d9: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4513db: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x4513de: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4513e1: mov dword ptr [eax + 0xc], ecx
  W32((uint32_t)(eax+0xcu),ecx);
  // 0x4513e4: mov dword ptr [eax + 8], 0xe
  W32((uint32_t)(eax+0x8u),0xeu);
  // 0x4513eb: mov dword ptr [eax + 4], 0x10000000
  W32((uint32_t)(eax+0x4u),0x10000000u);
  // 0x4513f2: mov dword ptr [eax], 0x8001
  W32((uint32_t)(eax),0x8001u);
  // 0x4513f8: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4513fb: mov dword ptr [eax + 8], 0x3f
  W32((uint32_t)(eax+0x8u),0x3fu);
  // 0x451402: mov dword ptr [eax + 0xc], ecx
  W32((uint32_t)(eax+0xcu),ecx);
  // 0x451405: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x451407: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x45140a: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45140d: mov dword ptr [0x822014], eax
  W32((uint32_t)(0x822014u),eax);
  // 0x451412: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00451aa0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x451aa0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x451aa1: movsx ebx, word ptr [esp + 0x18]
  ebx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esp+0x18u)));
  // 0x451aa6: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x451aa7: movsx ebp, word ptr [esp + 0x20]
  ebp=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esp+0x20u)));
  // 0x451aac: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x451aad: movsx esi, word ptr [esp + 0x18]
  esi=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esp+0x18u)));
  // 0x451ab2: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x451ab4: and eax, 0x8000003f
  { uint32_t r=eax&0x8000003fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x451ab9: mov dword ptr [0x82e4f0], ebx
  W32((uint32_t)(0x82e4f0u),ebx);
  // 0x451abf: mov dword ptr [0x82e4f4], ebp
  W32((uint32_t)(0x82e4f4u),ebp);
  // 0x451ac5: jns 0x451acc
  if ((!((fr>>31)&1u))) goto L_00451acc;
  // 0x451ac7: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x451ac8: or eax, 0xffffffc0
  { uint32_t r=eax|0xffffffc0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x451acb: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00451acc:;
  // 0x451acc: jne 0x451c2d
  if (!zf) goto L_00451c2d;
  // 0x451ad2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x451ad3: mov edi, dword ptr [esp + 0x14]
  edi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x451ad7: mov dword ptr [edi], 0x66
  W32((uint32_t)(edi),0x66u);
  // 0x451add: call 0x678860
  esp-=4; W32(esp,0x451ae2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678860(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x451ae2: cmp word ptr [eax], 0
  { uint32_t a=R16((uint32_t)(eax)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x451ae6: je 0x451aff
  if ((fa==fb)) goto L_00451aff;
  // 0x451ae8: call 0x678860
  esp-=4; W32(esp,0x451aedu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678860(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x451aed: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x451aef: cmp word ptr [eax + 4], cx
  { uint32_t a=R16((uint32_t)(eax+0x4u)), b=(ecx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x451af3: setne cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x451af6: lea ecx, [ecx + ecx + 1]
  ecx=(uint32_t)((uint32_t)(ecx+ecx+0x1u));
  // 0x451afa: mov dword ptr [edi + 8], ecx
  W32((uint32_t)(edi+0x8u),ecx);
  // 0x451afd: jmp 0x451b06
  goto L_00451b06;
L_00451aff:;
  // 0x451aff: mov dword ptr [edi + 8], 2
  W32((uint32_t)(edi+0x8u),0x2u);
L_00451b06:;
  // 0x451b06: call 0x678860
  esp-=4; W32(esp,0x451b0bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678860(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x451b0b: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x451b0f: and edx, 0xf
  { uint32_t r=edx&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x451b12: shl edx, 6
  { uint32_t n=0x6u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x451b15: cmp word ptr [eax + 2], 2
  { uint32_t a=R16((uint32_t)(eax+0x2u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x451b1a: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x451b1c: jne 0x451b3d
  if ((fa!=fb)) goto L_00451b3d;
  // 0x451b1e: mov ecx, dword ptr [edi + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x451b21: sar eax, 6
  { uint32_t n=0x6u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x451b24: and eax, 0x3f
  { uint32_t r=eax&0x3fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x451b27: or edx, eax
  { uint32_t r=edx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x451b29: and ecx, 0xffc107ff
  { uint32_t r=ecx&0xffc107ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x451b2f: shl edx, 9
  { uint32_t n=0x9u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x451b32: or ecx, 0x10000
  { uint32_t r=ecx|0x10000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x451b38: mov dword ptr [edi + 0x14], ecx
  W32((uint32_t)(edi+0x14u),ecx);
  // 0x451b3b: jmp 0x451b53
  goto L_00451b53;
L_00451b3d:;
  // 0x451b3d: sar eax, 6
  { uint32_t n=0x6u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x451b40: and eax, 0x3f
  { uint32_t r=eax&0x3fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x451b43: or edx, eax
  { uint32_t r=edx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x451b45: mov eax, dword ptr [edi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x451b48: shl edx, 9
  { uint32_t n=0x9u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x451b4b: and eax, 0xffc007ff
  { uint32_t r=eax&0xffc007ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x451b50: mov dword ptr [edi + 0x14], eax
  W32((uint32_t)(edi+0x14u),eax);
L_00451b53:;
  // 0x451b53: mov dword ptr [edi + 0x10], edx
  W32((uint32_t)(edi+0x10u),edx);
  // 0x451b56: call 0x678860
  esp-=4; W32(esp,0x451b5bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678860(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x451b5b: cmp word ptr [eax + 2], 2
  { uint32_t a=R16((uint32_t)(eax+0x2u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x451b60: jne 0x451bf5
  if ((fa!=fb)) goto L_00451bf5;
  // 0x451b66: call 0x678860
  esp-=4; W32(esp,0x451b6bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678860(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x451b6b: cmp word ptr [eax], 1
  { uint32_t a=R16((uint32_t)(eax)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x451b6f: mov eax, 0xa00
  eax=(uint32_t)(0xa00u);
  // 0x451b74: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x451b75: jne 0x451bb6
  if ((fa!=fb)) goto L_00451bb6;
  // 0x451b77: idiv esi
  { int32_t d=(int32_t)esi; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x451b77u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x451b79: add ebp, 0x32
  { uint32_t a=ebp, b=0x32u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x451b7c: shl ebp, 0xc
  { uint32_t n=0xcu, a=ebp, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); } }
  // 0x451b7f: and ebp, 0xfff000
  { uint32_t r=ebp&0xfff000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x451b85: mov dword ptr [edi + 0x20], 0
  W32((uint32_t)(edi+0x20u),0x0u);
  // 0x451b8c: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x451b8e: lea eax, [esi + 0x9ff]
  eax=(uint32_t)((uint32_t)(esi+0x9ffu));
  // 0x451b94: imul ecx, ebx
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)ebx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x451b97: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x451b98: idiv esi
  { int32_t d=(int32_t)esi; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x451b98u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x451b9a: add ecx, 0x28c
  { uint32_t a=ecx, b=0x28cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x451ba0: and ecx, 0xfff
  { uint32_t r=ecx&0xfffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x451ba6: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x451ba7: shl eax, 0x17
  { uint32_t n=0x17u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x451baa: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x451bac: or ecx, ebp
  { uint32_t r=ecx|ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x451bae: mov dword ptr [edi + 0x18], ecx
  W32((uint32_t)(edi+0x18u),ecx);
  // 0x451bb1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x451bb2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x451bb3: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x451bb4: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x451bb5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00451bb6:;
  // 0x451bb6: idiv esi
  { int32_t d=(int32_t)esi; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x451bb6u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x451bb8: add ebp, 0x19
  { uint32_t a=ebp, b=0x19u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x451bbb: shl ebp, 0xc
  { uint32_t n=0xcu, a=ebp, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); } }
  // 0x451bbe: and ebp, 0xfff000
  { uint32_t r=ebp&0xfff000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x451bc4: mov dword ptr [edi + 0x20], 0
  W32((uint32_t)(edi+0x20u),0x0u);
  // 0x451bcb: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x451bcd: lea eax, [esi + 0x9ff]
  eax=(uint32_t)((uint32_t)(esi+0x9ffu));
  // 0x451bd3: imul ecx, ebx
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)ebx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x451bd6: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x451bd7: idiv esi
  { int32_t d=(int32_t)esi; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x451bd7u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x451bd9: add ecx, 0x28c
  { uint32_t a=ecx, b=0x28cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x451bdf: and ecx, 0xfff
  { uint32_t r=ecx&0xfffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x451be5: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x451be6: shl eax, 0x17
  { uint32_t n=0x17u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x451be9: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x451beb: or ecx, ebp
  { uint32_t r=ecx|ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x451bed: mov dword ptr [edi + 0x18], ecx
  W32((uint32_t)(edi+0x18u),ecx);
  // 0x451bf0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x451bf1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x451bf2: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x451bf3: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x451bf4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00451bf5:;
  // 0x451bf5: call 0x678860
  esp-=4; W32(esp,0x451bfau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678860(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x451bfa: add ebx, 0x290
  { uint32_t a=ebx, b=0x290u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x451c00: cmp word ptr [eax], 1
  { uint32_t a=R16((uint32_t)(eax)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x451c04: lea eax, [esi + 0x9ff]
  eax=(uint32_t)((uint32_t)(esi+0x9ffu));
  // 0x451c0a: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x451c0b: jne 0x451c12
  if ((fa!=fb)) goto L_00451c12;
  // 0x451c0d: add ebp, 0x48
  { uint32_t a=ebp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x451c10: jmp 0x451c15
  goto L_00451c15;
L_00451c12:;
  // 0x451c12: add ebp, 0x24
  { uint32_t a=ebp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
L_00451c15:;
  // 0x451c15: idiv esi
  { int32_t d=(int32_t)esi; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x451c15u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x451c17: shl ebp, 0xc
  { uint32_t n=0xcu, a=ebp, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); } }
  // 0x451c1a: mov dword ptr [edi + 0x20], 0
  W32((uint32_t)(edi+0x20u),0x0u);
  // 0x451c21: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x451c22: shl eax, 0x17
  { uint32_t n=0x17u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x451c25: or eax, ebp
  { uint32_t r=eax|ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x451c27: or eax, ebx
  { uint32_t r=eax|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x451c29: mov dword ptr [edi + 0x18], eax
  W32((uint32_t)(edi+0x18u),eax);
  // 0x451c2c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_00451c2d:;
  // 0x451c2d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x451c2e: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x451c2f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x451c30: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}
