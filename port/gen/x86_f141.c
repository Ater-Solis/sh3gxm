#include "x86rt.h"
#include "x86_funcs.h"

void F_005f3e09(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f3e09: mov ecx, dword ptr [ebp - 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x5f3e0c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f3e0d: call 0x66205d
  esp-=4; W32(esp,0x5f3e12u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f3e12: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f3e15(c); return;
}

void F_005f3e15(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f3e15: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f3e17: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f3e19: call 0x662070
  esp-=4; W32(esp,0x5f3e1eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662070(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f3e1e: mov ebx, dword ptr [esi + 8]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x5f3e21: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5f3e24: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5f3e26: sub eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5f3e28: sar eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5f3e2b: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f3e2d: jae 0x5f3e90
  if ((fa>=fb)) goto L_005f3e90;
  // 0x5f3e2f: lea eax, [edx*8]
  eax=(uint32_t)((uint32_t)(edx*8u));
  // 0x5f3e36: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
  // 0x5f3e39: add eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5f3e3b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f3e3c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f3e3d: mov eax, esp
  eax=(uint32_t)(esp);
  // 0x5f3e3f: mov dword ptr [ebp + 0x10], esp
  W32((uint32_t)(ebp+0x10u),esp);
  // 0x5f3e42: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f3e43: mov dword ptr [eax], ebx
  W32((uint32_t)(eax),ebx);
  // 0x5f3e45: mov eax, esp
  eax=(uint32_t)(esp);
  // 0x5f3e47: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x5f3e49: mov dword ptr [ebp + 0x10], esp
  W32((uint32_t)(ebp+0x10u),esp);
  // 0x5f3e4c: mov dword ptr [eax], edi
  W32((uint32_t)(eax),edi);
  // 0x5f3e4e: call 0x5f3ad0
  esp-=4; W32(esp,0x5f3e53u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f3ad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f3e53: mov ecx, dword ptr [esi + 8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x5f3e56: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x5f3e59: lea edx, [ebp - 0x1c]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffe4u));
  // 0x5f3e5c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5f3e5d: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x5f3e5f: sub edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5f3e61: sar edx, 3
  { uint32_t n=0x3u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5f3e64: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5f3e66: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f3e67: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f3e68: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x5f3e6a: mov dword ptr [ebp - 4], 2
  W32((uint32_t)(ebp+0xfffffffcu),0x2u);
  // 0x5f3e71: call 0x5f3b30
  esp-=4; W32(esp,0x5f3e76u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f3b30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f3e76: mov ebx, dword ptr [esi + 8]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x5f3e79: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5f3e7c: add ebx, ecx
  { uint32_t a=ebx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5f3e7e: lea eax, [ebp - 0x1c]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffe4u));
  // 0x5f3e81: mov dword ptr [esi + 8], ebx
  W32((uint32_t)(esi+0x8u),ebx);
  // 0x5f3e84: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f3e85: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x5f3e87: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f3e88: mov eax, esp
  eax=(uint32_t)(esp);
  // 0x5f3e8a: sub esi, ecx
  { uint32_t a=esi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5f3e8c: mov dword ptr [eax], esi
  W32((uint32_t)(eax),esi);
  // 0x5f3e8e: jmp 0x5f3eed
  goto L_005f3eed;
L_005f3e90:;
  // 0x5f3e90: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5f3e91: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f3e92: mov eax, esp
  eax=(uint32_t)(esp);
  // 0x5f3e94: mov dword ptr [eax], ebx
  W32((uint32_t)(eax),ebx);
  // 0x5f3e96: mov dword ptr [ebp + 0xc], esp
  W32((uint32_t)(ebp+0xcu),esp);
  // 0x5f3e99: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f3e9a: shl edx, 3
  { uint32_t n=0x3u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5f3e9d: mov ecx, esp
  ecx=(uint32_t)(esp);
  // 0x5f3e9f: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5f3ea1: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5f3ea3: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x5f3ea5: mov dword ptr [ebp + 0xc], esp
  W32((uint32_t)(ebp+0xcu),esp);
  // 0x5f3ea8: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x5f3eaa: mov dword ptr [ebp + 8], edx
  W32((uint32_t)(ebp+0x8u),edx);
  // 0x5f3ead: mov dword ptr [ebp + 0xc], eax
  W32((uint32_t)(ebp+0xcu),eax);
  // 0x5f3eb0: call 0x5f3ad0
  esp-=4; W32(esp,0x5f3eb5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f3ad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f3eb5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f3eb6: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x5f3eb9: mov eax, esp
  eax=(uint32_t)(esp);
  // 0x5f3ebb: mov dword ptr [ebp + 0x10], esp
  W32((uint32_t)(ebp+0x10u),esp);
  // 0x5f3ebe: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f3ebf: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x5f3ec2: mov dword ptr [eax], ebx
  W32((uint32_t)(eax),ebx);
  // 0x5f3ec4: mov eax, esp
  eax=(uint32_t)(esp);
  // 0x5f3ec6: mov dword ptr [ebp + 0x10], esp
  W32((uint32_t)(ebp+0x10u),esp);
  // 0x5f3ec9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f3eca: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x5f3ecc: mov eax, esp
  eax=(uint32_t)(esp);
  // 0x5f3ece: lea edx, [ebp + 0xc]
  edx=(uint32_t)((uint32_t)(ebp+0xcu));
  // 0x5f3ed1: mov dword ptr [ebp + 0xc], esp
  W32((uint32_t)(ebp+0xcu),esp);
  // 0x5f3ed4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5f3ed5: mov dword ptr [eax], edi
  W32((uint32_t)(eax),edi);
  // 0x5f3ed7: call 0x5f3990
  esp-=4; W32(esp,0x5f3edcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f3990(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f3edc: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f3edf: lea eax, [ebp - 0x1c]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffe4u));
  // 0x5f3ee2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f3ee3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f3ee4: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5f3ee7: mov eax, esp
  eax=(uint32_t)(esp);
  // 0x5f3ee9: add ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5f3eeb: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
L_005f3eed:;
  // 0x5f3eed: mov dword ptr [ebp + 0xc], esp
  W32((uint32_t)(ebp+0xcu),esp);
  // 0x5f3ef0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f3ef1: mov eax, esp
  eax=(uint32_t)(esp);
  // 0x5f3ef3: mov dword ptr [eax], edi
  W32((uint32_t)(eax),edi);
  // 0x5f3ef5: mov dword ptr [ebp + 0xc], esp
  W32((uint32_t)(ebp+0xcu),esp);
  // 0x5f3ef8: call 0x5f38f0
  esp-=4; W32(esp,0x5f3efdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f38f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f3efd: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f3f00: mov ecx, dword ptr [ebp - 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x5f3f03: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f3f04: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f3f05: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x5f3f0c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5f3f0d: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5f3f0f: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5f3f10: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f3f80(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f3f80: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f3f81: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x5f3f83: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5f3f86: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f3f88: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5f3f89: jne 0x5f3f8f
  if ((fr!=0)) goto L_005f3f8f;
  // 0x5f3f8b: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5f3f8d: jmp 0x5f3f97
  goto L_005f3f97;
L_005f3f8f:;
  // 0x5f3f8f: mov ecx, dword ptr [esi + 8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x5f3f92: sub ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5f3f94: sar ecx, 3
  { uint32_t n=0x3u, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
L_005f3f97:;
  // 0x5f3f97: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f3f99: je 0x5f3fcb
  if ((fr==0)) goto L_005f3fcb;
  // 0x5f3f9b: mov eax, dword ptr [esi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x5f3f9e: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5f3fa0: sar eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5f3fa3: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f3fa5: jae 0x5f3fcb
  if ((fa>=fb)) goto L_005f3fcb;
  // 0x5f3fa7: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5f3fab: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5f3faf: mov edi, dword ptr [esi + 8]
  edi=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x5f3fb2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f3fb3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f3fb4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f3fb5: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f3fb7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5f3fb8: call 0x5f3a30
  esp-=4; W32(esp,0x5f3fbdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f3a30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f3fbd: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f3fc0: add edi, 8
  { uint32_t a=edi, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5f3fc3: mov dword ptr [esi + 8], edi
  W32((uint32_t)(esi+0x8u),edi);
  // 0x5f3fc6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f3fc7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f3fc8: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005f3fcb:;
  // 0x5f3fcb: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5f3fcf: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x5f3fd2: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5f3fd3: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f3fd5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f3fd6: mov ecx, esp
  ecx=(uint32_t)(esp);
  // 0x5f3fd8: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x5f3fda: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x5f3fdc: call 0x5f3c70
  esp-=4; W32(esp,0x5f3fe1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f3c70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f3fe1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f3fe2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f3fe3: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f3ff0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f3ff0: mov eax, dword ptr fs:[0]
  eax=(uint32_t)(R32((c->fs_base+(uint32_t)(0x0u))));
  // 0x5f3ff6: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x5f3ff8: push 0x6892c6
  { uint32_t v=0x6892c6u; esp-=4; W32(esp,v); }
  // 0x5f3ffd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f3ffe: mov eax, 0x1030
  eax=(uint32_t)(0x1030u);
  // 0x5f4003: mov dword ptr fs:[0], esp
  W32((c->fs_base+(uint32_t)(0x0u)),esp);
  // 0x5f400a: call 0x663d50
  esp-=4; W32(esp,0x5f400fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00663d50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f400f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5f4010: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5f4012: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f4013: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5f4014: mov dword ptr [esp + 0x10], ebx
  W32((uint32_t)(esp+0x10u),ebx);
  // 0x5f4018: mov dword ptr [esp + 0x14], ebx
  W32((uint32_t)(esp+0x14u),ebx);
  // 0x5f401c: mov dword ptr [esp + 0x18], ebx
  W32((uint32_t)(esp+0x18u),ebx);
  // 0x5f4020: mov dword ptr [esp + 0x1044], ebx
  W32((uint32_t)(esp+0x1044u),ebx);
  // 0x5f4027: mov dword ptr [esp + 0x20], ebx
  W32((uint32_t)(esp+0x20u),ebx);
  // 0x5f402b: mov dword ptr [esp + 0x24], ebx
  W32((uint32_t)(esp+0x24u),ebx);
  // 0x5f402f: mov dword ptr [esp + 0x28], ebx
  W32((uint32_t)(esp+0x28u),ebx);
  // 0x5f4033: mov eax, dword ptr [esp + 0x104c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x104cu)));
  // 0x5f403a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f403b: lea ecx, [esp + 0x40]
  ecx=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x5f403f: push 0x1000
  { uint32_t v=0x1000u; esp-=4; W32(esp,v); }
  // 0x5f4044: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f4045: mov byte ptr [esp + 0x1050], 1
  W8((uint32_t)(esp+0x1050u),0x1u);
  // 0x5f404d: call 0x66472c
  esp-=4; W32(esp,0x5f4052u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066472c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f4052: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f4055: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f4057: je 0x5f421e
  if ((fr==0)) goto L_005f421e;
  // 0x5f405d: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5f405e: mov edi, edi
  edi=(uint32_t)(edi);
L_005f4060:;
  // 0x5f4060: lea edx, [esp + 0x40]
  edx=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x5f4064: push 0x23
  { uint32_t v=0x23u; esp-=4; W32(esp,v); }
  // 0x5f4066: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5f4067: call 0x664610
  esp-=4; W32(esp,0x5f406cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00664610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f406c: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f406f: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f4071: je 0x5f4075
  if ((fa==fb)) goto L_005f4075;
  // 0x5f4073: mov byte ptr [eax], bl
  W8((uint32_t)(eax),(ebx&0xffu));
L_005f4075:;
  // 0x5f4075: movsx eax, byte ptr [esp + 0x40]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(esp+0x40u)));
  // 0x5f407a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f407b: lea ebp, [esp + 0x44]
  ebp=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x5f407f: call 0x6641ac
  esp-=4; W32(esp,0x5f4084u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006641ac(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f4084: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f4087: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f4089: je 0x5f40a2
  if ((fr==0)) goto L_005f40a2;
  // 0x5f408b: jmp 0x5f4090
  goto L_005f4090;
L_005f4090:;
  // 0x5f4090: movsx ecx, byte ptr [ebp + 1]
  ecx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(ebp+0x1u)));
  // 0x5f4094: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5f4095: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f4096: call 0x6641ac
  esp-=4; W32(esp,0x5f409bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006641ac(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f409b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f409e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f40a0: jne 0x5f4090
  if ((fr!=0)) goto L_005f4090;
L_005f40a2:;
  // 0x5f40a2: push 0x3d
  { uint32_t v=0x3du; esp-=4; W32(esp,v); }
  // 0x5f40a4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5f40a5: call 0x664610
  esp-=4; W32(esp,0x5f40aau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00664610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f40aa: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5f40ac: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f40af: cmp edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f40b1: je 0x5f41f3
  if ((fa==fb)) goto L_005f41f3;
  // 0x5f40b7: movsx edx, byte ptr [edi - 1]
  edx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(edi+0xffffffffu)));
  // 0x5f40bb: lea esi, [edi - 1]
  esi=(uint32_t)((uint32_t)(edi+0xffffffffu));
  // 0x5f40be: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5f40bf: call 0x6641ac
  esp-=4; W32(esp,0x5f40c4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006641ac(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f40c4: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f40c7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f40c9: je 0x5f40e6
  if ((fr==0)) goto L_005f40e6;
  // 0x5f40cb: jmp 0x5f40d0
  goto L_005f40d0;
L_005f40d0:;
  // 0x5f40d0: cmp ebp, esi
  { uint32_t a=ebp, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f40d2: ja 0x5f40e6
  if ((fa>fb)) goto L_005f40e6;
  // 0x5f40d4: movsx eax, byte ptr [esi - 1]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(esi+0xffffffffu)));
  // 0x5f40d8: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5f40d9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f40da: call 0x6641ac
  esp-=4; W32(esp,0x5f40dfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006641ac(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f40df: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f40e2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f40e4: jne 0x5f40d0
  if ((fr!=0)) goto L_005f40d0;
L_005f40e6:;
  // 0x5f40e6: mov byte ptr [esi + 1], bl
  W8((uint32_t)(esi+0x1u),(ebx&0xffu));
  // 0x5f40e9: movsx ecx, byte ptr [edi + 1]
  ecx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(edi+0x1u)));
  // 0x5f40ed: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5f40ee: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f40ef: call 0x6641ac
  esp-=4; W32(esp,0x5f40f4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006641ac(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f40f4: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f40f7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f40f9: je 0x5f4112
  if ((fr==0)) goto L_005f4112;
  // 0x5f40fb: jmp 0x5f4100
  goto L_005f4100;
L_005f4100:;
  // 0x5f4100: movsx edx, byte ptr [edi + 1]
  edx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(edi+0x1u)));
  // 0x5f4104: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5f4105: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5f4106: call 0x6641ac
  esp-=4; W32(esp,0x5f410bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006641ac(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f410b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f410e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f4110: jne 0x5f4100
  if ((fr!=0)) goto L_005f4100;
L_005f4112:;
  // 0x5f4112: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_005f4114:;
  // 0x5f4114: mov eax, dword ptr [esi*8 + 0x7213bc]
  eax=(uint32_t)(R32((uint32_t)(esi*8u+0x7213bcu)));
  // 0x5f411b: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5f411c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f411d: call 0x6753c8
  esp-=4; W32(esp,0x5f4122u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006753c8(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f4122: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f4125: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f4127: je 0x5f4134
  if ((fr==0)) goto L_005f4134;
  // 0x5f4129: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5f412a: cmp esi, 0x1f
  { uint32_t a=esi, b=0x1fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f412d: jb 0x5f4114
  if ((fa<fb)) goto L_005f4114;
  // 0x5f412f: jmp 0x5f41f3
  goto L_005f41f3;
L_005f4134:;
  // 0x5f4134: mov esi, dword ptr [esi*8 + 0x7213b8]
  esi=(uint32_t)(R32((uint32_t)(esi*8u+0x7213b8u)));
  // 0x5f413b: cmp esi, -1
  { uint32_t a=esi, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f413e: je 0x5f41f3
  if ((fa==fb)) goto L_005f41f3;
  // 0x5f4144: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5f4148: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f414a: jne 0x5f4150
  if ((fa!=fb)) goto L_005f4150;
  // 0x5f414c: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5f414e: jmp 0x5f4159
  goto L_005f4159;
L_005f4150:;
  // 0x5f4150: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5f4154: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5f4156: sar ecx, 3
  { uint32_t n=0x3u, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
L_005f4159:;
  // 0x5f4159: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5f415d: cmp edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f415f: jne 0x5f4165
  if ((fa!=fb)) goto L_005f4165;
  // 0x5f4161: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f4163: jmp 0x5f416e
  goto L_005f416e;
L_005f4165:;
  // 0x5f4165: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5f4169: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5f416b: sar eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
L_005f416e:;
  // 0x5f416e: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5f4170: cmp eax, 0x80
  { uint32_t a=eax, b=0x80u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f4175: jae 0x5f4215
  if ((fa>=fb)) goto L_005f4215;
  // 0x5f417b: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x5f417d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5f417e: call 0x664610
  esp-=4; W32(esp,0x5f4183u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00664610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f4183: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f4186: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f4188: je 0x5f418c
  if ((fa==fb)) goto L_005f418c;
  // 0x5f418a: mov byte ptr [eax], bl
  W8((uint32_t)(eax),(ebx&0xffu));
L_005f418c:;
  // 0x5f418c: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
  // 0x5f418e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5f418f: call 0x664610
  esp-=4; W32(esp,0x5f4194u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00664610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f4194: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f4197: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f4199: je 0x5f419d
  if ((fa==fb)) goto L_005f419d;
  // 0x5f419b: mov byte ptr [eax], bl
  W8((uint32_t)(eax),(ebx&0xffu));
L_005f419d:;
  // 0x5f419d: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x5f419f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5f41a0: call 0x664610
  esp-=4; W32(esp,0x5f41a5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00664610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f41a5: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f41a8: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f41aa: je 0x5f41ae
  if ((fa==fb)) goto L_005f41ae;
  // 0x5f41ac: mov byte ptr [eax], bl
  W8((uint32_t)(eax),(ebx&0xffu));
L_005f41ae:;
  // 0x5f41ae: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5f41af: call 0x5f46a0
  esp-=4; W32(esp,0x5f41b4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f46a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f41b4: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f41b7: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f41ba: je 0x5f41cf
  if ((fa==fb)) goto L_005f41cf;
  // 0x5f41bc: lea ecx, [esp + 0x30]
  ecx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x5f41c0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f41c1: mov dword ptr [esp + 0x34], esi
  W32((uint32_t)(esp+0x34u),esi);
  // 0x5f41c5: mov dword ptr [esp + 0x38], eax
  W32((uint32_t)(esp+0x38u),eax);
  // 0x5f41c9: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x5f41cd: jmp 0x5f41ee
  goto L_005f41ee;
L_005f41cf:;
  // 0x5f41cf: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5f41d0: call 0x5f3150
  esp-=4; W32(esp,0x5f41d5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f3150(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f41d5: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f41d8: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f41db: je 0x5f41f3
  if ((fa==fb)) goto L_005f41f3;
  // 0x5f41dd: lea edx, [esp + 0x38]
  edx=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x5f41e1: mov dword ptr [esp + 0x38], esi
  W32((uint32_t)(esp+0x38u),esi);
  // 0x5f41e5: mov dword ptr [esp + 0x3c], eax
  W32((uint32_t)(esp+0x3cu),eax);
  // 0x5f41e9: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5f41ea: lea ecx, [esp + 0x24]
  ecx=(uint32_t)((uint32_t)(esp+0x24u));
L_005f41ee:;
  // 0x5f41ee: call 0x5f3f80
  esp-=4; W32(esp,0x5f41f3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f3f80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_005f41f3:;
  // 0x5f41f3: mov eax, dword ptr [esp + 0x1050]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1050u)));
  // 0x5f41fa: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f41fb: lea ecx, [esp + 0x44]
  ecx=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x5f41ff: push 0x1000
  { uint32_t v=0x1000u; esp-=4; W32(esp,v); }
  // 0x5f4204: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f4205: call 0x66472c
  esp-=4; W32(esp,0x5f420au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066472c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f420a: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f420d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f420f: jne 0x5f4060
  if ((fr!=0)) goto L_005f4060;
L_005f4215:;
  // 0x5f4215: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5f4219: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f421b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5f421c: jne 0x5f4226
  if ((fa!=fb)) goto L_005f4226;
L_005f421e:;
  // 0x5f421e: mov dword ptr [0xbcc744], ebx
  W32((uint32_t)(0xbcc744u),ebx);
  // 0x5f4224: jmp 0x5f4235
  goto L_005f4235;
L_005f4226:;
  // 0x5f4226: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5f422a: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5f422c: sar edx, 3
  { uint32_t n=0x3u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5f422f: mov dword ptr [0xbcc744], edx
  W32((uint32_t)(0xbcc744u),edx);
L_005f4235:;
  // 0x5f4235: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5f4239: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f423b: jne 0x5f4245
  if ((fa!=fb)) goto L_005f4245;
  // 0x5f423d: mov dword ptr [0xbcc73c], ebx
  W32((uint32_t)(0xbcc73cu),ebx);
  // 0x5f4243: jmp 0x5f4254
  goto L_005f4254;
L_005f4245:;
  // 0x5f4245: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5f4249: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5f424b: sar ecx, 3
  { uint32_t n=0x3u, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5f424e: mov dword ptr [0xbcc73c], ecx
  W32((uint32_t)(0xbcc73cu),ecx);
L_005f4254:;
  // 0x5f4254: mov edx, dword ptr [0xbcc740]
  edx=(uint32_t)(R32((uint32_t)(0xbcc740u)));
  // 0x5f425a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5f425b: call 0x662832
  esp-=4; W32(esp,0x5f4260u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f4260: mov eax, dword ptr [0xbcc738]
  eax=(uint32_t)(R32((uint32_t)(0xbcc738u)));
  // 0x5f4265: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f4266: call 0x662832
  esp-=4; W32(esp,0x5f426bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f426b: mov ecx, dword ptr [0xbcc744]
  ecx=(uint32_t)(R32((uint32_t)(0xbcc744u)));
  // 0x5f4271: lea edx, [ecx + ecx]
  edx=(uint32_t)((uint32_t)(ecx+ecx));
  // 0x5f4274: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5f4275: mov dword ptr [0xbcc740], ebx
  W32((uint32_t)(0xbcc740u),ebx);
  // 0x5f427b: mov dword ptr [0xbcc738], ebx
  W32((uint32_t)(0xbcc738u),ebx);
  // 0x5f4281: call 0x662f9b
  esp-=4; W32(esp,0x5f4286u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662f9b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f4286: mov dword ptr [0xbcc740], eax
  W32((uint32_t)(0xbcc740u),eax);
  // 0x5f428b: mov eax, dword ptr [0xbcc73c]
  eax=(uint32_t)(R32((uint32_t)(0xbcc73cu)));
  // 0x5f4290: lea ecx, [eax + eax]
  ecx=(uint32_t)((uint32_t)(eax+eax));
  // 0x5f4293: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f4294: call 0x662f9b
  esp-=4; W32(esp,0x5f4299u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662f9b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f4299: mov esi, dword ptr [0xbcc740]
  esi=(uint32_t)(R32((uint32_t)(0xbcc740u)));
  // 0x5f429f: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f42a2: cmp esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f42a4: mov dword ptr [0xbcc738], eax
  W32((uint32_t)(0xbcc738u),eax);
  // 0x5f42a9: je 0x5f4342
  if ((fa==fb)) goto L_005f4342;
  // 0x5f42af: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f42b1: je 0x5f4342
  if ((fa==fb)) goto L_005f4342;
  // 0x5f42b7: mov edi, dword ptr [esp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5f42bb: cmp edi, dword ptr [esp + 0x14]
  { uint32_t a=edi, b=R32((uint32_t)(esp+0x14u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f42bf: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5f42c1: je 0x5f42f4
  if ((fa==fb)) goto L_005f42f4;
  // 0x5f42c3: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5f42c5: jmp 0x5f42d0
  goto L_005f42d0;
L_005f42c7:;
  // 0x5f42c7: mov esi, dword ptr [0xbcc740]
  esi=(uint32_t)(R32((uint32_t)(0xbcc740u)));
  // 0x5f42cd: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_005f42d0:;
  // 0x5f42d0: mov dl, byte ptr [eax]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x5f42d2: mov byte ptr [ecx + esi], dl
  W8((uint32_t)(ecx+esi),(edx&0xffu));
  // 0x5f42d5: mov dl, byte ptr [eax + 4]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x4u)))&0xffu);
  // 0x5f42d8: mov esi, dword ptr [0xbcc740]
  esi=(uint32_t)(R32((uint32_t)(0xbcc740u)));
  // 0x5f42de: mov byte ptr [ecx + esi + 1], dl
  W8((uint32_t)(ecx+esi+0x1u),(edx&0xffu));
  // 0x5f42e2: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5f42e6: add eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5f42e9: add ecx, 2
  { uint32_t a=ecx, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5f42ec: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f42ee: jne 0x5f42c7
  if ((fa!=fb)) goto L_005f42c7;
  // 0x5f42f0: mov edi, dword ptr [esp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
L_005f42f4:;
  // 0x5f42f4: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5f42f8: cmp eax, dword ptr [esp + 0x24]
  { uint32_t a=eax, b=R32((uint32_t)(esp+0x24u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f42fc: je 0x5f432e
  if ((fa==fb)) goto L_005f432e;
  // 0x5f42fe: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_005f4300:;
  // 0x5f4300: mov dl, byte ptr [eax]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x5f4302: mov esi, dword ptr [0xbcc738]
  esi=(uint32_t)(R32((uint32_t)(0xbcc738u)));
  // 0x5f4308: mov byte ptr [ecx + esi], dl
  W8((uint32_t)(ecx+esi),(edx&0xffu));
  // 0x5f430b: mov dl, byte ptr [eax + 4]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x4u)))&0xffu);
  // 0x5f430e: mov esi, dword ptr [0xbcc738]
  esi=(uint32_t)(R32((uint32_t)(0xbcc738u)));
  // 0x5f4314: mov byte ptr [ecx + esi + 1], dl
  W8((uint32_t)(ecx+esi+0x1u),(edx&0xffu));
  // 0x5f4318: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5f431c: add eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5f431f: add ecx, 2
  { uint32_t a=ecx, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5f4322: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f4324: jne 0x5f4300
  if ((fa!=fb)) goto L_005f4300;
  // 0x5f4326: mov edi, dword ptr [esp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5f432a: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
L_005f432e:;
  // 0x5f432e: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f4330: je 0x5f433b
  if ((fa==fb)) goto L_005f433b;
  // 0x5f4332: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f4333: call 0x66205d
  esp-=4; W32(esp,0x5f4338u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f4338: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005f433b:;
  // 0x5f433b: cmp edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f433d: je 0x5f4384
  if ((fa==fb)) goto L_005f4384;
  // 0x5f433f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5f4340: jmp 0x5f437c
  goto L_005f437c;
L_005f4342:;
  // 0x5f4342: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f4343: call 0x662832
  esp-=4; W32(esp,0x5f4348u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f4348: mov eax, dword ptr [0xbcc738]
  eax=(uint32_t)(R32((uint32_t)(0xbcc738u)));
  // 0x5f434d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f434e: call 0x662832
  esp-=4; W32(esp,0x5f4353u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f4353: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5f4357: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f435a: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f435c: mov dword ptr [0xbcc740], ebx
  W32((uint32_t)(0xbcc740u),ebx);
  // 0x5f4362: mov dword ptr [0xbcc738], ebx
  W32((uint32_t)(0xbcc738u),ebx);
  // 0x5f4368: je 0x5f4373
  if ((fa==fb)) goto L_005f4373;
  // 0x5f436a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f436b: call 0x66205d
  esp-=4; W32(esp,0x5f4370u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f4370: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005f4373:;
  // 0x5f4373: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5f4377: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f4379: je 0x5f4384
  if ((fa==fb)) goto L_005f4384;
  // 0x5f437b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
L_005f437c:;
  // 0x5f437c: call 0x66205d
  esp-=4; W32(esp,0x5f4381u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f4381: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005f4384:;
  // 0x5f4384: mov ecx, dword ptr [esp + 0x103c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x103cu)));
  // 0x5f438b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f438c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f438d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5f438e: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x5f4395: add esp, 0x103c
  { uint32_t a=esp, b=0x103cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f439b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f43a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f43a0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f43a1: push 0x698828
  { uint32_t v=0x698828u; esp-=4; W32(esp,v); }
  // 0x5f43a6: push 0x699238
  { uint32_t v=0x699238u; esp-=4; W32(esp,v); }
  // 0x5f43ab: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f43ad: call 0x5f1200
  esp-=4; W32(esp,0x5f43b2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1200(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f43b2: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f43b5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f43b6: call 0x6648ab
  esp-=4; W32(esp,0x5f43bbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006648ab(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f43bb: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5f43bd: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f43c0: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f43c2: jne 0x5f43cb
  if ((fr!=0)) goto L_005f43cb;
  // 0x5f43c4: call 0x5f3460
  esp-=4; W32(esp,0x5f43c9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f3460(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f43c9: jmp 0x5f43da
  goto L_005f43da;
L_005f43cb:;
  // 0x5f43cb: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f43cc: call 0x5f3ff0
  esp-=4; W32(esp,0x5f43d1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f3ff0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f43d1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f43d2: call 0x6647fe
  esp-=4; W32(esp,0x5f43d7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006647fe(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f43d7: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005f43da:;
  // 0x5f43da: call 0x5f35e0
  esp-=4; W32(esp,0x5f43dfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f35e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f43df: mov eax, dword ptr [0xbcc740]
  eax=(uint32_t)(R32((uint32_t)(0xbcc740u)));
  // 0x5f43e4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f43e5: call 0x662832
  esp-=4; W32(esp,0x5f43eau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f43ea: mov ecx, dword ptr [0xbcc738]
  ecx=(uint32_t)(R32((uint32_t)(0xbcc738u)));
  // 0x5f43f0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f43f1: call 0x662832
  esp-=4; W32(esp,0x5f43f6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f43f6: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f43f9: mov dword ptr [0xbcc740], 0
  W32((uint32_t)(0xbcc740u),0x0u);
  // 0x5f4403: mov dword ptr [0xbcc738], 0
  W32((uint32_t)(0xbcc738u),0x0u);
  // 0x5f440d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f440e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f4410(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f4410: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f4412: call 0x5ff130
  esp-=4; W32(esp,0x5f4417u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ff130(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f4417: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f441a: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5f441f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f4420(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f4420: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f4422: call 0x601370
  esp-=4; W32(esp,0x5f4427u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f4427: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f442a: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5f442f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f4430(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f4430: call 0x6098c0
  esp-=4; W32(esp,0x5f4435u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006098c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f4435: call 0x5f4860
  esp-=4; W32(esp,0x5f443au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f4860(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f443a: jmp 0x603190
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00603190(c); return;
}

void F_005f4440(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f4440: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f4443: mov eax, dword ptr [0x72a774]
  eax=(uint32_t)(R32((uint32_t)(0x72a774u)));
  // 0x5f4448: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f444a: mov dword ptr [esp], ecx
  W32((uint32_t)(esp),ecx);
  // 0x5f444e: test dword ptr [esp], 0x10000
  { uint32_t r=R32((uint32_t)(esp))&0x10000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f4456: jne 0x5f4469
  if ((fr!=0)) goto L_005f4469;
  // 0x5f4458: mov edx, dword ptr [esp]
  edx=(uint32_t)(R32((uint32_t)(esp)));
  // 0x5f445c: mov eax, dword ptr [0x72a778]
  eax=(uint32_t)(R32((uint32_t)(0x72a778u)));
  // 0x5f4461: or edx, 0x10000
  { uint32_t r=edx|0x10000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5f4467: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
L_005f4469:;
  // 0x5f4469: mov eax, dword ptr [0x72a70c]
  eax=(uint32_t)(R32((uint32_t)(0x72a70cu)));
  // 0x5f446e: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f4470: mov edx, dword ptr [0x72a6cc]
  edx=(uint32_t)(R32((uint32_t)(0x72a6ccu)));
  // 0x5f4476: mov dword ptr [esp + 4], ecx
  W32((uint32_t)(esp+0x4u),ecx);
  // 0x5f447a: mov ecx, dword ptr [edx]
  ecx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x5f447c: mov dword ptr [esp + 8], ecx
  W32((uint32_t)(esp+0x8u),ecx);
  // 0x5f4480: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5f4484: and edx, 0xfffffeff
  { uint32_t r=edx&0xfffffeffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5f448a: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x5f448c: mov eax, dword ptr [esp]
  eax=(uint32_t)(R32((uint32_t)(esp)));
  // 0x5f4490: mov ecx, dword ptr [0x72a778]
  ecx=(uint32_t)(R32((uint32_t)(0x72a778u)));
  // 0x5f4496: and eax, 0xfffeffff
  { uint32_t r=eax&0xfffeffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f449b: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x5f449d: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f44a0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f44c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f44c0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f44c1: call 0x678810
  esp-=4; W32(esp,0x5f44c6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678810(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f44c6: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5f44c8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f44c9: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5f44cb: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f44cd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f44ce: call 0x678800
  esp-=4; W32(esp,0x5f44d3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f44d3: mov eax, dword ptr [0x72a700]
  eax=(uint32_t)(R32((uint32_t)(0x72a700u)));
  // 0x5f44d8: mov dword ptr [eax], 0xfffffeff
  W32((uint32_t)(eax),0xfffffeffu);
  // 0x5f44de: mov ecx, dword ptr [0x72a700]
  ecx=(uint32_t)(R32((uint32_t)(0x72a700u)));
  // 0x5f44e4: mov dword ptr [ecx + 4], esi
  W32((uint32_t)(ecx+0x4u),esi);
  // 0x5f44e7: mov edx, dword ptr [0x72a708]
  edx=(uint32_t)(R32((uint32_t)(0x72a708u)));
  // 0x5f44ed: mov dword ptr [edx], esi
  W32((uint32_t)(edx),esi);
  // 0x5f44ef: mov eax, dword ptr [0x72a708]
  eax=(uint32_t)(R32((uint32_t)(0x72a708u)));
  // 0x5f44f4: mov dword ptr [eax + 4], esi
  W32((uint32_t)(eax+0x4u),esi);
  // 0x5f44f7: mov ecx, dword ptr [0x72a6fc]
  ecx=(uint32_t)(R32((uint32_t)(0x72a6fcu)));
  // 0x5f44fd: mov dword ptr [ecx], 3
  W32((uint32_t)(ecx),0x3u);
  // 0x5f4503: mov edx, dword ptr [0x72a6fc]
  edx=(uint32_t)(R32((uint32_t)(0x72a6fcu)));
  // 0x5f4509: mov dword ptr [edx + 4], esi
  W32((uint32_t)(edx+0x4u),esi);
  // 0x5f450c: mov eax, dword ptr [0x72a77c]
  eax=(uint32_t)(R32((uint32_t)(0x72a77cu)));
  // 0x5f4511: mov dword ptr [eax], 4
  W32((uint32_t)(eax),0x4u);
  // 0x5f4517: mov ecx, dword ptr [0x72a6d4]
  ecx=(uint32_t)(R32((uint32_t)(0x72a6d4u)));
  // 0x5f451d: mov dword ptr [ecx], 0x7e
  W32((uint32_t)(ecx),0x7eu);
  // 0x5f4523: mov edx, dword ptr [0x72a6d4]
  edx=(uint32_t)(R32((uint32_t)(0x72a6d4u)));
  // 0x5f4529: mov dword ptr [edx + 4], esi
  W32((uint32_t)(edx+0x4u),esi);
  // 0x5f452c: mov eax, dword ptr [0x72a6d8]
  eax=(uint32_t)(R32((uint32_t)(0x72a6d8u)));
  // 0x5f4531: mov dword ptr [eax], 1
  W32((uint32_t)(eax),0x1u);
  // 0x5f4537: mov ecx, dword ptr [0x72a6d8]
  ecx=(uint32_t)(R32((uint32_t)(0x72a6d8u)));
  // 0x5f453d: mov dword ptr [ecx + 4], esi
  W32((uint32_t)(ecx+0x4u),esi);
  // 0x5f4540: mov edx, dword ptr [0x72a6e4]
  edx=(uint32_t)(R32((uint32_t)(0x72a6e4u)));
  // 0x5f4546: mov dword ptr [edx], 0x9000
  W32((uint32_t)(edx),0x9000u);
  // 0x5f454c: mov eax, dword ptr [0x72a6e4]
  eax=(uint32_t)(R32((uint32_t)(0x72a6e4u)));
  // 0x5f4551: mov dword ptr [eax + 4], 0x10000
  W32((uint32_t)(eax+0x4u),0x10000u);
  // 0x5f4558: mov ecx, dword ptr [0x72a6e8]
  ecx=(uint32_t)(R32((uint32_t)(0x72a6e8u)));
  // 0x5f455e: mov dword ptr [ecx], 0x203228c
  W32((uint32_t)(ecx),0x203228cu);
  // 0x5f4564: mov edx, dword ptr [0x72a6e8]
  edx=(uint32_t)(R32((uint32_t)(0x72a6e8u)));
  // 0x5f456a: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f456d: mov dword ptr [edx + 4], esi
  W32((uint32_t)(edx+0x4u),esi);
  // 0x5f4570: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f4571: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f45d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f45d0: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f45d2: call 0x678880
  esp-=4; W32(esp,0x5f45d7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678880(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f45d7: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f45da: call 0x5f44c0
  esp-=4; W32(esp,0x5f45dfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f44c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f45df: mov eax, dword ptr [0x72a794]
  eax=(uint32_t)(R32((uint32_t)(0x72a794u)));
  // 0x5f45e4: mov dword ptr [eax], 0
  W32((uint32_t)(eax),0x0u);
  // 0x5f45ea: mov ecx, dword ptr [0x72a790]
  ecx=(uint32_t)(R32((uint32_t)(0x72a790u)));
  // 0x5f45f0: mov dword ptr [ecx], 6
  W32((uint32_t)(ecx),0x6u);
  // 0x5f45f6: mov edx, dword ptr [0x72a690]
  edx=(uint32_t)(R32((uint32_t)(0x72a690u)));
  // 0x5f45fc: mov dword ptr [edx], 0x83
  W32((uint32_t)(edx),0x83u);
  // 0x5f4602: mov eax, dword ptr [0x72a6a0]
  eax=(uint32_t)(R32((uint32_t)(0x72a6a0u)));
  // 0x5f4607: mov dword ptr [eax], 0x83
  W32((uint32_t)(eax),0x83u);
  // 0x5f460d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f4610(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f4610: mov eax, dword ptr [0x72a794]
  eax=(uint32_t)(R32((uint32_t)(0x72a794u)));
  // 0x5f4615: mov dword ptr [eax], 0
  W32((uint32_t)(eax),0x0u);
  // 0x5f461b: mov ecx, dword ptr [0x72a790]
  ecx=(uint32_t)(R32((uint32_t)(0x72a790u)));
  // 0x5f4621: mov dword ptr [ecx], 6
  W32((uint32_t)(ecx),0x6u);
  // 0x5f4627: jmp 0x5f4440
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f4440(c); return;
}

void F_005f4630(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f4630: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5f4634: cmp eax, 5
  { uint32_t a=eax, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f4637: jg 0x5f464d
  if (((int32_t)fa>(int32_t)fb)) goto L_005f464d;
  // 0x5f4639: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f463a: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5f463e: push 0x699278
  { uint32_t v=0x699278u; esp-=4; W32(esp,v); }
  // 0x5f4643: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f4644: call 0x663cc0
  esp-=4; W32(esp,0x5f4649u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00663cc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f4649: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f464c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005f464d:;
  // 0x5f464d: cmp eax, 7
  { uint32_t a=eax, b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f4650: jg 0x5f4669
  if (((int32_t)fa>(int32_t)fb)) goto L_005f4669;
  // 0x5f4652: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5f4656: add eax, -6
  { uint32_t a=eax, b=0xfffffffau; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5f4659: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f465a: push 0x69926c
  { uint32_t v=0x69926cu; esp-=4; W32(esp,v); }
  // 0x5f465f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f4660: call 0x663cc0
  esp-=4; W32(esp,0x5f4665u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00663cc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f4665: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f4668: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005f4669:;
  // 0x5f4669: cmp eax, 0xb
  { uint32_t a=eax, b=0xbu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f466c: jg 0x5f4685
  if (((int32_t)fa>(int32_t)fb)) goto L_005f4685;
  // 0x5f466e: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5f4672: add eax, -8
  { uint32_t a=eax, b=0xfffffff8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5f4675: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f4676: push 0x6984f0
  { uint32_t v=0x6984f0u; esp-=4; W32(esp,v); }
  // 0x5f467b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5f467c: call 0x663cc0
  esp-=4; W32(esp,0x5f4681u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00663cc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f4681: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f4684: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005f4685:;
  // 0x5f4685: add eax, -0xc
  { uint32_t a=eax, b=0xfffffff4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5f4688: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f4689: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5f468d: push 0x699260
  { uint32_t v=0x699260u; esp-=4; W32(esp,v); }
  // 0x5f4692: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f4693: call 0x663cc0
  esp-=4; W32(esp,0x5f4698u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00663cc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f4698: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f469b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f46a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f46a0: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f46a3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f46a4: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5f46a8: lea eax, [esp + 7]
  eax=(uint32_t)((uint32_t)(esp+0x7u));
  // 0x5f46ac: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f46ad: lea ecx, [esp + 0xc]
  ecx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x5f46b1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f46b2: push 0x6992a8
  { uint32_t v=0x6992a8u; esp-=4; W32(esp,v); }
  // 0x5f46b7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f46b8: call 0x6628a3
  esp-=4; W32(esp,0x5f46bdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006628a3(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f46bd: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f46c0: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f46c3: jne 0x5f46d6
  if ((fa!=fb)) goto L_005f46d6;
  // 0x5f46c5: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5f46c9: cmp eax, 6
  { uint32_t a=eax, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f46cc: jb 0x5f46d1
  if ((fa<fb)) goto L_005f46d1;
L_005f46ce:;
  // 0x5f46ce: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_005f46d1:;
  // 0x5f46d1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f46d2: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f46d5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005f46d6:;
  // 0x5f46d6: lea edx, [esp + 7]
  edx=(uint32_t)((uint32_t)(esp+0x7u));
  // 0x5f46da: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5f46db: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x5f46df: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f46e0: push 0x69929c
  { uint32_t v=0x69929cu; esp-=4; W32(esp,v); }
  // 0x5f46e5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f46e6: call 0x6628a3
  esp-=4; W32(esp,0x5f46ebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006628a3(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f46eb: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f46ee: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f46f1: jne 0x5f4704
  if ((fa!=fb)) goto L_005f4704;
  // 0x5f46f3: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5f46f7: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f46fa: jae 0x5f46ce
  if ((fa>=fb)) goto L_005f46ce;
  // 0x5f46fc: add eax, 6
  { uint32_t a=eax, b=0x6u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5f46ff: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f4700: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f4703: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005f4704:;
  // 0x5f4704: lea ecx, [esp + 7]
  ecx=(uint32_t)((uint32_t)(esp+0x7u));
  // 0x5f4708: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f4709: lea edx, [esp + 0xc]
  edx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x5f470d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5f470e: push 0x699290
  { uint32_t v=0x699290u; esp-=4; W32(esp,v); }
  // 0x5f4713: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f4714: call 0x6628a3
  esp-=4; W32(esp,0x5f4719u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006628a3(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f4719: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f471c: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f471f: jne 0x5f4732
  if ((fa!=fb)) goto L_005f4732;
  // 0x5f4721: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5f4725: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f4728: jae 0x5f46ce
  if ((fa>=fb)) goto L_005f46ce;
  // 0x5f472a: add eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5f472d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f472e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f4731: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005f4732:;
  // 0x5f4732: lea eax, [esp + 7]
  eax=(uint32_t)((uint32_t)(esp+0x7u));
  // 0x5f4736: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f4737: lea ecx, [esp + 0xc]
  ecx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x5f473b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f473c: push 0x699284
  { uint32_t v=0x699284u; esp-=4; W32(esp,v); }
  // 0x5f4741: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f4742: call 0x6628a3
  esp-=4; W32(esp,0x5f4747u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006628a3(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f4747: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f474a: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f474d: jne 0x5f46ce
  if ((fa!=fb)) goto L_005f46ce;
  // 0x5f4753: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5f4757: cmp eax, 0x20
  { uint32_t a=eax, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f475a: jae 0x5f46ce
  if ((fa>=fb)) goto L_005f46ce;
  // 0x5f4760: add eax, 0xc
  { uint32_t a=eax, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5f4763: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f4764: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f4767: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f4770(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f4770: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f4772: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f4780(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f4780: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f4782: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f47a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f47a0: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5f47a5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f47b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f47b0: sub esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f47b3: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5f47b7: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5f47bb: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5f47bf: mov dword ptr [esp + 8], eax
  W32((uint32_t)(esp+0x8u),eax);
  // 0x5f47c3: lea eax, [esp]
  eax=(uint32_t)((uint32_t)(esp));
  // 0x5f47c7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f47c8: mov dword ptr [esp + 8], ecx
  W32((uint32_t)(esp+0x8u),ecx);
  // 0x5f47cc: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x5f47d0: call 0x609910
  esp-=4; W32(esp,0x5f47d5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00609910(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f47d5: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f47d8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f4830(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f4830: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f4832: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f4840(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f4840: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f4842: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f4860(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f4860: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f4870(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f4870: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f4871: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5f4872: mov edi, ecx
  edi=(uint32_t)(ecx);
  // 0x5f4874: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_005f4876:;
  // 0x5f4876: mov eax, dword ptr [edi + esi*4]
  eax=(uint32_t)(R32((uint32_t)(edi+esi*4u)));
  // 0x5f4879: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f487b: je 0x5f4883
  if ((fr==0)) goto L_005f4883;
  // 0x5f487d: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f487f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f4880: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x5f4883u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_005f4883:;
  // 0x5f4883: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5f4884: cmp esi, 2
  { uint32_t a=esi, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f4887: jb 0x5f4876
  if ((fa<fb)) goto L_005f4876;
  // 0x5f4889: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f488a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f488b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f48b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f48b0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5f48b1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f48b2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5f48b3: mov ebx, 0xc007a4
  ebx=(uint32_t)(0xc007a4u);
  // 0x5f48b8: jmp 0x5f48c0
  goto L_005f48c0;
L_005f48c0:;
  // 0x5f48c0: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x5f48c2: mov edi, 2
  edi=(uint32_t)(0x2u);
L_005f48c7:;
  // 0x5f48c7: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5f48c9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f48cb: je 0x5f48d3
  if ((fr==0)) goto L_005f48d3;
  // 0x5f48cd: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f48cf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f48d0: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x5f48d3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_005f48d3:;
  // 0x5f48d3: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5f48d6: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5f48d7: jne 0x5f48c7
  if (!zf) goto L_005f48c7;
  // 0x5f48d9: add ebx, 0x14
  { uint32_t a=ebx, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5f48dc: cmp ebx, 0xc007e0
  { uint32_t a=ebx, b=0xc007e0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f48e2: jl 0x5f48c0
  if (((int32_t)fa<(int32_t)fb)) goto L_005f48c0;
  // 0x5f48e4: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f48e6: mov ecx, 0xf
  ecx=(uint32_t)(0xfu);
  // 0x5f48eb: mov edi, 0xc007a4
  edi=(uint32_t)(0xc007a4u);
  // 0x5f48f0: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x5f48f2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f48f3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f48f4: mov byte ptr [0xc00844], al
  W8((uint32_t)(0xc00844u),(eax&0xffu));
  // 0x5f48f9: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5f48fa: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f4900(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f4900: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f4901: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5f4902: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5f4903: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f4904: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5f4905: mov ebx, 0xc007a4
  ebx=(uint32_t)(0xc007a4u);
  // 0x5f490a: mov esi, 0x72153c
  esi=(uint32_t)(0x72153cu);
  // 0x5f490f: nop 
L_005f4910:;
  // 0x5f4910: mov dword ptr [esp + 0x10], 0
  W32((uint32_t)(esp+0x10u),0x0u);
  // 0x5f4918: mov edi, ebx
  edi=(uint32_t)(ebx);
  // 0x5f491a: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_005f4920:;
  // 0x5f4920: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5f4922: mov ebp, dword ptr [esi + 4]
  ebp=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5f4925: mov ecx, dword ptr [0x72c610]
  ecx=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f492b: imul ebp, eax
  { int64_t p=(int64_t)(int32_t)ebp*(int32_t)eax; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebp=(uint32_t)(r); }
  // 0x5f492e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5f492f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f4931: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f4933: push 0x208
  { uint32_t v=0x208u; esp-=4; W32(esp,v); }
  // 0x5f4938: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5f4939: mov dword ptr [ebx + 8], eax
  W32((uint32_t)(ebx+0x8u),eax);
  // 0x5f493c: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x5f493e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f493f: call dword ptr [edx + 0x5c]
  { uint32_t t=R32((uint32_t)(edx+0x5cu)); esp-=4; W32(esp,0x5f4942u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f4942: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f4944: jl 0x5f496c
  if ((((fr>>31)&1u))) goto L_005f496c;
  // 0x5f4946: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5f494a: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f494b: add edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5f494e: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f4951: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x5f4955: jl 0x5f4920
  if (((int32_t)fa<(int32_t)fb)) goto L_005f4920;
  // 0x5f4957: add esi, 8
  { uint32_t a=esi, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5f495a: add ebx, 0x14
  { uint32_t a=ebx, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5f495d: cmp esi, 0x721554
  { uint32_t a=esi, b=0x721554u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f4963: jl 0x5f4910
  if (((int32_t)fa<(int32_t)fb)) goto L_005f4910;
  // 0x5f4965: mov byte ptr [0xc00844], 1
  W8((uint32_t)(0xc00844u),0x1u);
L_005f496c:;
  // 0x5f496c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f496d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f496e: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5f496f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5f4970: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5f4971: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f4980(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f4980: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5f4982: mov dword ptr [0xc007a0], ecx
  W32((uint32_t)(0xc007a0u),ecx);
  // 0x5f4988: mov eax, 0xc007b4
  eax=(uint32_t)(0xc007b4u);
  // 0x5f498d: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_005f4990:;
  // 0x5f4990: mov dl, byte ptr [eax]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x5f4992: dec dl
  { uint32_t a=(edx&0xffu); uint32_t r=(a-1u)&0xffu; of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); edx=(edx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5f4994: and dl, 1
  { uint32_t r=(edx&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); edx=(edx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5f4997: mov dword ptr [eax - 4], ecx
  W32((uint32_t)(eax+0xfffffffcu),ecx);
  // 0x5f499a: mov byte ptr [eax], dl
  W8((uint32_t)(eax),(edx&0xffu));
  // 0x5f499c: add eax, 0x14
  { uint32_t a=eax, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5f499f: cmp eax, 0xc007f0
  { uint32_t a=eax, b=0xc007f0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f49a4: jl 0x5f4990
  if (((int32_t)fa<(int32_t)fb)) goto L_005f4990;
  // 0x5f49a6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f49b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f49b0: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5f49b4: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5f49b8: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f49ba: sub eax, dword ptr [ecx]
  { uint32_t a=eax, b=R32((uint32_t)(ecx)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5f49bc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f49c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f49c0: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f49c5: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f49c7: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f49c9: push 0x16
  { uint32_t v=0x16u; esp-=4; W32(esp,v); }
  // 0x5f49cb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f49cc: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f49d2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f49d2: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f49d7: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f49d9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f49db: push 0x1c
  { uint32_t v=0x1cu; esp-=4; W32(esp,v); }
  // 0x5f49dd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f49de: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f49e4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f49e4: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f49e9: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f49eb: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f49ed: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x5f49ef: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f49f0: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f49f6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f49f6: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f49fb: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f49fd: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f49ff: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x5f4a01: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f4a02: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f4a08u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f4a08: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f4a0d: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f4a0f: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x5f4a11: push 0x19
  { uint32_t v=0x19u; esp-=4; W32(esp,v); }
  // 0x5f4a13: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f4a14: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f4a1au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f4a1a: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f4a1f: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f4a21: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f4a23: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x5f4a25: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f4a26: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f4a2cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f4a2c: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f4a31: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f4a33: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f4a35: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x5f4a37: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f4a38: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f4a3eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f4a3e: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f4a43: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f4a45: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f4a47: push 0xab
  { uint32_t v=0xabu; esp-=4; W32(esp,v); }
  // 0x5f4a4c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f4a4d: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f4a53u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f4a53: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f4a58: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f4a5a: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x5f4a5c: push 0xa8
  { uint32_t v=0xa8u; esp-=4; W32(esp,v); }
  // 0x5f4a61: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f4a62: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f4a68u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f4a68: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f4a6d: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f4a6f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f4a71: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x5f4a73: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f4a74: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f4a7au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f4a7a: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f4a7f: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f4a81: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f4a83: push 0x37
  { uint32_t v=0x37u; esp-=4; W32(esp,v); }
  // 0x5f4a85: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f4a86: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f4a8cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f4a8c: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f4a91: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f4a93: push 0xfffffff
  { uint32_t v=0xfffffffu; esp-=4; W32(esp,v); }
  // 0x5f4a98: push 0x3b
  { uint32_t v=0x3bu; esp-=4; W32(esp,v); }
  // 0x5f4a9a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f4a9b: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f4aa1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f4aa1: mov byte ptr [0xc00845], 1
  W8((uint32_t)(0xc00845u),0x1u);
  // 0x5f4aa8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f4ab0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f4ab0: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f4ab5: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f4ab7: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f4ab9: push 0x16
  { uint32_t v=0x16u; esp-=4; W32(esp,v); }
  // 0x5f4abb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f4abc: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f4ac2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f4ac2: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f4ac7: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f4ac9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f4acb: push 0x1c
  { uint32_t v=0x1cu; esp-=4; W32(esp,v); }
  // 0x5f4acd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f4ace: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f4ad4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f4ad4: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f4ad9: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f4adb: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f4add: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x5f4adf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f4ae0: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f4ae6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f4ae6: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f4aeb: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f4aed: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f4aef: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x5f4af1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f4af2: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f4af8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f4af8: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f4afd: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f4aff: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x5f4b01: push 0x19
  { uint32_t v=0x19u; esp-=4; W32(esp,v); }
  // 0x5f4b03: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f4b04: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f4b0au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f4b0a: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f4b0f: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f4b11: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f4b13: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x5f4b15: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f4b16: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f4b1cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f4b1c: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f4b21: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f4b23: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f4b25: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x5f4b27: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f4b28: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f4b2eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f4b2e: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f4b33: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f4b35: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5f4b37: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x5f4b39: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f4b3a: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f4b40u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f4b40: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f4b45: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f4b47: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x5f4b49: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x5f4b4b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f4b4c: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f4b52u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f4b52: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f4b57: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f4b59: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f4b5b: push 0xab
  { uint32_t v=0xabu; esp-=4; W32(esp,v); }
  // 0x5f4b60: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f4b61: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f4b67u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f4b67: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f4b6c: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f4b6e: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x5f4b70: push 0xa8
  { uint32_t v=0xa8u; esp-=4; W32(esp,v); }
  // 0x5f4b75: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f4b76: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f4b7cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f4b7c: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f4b81: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f4b83: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f4b85: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x5f4b87: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f4b88: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f4b8eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f4b8e: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f4b93: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f4b95: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f4b97: push 0x37
  { uint32_t v=0x37u; esp-=4; W32(esp,v); }
  // 0x5f4b99: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f4b9a: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f4ba0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f4ba0: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f4ba5: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f4ba7: push 0xfffffff
  { uint32_t v=0xfffffffu; esp-=4; W32(esp,v); }
  // 0x5f4bac: push 0x3b
  { uint32_t v=0x3bu; esp-=4; W32(esp,v); }
  // 0x5f4bae: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f4baf: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f4bb5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f4bb5: mov byte ptr [0xc00845], 1
  W8((uint32_t)(0xc00845u),0x1u);
  // 0x5f4bbc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f4bc0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f4bc0: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f4bc5: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f4bc7: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f4bc9: push 0x16
  { uint32_t v=0x16u; esp-=4; W32(esp,v); }
  // 0x5f4bcb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f4bcc: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f4bd2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f4bd2: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f4bd7: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f4bd9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f4bdb: push 0x1c
  { uint32_t v=0x1cu; esp-=4; W32(esp,v); }
  // 0x5f4bdd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f4bde: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f4be4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f4be4: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f4be9: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f4beb: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f4bed: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x5f4bef: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f4bf0: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f4bf6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f4bf6: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f4bfb: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f4bfd: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f4bff: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x5f4c01: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f4c02: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f4c08u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f4c08: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f4c0d: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f4c0f: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x5f4c11: push 0x19
  { uint32_t v=0x19u; esp-=4; W32(esp,v); }
  // 0x5f4c13: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f4c14: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f4c1au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f4c1a: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f4c1f: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f4c21: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f4c23: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x5f4c25: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f4c26: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f4c2cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f4c2c: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f4c31: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f4c33: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f4c35: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x5f4c37: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f4c38: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f4c3eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f4c3e: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f4c43: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f4c45: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5f4c47: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x5f4c49: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f4c4a: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f4c50u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f4c50: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f4c55: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f4c57: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5f4c59: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x5f4c5b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f4c5c: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f4c62u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f4c62: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f4c67: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f4c69: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f4c6b: push 0xab
  { uint32_t v=0xabu; esp-=4; W32(esp,v); }
  // 0x5f4c70: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f4c71: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f4c77u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f4c77: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f4c7c: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f4c7e: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x5f4c80: push 0xa8
  { uint32_t v=0xa8u; esp-=4; W32(esp,v); }
  // 0x5f4c85: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f4c86: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f4c8cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f4c8c: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f4c91: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f4c93: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f4c95: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x5f4c97: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f4c98: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f4c9eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f4c9e: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f4ca3: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f4ca5: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f4ca7: push 0x37
  { uint32_t v=0x37u; esp-=4; W32(esp,v); }
  // 0x5f4ca9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f4caa: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f4cb0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f4cb0: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f4cb5: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f4cb7: push 0xfffffff
  { uint32_t v=0xfffffffu; esp-=4; W32(esp,v); }
  // 0x5f4cbc: push 0x3b
  { uint32_t v=0x3bu; esp-=4; W32(esp,v); }
  // 0x5f4cbe: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f4cbf: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f4cc5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f4cc5: mov byte ptr [0xc00845], 1
  W8((uint32_t)(0xc00845u),0x1u);
  // 0x5f4ccc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f4cd0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f4cd0: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f4cd5: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f4cd7: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f4cd9: push 0x16
  { uint32_t v=0x16u; esp-=4; W32(esp,v); }
  // 0x5f4cdb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f4cdc: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f4ce2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f4ce2: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f4ce7: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f4ce9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f4ceb: push 0x1c
  { uint32_t v=0x1cu; esp-=4; W32(esp,v); }
  // 0x5f4ced: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f4cee: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f4cf4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f4cf4: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f4cf9: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f4cfb: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f4cfd: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x5f4cff: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f4d00: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f4d06u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f4d06: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f4d0b: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f4d0d: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f4d0f: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x5f4d11: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f4d12: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f4d18u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f4d18: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f4d1d: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f4d1f: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x5f4d21: push 0x19
  { uint32_t v=0x19u; esp-=4; W32(esp,v); }
  // 0x5f4d23: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f4d24: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f4d2au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f4d2a: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f4d2f: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f4d31: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f4d33: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x5f4d35: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f4d36: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f4d3cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f4d3c: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f4d41: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f4d43: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f4d45: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x5f4d47: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f4d48: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f4d4eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f4d4e: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f4d53: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f4d55: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x5f4d57: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x5f4d59: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f4d5a: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f4d60u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f4d60: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f4d65: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f4d67: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5f4d69: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x5f4d6b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f4d6c: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f4d72u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f4d72: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f4d77: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f4d79: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f4d7b: push 0xab
  { uint32_t v=0xabu; esp-=4; W32(esp,v); }
  // 0x5f4d80: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f4d81: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f4d87u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f4d87: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f4d8c: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f4d8e: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x5f4d90: push 0xa8
  { uint32_t v=0xa8u; esp-=4; W32(esp,v); }
  // 0x5f4d95: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f4d96: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f4d9cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f4d9c: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f4da1: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f4da3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f4da5: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x5f4da7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f4da8: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f4daeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f4dae: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f4db3: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f4db5: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f4db7: push 0x37
  { uint32_t v=0x37u; esp-=4; W32(esp,v); }
  // 0x5f4db9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f4dba: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f4dc0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f4dc0: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f4dc5: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f4dc7: push 0xfffffff
  { uint32_t v=0xfffffffu; esp-=4; W32(esp,v); }
  // 0x5f4dcc: push 0x3b
  { uint32_t v=0x3bu; esp-=4; W32(esp,v); }
  // 0x5f4dce: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f4dcf: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f4dd5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f4dd5: mov byte ptr [0xc00845], 1
  W8((uint32_t)(0xc00845u),0x1u);
  // 0x5f4ddc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f4de0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f4de0: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f4de5: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f4de7: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f4de9: push 0x16
  { uint32_t v=0x16u; esp-=4; W32(esp,v); }
  // 0x5f4deb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f4dec: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f4df2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f4df2: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f4df7: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f4df9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f4dfb: push 0x1c
  { uint32_t v=0x1cu; esp-=4; W32(esp,v); }
  // 0x5f4dfd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f4dfe: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f4e04u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f4e04: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f4e09: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f4e0b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f4e0d: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x5f4e0f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f4e10: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f4e16u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f4e16: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f4e1b: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f4e1d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f4e1f: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x5f4e21: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f4e22: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f4e28u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f4e28: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f4e2d: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f4e2f: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x5f4e31: push 0x19
  { uint32_t v=0x19u; esp-=4; W32(esp,v); }
  // 0x5f4e33: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f4e34: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f4e3au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f4e3a: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f4e3f: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f4e41: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f4e43: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x5f4e45: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f4e46: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f4e4cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f4e4c: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f4e51: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f4e53: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f4e55: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x5f4e57: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f4e58: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f4e5eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f4e5e: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f4e63: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f4e65: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f4e67: push 0xab
  { uint32_t v=0xabu; esp-=4; W32(esp,v); }
  // 0x5f4e6c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f4e6d: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f4e73u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f4e73: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f4e78: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f4e7a: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x5f4e7c: push 0xa8
  { uint32_t v=0xa8u; esp-=4; W32(esp,v); }
  // 0x5f4e81: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f4e82: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f4e88u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f4e88: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f4e8d: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f4e8f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f4e91: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x5f4e93: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f4e94: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f4e9au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f4e9a: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f4e9f: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f4ea1: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f4ea3: push 0x37
  { uint32_t v=0x37u; esp-=4; W32(esp,v); }
  // 0x5f4ea5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f4ea6: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f4eacu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f4eac: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f4eb1: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f4eb3: push 0xfffffff
  { uint32_t v=0xfffffffu; esp-=4; W32(esp,v); }
  // 0x5f4eb8: push 0x3b
  { uint32_t v=0x3bu; esp-=4; W32(esp,v); }
  // 0x5f4eba: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f4ebb: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f4ec1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f4ec1: mov byte ptr [0xc00845], 1
  W8((uint32_t)(0xc00845u),0x1u);
  // 0x5f4ec8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f4ed0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f4ed0: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f4ed5: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f4ed7: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5f4ed9: push 0x16
  { uint32_t v=0x16u; esp-=4; W32(esp,v); }
  // 0x5f4edb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f4edc: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f4ee2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f4ee2: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f4ee7: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f4ee9: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f4eeb: push 0x1c
  { uint32_t v=0x1cu; esp-=4; W32(esp,v); }
  // 0x5f4eed: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f4eee: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f4ef4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f4ef4: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f4ef9: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f4efb: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f4efd: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x5f4eff: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f4f00: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f4f06u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f4f06: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f4f0b: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f4f0d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f4f0f: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x5f4f11: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f4f12: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f4f18u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f4f18: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f4f1d: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f4f1f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f4f21: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x5f4f23: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f4f24: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f4f2au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f4f2a: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f4f2f: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f4f31: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f4f33: push 0xab
  { uint32_t v=0xabu; esp-=4; W32(esp,v); }
  // 0x5f4f38: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f4f39: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f4f3fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f4f3f: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f4f44: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f4f46: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x5f4f48: push 0xa8
  { uint32_t v=0xa8u; esp-=4; W32(esp,v); }
  // 0x5f4f4d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f4f4e: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f4f54u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f4f54: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f4f59: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f4f5b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f4f5d: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x5f4f5f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f4f60: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f4f66u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f4f66: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f4f6b: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f4f6d: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f4f6f: push 0x37
  { uint32_t v=0x37u; esp-=4; W32(esp,v); }
  // 0x5f4f71: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f4f72: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f4f78u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f4f78: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f4f7d: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f4f7f: push 0xfffffff
  { uint32_t v=0xfffffffu; esp-=4; W32(esp,v); }
  // 0x5f4f84: push 0x3b
  { uint32_t v=0x3bu; esp-=4; W32(esp,v); }
  // 0x5f4f86: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f4f87: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f4f8du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f4f8d: mov byte ptr [0xc00845], 1
  W8((uint32_t)(0xc00845u),0x1u);
  // 0x5f4f94: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f4fa0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f4fa0: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f4fa5: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f4fa7: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5f4fa9: push 0x16
  { uint32_t v=0x16u; esp-=4; W32(esp,v); }
  // 0x5f4fab: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f4fac: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f4fb2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f4fb2: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f4fb7: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f4fb9: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f4fbb: push 0x1c
  { uint32_t v=0x1cu; esp-=4; W32(esp,v); }
  // 0x5f4fbd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f4fbe: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f4fc4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f4fc4: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f4fc9: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f4fcb: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f4fcd: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x5f4fcf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f4fd0: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f4fd6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f4fd6: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f4fdb: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f4fdd: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f4fdf: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x5f4fe1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f4fe2: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f4fe8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f4fe8: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f4fed: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f4fef: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f4ff1: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x5f4ff3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f4ff4: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f4ffau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f4ffa: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f4fff: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f5001: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5f5003: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x5f5005: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f5006: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f500cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f500c: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f5011: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f5013: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x5f5015: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x5f5017: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f5018: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f501eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f501e: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f5023: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f5025: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f5027: push 0xab
  { uint32_t v=0xabu; esp-=4; W32(esp,v); }
  // 0x5f502c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f502d: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f5033u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f5033: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f5038: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f503a: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x5f503c: push 0xa8
  { uint32_t v=0xa8u; esp-=4; W32(esp,v); }
  // 0x5f5041: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f5042: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f5048u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f5048: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f504d: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f504f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f5051: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x5f5053: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f5054: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f505au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f505a: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f505f: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f5061: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f5063: push 0x37
  { uint32_t v=0x37u; esp-=4; W32(esp,v); }
  // 0x5f5065: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f5066: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f506cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f506c: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f5071: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f5073: push 0xfffffff
  { uint32_t v=0xfffffffu; esp-=4; W32(esp,v); }
  // 0x5f5078: push 0x3b
  { uint32_t v=0x3bu; esp-=4; W32(esp,v); }
  // 0x5f507a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f507b: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f5081u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f5081: mov byte ptr [0xc00845], 1
  W8((uint32_t)(0xc00845u),0x1u);
  // 0x5f5088: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f5090(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f5090: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f5095: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f5097: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5f5099: push 0x16
  { uint32_t v=0x16u; esp-=4; W32(esp,v); }
  // 0x5f509b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f509c: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f50a2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f50a2: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f50a7: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f50a9: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f50ab: push 0x1c
  { uint32_t v=0x1cu; esp-=4; W32(esp,v); }
  // 0x5f50ad: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f50ae: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f50b4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f50b4: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f50b9: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f50bb: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f50bd: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x5f50bf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f50c0: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f50c6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f50c6: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f50cb: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f50cd: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f50cf: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x5f50d1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f50d2: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f50d8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f50d8: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f50dd: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f50df: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x5f50e1: push 0x19
  { uint32_t v=0x19u; esp-=4; W32(esp,v); }
  // 0x5f50e3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f50e4: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f50eau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f50ea: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f50ef: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f50f1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f50f3: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x5f50f5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f50f6: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f50fcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f50fc: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f5101: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f5103: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f5105: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x5f5107: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f5108: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f510eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f510e: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f5113: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f5115: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f5117: push 0xab
  { uint32_t v=0xabu; esp-=4; W32(esp,v); }
  // 0x5f511c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f511d: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f5123u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f5123: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f5128: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f512a: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x5f512c: push 0xa8
  { uint32_t v=0xa8u; esp-=4; W32(esp,v); }
  // 0x5f5131: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f5132: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f5138u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f5138: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f513d: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f513f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f5141: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x5f5143: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f5144: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f514au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f514a: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f514f: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f5151: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f5153: push 0x37
  { uint32_t v=0x37u; esp-=4; W32(esp,v); }
  // 0x5f5155: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f5156: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f515cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f515c: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f5161: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f5163: push 0xfffffff
  { uint32_t v=0xfffffffu; esp-=4; W32(esp,v); }
  // 0x5f5168: push 0x3b
  { uint32_t v=0x3bu; esp-=4; W32(esp,v); }
  // 0x5f516a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f516b: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f5171u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f5171: mov byte ptr [0xc00845], 1
  W8((uint32_t)(0xc00845u),0x1u);
  // 0x5f5178: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f5180(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f5180: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f5185: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f5187: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5f5189: push 0x16
  { uint32_t v=0x16u; esp-=4; W32(esp,v); }
  // 0x5f518b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f518c: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f5192u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f5192: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f5197: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f5199: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f519b: push 0x1c
  { uint32_t v=0x1cu; esp-=4; W32(esp,v); }
  // 0x5f519d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f519e: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f51a4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f51a4: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f51a9: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f51ab: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f51ad: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x5f51af: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f51b0: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f51b6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f51b6: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f51bb: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f51bd: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f51bf: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x5f51c1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f51c2: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f51c8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f51c8: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f51cd: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f51cf: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x5f51d1: push 0x19
  { uint32_t v=0x19u; esp-=4; W32(esp,v); }
  // 0x5f51d3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f51d4: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f51dau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f51da: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f51df: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f51e1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f51e3: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x5f51e5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f51e6: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f51ecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f51ec: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f51f1: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f51f3: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f51f5: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x5f51f7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f51f8: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f51feu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f51fe: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f5203: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f5205: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5f5207: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x5f5209: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f520a: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f5210u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f5210: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f5215: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f5217: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x5f5219: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x5f521b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f521c: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f5222u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f5222: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f5227: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f5229: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f522b: push 0xab
  { uint32_t v=0xabu; esp-=4; W32(esp,v); }
  // 0x5f5230: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f5231: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f5237u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f5237: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f523c: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f523e: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x5f5240: push 0xa8
  { uint32_t v=0xa8u; esp-=4; W32(esp,v); }
  // 0x5f5245: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f5246: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f524cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f524c: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f5251: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f5253: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f5255: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x5f5257: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f5258: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f525eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f525e: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f5263: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f5265: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f5267: push 0x37
  { uint32_t v=0x37u; esp-=4; W32(esp,v); }
  // 0x5f5269: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f526a: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f5270u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f5270: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f5275: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f5277: push 0xfffffff
  { uint32_t v=0xfffffffu; esp-=4; W32(esp,v); }
  // 0x5f527c: push 0x3b
  { uint32_t v=0x3bu; esp-=4; W32(esp,v); }
  // 0x5f527e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f527f: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f5285u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f5285: mov byte ptr [0xc00845], 1
  W8((uint32_t)(0xc00845u),0x1u);
  // 0x5f528c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f5290(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f5290: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f5295: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f5297: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5f5299: push 0x16
  { uint32_t v=0x16u; esp-=4; W32(esp,v); }
  // 0x5f529b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f529c: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f52a2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f52a2: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f52a7: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f52a9: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f52ab: push 0x1c
  { uint32_t v=0x1cu; esp-=4; W32(esp,v); }
  // 0x5f52ad: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f52ae: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f52b4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f52b4: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f52b9: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f52bb: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f52bd: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x5f52bf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f52c0: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f52c6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f52c6: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f52cb: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f52cd: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f52cf: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x5f52d1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f52d2: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f52d8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f52d8: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f52dd: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f52df: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x5f52e1: push 0x19
  { uint32_t v=0x19u; esp-=4; W32(esp,v); }
  // 0x5f52e3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f52e4: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f52eau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f52ea: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f52ef: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f52f1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f52f3: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x5f52f5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f52f6: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f52fcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f52fc: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f5301: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f5303: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f5305: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x5f5307: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f5308: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f530eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f530e: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f5313: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f5315: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5f5317: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x5f5319: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f531a: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f5320u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f5320: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f5325: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f5327: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5f5329: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x5f532b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f532c: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f5332u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f5332: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f5337: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f5339: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f533b: push 0xab
  { uint32_t v=0xabu; esp-=4; W32(esp,v); }
  // 0x5f5340: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f5341: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f5347u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f5347: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f534c: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f534e: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x5f5350: push 0xa8
  { uint32_t v=0xa8u; esp-=4; W32(esp,v); }
  // 0x5f5355: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f5356: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f535cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f535c: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f5361: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f5363: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f5365: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x5f5367: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f5368: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f536eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f536e: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f5373: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f5375: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5f5377: push 0x37
  { uint32_t v=0x37u; esp-=4; W32(esp,v); }
  // 0x5f5379: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f537a: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f5380u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f5380: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f5385: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f5387: push 0xe0
  { uint32_t v=0xe0u; esp-=4; W32(esp,v); }
  // 0x5f538c: push 0x3b
  { uint32_t v=0x3bu; esp-=4; W32(esp,v); }
  // 0x5f538e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f538f: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f5395u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f5395: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f539a: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f539c: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x5f539e: push 0x38
  { uint32_t v=0x38u; esp-=4; W32(esp,v); }
  // 0x5f53a0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f53a1: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f53a7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f53a7: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f53ac: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f53ae: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f53b0: push 0x39
  { uint32_t v=0x39u; esp-=4; W32(esp,v); }
  // 0x5f53b2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f53b3: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f53b9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f53b9: mov byte ptr [0xc00845], 1
  W8((uint32_t)(0xc00845u),0x1u);
  // 0x5f53c0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f53d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f53d0: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f53d5: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f53d7: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5f53d9: push 0x16
  { uint32_t v=0x16u; esp-=4; W32(esp,v); }
  // 0x5f53db: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f53dc: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f53e2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f53e2: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f53e7: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f53e9: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f53eb: push 0x1c
  { uint32_t v=0x1cu; esp-=4; W32(esp,v); }
  // 0x5f53ed: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f53ee: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f53f4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f53f4: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f53f9: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f53fb: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f53fd: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x5f53ff: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f5400: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f5406u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f5406: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f540b: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f540d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f540f: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x5f5411: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f5412: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f5418u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f5418: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f541d: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f541f: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x5f5421: push 0x19
  { uint32_t v=0x19u; esp-=4; W32(esp,v); }
  // 0x5f5423: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f5424: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f542au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f542a: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f542f: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f5431: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f5433: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x5f5435: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f5436: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f543cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f543c: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f5441: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f5443: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f5445: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x5f5447: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f5448: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f544eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f544e: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f5453: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f5455: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5f5457: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x5f5459: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f545a: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f5460u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f5460: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f5465: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f5467: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5f5469: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x5f546b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f546c: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f5472u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f5472: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f5477: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f5479: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5f547b: push 0xab
  { uint32_t v=0xabu; esp-=4; W32(esp,v); }
  // 0x5f5480: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f5481: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f5487u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f5487: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f548c: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f548e: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x5f5490: push 0xa8
  { uint32_t v=0xa8u; esp-=4; W32(esp,v); }
  // 0x5f5495: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f5496: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f549cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f549c: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f54a1: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f54a3: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f54a5: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x5f54a7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f54a8: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f54aeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f54ae: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f54b3: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f54b5: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5f54b7: push 0x37
  { uint32_t v=0x37u; esp-=4; W32(esp,v); }
  // 0x5f54b9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f54ba: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f54c0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f54c0: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f54c5: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f54c7: push 0xe0
  { uint32_t v=0xe0u; esp-=4; W32(esp,v); }
  // 0x5f54cc: push 0x3b
  { uint32_t v=0x3bu; esp-=4; W32(esp,v); }
  // 0x5f54ce: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f54cf: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f54d5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f54d5: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f54da: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f54dc: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x5f54de: push 0x38
  { uint32_t v=0x38u; esp-=4; W32(esp,v); }
  // 0x5f54e0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f54e1: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f54e7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f54e7: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f54ec: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f54ee: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f54f0: push 0x39
  { uint32_t v=0x39u; esp-=4; W32(esp,v); }
  // 0x5f54f2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f54f3: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f54f9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f54f9: mov byte ptr [0xc00845], 1
  W8((uint32_t)(0xc00845u),0x1u);
  // 0x5f5500: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f5510(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f5510: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f5515: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f5517: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5f5519: push 0x16
  { uint32_t v=0x16u; esp-=4; W32(esp,v); }
  // 0x5f551b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f551c: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f5522u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f5522: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f5527: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f5529: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f552b: push 0x1c
  { uint32_t v=0x1cu; esp-=4; W32(esp,v); }
  // 0x5f552d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f552e: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f5534u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f5534: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f5539: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f553b: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f553d: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x5f553f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f5540: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f5546u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f5546: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f554b: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f554d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f554f: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x5f5551: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f5552: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f5558u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f5558: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f555d: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f555f: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x5f5561: push 0x19
  { uint32_t v=0x19u; esp-=4; W32(esp,v); }
  // 0x5f5563: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f5564: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f556au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f556a: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f556f: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f5571: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f5573: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x5f5575: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f5576: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f557cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f557c: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f5581: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f5583: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f5585: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x5f5587: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f5588: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f558eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f558e: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f5593: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f5595: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5f5597: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x5f5599: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f559a: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f55a0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f55a0: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f55a5: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f55a7: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x5f55a9: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x5f55ab: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f55ac: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f55b2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f55b2: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f55b7: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f55b9: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f55bb: push 0xab
  { uint32_t v=0xabu; esp-=4; W32(esp,v); }
  // 0x5f55c0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f55c1: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f55c7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f55c7: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f55cc: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f55ce: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x5f55d0: push 0xa8
  { uint32_t v=0xa8u; esp-=4; W32(esp,v); }
  // 0x5f55d5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f55d6: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f55dcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f55dc: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f55e1: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f55e3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f55e5: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x5f55e7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f55e8: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f55eeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f55ee: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f55f3: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f55f5: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f55f7: push 0x37
  { uint32_t v=0x37u; esp-=4; W32(esp,v); }
  // 0x5f55f9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f55fa: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f5600u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f5600: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f5605: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f5607: push 0xfffffff
  { uint32_t v=0xfffffffu; esp-=4; W32(esp,v); }
  // 0x5f560c: push 0x3b
  { uint32_t v=0x3bu; esp-=4; W32(esp,v); }
  // 0x5f560e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f560f: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f5615u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f5615: mov byte ptr [0xc00845], 1
  W8((uint32_t)(0xc00845u),0x1u);
  // 0x5f561c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f5620(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f5620: mov eax, dword ptr [0xc007a0]
  eax=(uint32_t)(R32((uint32_t)(0xc007a0u)));
  // 0x5f5625: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5f5626: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5f5627: push 0x5f49b0
  { uint32_t v=0x5f49b0u; esp-=4; W32(esp,v); }
  // 0x5f562c: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x5f562e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f562f: push 0xbf87a0
  { uint32_t v=0xbf87a0u; esp-=4; W32(esp,v); }
  // 0x5f5634: call 0x663a30
  esp-=4; W32(esp,0x5f5639u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00663a30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f5639: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f563b: call 0x413570
  esp-=4; W32(esp,0x5f5640u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00413570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f5640: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x5f5642: call 0x413570
  esp-=4; W32(esp,0x5f5647u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00413570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f5647: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f564c: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f564e: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f5651: push 0x6b0980
  { uint32_t v=0x6b0980u; esp-=4; W32(esp,v); }
  // 0x5f5656: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x5f565b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f565c: call dword ptr [ecx + 0x94]
  { uint32_t t=R32((uint32_t)(ecx+0x94u)); esp-=4; W32(esp,0x5f5662u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f5662: mov eax, dword ptr [0xc007a0]
  eax=(uint32_t)(R32((uint32_t)(0xc007a0u)));
  // 0x5f5667: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5f5669: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5f566b: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f566d: jle 0x5f574d
  if (((int32_t)fa<=(int32_t)fb)) goto L_005f574d;
  // 0x5f5673: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
L_005f5674:;
  // 0x5f5674: mov esi, dword ptr [ebx*8 + 0xbf87a4]
  esi=(uint32_t)(R32((uint32_t)(ebx*8u+0xbf87a4u)));
  // 0x5f567b: call dword ptr [esi + 0x1c]
  { uint32_t t=R32((uint32_t)(esi+0x1cu)); esp-=4; W32(esp,0x5f567eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f567e: mov eax, dword ptr [esi + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esi+0x24u)));
  // 0x5f5681: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f5683: je 0x5f56ad
  if ((fa==fb)) goto L_005f56ad;
  // 0x5f5685: mov ecx, dword ptr [0x72c610]
  ecx=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f568b: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x5f568d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f568e: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5f5690: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f5691: call dword ptr [edx + 0x94]
  { uint32_t t=R32((uint32_t)(edx+0x94u)); esp-=4; W32(esp,0x5f5697u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f5697: mov edx, dword ptr [esi + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esi+0x24u)));
  // 0x5f569a: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f569f: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f56a1: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5f56a3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5f56a4: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x5f56a6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f56a7: call dword ptr [ecx + 0x13c]
  { uint32_t t=R32((uint32_t)(ecx+0x13cu)); esp-=4; W32(esp,0x5f56adu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_005f56ad:;
  // 0x5f56ad: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5f56af: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f56b4: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f56b6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5f56b7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f56b8: call dword ptr [ecx + 0x130]
  { uint32_t t=R32((uint32_t)(ecx+0x130u)); esp-=4; W32(esp,0x5f56beu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f56be: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5f56c1: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f56c6: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f56c8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5f56c9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f56ca: call dword ptr [ecx + 0x160]
  { uint32_t t=R32((uint32_t)(ecx+0x160u)); esp-=4; W32(esp,0x5f56d0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f56d0: movzx edx, byte ptr [esi + 0x18]
  edx=(uint32_t)(R8((uint32_t)(esi+0x18u)));
  // 0x5f56d4: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f56d9: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f56db: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5f56dc: mov edx, dword ptr [esi + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x5f56df: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5f56e0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5f56e1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f56e2: call dword ptr [ecx + 0x14c]
  { uint32_t t=R32((uint32_t)(ecx+0x14cu)); esp-=4; W32(esp,0x5f56e8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f56e8: mov edx, dword ptr [esi + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x5f56eb: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f56f0: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f56f2: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5f56f3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5f56f4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f56f5: call dword ptr [ecx + 0xf4]
  { uint32_t t=R32((uint32_t)(ecx+0xf4u)); esp-=4; W32(esp,0x5f56fbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f56fb: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x5f56fe: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f5700: je 0x5f5712
  if ((fa==fb)) goto L_005f5712;
  // 0x5f5702: mov ecx, dword ptr [0x72c610]
  ecx=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f5708: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x5f570a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f570b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f570c: call dword ptr [edx + 0x110]
  { uint32_t t=R32((uint32_t)(edx+0x110u)); esp-=4; W32(esp,0x5f5712u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_005f5712:;
  // 0x5f5712: movzx edx, word ptr [esi + 0x16]
  edx=(uint32_t)(R16((uint32_t)(esi+0x16u)));
  // 0x5f5716: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f571b: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f571d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5f571e: movzx edx, word ptr [esi + 0x14]
  edx=(uint32_t)(R16((uint32_t)(esi+0x14u)));
  // 0x5f5722: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5f5723: mov edx, dword ptr [esi + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esi+0x20u)));
  // 0x5f5726: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5f5727: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f5728: call dword ptr [ecx + 0x118]
  { uint32_t t=R32((uint32_t)(ecx+0x118u)); esp-=4; W32(esp,0x5f572eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f572e: mov eax, dword ptr [esi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x5f5731: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f5733: je 0x5f573e
  if ((fa==fb)) goto L_005f573e;
  // 0x5f5735: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f5737: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f5738: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x5f573bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f573b: mov dword ptr [esi + 0xc], edi
  W32((uint32_t)(esi+0xcu),edi);
L_005f573e:;
  // 0x5f573e: mov eax, dword ptr [0xc007a0]
  eax=(uint32_t)(R32((uint32_t)(0xc007a0u)));
  // 0x5f5743: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5f5744: cmp ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f5746: jl 0x5f5674
  if (((int32_t)fa<(int32_t)fb)) goto L_005f5674;
  // 0x5f574c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_005f574d:;
  // 0x5f574d: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f5752: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f5754: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5f5755: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f5756: call dword ptr [edx + 0x160]
  { uint32_t t=R32((uint32_t)(edx+0x160u)); esp-=4; W32(esp,0x5f575cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f575c: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f5761: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f5763: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f5765: push 0x16
  { uint32_t v=0x16u; esp-=4; W32(esp,v); }
  // 0x5f5767: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f5768: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f576eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f576e: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f5773: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f5775: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5f5776: push 0x1c
  { uint32_t v=0x1cu; esp-=4; W32(esp,v); }
  // 0x5f5778: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f5779: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f577fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f577f: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f5784: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f5786: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f5788: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x5f578a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f578b: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f5791u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f5791: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f5796: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f5798: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5f5799: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x5f579b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f579c: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f57a2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f57a2: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f57a7: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f57a9: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f57ab: push 0x37
  { uint32_t v=0x37u; esp-=4; W32(esp,v); }
  // 0x5f57ad: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f57ae: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f57b4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f57b4: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f57b9: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f57bb: push 0xfffffff
  { uint32_t v=0xfffffffu; esp-=4; W32(esp,v); }
  // 0x5f57c0: push 0x3b
  { uint32_t v=0x3bu; esp-=4; W32(esp,v); }
  // 0x5f57c2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f57c3: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f57c9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f57c9: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f57ce: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f57d0: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f57d2: push 0xab
  { uint32_t v=0xabu; esp-=4; W32(esp,v); }
  // 0x5f57d7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f57d8: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f57deu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f57de: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f57e3: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f57e5: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x5f57e7: push 0xa8
  { uint32_t v=0xa8u; esp-=4; W32(esp,v); }
  // 0x5f57ec: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f57ed: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f57f3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f57f3: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5f57f5: call 0x413570
  esp-=4; W32(esp,0x5f57fau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00413570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f57fa: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f57fd: mov dword ptr [0xc007a0], edi
  W32((uint32_t)(0xc007a0u),edi);
  // 0x5f5803: mov eax, 0xc007b4
  eax=(uint32_t)(0xc007b4u);
L_005f5808:;
  // 0x5f5808: mov cl, byte ptr [eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x5f580a: dec cl
  { uint32_t a=(ecx&0xffu); uint32_t r=(a-1u)&0xffu; of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5f580c: and cl, 1
  { uint32_t r=(ecx&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5f580f: mov dword ptr [eax - 4], edi
  W32((uint32_t)(eax+0xfffffffcu),edi);
  // 0x5f5812: mov byte ptr [eax], cl
  W8((uint32_t)(eax),(ecx&0xffu));
  // 0x5f5814: add eax, 0x14
  { uint32_t a=eax, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5f5817: cmp eax, 0xc007f0
  { uint32_t a=eax, b=0xc007f0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f581c: jl 0x5f5808
  if (((int32_t)fa<(int32_t)fb)) goto L_005f5808;
  // 0x5f581e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f581f: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f5821: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5f5822: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f5830(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f5830: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5f5831: mov ebp, dword ptr [esp + 0xc]
  ebp=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5f5835: mov dword ptr [0xc007e0], esi
  W32((uint32_t)(0xc007e0u),esi);
  // 0x5f583b: mov eax, dword ptr [esi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x5f583e: mov ecx, dword ptr [esi + 8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x5f5841: add eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5f5843: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f5845: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5f5846: jle 0x5f585a
  if (((int32_t)fa<=(int32_t)fb)) goto L_005f585a;
  // 0x5f5848: push 0x6992d4
  { uint32_t v=0x6992d4u; esp-=4; W32(esp,v); }
  // 0x5f584d: call 0x41b6a0
  esp-=4; W32(esp,0x5f5852u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f5852: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f5855: call 0x5f5620
  esp-=4; W32(esp,0x5f585au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f5620(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_005f585a:;
  // 0x5f585a: movsx ecx, byte ptr [esi + 0x10]
  ecx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(esi+0x10u)));
  // 0x5f585e: mov eax, dword ptr [esi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x5f5861: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f5863: mov edi, dword ptr [esi + ecx*4]
  edi=(uint32_t)(R32((uint32_t)(esi+ecx*4u)));
  // 0x5f5866: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5f5868: jne 0x5f587e
  if ((fr!=0)) goto L_005f587e;
  // 0x5f586a: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x5f586c: imul ecx, ebx
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)ebx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x5f586f: push 0x2000
  { uint32_t v=0x2000u; esp-=4; W32(esp,v); }
  // 0x5f5874: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x5f5878: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f5879: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f587a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f587c: jmp 0x5f5892
  goto L_005f5892;
L_005f587e:;
  // 0x5f587e: push 0x1000
  { uint32_t v=0x1000u; esp-=4; W32(esp,v); }
  // 0x5f5883: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x5f5887: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f5888: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x5f588a: imul ecx, ebx
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)ebx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x5f588d: imul eax, ebx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ebx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x5f5890: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f5891: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
L_005f5892:;
  // 0x5f5892: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5f5893: call dword ptr [edx + 0x2c]
  { uint32_t t=R32((uint32_t)(edx+0x2cu)); esp-=4; W32(esp,0x5f5896u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f5896: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5f589a: mov dword ptr [eax + 0x10], edi
  W32((uint32_t)(eax+0x10u),edi);
  // 0x5f589d: mov byte ptr [eax + 0x18], bl
  W8((uint32_t)(eax+0x18u),(ebx&0xffu));
  // 0x5f58a0: mov dx, word ptr [esi + 0xc]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0xcu)))&0xffffu);
  // 0x5f58a4: mov word ptr [eax + 0x14], dx
  W16((uint32_t)(eax+0x14u),(edx&0xffffu));
  // 0x5f58a8: mov eax, dword ptr [esi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x5f58ab: add eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5f58ad: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f58ae: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
  // 0x5f58b1: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5f58b5: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5f58b6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f5990(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f5990: mov al, byte ptr [0xc00844]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xc00844u)))&0xffu);
  // 0x5f5995: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5f5996: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5f5998: cmp al, bl
  { uint32_t a=(eax&0xffu), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f599a: jne 0x5f59a0
  if ((fa!=fb)) goto L_005f59a0;
  // 0x5f599c: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f599e: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5f599f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005f59a0:;
  // 0x5f59a0: mov eax, dword ptr [0xc007a0]
  eax=(uint32_t)(R32((uint32_t)(0xc007a0u)));
  // 0x5f59a5: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5f59a9: lea eax, [eax + eax*4]
  eax=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x5f59ac: lea eax, [eax*8 + 0xbd07a0]
  eax=(uint32_t)((uint32_t)(eax*8u+0xbd07a0u));
  // 0x5f59b3: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x5f59b6: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5f59ba: lea ecx, [ecx + ecx*2]
  ecx=(uint32_t)((uint32_t)(ecx+ecx*2u));
  // 0x5f59bd: shl ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5f59c0: mov edx, dword ptr [ecx + 0x721518]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x721518u)));
  // 0x5f59c6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f59c7: mov dword ptr [eax + 0x20], edx
  W32((uint32_t)(eax+0x20u),edx);
  // 0x5f59ca: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5f59ce: mov si, dx
  esi=(esi&0xffff0000u)|((uint32_t)((edx&0xffffu))&0xffffu);
  // 0x5f59d1: sub si, word ptr [ecx + 0x72151c]
  { uint32_t a=(esi&0xffffu), b=R16((uint32_t)(ecx+0x72151cu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(esi&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x5f59d8: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5f59dc: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5f59dd: mov edi, dword ptr [esp + 0x1c]
  edi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5f59e1: mov dword ptr [eax + 4], ebx
  W32((uint32_t)(eax+0x4u),ebx);
  // 0x5f59e4: mov word ptr [eax + 0x16], si
  W16((uint32_t)(eax+0x16u),(esi&0xffffu));
  // 0x5f59e8: mov dword ptr [eax], 0x144
  W32((uint32_t)(eax),0x144u);
  // 0x5f59ee: mov dword ptr [eax + 0xc], edi
  W32((uint32_t)(eax+0xcu),edi);
  // 0x5f59f1: mov ecx, dword ptr [ecx*4 + 0xc007e4]
  ecx=(uint32_t)(R32((uint32_t)(ecx*4u+0xc007e4u)));
  // 0x5f59f8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5f59f9: mov dword ptr [eax + 0x24], ebx
  W32((uint32_t)(eax+0x24u),ebx);
  // 0x5f59fc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f59fd: mov ebx, 0x1c
  ebx=(uint32_t)(0x1cu);
  // 0x5f5a02: mov esi, 0xc007a4
  esi=(uint32_t)(0xc007a4u);
  // 0x5f5a07: mov dword ptr [eax + 0x1c], ecx
  W32((uint32_t)(eax+0x1cu),ecx);
  // 0x5f5a0a: call 0x5f5830
  esp-=4; W32(esp,0x5f5a0fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f5830(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f5a0f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f5a12: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f5a14: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5f5a16: mov dword ptr [0xc007e0], 0xc007a4
  W32((uint32_t)(0xc007e0u),0xc007a4u);
  // 0x5f5a20: je 0x5f5a28
  if ((fr==0)) goto L_005f5a28;
  // 0x5f5a22: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5f5a24: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5f5a25: call dword ptr [edx + 4]
  { uint32_t t=R32((uint32_t)(edx+0x4u)); esp-=4; W32(esp,0x5f5a28u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_005f5a28:;
  // 0x5f5a28: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f5a29: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5f5a2b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f5a2c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5f5a2d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f5a30(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f5a30: mov al, byte ptr [0xc00844]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xc00844u)))&0xffu);
  // 0x5f5a35: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5f5a37: jne 0x5f5a3c
  if ((fr!=0)) goto L_005f5a3c;
  // 0x5f5a39: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f5a3b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005f5a3c:;
  // 0x5f5a3c: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5f5a40: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f5a42: jne 0x5f5a49
  if ((fr!=0)) goto L_005f5a49;
  // 0x5f5a44: call 0x678c40
  esp-=4; W32(esp,0x5f5a49u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_005f5a49:;
  // 0x5f5a49: mov ecx, dword ptr [0xc007a0]
  ecx=(uint32_t)(R32((uint32_t)(0xc007a0u)));
  // 0x5f5a4f: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5f5a53: lea ecx, [ecx + ecx*4]
  ecx=(uint32_t)((uint32_t)(ecx+ecx*4u));
  // 0x5f5a56: lea ecx, [ecx*8 + 0xbd07a0]
  ecx=(uint32_t)((uint32_t)(ecx*8u+0xbd07a0u));
  // 0x5f5a5d: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x5f5a5f: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5f5a63: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5f5a64: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f5a65: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x5f5a68: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5f5a6c: lea esi, [edx - 2]
  esi=(uint32_t)((uint32_t)(edx+0xfffffffeu));
  // 0x5f5a6f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5f5a70: mov edi, dword ptr [esp + 0x20]
  edi=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5f5a74: mov word ptr [ecx + 0x16], si
  W16((uint32_t)(ecx+0x16u),(esi&0xffffu));
  // 0x5f5a78: mov esi, dword ptr [esp + 0x1c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5f5a7c: mov dword ptr [ecx + 0xc], edi
  W32((uint32_t)(ecx+0xcu),edi);
  // 0x5f5a7f: mov dword ptr [ecx + 8], 0
  W32((uint32_t)(ecx+0x8u),0x0u);
  // 0x5f5a86: mov dword ptr [ecx + 0x20], 5
  W32((uint32_t)(ecx+0x20u),0x5u);
  // 0x5f5a8d: mov esi, dword ptr [esi*4 + 0xc007e4]
  esi=(uint32_t)(R32((uint32_t)(esi*4u+0xc007e4u)));
  // 0x5f5a94: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5f5a95: mov dword ptr [ecx + 0x1c], esi
  W32((uint32_t)(ecx+0x1cu),esi);
  // 0x5f5a98: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f5a99: mov ebx, 0x24
  ebx=(uint32_t)(0x24u);
  // 0x5f5a9e: mov esi, 0xc007cc
  esi=(uint32_t)(0xc007ccu);
  // 0x5f5aa3: mov dword ptr [ecx + 0x24], eax
  W32((uint32_t)(ecx+0x24u),eax);
  // 0x5f5aa6: call 0x5f5830
  esp-=4; W32(esp,0x5f5aabu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f5830(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f5aab: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f5aae: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f5ab0: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5f5ab2: mov dword ptr [0xc007e0], 0xc007cc
  W32((uint32_t)(0xc007e0u),0xc007ccu);
  // 0x5f5abc: je 0x5f5ac4
  if ((fr==0)) goto L_005f5ac4;
  // 0x5f5abe: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5f5ac0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5f5ac1: call dword ptr [eax + 4]
  { uint32_t t=R32((uint32_t)(eax+0x4u)); esp-=4; W32(esp,0x5f5ac4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_005f5ac4:;
  // 0x5f5ac4: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f5ac5: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5f5ac7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f5ac8: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5f5ac9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f5ad0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f5ad0: mov eax, dword ptr [0xc007e0]
  eax=(uint32_t)(R32((uint32_t)(0xc007e0u)));
  // 0x5f5ad5: movsx ecx, byte ptr [eax + 0x10]
  ecx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(eax+0x10u)));
  // 0x5f5ad9: mov eax, dword ptr [eax + ecx*4]
  eax=(uint32_t)(R32((uint32_t)(eax+ecx*4u)));
  // 0x5f5adc: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f5ade: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f5adf: call dword ptr [edx + 0x30]
  { uint32_t t=R32((uint32_t)(edx+0x30u)); esp-=4; W32(esp,0x5f5ae2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f5ae2: mov eax, dword ptr [0xc007a0]
  eax=(uint32_t)(R32((uint32_t)(0xc007a0u)));
  // 0x5f5ae7: cmp eax, 0x1000
  { uint32_t a=eax, b=0x1000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f5aec: jl 0x5f5afb
  if (((int32_t)fa<(int32_t)fb)) goto L_005f5afb;
  // 0x5f5aee: mov dword ptr [esp + 4], 0x6992e8
  W32((uint32_t)(esp+0x4u),0x6992e8u);
  // 0x5f5af6: jmp 0x41b6a0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); return;
L_005f5afb:;
  // 0x5f5afb: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5f5aff: mov dword ptr [eax*8 + 0xbf87a0], ecx
  W32((uint32_t)(eax*8u+0xbf87a0u),ecx);
  // 0x5f5b06: mov eax, dword ptr [0xc007a0]
  eax=(uint32_t)(R32((uint32_t)(0xc007a0u)));
  // 0x5f5b0b: lea edx, [eax + eax*4]
  edx=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x5f5b0e: lea ecx, [edx*8 + 0xbd07a0]
  ecx=(uint32_t)((uint32_t)(edx*8u+0xbd07a0u));
  // 0x5f5b15: mov dword ptr [eax*8 + 0xbf87a4], ecx
  W32((uint32_t)(eax*8u+0xbf87a4u),ecx);
  // 0x5f5b1c: inc dword ptr [0xc007a0]
  { uint32_t r=(R32((uint32_t)(0xc007a0u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0xc007a0u),r); }
  // 0x5f5b22: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f5b40(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f5b40: mov eax, 0xbcc7a0
  eax=(uint32_t)(0xbcc7a0u);
  // 0x5f5b45: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f5b47: mov dword ptr [0xbcc780], eax
  W32((uint32_t)(0xbcc780u),eax);
  // 0x5f5b4c: mov dword ptr [0xbcc768], eax
  W32((uint32_t)(0xbcc768u),eax);
  // 0x5f5b51: mov dword ptr [0xbcc770], eax
  W32((uint32_t)(0xbcc770u),eax);
  // 0x5f5b56: mov dword ptr [0xbcc748], eax
  W32((uint32_t)(0xbcc748u),eax);
  // 0x5f5b5b: mov dword ptr [0xbcc74c], eax
  W32((uint32_t)(0xbcc74cu),eax);
  // 0x5f5b60: mov dword ptr [0xbcc77c], eax
  W32((uint32_t)(0xbcc77cu),eax);
  // 0x5f5b65: mov dword ptr [0xbcc750], 0x400
  W32((uint32_t)(0xbcc750u),0x400u);
  // 0x5f5b6f: mov dword ptr [0xbcc754], 0xa
  W32((uint32_t)(0xbcc754u),0xau);
  // 0x5f5b79: mov dword ptr [0xbcc774], eax
  W32((uint32_t)(0xbcc774u),eax);
  // 0x5f5b7e: mov dword ptr [0xbcc778], eax
  W32((uint32_t)(0xbcc778u),eax);
  // 0x5f5b83: call 0x5f4900
  esp-=4; W32(esp,0x5f5b88u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f4900(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f5b88: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f5b8a: push 0x5f48b0
  { uint32_t v=0x5f48b0u; esp-=4; W32(esp,v); }
  // 0x5f5b8f: call 0x41a300
  esp-=4; W32(esp,0x5f5b94u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041a300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f5b94: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f5b96: push 0x5f4900
  { uint32_t v=0x5f4900u; esp-=4; W32(esp,v); }
  // 0x5f5b9b: call 0x41a2b0
  esp-=4; W32(esp,0x5f5ba0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041a2b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f5ba0: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f5ba3: mov dword ptr [0xc007e4], 0x5f49c0
  W32((uint32_t)(0xc007e4u),0x5f49c0u);
  // 0x5f5bad: mov dword ptr [0xc007e8], 0x5f4ab0
  W32((uint32_t)(0xc007e8u),0x5f4ab0u);
  // 0x5f5bb7: mov dword ptr [0xc007ec], 0x5f4bc0
  W32((uint32_t)(0xc007ecu),0x5f4bc0u);
  // 0x5f5bc1: mov dword ptr [0xc007f0], 0x5f4cd0
  W32((uint32_t)(0xc007f0u),0x5f4cd0u);
  // 0x5f5bcb: mov dword ptr [0xc00810], 0x5f4de0
  W32((uint32_t)(0xc00810u),0x5f4de0u);
  // 0x5f5bd5: mov dword ptr [0xc007f4], 0x5f4ed0
  W32((uint32_t)(0xc007f4u),0x5f4ed0u);
  // 0x5f5bdf: mov dword ptr [0xc007f8], 0x5f4fa0
  W32((uint32_t)(0xc007f8u),0x5f4fa0u);
  // 0x5f5be9: mov dword ptr [0xc007fc], 0x5f5090
  W32((uint32_t)(0xc007fcu),0x5f5090u);
  // 0x5f5bf3: mov dword ptr [0xc00800], 0x5f5180
  W32((uint32_t)(0xc00800u),0x5f5180u);
  // 0x5f5bfd: mov dword ptr [0xc00804], 0x5f5290
  W32((uint32_t)(0xc00804u),0x5f5290u);
  // 0x5f5c07: mov dword ptr [0xc00808], 0x5f53d0
  W32((uint32_t)(0xc00808u),0x5f53d0u);
  // 0x5f5c11: mov dword ptr [0xc0080c], 0x5f5510
  W32((uint32_t)(0xc0080cu),0x5f5510u);
  // 0x5f5c1b: mov eax, 0xbcc748
  eax=(uint32_t)(0xbcc748u);
  // 0x5f5c20: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f5d20(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f5d20: mov eax, dword ptr [0x721678]
  eax=(uint32_t)(R32((uint32_t)(0x721678u)));
  // 0x5f5d25: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f5d27: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5f5d29: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f5d2b: je 0x5f5d3a
  if ((fa==fb)) goto L_005f5d3a;
  // 0x5f5d2d: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_005f5d30:;
  // 0x5f5d30: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5f5d33: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5f5d36: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f5d38: jne 0x5f5d30
  if ((fa!=fb)) goto L_005f5d30;
L_005f5d3a:;
  // 0x5f5d3a: mov eax, dword ptr [0x72167c]
  eax=(uint32_t)(R32((uint32_t)(0x72167cu)));
  // 0x5f5d3f: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5f5d41: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f5d43: jbe 0x5f5d69
  if ((fa<=fb)) goto L_005f5d69;
  // 0x5f5d45: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f5d47: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5f5d48: jmp 0x5f5d50
  goto L_005f5d50;
L_005f5d50:;
  // 0x5f5d50: mov edi, dword ptr [0x721674]
  edi=(uint32_t)(R32((uint32_t)(0x721674u)));
  // 0x5f5d56: mov dword ptr [eax + edi + 8], edx
  W32((uint32_t)(eax+edi+0x8u),edx);
  // 0x5f5d5a: mov edi, dword ptr [0x72167c]
  edi=(uint32_t)(R32((uint32_t)(0x72167cu)));
  // 0x5f5d60: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5f5d61: add eax, 0x14
  { uint32_t a=eax, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5f5d64: cmp ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f5d66: jb 0x5f5d50
  if ((fa<fb)) goto L_005f5d50;
  // 0x5f5d68: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_005f5d69:;
  // 0x5f5d69: mov eax, dword ptr [0x721660]
  eax=(uint32_t)(R32((uint32_t)(0x721660u)));
  // 0x5f5d6e: mov edx, dword ptr [0x721664]
  edx=(uint32_t)(R32((uint32_t)(0x721664u)));
  // 0x5f5d74: mov dword ptr [0x721670], esi
  W32((uint32_t)(0x721670u),esi);
  // 0x5f5d7a: mov ecx, dword ptr [eax + esi*4]
  ecx=(uint32_t)(R32((uint32_t)(eax+esi*4u)));
  // 0x5f5d7d: mov dword ptr [0x721674], ecx
  W32((uint32_t)(0x721674u),ecx);
  // 0x5f5d83: mov eax, dword ptr [edx + esi*4]
  eax=(uint32_t)(R32((uint32_t)(edx+esi*4u)));
  // 0x5f5d86: mov ecx, dword ptr [0x721668]
  ecx=(uint32_t)(R32((uint32_t)(0x721668u)));
  // 0x5f5d8c: mov dword ptr [0x721678], eax
  W32((uint32_t)(0x721678u),eax);
  // 0x5f5d91: mov edx, dword ptr [ecx + esi*4]
  edx=(uint32_t)(R32((uint32_t)(ecx+esi*4u)));
  // 0x5f5d94: mov dword ptr [0x72167c], edx
  W32((uint32_t)(0x72167cu),edx);
  // 0x5f5d9a: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5f5d9f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f5da0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f5da0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5f5da1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x5f5da3: and esp, 0xfffffff8
  { uint32_t r=esp&0xfffffff8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x5f5da6: sub esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f5da9: mov ecx, dword ptr [0x72167c]
  ecx=(uint32_t)(R32((uint32_t)(0x72167cu)));
  // 0x5f5daf: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5f5db0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5f5db1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f5db2: mov esi, dword ptr [0x72166c]
  esi=(uint32_t)(R32((uint32_t)(0x72166cu)));
  // 0x5f5db8: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5f5dba: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f5dbc: cmp ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f5dbe: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5f5dbf: mov edi, dword ptr [0x721678]
  edi=(uint32_t)(R32((uint32_t)(0x721678u)));
  // 0x5f5dc5: jbe 0x5f5de8
  if ((fa<=fb)) goto L_005f5de8;
  // 0x5f5dc7: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5f5dc9: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_005f5dd0:;
  // 0x5f5dd0: mov edx, dword ptr [0x721674]
  edx=(uint32_t)(R32((uint32_t)(0x721674u)));
  // 0x5f5dd6: mov dword ptr [ecx + edx + 8], ebx
  W32((uint32_t)(ecx+edx+0x8u),ebx);
  // 0x5f5dda: mov edx, dword ptr [0x72167c]
  edx=(uint32_t)(R32((uint32_t)(0x72167cu)));
  // 0x5f5de0: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f5de1: add ecx, 0x14
  { uint32_t a=ecx, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5f5de4: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f5de6: jb 0x5f5dd0
  if ((fa<fb)) goto L_005f5dd0;
L_005f5de8:;
  // 0x5f5de8: push 0x699550
  { uint32_t v=0x699550u; esp-=4; W32(esp,v); }
  // 0x5f5ded: call 0x41b6a0
  esp-=4; W32(esp,0x5f5df2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5f5df2: push 0x6993b0
  { uint32_t v=0x6993b0u; esp-=4; W32(esp,v); }
  // 0x5f5df7: call 0x41b6a0
  esp-=4; W32(esp,0x5f5dfcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5f5dfc: push 0x69953c
  { uint32_t v=0x69953cu; esp-=4; W32(esp,v); }
  // 0x5f5e01: call 0x41b6a0
  esp-=4; W32(esp,0x5f5e06u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5f5e06: push 0x6994f8
  { uint32_t v=0x6994f8u; esp-=4; W32(esp,v); }
  // 0x5f5e0b: call 0x41b6a0
  esp-=4; W32(esp,0x5f5e10u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5f5e10: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5f5e12: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f5e15: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5f5e17: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f5e19: je 0x5f6010
  if ((fr==0)) goto L_005f6010;
  // 0x5f5e1f: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5f5e21: mov dword ptr [esp + 0x18], 0x6994f4
  W32((uint32_t)(esp+0x18u),0x6994f4u);
  // 0x5f5e29: mov dword ptr [esp + 0x1c], 0x6994f0
  W32((uint32_t)(esp+0x1cu),0x6994f0u);
  // 0x5f5e31: mov dword ptr [esp + 0x20], 0x6994ec
  W32((uint32_t)(esp+0x20u),0x6994ecu);
  // 0x5f5e39: mov dword ptr [esp + 0x24], 0x6994e8
  W32((uint32_t)(esp+0x24u),0x6994e8u);
  // 0x5f5e41: mov dword ptr [esp + 0x10], 1
  W32((uint32_t)(esp+0x10u),0x1u);
  // 0x5f5e49: mov ebx, edi
  ebx=(uint32_t)(edi);
  // 0x5f5e4b: jmp 0x5f5e50
  goto L_005f5e50;
L_005f5e50:;
  // 0x5f5e50: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f5e52: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x5f5e54: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f5e56: je 0x5f5f2b
  if ((fr==0)) goto L_005f5f2b;
  // 0x5f5e5c: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5f5e5f: lea edi, [eax - 1]
  edi=(uint32_t)((uint32_t)(eax+0xffffffffu));
  // 0x5f5e62: test esi, edi
  { uint32_t r=esi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f5e64: je 0x5f5e6f
  if ((fr==0)) goto L_005f5e6f;
  // 0x5f5e66: lea edi, [eax - 1]
  edi=(uint32_t)((uint32_t)(eax+0xffffffffu));
  // 0x5f5e69: and edi, esi
  { uint32_t r=edi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5f5e6b: sub eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5f5e6d: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
L_005f5e6f:;
  // 0x5f5e6f: mov eax, dword ptr [ecx + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x5f5e72: mov dword ptr [ecx + 8], esi
  W32((uint32_t)(ecx+0x8u),esi);
  // 0x5f5e75: add esi, edx
  { uint32_t a=esi, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5f5e77: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f5e79: je 0x5f5f32
  if ((fr==0)) goto L_005f5f32;
  // 0x5f5e7f: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5f5e81: and eax, 0xf
  { uint32_t r=eax&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f5e84: je 0x5f5e8f
  if ((fr==0)) goto L_005f5e8f;
  // 0x5f5e86: mov edx, 0x10
  edx=(uint32_t)(0x10u);
  // 0x5f5e8b: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5f5e8d: add esi, edx
  { uint32_t a=esi, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
L_005f5e8f:;
  // 0x5f5e8f: mov edx, dword ptr [0x699300]
  edx=(uint32_t)(R32((uint32_t)(0x699300u)));
  // 0x5f5e95: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5f5e97: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x5f5e99: mov edx, dword ptr [0x699304]
  edx=(uint32_t)(R32((uint32_t)(0x699304u)));
  // 0x5f5e9f: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5f5ea2: mov edx, dword ptr [0x699308]
  edx=(uint32_t)(R32((uint32_t)(0x699308u)));
  // 0x5f5ea8: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x5f5eab: mov edx, dword ptr [0x69930c]
  edx=(uint32_t)(R32((uint32_t)(0x69930cu)));
  // 0x5f5eb1: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x5f5eb4: mov edx, dword ptr [0x699310]
  edx=(uint32_t)(R32((uint32_t)(0x699310u)));
  // 0x5f5eba: lea eax, [esi + 0x10]
  eax=(uint32_t)((uint32_t)(esi+0x10u));
  // 0x5f5ebd: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x5f5ebf: mov edx, dword ptr [0x699314]
  edx=(uint32_t)(R32((uint32_t)(0x699314u)));
  // 0x5f5ec5: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5f5ec8: mov edx, dword ptr [0x699318]
  edx=(uint32_t)(R32((uint32_t)(0x699318u)));
  // 0x5f5ece: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x5f5ed1: mov edx, dword ptr [0x69931c]
  edx=(uint32_t)(R32((uint32_t)(0x69931cu)));
  // 0x5f5ed7: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x5f5eda: mov edx, dword ptr [0x699320]
  edx=(uint32_t)(R32((uint32_t)(0x699320u)));
  // 0x5f5ee0: lea eax, [esi + 0x20]
  eax=(uint32_t)((uint32_t)(esi+0x20u));
  // 0x5f5ee3: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x5f5ee5: mov edx, dword ptr [0x699324]
  edx=(uint32_t)(R32((uint32_t)(0x699324u)));
  // 0x5f5eeb: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5f5eee: mov edx, dword ptr [0x699328]
  edx=(uint32_t)(R32((uint32_t)(0x699328u)));
  // 0x5f5ef4: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x5f5ef7: mov edx, dword ptr [0x69932c]
  edx=(uint32_t)(R32((uint32_t)(0x69932cu)));
  // 0x5f5efd: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x5f5f00: mov edx, dword ptr [0x699330]
  edx=(uint32_t)(R32((uint32_t)(0x699330u)));
  // 0x5f5f06: lea eax, [esi + 0x30]
  eax=(uint32_t)((uint32_t)(esi+0x30u));
  // 0x5f5f09: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x5f5f0b: mov edx, dword ptr [0x699334]
  edx=(uint32_t)(R32((uint32_t)(0x699334u)));
  // 0x5f5f11: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5f5f14: mov edx, dword ptr [0x699338]
  edx=(uint32_t)(R32((uint32_t)(0x699338u)));
  // 0x5f5f1a: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x5f5f1d: mov edx, dword ptr [0x69933c]
  edx=(uint32_t)(R32((uint32_t)(0x69933cu)));
  // 0x5f5f23: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x5f5f26: add esi, 0x40
  { uint32_t a=esi, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5f5f29: jmp 0x5f5f32
  goto L_005f5f32;
L_005f5f2b:;
  // 0x5f5f2b: mov dword ptr [ecx + 8], 0
  W32((uint32_t)(ecx+0x8u),0x0u);
L_005f5f32:;
  // 0x5f5f32: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x5f5f34: fild dword ptr [ecx]
  y1=((double)(int32_t)R32((uint32_t)(ecx)));
  // 0x5f5f36: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f5f38: jge 0x5f5f40
  if ((!((fr>>31)&1u))) goto L_005f5f40;
  // 0x5f5f3a: fadd dword ptr [0x68a850]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a850u))); y1=y1+v; }
L_005f5f40:;
  // 0x5f5f40: fcom dword ptr [0x6994e4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6994e4u))); rt_fcom(c, y1, v);  }
  // 0x5f5f46: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5f5f48: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5f5f4a: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5f5f4d: jne 0x5f5f64
  if ((fr!=0)) goto L_005f5f64;
  // 0x5f5f4f: nop 
L_005f5f50:;
  // 0x5f5f50: fmul dword ptr [0x6972f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6972f0u))); y1=y1*v; }
  // 0x5f5f56: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5f5f57: fcom dword ptr [0x6994e4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6994e4u))); rt_fcom(c, y1, v);  }
  // 0x5f5f5d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5f5f5f: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5f5f62: je 0x5f5f50
  if ((fr==0)) goto L_005f5f50;
L_005f5f64:;
  // 0x5f5f64: mov edx, dword ptr [esp + edi*4 + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+edi*4u+0x18u)));
  // 0x5f5f68: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5f5f69: mov edx, dword ptr [ecx + 8]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x5f5f6c: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f5f6f: fstp qword ptr [esp]
  W64((uint32_t)(esp), rt_u64f(y1)); (void)0;
  // 0x5f5f72: lea eax, [esi - 0x40]
  eax=(uint32_t)((uint32_t)(esi+0xffffffc0u));
  // 0x5f5f75: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f5f76: mov eax, dword ptr [ecx + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x10u)));
  // 0x5f5f79: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5f5f7a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f5f7b: push 0x6994bc
  { uint32_t v=0x6994bcu; esp-=4; W32(esp,v); }
  // 0x5f5f80: call 0x41b6a0
  esp-=4; W32(esp,0x5f5f85u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5f5f85: mov eax, dword ptr [0x72166c]
  eax=(uint32_t)(R32((uint32_t)(0x72166cu)));
  // 0x5f5f8a: lea ecx, [eax + 0x6000000]
  ecx=(uint32_t)((uint32_t)(eax+0x6000000u));
  // 0x5f5f90: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f5f93: cmp esi, ecx
  { uint32_t a=esi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f5f95: jbe 0x5f5ffb
  if ((fa<=fb)) goto L_005f5ffb;
  // 0x5f5f97: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x5f5f99: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5f5f9b: sub edx, 0x6000000
  { uint32_t a=edx, b=0x6000000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5f5fa1: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f5fa3: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x5f5fa7: fild dword ptr [esp + 0x14]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x14u)));
  // 0x5f5fab: jge 0x5f5fb3
  if ((!((fr>>31)&1u))) goto L_005f5fb3;
  // 0x5f5fad: fadd dword ptr [0x68a850]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a850u))); y1=y1+v; }
L_005f5fb3:;
  // 0x5f5fb3: fcom dword ptr [0x6994e4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6994e4u))); rt_fcom(c, y1, v);  }
  // 0x5f5fb9: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5f5fbb: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5f5fbe: jne 0x5f5fe3
  if ((fr!=0)) goto L_005f5fe3;
  // 0x5f5fc0: mov edi, 1
  edi=(uint32_t)(0x1u);
  // 0x5f5fc5: jmp 0x5f5fd0
  goto L_005f5fd0;
L_005f5fd0:;
  // 0x5f5fd0: fmul dword ptr [0x6972f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6972f0u))); y1=y1*v; }
  // 0x5f5fd6: fcom dword ptr [0x6994e4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6994e4u))); rt_fcom(c, y1, v);  }
  // 0x5f5fdc: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5f5fde: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5f5fe1: je 0x5f5fd0
  if ((fr==0)) goto L_005f5fd0;
L_005f5fe3:;
  // 0x5f5fe3: mov eax, dword ptr [esp + edi*4 + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+edi*4u+0x18u)));
  // 0x5f5fe7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f5fe8: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f5feb: fstp qword ptr [esp]
  W64((uint32_t)(esp), rt_u64f(y1)); (void)0;
  // 0x5f5fee: push 0x699488
  { uint32_t v=0x699488u; esp-=4; W32(esp,v); }
  // 0x5f5ff3: call 0x41b6a0
  esp-=4; W32(esp,0x5f5ff8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5f5ff8: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005f5ffb:;
  // 0x5f5ffb: mov ecx, dword ptr [ebx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x5f5ffe: add ebx, 4
  { uint32_t a=ebx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5f6001: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5f6002: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f6004: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5f6006: jne 0x5f5e50
  if ((fr!=0)) goto L_005f5e50;
  // 0x5f600c: mov ebx, dword ptr [esp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
L_005f6010:;
  // 0x5f6010: sub esi, dword ptr [0x72166c]
  { uint32_t a=esi, b=R32((uint32_t)(0x72166cu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5f6016: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f6018: mov dword ptr [esp + 0x14], esi
  W32((uint32_t)(esp+0x14u),esi);
  // 0x5f601c: fild dword ptr [esp + 0x14]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x14u)));
  // 0x5f6020: jge 0x5f6028
  if ((!((fr>>31)&1u))) goto L_005f6028;
  // 0x5f6022: fadd dword ptr [0x68a850]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a850u))); y1=y1+v; }
L_005f6028:;
  // 0x5f6028: fmul dword ptr [0x699484]
  { double v=(double)rt_f32(R32((uint32_t)(0x699484u))); y1=y1*v; }
  // 0x5f602e: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f6031: fstp qword ptr [esp]
  W64((uint32_t)(esp), rt_u64f(y1)); (void)0;
  // 0x5f6034: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5f6035: push 0x699440
  { uint32_t v=0x699440u; esp-=4; W32(esp,v); }
  // 0x5f603a: call 0x41b6a0
  esp-=4; W32(esp,0x5f603fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5f603f: push 0x40580000
  { uint32_t v=0x40580000u; esp-=4; W32(esp,v); }
  // 0x5f6044: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f6046: push 0x6993f8
  { uint32_t v=0x6993f8u; esp-=4; W32(esp,v); }
  // 0x5f604b: call 0x41b6a0
  esp-=4; W32(esp,0x5f6050u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5f6050: push 0x6993b0
  { uint32_t v=0x6993b0u; esp-=4; W32(esp,v); }
  // 0x5f6055: call 0x41b6a0
  esp-=4; W32(esp,0x5f605au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5f605a: push 0x699550
  { uint32_t v=0x699550u; esp-=4; W32(esp,v); }
  // 0x5f605f: call 0x41b6a0
  esp-=4; W32(esp,0x5f6064u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5f6064: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f6067: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f6068: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5f606a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f606b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5f606c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5f606d: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5f606f: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5f6070: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005f6080(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f6080: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f6081: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5f6085: call 0x5f5d20
  esp-=4; W32(esp,0x5f608au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f5d20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f608a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f608b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f60e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f60e0: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5f60e4: lea eax, [ecx + ecx*4]
  eax=(uint32_t)((uint32_t)(ecx+ecx*4u));
  // 0x5f60e7: mov ecx, dword ptr [0x721674]
  ecx=(uint32_t)(R32((uint32_t)(0x721674u)));
  // 0x5f60ed: lea eax, [ecx + eax*4]
  eax=(uint32_t)((uint32_t)(ecx+eax*4u));
  // 0x5f60f0: mov eax, dword ptr [eax + 8]
  eax=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x5f60f3: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5f60f5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f60f7: jne 0x5f60fb
  if ((fr!=0)) goto L_005f60fb;
  // 0x5f60f9: mov eax, edx
  eax=(uint32_t)(edx);
L_005f60fb:;
  // 0x5f60fb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f6100(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f6100: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5f6104: mov edx, dword ptr [0x721674]
  edx=(uint32_t)(R32((uint32_t)(0x721674u)));
  // 0x5f610a: lea ecx, [ecx + ecx*4]
  ecx=(uint32_t)((uint32_t)(ecx+ecx*4u));
  // 0x5f610d: lea ecx, [edx + ecx*4]
  ecx=(uint32_t)((uint32_t)(edx+ecx*4u));
  // 0x5f6110: mov edx, dword ptr [ecx + 8]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x5f6113: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f6115: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f6117: je 0x5f611b
  if ((fr==0)) goto L_005f611b;
  // 0x5f6119: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
L_005f611b:;
  // 0x5f611b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f61a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f61a0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5f61a4: mov edx, 0x6c0085c
  edx=(uint32_t)(0x6c0085cu);
  // 0x5f61a9: mov ecx, 0x6c0086c
  ecx=(uint32_t)(0x6c0086cu);
  // 0x5f61ae: mov dword ptr [0x6c00848], eax
  W32((uint32_t)(0x6c00848u),eax);
  // 0x5f61b3: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f61b5: mov dword ptr [0x6c00858], edx
  W32((uint32_t)(0x6c00858u),edx);
  // 0x5f61bb: mov dword ptr [0x6c00868], ecx
  W32((uint32_t)(0x6c00868u),ecx);
  // 0x5f61c1: mov dword ptr [0x6c00874], edx
  W32((uint32_t)(0x6c00874u),edx);
  // 0x5f61c7: mov edx, 0x6c0087c
  edx=(uint32_t)(0x6c0087cu);
  // 0x5f61cc: mov dword ptr [0x6c00884], ecx
  W32((uint32_t)(0x6c00884u),ecx);
  // 0x5f61d2: mov ecx, 0x6c0088c
  ecx=(uint32_t)(0x6c0088cu);
  // 0x5f61d7: mov dword ptr [0x6c0084c], eax
  W32((uint32_t)(0x6c0084cu),eax);
  // 0x5f61dc: mov dword ptr [0x6c00864], 0x6c0084c
  W32((uint32_t)(0x6c00864u),0x6c0084cu);
  // 0x5f61e6: mov dword ptr [0x6c0085c], eax
  W32((uint32_t)(0x6c0085cu),eax);
  // 0x5f61eb: mov dword ptr [0x6c00878], edx
  W32((uint32_t)(0x6c00878u),edx);
  // 0x5f61f1: mov dword ptr [0x6c0086c], eax
  W32((uint32_t)(0x6c0086cu),eax);
  // 0x5f61f6: mov dword ptr [0x6c00888], ecx
  W32((uint32_t)(0x6c00888u),ecx);
  // 0x5f61fc: mov dword ptr [0x6c0087c], eax
  W32((uint32_t)(0x6c0087cu),eax);
  // 0x5f6201: mov dword ptr [0x6c00894], edx
  W32((uint32_t)(0x6c00894u),edx);
  // 0x5f6207: mov dword ptr [0x6c0088c], eax
  W32((uint32_t)(0x6c0088cu),eax);
  // 0x5f620c: mov dword ptr [0x6c0089c], 0x6c0084c
  W32((uint32_t)(0x6c0089cu),0x6c0084cu);
  // 0x5f6216: mov dword ptr [0x6c008a0], ecx
  W32((uint32_t)(0x6c008a0u),ecx);
  // 0x5f621c: mov dword ptr [0x6c00854], eax
  W32((uint32_t)(0x6c00854u),eax);
  // 0x5f6221: mov dword ptr [0x6c00898], eax
  W32((uint32_t)(0x6c00898u),eax);
  // 0x5f6226: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f6230(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f6230: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5f6234: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5f6235: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5f6237: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f6239: jbe 0x5f6358
  if ((fr==0)) goto L_005f6358;
  // 0x5f623f: mov edx, dword ptr [0x6c0089c]
  edx=(uint32_t)(R32((uint32_t)(0x6c0089cu)));
  // 0x5f6245: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5f6246: mov ebx, dword ptr [esp + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5f624a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f624b: jmp 0x5f6250
  goto L_005f6250;
L_005f6250:;
  // 0x5f6250: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f6252: mov esi, edx
  esi=(uint32_t)(edx);
  // 0x5f6254: je 0x5f6270
  if ((fr==0)) goto L_005f6270;
  // 0x5f6256: mov eax, dword ptr [ebx + edi*4]
  eax=(uint32_t)(R32((uint32_t)(ebx+edi*4u)));
  // 0x5f6259: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_005f6260:;
  // 0x5f6260: cmp dword ptr [esi + 4], eax
  { uint32_t a=R32((uint32_t)(esi+0x4u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f6263: je 0x5f62fa
  if ((fa==fb)) goto L_005f62fa;
  // 0x5f6269: mov esi, dword ptr [esi + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x5f626c: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f626e: jne 0x5f6260
  if ((fr!=0)) goto L_005f6260;
L_005f6270:;
  // 0x5f6270: mov esi, dword ptr [0x6c008a0]
  esi=(uint32_t)(R32((uint32_t)(0x6c008a0u)));
  // 0x5f6276: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5f6278: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f627a: je 0x5f6293
  if ((fr==0)) goto L_005f6293;
  // 0x5f627c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f627d: call 0x494880
  esp-=4; W32(esp,0x5f6282u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00494880(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f6282: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5f6284: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f6285: call 0x662832
  esp-=4; W32(esp,0x5f628au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f628a: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f628d: mov dword ptr [esi], 0
  W32((uint32_t)(esi),0x0u);
L_005f6293:;
  // 0x5f6293: mov ecx, dword ptr [ebx + edi*4]
  ecx=(uint32_t)(R32((uint32_t)(ebx+edi*4u)));
  // 0x5f6296: mov edx, dword ptr [0x6c00848]
  edx=(uint32_t)(R32((uint32_t)(0x6c00848u)));
  // 0x5f629c: mov eax, dword ptr [edx + ecx*4]
  eax=(uint32_t)(R32((uint32_t)(edx+ecx*4u)));
  // 0x5f629f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f62a0: call 0x5fffc0
  esp-=4; W32(esp,0x5f62a5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fffc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f62a5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f62a6: call 0x662f9b
  esp-=4; W32(esp,0x5f62abu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662f9b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f62ab: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f62ae: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f62b0: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x5f62b2: je 0x5f6343
  if ((fr==0)) goto L_005f6343;
  // 0x5f62b8: mov ecx, dword ptr [ebx + edi*4]
  ecx=(uint32_t)(R32((uint32_t)(ebx+edi*4u)));
  // 0x5f62bb: mov dword ptr [esi + 4], ecx
  W32((uint32_t)(esi+0x4u),ecx);
  // 0x5f62be: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5f62c0: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x5f62c2: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5f62c5: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x5f62c8: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x5f62cb: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5f62cd: mov ecx, dword ptr [ebx + edi*4]
  ecx=(uint32_t)(R32((uint32_t)(ebx+edi*4u)));
  // 0x5f62d0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f62d1: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5f62d2: mov edx, dword ptr [0x6c00848]
  edx=(uint32_t)(R32((uint32_t)(0x6c00848u)));
  // 0x5f62d8: mov eax, dword ptr [edx + ecx*4]
  eax=(uint32_t)(R32((uint32_t)(edx+ecx*4u)));
  // 0x5f62db: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f62dc: call 0x5ff280
  esp-=4; W32(esp,0x5f62e1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ff280(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f62e1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f62e3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f62e4: call 0x5ff210
  esp-=4; W32(esp,0x5f62e9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ff210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f62e9: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5f62eb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f62ec: call 0x494900
  esp-=4; W32(esp,0x5f62f1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00494900(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f62f1: mov edx, dword ptr [0x6c0089c]
  edx=(uint32_t)(R32((uint32_t)(0x6c0089cu)));
  // 0x5f62f7: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005f62fa:;
  // 0x5f62fa: cmp edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f62fc: mov ecx, dword ptr [esi + 8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x5f62ff: mov eax, dword ptr [esi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x5f6302: je 0x5f6349
  if ((fa==fb)) goto L_005f6349;
  // 0x5f6304: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f6306: je 0x5f630d
  if ((fr==0)) goto L_005f630d;
  // 0x5f6308: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x5f630b: jmp 0x5f6312
  goto L_005f6312;
L_005f630d:;
  // 0x5f630d: mov dword ptr [0x6c0089c], eax
  W32((uint32_t)(0x6c0089cu),eax);
L_005f6312:;
  // 0x5f6312: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f6314: je 0x5f631b
  if ((fr==0)) goto L_005f631b;
  // 0x5f6316: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x5f6319: jmp 0x5f6321
  goto L_005f6321;
L_005f631b:;
  // 0x5f631b: mov dword ptr [0x6c008a0], ecx
  W32((uint32_t)(0x6c008a0u),ecx);
L_005f6321:;
  // 0x5f6321: mov edx, dword ptr [0x6c0089c]
  edx=(uint32_t)(R32((uint32_t)(0x6c0089cu)));
  // 0x5f6327: mov dword ptr [edx + 8], esi
  W32((uint32_t)(edx+0x8u),esi);
  // 0x5f632a: mov dword ptr [esi + 8], 0
  W32((uint32_t)(esi+0x8u),0x0u);
  // 0x5f6331: mov eax, dword ptr [0x6c0089c]
  eax=(uint32_t)(R32((uint32_t)(0x6c0089cu)));
  // 0x5f6336: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x5f6338: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
  // 0x5f633b: mov dword ptr [0x6c0089c], edx
  W32((uint32_t)(0x6c0089cu),edx);
  // 0x5f6341: jmp 0x5f6349
  goto L_005f6349;
L_005f6343:;
  // 0x5f6343: mov edx, dword ptr [0x6c0089c]
  edx=(uint32_t)(R32((uint32_t)(0x6c0089cu)));
L_005f6349:;
  // 0x5f6349: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5f634d: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5f634e: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f6350: jb 0x5f6250
  if ((fa<fb)) goto L_005f6250;
  // 0x5f6356: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f6357: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_005f6358:;
  // 0x5f6358: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f6359: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f6390(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f6390: mov eax, dword ptr [0x6c0089c]
  eax=(uint32_t)(R32((uint32_t)(0x6c0089cu)));
  // 0x5f6395: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f6397: je 0x5f63ac
  if ((fr==0)) goto L_005f63ac;
  // 0x5f6399: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5f639d: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_005f63a0:;
  // 0x5f63a0: cmp dword ptr [eax + 4], ecx
  { uint32_t a=R32((uint32_t)(eax+0x4u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f63a3: je 0x5f63af
  if ((fa==fb)) goto L_005f63af;
  // 0x5f63a5: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x5f63a8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f63aa: jne 0x5f63a0
  if ((fr!=0)) goto L_005f63a0;
L_005f63ac:;
  // 0x5f63ac: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f63ae: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005f63af:;
  // 0x5f63af: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f63b1: mov dword ptr [esp + 4], edx
  W32((uint32_t)(esp+0x4u),edx);
  // 0x5f63b5: jmp 0x4947f0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004947f0(c); return;
}

void F_005f63c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f63c0: mov eax, dword ptr [0x6c0089c]
  eax=(uint32_t)(R32((uint32_t)(0x6c0089cu)));
  // 0x5f63c5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f63c7: je 0x5f63dc
  if ((fr==0)) goto L_005f63dc;
  // 0x5f63c9: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5f63cd: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_005f63d0:;
  // 0x5f63d0: cmp dword ptr [eax + 4], ecx
  { uint32_t a=R32((uint32_t)(eax+0x4u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f63d3: je 0x5f63df
  if ((fa==fb)) goto L_005f63df;
  // 0x5f63d5: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x5f63d8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f63da: jne 0x5f63d0
  if ((fr!=0)) goto L_005f63d0;
L_005f63dc:;
  // 0x5f63dc: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f63de: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005f63df:;
  // 0x5f63df: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f63e1: mov dword ptr [esp + 4], edx
  W32((uint32_t)(esp+0x4u),edx);
  // 0x5f63e5: jmp 0x4947a0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004947a0(c); return;
}

void F_005f6420(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f6420: mov eax, dword ptr [0x6c0089c]
  eax=(uint32_t)(R32((uint32_t)(0x6c0089cu)));
  // 0x5f6425: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f6427: je 0x5f643c
  if ((fr==0)) goto L_005f643c;
  // 0x5f6429: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5f642d: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_005f6430:;
  // 0x5f6430: cmp dword ptr [eax + 4], ecx
  { uint32_t a=R32((uint32_t)(eax+0x4u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f6433: je 0x5f643f
  if ((fa==fb)) goto L_005f643f;
  // 0x5f6435: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x5f6438: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f643a: jne 0x5f6430
  if ((fr!=0)) goto L_005f6430;
L_005f643c:;
  // 0x5f643c: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f643e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005f643f:;
  // 0x5f643f: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f6441: mov dword ptr [esp + 4], edx
  W32((uint32_t)(esp+0x4u),edx);
  // 0x5f6445: jmp 0x4947f0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004947f0(c); return;
}

void F_005f6450(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f6450: mov eax, dword ptr [0x6c0089c]
  eax=(uint32_t)(R32((uint32_t)(0x6c0089cu)));
  // 0x5f6455: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f6457: je 0x5f646c
  if ((fr==0)) goto L_005f646c;
  // 0x5f6459: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5f645d: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_005f6460:;
  // 0x5f6460: cmp dword ptr [eax + 4], ecx
  { uint32_t a=R32((uint32_t)(eax+0x4u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f6463: je 0x5f646f
  if ((fa==fb)) goto L_005f646f;
  // 0x5f6465: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x5f6468: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f646a: jne 0x5f6460
  if ((fr!=0)) goto L_005f6460;
L_005f646c:;
  // 0x5f646c: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f646e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005f646f:;
  // 0x5f646f: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f6471: mov dword ptr [esp + 4], edx
  W32((uint32_t)(esp+0x4u),edx);
  // 0x5f6475: jmp 0x4947a0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004947a0(c); return;
}

void F_005f6480(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f6480: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f6482: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f6490(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f6490: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f6492: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f64a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f64a0: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f64a2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f64c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f64c0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f64d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f64d0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f64e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f64e0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f64f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f64f0: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f64f2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f6500(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f6500: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f6502: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f6540(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f6540: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5f6541: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f6542: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5f6543: mov esi, 0x6c008a8
  esi=(uint32_t)(0x6c008a8u);
  // 0x5f6548: mov ebx, 4
  ebx=(uint32_t)(0x4u);
  // 0x5f654d: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_005f6550:;
  // 0x5f6550: lea edx, [esi + 0x644]
  edx=(uint32_t)((uint32_t)(esi+0x644u));
  // 0x5f6556: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5f6557: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f6559: mov dword ptr [edx - 4], 0
  W32((uint32_t)(edx+0xfffffffcu),0x0u);
  // 0x5f6560: mov ecx, 0x190
  ecx=(uint32_t)(0x190u);
  // 0x5f6565: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x5f6567: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f6568: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x5f656a: call 0x6789e0
  esp-=4; W32(esp,0x5f656fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006789e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f656f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f6572: add esi, 0x120644
  { uint32_t a=esi, b=0x120644u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5f6578: dec ebx
  { uint32_t a=ebx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5f6579: jne 0x5f6550
  if (!zf) goto L_005f6550;
  // 0x5f657b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f657c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f657d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5f657e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f6580(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f6580: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5f6584: imul eax, eax, 0x120644
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x120644u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x5f658a: mov ecx, dword ptr [eax + 0x6c00ee8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x6c00ee8u)));
  // 0x5f6590: shl ecx, 5
  { uint32_t n=0x5u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5f6593: mov edx, dword ptr [ecx + eax + 0x6c008a8]
  edx=(uint32_t)(R32((uint32_t)(ecx+eax+0x6c008a8u)));
  // 0x5f659a: sub edx, dword ptr [eax + 0x6c008ac]
  { uint32_t a=edx, b=R32((uint32_t)(eax+0x6c008acu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5f65a0: sar edx, 2
  { uint32_t n=0x2u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5f65a3: mov eax, 0x48000
  eax=(uint32_t)(0x48000u);
  // 0x5f65a8: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5f65aa: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f65b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f65b0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5f65b4: imul eax, eax, 0x120644
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x120644u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x5f65ba: mov ecx, dword ptr [eax + 0x6c00ee8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x6c00ee8u)));
  // 0x5f65c0: shl ecx, 5
  { uint32_t n=0x5u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5f65c3: lea eax, [ecx + eax + 0x6c008a8]
  eax=(uint32_t)((uint32_t)(ecx+eax+0x6c008a8u));
  // 0x5f65ca: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f65d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f65d0: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5f65d4: imul ecx, ecx, 0x120644
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x120644u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x5f65da: add ecx, 0x6c008a8
  { uint32_t a=ecx, b=0x6c008a8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5f65e0: mov eax, dword ptr [ecx + 0x640]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x640u)));
  // 0x5f65e6: shl eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5f65e9: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5f65eb: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f65ed: mov dword ptr [ecx], 1
  W32((uint32_t)(ecx),0x1u);
  // 0x5f65f3: mov dword ptr [ecx + 4], 0x10000000
  W32((uint32_t)(ecx+0x4u),0x10000000u);
  // 0x5f65fa: mov dword ptr [ecx + 8], 0xe
  W32((uint32_t)(ecx+0x8u),0xeu);
  // 0x5f6601: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5f6603: mov dword ptr [ecx + 0xc], edx
  W32((uint32_t)(ecx+0xcu),edx);
  // 0x5f6606: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5f6609: mov dword ptr [ecx + 0xc], edx
  W32((uint32_t)(ecx+0xcu),edx);
  // 0x5f660c: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5f6610: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x5f6612: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5f6616: mov dword ptr [ecx + 8], 0x7e
  W32((uint32_t)(ecx+0x8u),0x7eu);
  // 0x5f661d: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x5f6620: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5f6623: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x5f6625: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f6630(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f6630: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5f6634: imul ecx, ecx, 0x120644
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x120644u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x5f663a: add ecx, 0x6c008a8
  { uint32_t a=ecx, b=0x6c008a8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5f6640: mov eax, dword ptr [ecx + 0x640]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x640u)));
  // 0x5f6646: shl eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5f6649: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5f664b: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f664d: mov dword ptr [ecx], 1
  W32((uint32_t)(ecx),0x1u);
  // 0x5f6653: mov dword ptr [ecx + 4], 0x10000000
  W32((uint32_t)(ecx+0x4u),0x10000000u);
  // 0x5f665a: mov dword ptr [ecx + 8], 0xe
  W32((uint32_t)(ecx+0x8u),0xeu);
  // 0x5f6661: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5f6663: mov dword ptr [ecx + 0xc], edx
  W32((uint32_t)(ecx+0xcu),edx);
  // 0x5f6666: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5f6669: mov dword ptr [ecx + 0xc], edx
  W32((uint32_t)(ecx+0xcu),edx);
  // 0x5f666c: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5f6670: mov dword ptr [ecx + 8], 0x7d
  W32((uint32_t)(ecx+0x8u),0x7du);
  // 0x5f6677: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x5f6679: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5f667c: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x5f667e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f6680(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f6680: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5f6684: mov dword ptr [eax + 8], 0x7c
  W32((uint32_t)(eax+0x8u),0x7cu);
  // 0x5f668b: mov dword ptr [eax + 0xc], 0
  W32((uint32_t)(eax+0xcu),0x0u);
  // 0x5f6692: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f66a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f66a0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5f66a4: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5f66a8: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5f66ac: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x5f66ae: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5f66b1: mov dword ptr [eax + 8], 0x7a
  W32((uint32_t)(eax+0x8u),0x7au);
  // 0x5f66b8: mov dword ptr [eax + 0xc], 0
  W32((uint32_t)(eax+0xcu),0x0u);
  // 0x5f66bf: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f66c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f66c0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5f66c4: mov dword ptr [eax + 8], 0x79
  W32((uint32_t)(eax+0x8u),0x79u);
  // 0x5f66cb: mov dword ptr [eax + 0xc], 0
  W32((uint32_t)(eax+0xcu),0x0u);
  // 0x5f66d2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f66e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f66e0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5f66e4: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5f66e6: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x5f66e8: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x5f66eb: mov dword ptr [eax + 8], 0x78
  W32((uint32_t)(eax+0x8u),0x78u);
  // 0x5f66f2: mov dword ptr [eax + 0xc], ecx
  W32((uint32_t)(eax+0xcu),ecx);
  // 0x5f66f5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f6700(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f6700: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5f6704: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5f6706: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x5f6708: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x5f670b: mov dword ptr [eax + 8], 0x77
  W32((uint32_t)(eax+0x8u),0x77u);
  // 0x5f6712: mov dword ptr [eax + 0xc], ecx
  W32((uint32_t)(eax+0xcu),ecx);
  // 0x5f6715: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f6720(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f6720: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f6721: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5f6722: mov esi, 0x6c008a8
  esi=(uint32_t)(0x6c008a8u);
L_005f6727:;
  // 0x5f6727: lea edx, [esi + 0x644]
  edx=(uint32_t)((uint32_t)(esi+0x644u));
  // 0x5f672d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5f672e: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f6730: mov dword ptr [edx - 4], 0
  W32((uint32_t)(edx+0xfffffffcu),0x0u);
  // 0x5f6737: mov ecx, 0x190
  ecx=(uint32_t)(0x190u);
  // 0x5f673c: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x5f673e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f673f: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x5f6741: call 0x6789e0
  esp-=4; W32(esp,0x5f6746u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006789e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f6746: add esi, 0x120644
  { uint32_t a=esi, b=0x120644u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5f674c: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f674f: cmp esi, 0x70821b8
  { uint32_t a=esi, b=0x70821b8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f6755: jl 0x5f6727
  if (((int32_t)fa<(int32_t)fb)) goto L_005f6727;
  // 0x5f6757: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f6758: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f6759: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f67d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f67d0: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f67d5: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f67d7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f67d8: push 0x144
  { uint32_t v=0x144u; esp-=4; W32(esp,v); }
  // 0x5f67dd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f67de: call dword ptr [ecx + 0x130]
  { uint32_t t=R32((uint32_t)(ecx+0x130u)); esp-=4; W32(esp,0x5f67e4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f67e4: mov edx, dword ptr [0x70a22a4]
  edx=(uint32_t)(R32((uint32_t)(0x70a22a4u)));
  // 0x5f67ea: mov eax, dword ptr [0x70a2284]
  eax=(uint32_t)(R32((uint32_t)(0x70a2284u)));
  // 0x5f67ef: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x5f67f1: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5f67f4: cmp dword ptr [ecx + 0x721684], eax
  { uint32_t a=R32((uint32_t)(ecx+0x721684u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f67fa: ja 0x5f6944
  if ((fa>fb)) goto L_005f6944;
  // 0x5f6800: sub edx, 4
  { uint32_t a=edx, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5f6803: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5f6804: je 0x5f68cf
  if ((fa==fb)) goto L_005f68cf;
  // 0x5f680a: sub edx, 2
  { uint32_t a=edx, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5f680d: push 0x1c
  { uint32_t v=0x1cu; esp-=4; W32(esp,v); }
  // 0x5f680f: push 0x7082280
  { uint32_t v=0x7082280u; esp-=4; W32(esp,v); }
  // 0x5f6814: je 0x5f683e
  if ((fa==fb)) goto L_005f683e;
  // 0x5f6816: sub eax, dword ptr [ecx + 0x721688]
  { uint32_t a=eax, b=R32((uint32_t)(ecx+0x721688u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5f681c: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5f681e: div dword ptr [ecx + 0x72168c]
  { uint32_t d=R32((uint32_t)(ecx+0x72168cu)); if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x5f681eu); } uint64_t n=((uint64_t)edx<<32)|eax; eax=(uint32_t)(n/d); edx=(uint32_t)(n%d); }
  // 0x5f6824: mov edx, dword ptr [ecx + 0x721680]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x721680u)));
  // 0x5f682a: mov esi, dword ptr [0x72c610]
  esi=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f6830: mov edi, dword ptr [esi]
  edi=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5f6832: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f6833: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5f6834: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f6835: call dword ptr [edi + 0x120]
  { uint32_t t=R32((uint32_t)(edi+0x120u)); esp-=4; W32(esp,0x5f683bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f683b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f683c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f683d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005f683e:;
  // 0x5f683e: mov ecx, 7
  ecx=(uint32_t)(0x7u);
  // 0x5f6843: mov esi, 0x708229c
  esi=(uint32_t)(0x708229cu);
  // 0x5f6848: mov edi, 0x70822d4
  edi=(uint32_t)(0x70822d4u);
  // 0x5f684d: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x5f684f: mov ecx, dword ptr [0x7082294]
  ecx=(uint32_t)(R32((uint32_t)(0x7082294u)));
  // 0x5f6855: mov eax, dword ptr [0x7082280]
  eax=(uint32_t)(R32((uint32_t)(0x7082280u)));
  // 0x5f685a: mov dword ptr [0x708229c], eax
  W32((uint32_t)(0x708229cu),eax);
  // 0x5f685f: mov dword ptr [0x70822b0], ecx
  W32((uint32_t)(0x70822b0u),ecx);
  // 0x5f6865: mov ecx, 7
  ecx=(uint32_t)(0x7u);
  // 0x5f686a: mov esi, 0x70822d4
  esi=(uint32_t)(0x70822d4u);
  // 0x5f686f: mov edi, 0x70822b8
  edi=(uint32_t)(0x70822b8u);
  // 0x5f6874: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x5f6876: mov eax, dword ptr [0x7082298]
  eax=(uint32_t)(R32((uint32_t)(0x7082298u)));
  // 0x5f687b: mov edx, dword ptr [0x7082284]
  edx=(uint32_t)(R32((uint32_t)(0x7082284u)));
  // 0x5f6881: mov edi, dword ptr [0x7216e8]
  edi=(uint32_t)(R32((uint32_t)(0x7216e8u)));
  // 0x5f6887: mov dword ptr [0x70822d0], eax
  W32((uint32_t)(0x70822d0u),eax);
  // 0x5f688c: mov dword ptr [0x70822bc], edx
  W32((uint32_t)(0x70822bcu),edx);
  // 0x5f6892: mov eax, 4
  eax=(uint32_t)(0x4u);
  // 0x5f6897: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5f6899: sub eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5f689b: div dword ptr [0x7216ec]
  { uint32_t d=R32((uint32_t)(0x7216ecu)); if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x5f689bu); } uint64_t n=((uint64_t)edx<<32)|eax; eax=(uint32_t)(n/d); edx=(uint32_t)(n%d); }
  // 0x5f68a1: mov edx, dword ptr [0x7216e0]
  edx=(uint32_t)(R32((uint32_t)(0x7216e0u)));
  // 0x5f68a7: mov ecx, dword ptr [0x72c610]
  ecx=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f68ad: mov dword ptr [0x70a2284], 4
  W32((uint32_t)(0x70a2284u),0x4u);
  // 0x5f68b7: mov dword ptr [0x70a2280], 4
  W32((uint32_t)(0x70a2280u),0x4u);
  // 0x5f68c1: mov esi, dword ptr [ecx]
  esi=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x5f68c3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f68c4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5f68c5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f68c6: call dword ptr [esi + 0x120]
  { uint32_t t=R32((uint32_t)(esi+0x120u)); esp-=4; W32(esp,0x5f68ccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f68cc: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f68cd: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f68ce: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005f68cf:;
  // 0x5f68cf: mov ecx, dword ptr [0x70a2288]
  ecx=(uint32_t)(R32((uint32_t)(0x70a2288u)));
  // 0x5f68d5: mov edx, dword ptr [0x70a2280]
  edx=(uint32_t)(R32((uint32_t)(0x70a2280u)));
  // 0x5f68db: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5f68dc: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f68de: jae 0x5f6943
  if ((fa>=fb)) goto L_005f6943;
L_005f68e0:;
  // 0x5f68e0: mov esi, dword ptr [ecx*4 + 0x709e280]
  esi=(uint32_t)(R32((uint32_t)(ecx*4u+0x709e280u)));
  // 0x5f68e7: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f68e9: je 0x5f68f3
  if ((fr==0)) goto L_005f68f3;
  // 0x5f68eb: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5f68ec: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f68ee: jb 0x5f68e0
  if ((fa<fb)) goto L_005f68e0;
  // 0x5f68f0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f68f1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f68f2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005f68f3:;
  // 0x5f68f3: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f68f5: jae 0x5f6943
  if ((fa>=fb)) goto L_005f6943;
  // 0x5f68f7: cmp ecx, 2
  { uint32_t a=ecx, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f68fa: jle 0x5f6901
  if (((int32_t)fa<=(int32_t)fb)) goto L_005f6901;
  // 0x5f68fc: add ecx, -2
  { uint32_t a=ecx, b=0xfffffffeu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5f68ff: jmp 0x5f6903
  goto L_005f6903;
L_005f6901:;
  // 0x5f6901: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_005f6903:;
  // 0x5f6903: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x5f6905: imul edx, edx, 0x1c
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)0x1cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x5f6908: push 0x1c
  { uint32_t v=0x1cu; esp-=4; W32(esp,v); }
  // 0x5f690a: add edx, 0x7082280
  { uint32_t a=edx, b=0x7082280u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5f6910: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5f6911: sub eax, dword ptr [0x7216c8]
  { uint32_t a=eax, b=R32((uint32_t)(0x7216c8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5f6917: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5f6919: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5f691b: div dword ptr [0x7216cc]
  { uint32_t d=R32((uint32_t)(0x7216ccu)); if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x5f691bu); } uint64_t n=((uint64_t)edx<<32)|eax; eax=(uint32_t)(n/d); edx=(uint32_t)(n%d); }
  // 0x5f6921: mov esi, dword ptr [0x72c610]
  esi=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f6927: mov edi, dword ptr [esi]
  edi=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5f6929: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f692a: mov eax, dword ptr [0x7216c0]
  eax=(uint32_t)(R32((uint32_t)(0x7216c0u)));
  // 0x5f692f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f6930: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f6931: call dword ptr [edi + 0x120]
  { uint32_t t=R32((uint32_t)(edi+0x120u)); esp-=4; W32(esp,0x5f6937u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f6937: mov ecx, dword ptr [0x70a2284]
  ecx=(uint32_t)(R32((uint32_t)(0x70a2284u)));
  // 0x5f693d: mov dword ptr [0x70a2288], ecx
  W32((uint32_t)(0x70a2288u),ecx);
L_005f6943:;
  // 0x5f6943: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_005f6944:;
  // 0x5f6944: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f6945: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f6950(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f6950: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f6955: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f6957: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5f6958: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f6959: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5f695a: push 0x144
  { uint32_t v=0x144u; esp-=4; W32(esp,v); }
  // 0x5f695f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f6960: call dword ptr [ecx + 0x130]
  { uint32_t t=R32((uint32_t)(ecx+0x130u)); esp-=4; W32(esp,0x5f6966u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f6966: mov edx, dword ptr [0x70a22a4]
  edx=(uint32_t)(R32((uint32_t)(0x70a22a4u)));
  // 0x5f696c: mov eax, dword ptr [0x70a2284]
  eax=(uint32_t)(R32((uint32_t)(0x70a2284u)));
  // 0x5f6971: mov ecx, dword ptr [0x70a2288]
  ecx=(uint32_t)(R32((uint32_t)(0x70a2288u)));
  // 0x5f6977: mov esi, edx
  esi=(uint32_t)(edx);
  // 0x5f6979: shl esi, 4
  { uint32_t n=0x4u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x5f697c: mov ebx, dword ptr [esi + 0x721684]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x721684u)));
  // 0x5f6982: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5f6984: sub edi, ecx
  { uint32_t a=edi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5f6986: cmp ebx, edi
  { uint32_t a=ebx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f6988: ja 0x5f6a04
  if ((fa>fb)) goto L_005f6a04;
  // 0x5f698a: cmp edx, 4
  { uint32_t a=edx, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f698d: jne 0x5f6a04
  if ((fa!=fb)) goto L_005f6a04;
  // 0x5f698f: mov edx, dword ptr [0x70a2280]
  edx=(uint32_t)(R32((uint32_t)(0x70a2280u)));
  // 0x5f6995: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5f6996: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f6998: jae 0x5f6a04
  if ((fa>=fb)) goto L_005f6a04;
  // 0x5f699a: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_005f69a0:;
  // 0x5f69a0: mov esi, dword ptr [ecx*4 + 0x709e280]
  esi=(uint32_t)(R32((uint32_t)(ecx*4u+0x709e280u)));
  // 0x5f69a7: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f69a9: je 0x5f69b4
  if ((fr==0)) goto L_005f69b4;
  // 0x5f69ab: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5f69ac: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f69ae: jb 0x5f69a0
  if ((fa<fb)) goto L_005f69a0;
  // 0x5f69b0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f69b1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f69b2: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5f69b3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005f69b4:;
  // 0x5f69b4: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f69b6: jae 0x5f6a04
  if ((fa>=fb)) goto L_005f6a04;
  // 0x5f69b8: cmp ecx, 2
  { uint32_t a=ecx, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f69bb: jle 0x5f69c2
  if (((int32_t)fa<=(int32_t)fb)) goto L_005f69c2;
  // 0x5f69bd: add ecx, -2
  { uint32_t a=ecx, b=0xfffffffeu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5f69c0: jmp 0x5f69c4
  goto L_005f69c4;
L_005f69c2:;
  // 0x5f69c2: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_005f69c4:;
  // 0x5f69c4: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x5f69c6: imul edx, edx, 0x1c
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)0x1cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x5f69c9: push 0x1c
  { uint32_t v=0x1cu; esp-=4; W32(esp,v); }
  // 0x5f69cb: add edx, 0x7082280
  { uint32_t a=edx, b=0x7082280u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5f69d1: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5f69d2: sub eax, dword ptr [0x7216c8]
  { uint32_t a=eax, b=R32((uint32_t)(0x7216c8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5f69d8: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5f69da: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5f69dc: div dword ptr [0x7216cc]
  { uint32_t d=R32((uint32_t)(0x7216ccu)); if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x5f69dcu); } uint64_t n=((uint64_t)edx<<32)|eax; eax=(uint32_t)(n/d); edx=(uint32_t)(n%d); }
  // 0x5f69e2: mov esi, dword ptr [0x72c610]
  esi=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f69e8: mov edi, dword ptr [esi]
  edi=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5f69ea: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f69eb: mov eax, dword ptr [0x7216c0]
  eax=(uint32_t)(R32((uint32_t)(0x7216c0u)));
  // 0x5f69f0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f69f1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f69f2: call dword ptr [edi + 0x120]
  { uint32_t t=R32((uint32_t)(edi+0x120u)); esp-=4; W32(esp,0x5f69f8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f69f8: mov ecx, dword ptr [0x70a2284]
  ecx=(uint32_t)(R32((uint32_t)(0x70a2284u)));
  // 0x5f69fe: mov dword ptr [0x70a2288], ecx
  W32((uint32_t)(0x70a2288u),ecx);
L_005f6a04:;
  // 0x5f6a04: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f6a05: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f6a06: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5f6a07: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f6a30(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f6a30: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5f6a32: and eax, 7
  { uint32_t r=eax&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f6a35: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f6a37: mov dword ptr [0x70a22a4], eax
  W32((uint32_t)(0x70a22a4u),eax);
  // 0x5f6a3c: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f6a41: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f6a43: push 0x1c
  { uint32_t v=0x1cu; esp-=4; W32(esp,v); }
  // 0x5f6a45: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f6a46: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f6a4cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f6a4c: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5f6a4e: and eax, 0x20
  { uint32_t r=eax&0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f6a51: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5f6a53: or eax, ecx
  { uint32_t r=eax|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f6a55: mov dword ptr [0x70a22ac], 1
  W32((uint32_t)(0x70a22acu),0x1u);
  // 0x5f6a5f: jne 0x5f6a67
  if ((fr!=0)) goto L_005f6a67;
  // 0x5f6a61: mov dword ptr [0x70a22ac], ecx
  W32((uint32_t)(0x70a22acu),ecx);
L_005f6a67:;
  // 0x5f6a67: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5f6a69: and eax, 0x40
  { uint32_t r=eax&0x40u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f6a6c: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5f6a6e: or eax, ecx
  { uint32_t r=eax|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f6a70: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f6a75: je 0x5f6a86
  if ((fr==0)) goto L_005f6a86;
  // 0x5f6a77: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f6a79: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f6a7b: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x5f6a7d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f6a7e: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f6a84u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f6a84: jmp 0x5f6a93
  goto L_005f6a93;
L_005f6a86:;
  // 0x5f6a86: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f6a88: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f6a8a: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x5f6a8c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f6a8d: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f6a93u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_005f6a93:;
  // 0x5f6a93: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5f6a95: and eax, 0x100
  { uint32_t r=eax&0x100u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f6a9a: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5f6a9c: or eax, ecx
  { uint32_t r=eax|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f6a9e: je 0x5f6aab
  if ((fr==0)) goto L_005f6aab;
  // 0x5f6aa0: push 0x699574
  { uint32_t v=0x699574u; esp-=4; W32(esp,v); }
  // 0x5f6aa5: call 0x41b6a0
  esp-=4; W32(esp,0x5f6aaau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f6aaa: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_005f6aab:;
  // 0x5f6aab: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f6af0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f6af0: mov eax, dword ptr [0x70a22c4]
  eax=(uint32_t)(R32((uint32_t)(0x70a22c4u)));
  // 0x5f6af5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f6af7: je 0x5f6b02
  if ((fr==0)) goto L_005f6b02;
  // 0x5f6af9: mov eax, dword ptr [0x70a22c0]
  eax=(uint32_t)(R32((uint32_t)(0x70a22c0u)));
  // 0x5f6afe: add eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5f6b00: jmp 0x5f6b08
  goto L_005f6b08;
L_005f6b02:;
  // 0x5f6b02: movzx eax, byte ptr [edx + 3]
  eax=(uint32_t)(R8((uint32_t)(edx+0x3u)));
  // 0x5f6b06: shl eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
L_005f6b08:;
  // 0x5f6b08: cmp eax, 0xff
  { uint32_t a=eax, b=0xffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f6b0d: jbe 0x5f6b14
  if ((fa<=fb)) goto L_005f6b14;
  // 0x5f6b0f: mov eax, 0xff
  eax=(uint32_t)(0xffu);
L_005f6b14:;
  // 0x5f6b14: mov ecx, dword ptr [edx]
  ecx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x5f6b16: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f6b17: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x5f6b19: and esi, 0xff
  { uint32_t r=esi&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5f6b1f: shl eax, 8
  { uint32_t n=0x8u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5f6b22: or esi, eax
  { uint32_t r=esi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5f6b24: movzx eax, byte ptr [edx + 2]
  eax=(uint32_t)(R8((uint32_t)(edx+0x2u)));
  // 0x5f6b28: shl esi, 0x10
  { uint32_t n=0x10u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x5f6b2b: or esi, eax
  { uint32_t r=esi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5f6b2d: and ecx, 0xff00
  { uint32_t r=ecx&0xff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5f6b33: or esi, ecx
  { uint32_t r=esi|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5f6b35: mov dword ptr [0x70a228c], esi
  W32((uint32_t)(0x70a228cu),esi);
  // 0x5f6b3b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f6b3c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f6b40(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f6b40: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f6b43: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x5f6b45: mov eax, dword ptr [ecx + 8]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x5f6b48: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f6b49: mov esi, dword ptr [ecx + 4]
  esi=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5f6b4c: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x5f6b4f: and eax, 0xff
  { uint32_t r=eax&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f6b54: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5f6b57: or eax, ecx
  { uint32_t r=eax|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f6b59: mov ecx, dword ptr [0x70a22c4]
  ecx=(uint32_t)(R32((uint32_t)(0x70a22c4u)));
  // 0x5f6b5f: shl eax, 8
  { uint32_t n=0x8u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5f6b62: and esi, 0xff
  { uint32_t r=esi&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5f6b68: or eax, esi
  { uint32_t r=eax|esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f6b6a: shl eax, 8
  { uint32_t n=0x8u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5f6b6d: and edx, 0xff
  { uint32_t r=edx&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5f6b73: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f6b75: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f6b77: mov dword ptr [esp + 4], eax
  W32((uint32_t)(esp+0x4u),eax);
  // 0x5f6b7b: mov dword ptr [esp + 8], 0
  W32((uint32_t)(esp+0x8u),0x0u);
  // 0x5f6b83: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f6b84: je 0x5f6b90
  if ((fr==0)) goto L_005f6b90;
  // 0x5f6b86: mov ecx, dword ptr [0x70a22c0]
  ecx=(uint32_t)(R32((uint32_t)(0x70a22c0u)));
  // 0x5f6b8c: add ecx, ecx
  { uint32_t a=ecx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5f6b8e: jmp 0x5f6b97
  goto L_005f6b97;
L_005f6b90:;
  // 0x5f6b90: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x5f6b92: shr ecx, 0x18
  { uint32_t n=0x18u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5f6b95: shl ecx, 1
  { uint32_t n=0x1u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
L_005f6b97:;
  // 0x5f6b97: cmp ecx, 0xff
  { uint32_t a=ecx, b=0xffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f6b9d: jbe 0x5f6ba4
  if ((fa<=fb)) goto L_005f6ba4;
  // 0x5f6b9f: mov ecx, 0xff
  ecx=(uint32_t)(0xffu);
L_005f6ba4:;
  // 0x5f6ba4: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5f6ba7: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x5f6ba9: and edx, 0xff
  { uint32_t r=edx&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5f6baf: or edx, ecx
  { uint32_t r=edx|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5f6bb1: mov ecx, dword ptr [esp]
  ecx=(uint32_t)(R32((uint32_t)(esp)));
  // 0x5f6bb5: shr ecx, 0x10
  { uint32_t n=0x10u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5f6bb8: movzx ecx, cl
  ecx=(uint32_t)((ecx&0xffu));
  // 0x5f6bbb: shl edx, 0x10
  { uint32_t n=0x10u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5f6bbe: or edx, ecx
  { uint32_t r=edx|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5f6bc0: and eax, 0xff00
  { uint32_t r=eax&0xff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f6bc5: or edx, eax
  { uint32_t r=edx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5f6bc7: mov dword ptr [0x70a228c], edx
  W32((uint32_t)(0x70a228cu),edx);
  // 0x5f6bcd: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f6bd0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f6c50(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f6c50: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f6c51: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f6c56: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f6c58: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5f6c59: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5f6c5a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5f6c5b: lea edx, [esp + 0xc]
  edx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x5f6c5f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5f6c60: push 0x22
  { uint32_t v=0x22u; esp-=4; W32(esp,v); }
  // 0x5f6c62: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f6c63: call dword ptr [ecx + 0xcc]
  { uint32_t t=R32((uint32_t)(ecx+0xccu)); esp-=4; W32(esp,0x5f6c69u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f6c69: movzx ecx, byte ptr [esp + 0xe]
  ecx=(uint32_t)(R8((uint32_t)(esp+0xeu)));
  // 0x5f6c6e: movzx edx, byte ptr [0x70a228e]
  edx=(uint32_t)(R8((uint32_t)(0x70a228eu)));
  // 0x5f6c75: mov eax, 0xff
  eax=(uint32_t)(0xffu);
  // 0x5f6c7a: imul edx, esi
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)esi; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x5f6c7d: sub eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5f6c7f: imul ecx, eax
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)eax; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x5f6c82: and ecx, 0xffffff00
  { uint32_t r=ecx&0xffffff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5f6c88: add ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5f6c8a: mov edx, dword ptr [0x70a228c]
  edx=(uint32_t)(R32((uint32_t)(0x70a228cu)));
  // 0x5f6c90: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5f6c93: mov edi, ecx
  edi=(uint32_t)(ecx);
  // 0x5f6c95: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5f6c99: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x5f6c9b: and ebx, 0xff
  { uint32_t r=ebx&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5f6ca1: movzx ecx, ch
  ecx=(uint32_t)(((ecx>>8)&0xffu));
  // 0x5f6ca4: imul ebx, eax
  { int64_t p=(int64_t)(int32_t)ebx*(int32_t)eax; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebx=(uint32_t)(r); }
  // 0x5f6ca7: mov ebp, edx
  ebp=(uint32_t)(edx);
  // 0x5f6ca9: imul ecx, eax
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)eax; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x5f6cac: movzx eax, byte ptr [0x70a228f]
  eax=(uint32_t)(R8((uint32_t)(0x70a228fu)));
  // 0x5f6cb3: and ebp, 0xff
  { uint32_t r=ebp&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5f6cb9: imul ebp, esi
  { int64_t p=(int64_t)(int32_t)ebp*(int32_t)esi; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebp=(uint32_t)(r); }
  // 0x5f6cbc: movzx edx, dh
  edx=(uint32_t)(((edx>>8)&0xffu));
  // 0x5f6cbf: imul edx, esi
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)esi; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x5f6cc2: shr ebx, 8
  { uint32_t n=0x8u, a=ebx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x5f6cc5: shr ebp, 8
  { uint32_t n=0x8u, a=ebp, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); } }
  // 0x5f6cc8: add ebx, ebp
  { uint32_t a=ebx, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5f6cca: and ecx, 0xffffff00
  { uint32_t r=ecx&0xffffff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5f6cd0: and edi, 0xff0000
  { uint32_t r=edi&0xff0000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5f6cd6: and ebx, 0xff
  { uint32_t r=ebx&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5f6cdc: or edi, ebx
  { uint32_t r=edi|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5f6cde: add ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5f6ce0: and ecx, 0xff00
  { uint32_t r=ecx&0xff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5f6ce6: or edi, ecx
  { uint32_t r=edi|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5f6ce8: mov ecx, dword ptr [0x70a2280]
  ecx=(uint32_t)(R32((uint32_t)(0x70a2280u)));
  // 0x5f6cee: shl eax, 0x18
  { uint32_t n=0x18u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5f6cf1: or edi, eax
  { uint32_t r=edi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5f6cf3: imul ecx, ecx, 0x1c
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x1cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x5f6cf6: mov dword ptr [ecx + 0x7082290], edi
  W32((uint32_t)(ecx+0x7082290u),edi);
  // 0x5f6cfc: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f6cfd: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5f6cfe: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5f6cff: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5f6d00: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f6d10(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f6d10: call 0x402ba0
  esp-=4; W32(esp,0x5f6d15u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5f6d15: call 0x402bc0
  esp-=4; W32(esp,0x5f6d1au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5f6d1a: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5f6d1c: and eax, 0xffff
  { uint32_t r=eax&0xffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f6d21: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f6d22: call 0x682ba0
  esp-=4; W32(esp,0x5f6d27u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5f6d27: mov ecx, dword ptr [0x70a2280]
  ecx=(uint32_t)(R32((uint32_t)(0x70a2280u)));
  // 0x5f6d2d: imul ecx, ecx, 0x1c
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x1cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x5f6d30: fstp dword ptr [ecx + 0x7082280]
  W32((uint32_t)(ecx+0x7082280u), rt_u32f((float)y1)); (void)0;
  // 0x5f6d36: movzx edx, word ptr [esi + 2]
  edx=(uint32_t)(R16((uint32_t)(esi+0x2u)));
  // 0x5f6d3a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5f6d3b: call 0x682bd0
  esp-=4; W32(esp,0x5f6d40u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5f6d40: mov eax, dword ptr [0x70a2280]
  eax=(uint32_t)(R32((uint32_t)(0x70a2280u)));
  // 0x5f6d45: imul eax, eax, 0x1c
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x1cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x5f6d48: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f6d4b: mov cl, 0x20
  ecx=(ecx&0xffffff00u)|((uint32_t)(0x20u)&0xffu);
  // 0x5f6d4d: fstp dword ptr [eax + 0x7082284]
  W32((uint32_t)(eax+0x7082284u), rt_u32f((float)y1)); (void)0;
  // 0x5f6d53: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5f6d55: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5f6d58: call 0x663980
  esp-=4; W32(esp,0x5f6d5du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00663980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5f6d5d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f6d5e: call 0x413e10
  esp-=4; W32(esp,0x5f6d63u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00413e10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5f6d63: mov ecx, dword ptr [0x70a2280]
  ecx=(uint32_t)(R32((uint32_t)(0x70a2280u)));
  // 0x5f6d69: imul ecx, ecx, 0x1c
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x1cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x5f6d6c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f6d6f: fstp dword ptr [ecx + 0x7082288]
  W32((uint32_t)(ecx+0x7082288u), rt_u32f((float)y1)); (void)0;
  // 0x5f6d75: mov edx, dword ptr [0x70a2280]
  edx=(uint32_t)(R32((uint32_t)(0x70a2280u)));
  // 0x5f6d7b: imul edx, edx, 0x1c
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)0x1cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x5f6d7e: mov dword ptr [edx + 0x708228c], 0x3f800000
  W32((uint32_t)(edx+0x708228cu),0x3f800000u);
  // 0x5f6d88: mov eax, dword ptr [0x70a2280]
  eax=(uint32_t)(R32((uint32_t)(0x70a2280u)));
  // 0x5f6d8d: fld dword ptr [0x70a2290]
  y1=((double)rt_f32(R32((uint32_t)(0x70a2290u))));
  // 0x5f6d93: imul eax, eax, 0x1c
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x1cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x5f6d96: fdiv dword ptr [0x70a2298]
  { double v=(double)rt_f32(R32((uint32_t)(0x70a2298u))); y1=y1/v; }
  // 0x5f6d9c: fstp dword ptr [eax + 0x7082294]
  W32((uint32_t)(eax+0x7082294u), rt_u32f((float)y1)); (void)0;
  // 0x5f6da2: fld dword ptr [0x70a2294]
  y1=((double)rt_f32(R32((uint32_t)(0x70a2294u))));
  // 0x5f6da8: fdiv dword ptr [0x70a2298]
  { double v=(double)rt_f32(R32((uint32_t)(0x70a2298u))); y1=y1/v; }
  // 0x5f6dae: mov ecx, dword ptr [0x70a2280]
  ecx=(uint32_t)(R32((uint32_t)(0x70a2280u)));
  // 0x5f6db4: imul ecx, ecx, 0x1c
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x1cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x5f6db7: fstp dword ptr [ecx + 0x7082298]
  W32((uint32_t)(ecx+0x7082298u), rt_u32f((float)y1)); (void)0;
  // 0x5f6dbd: mov eax, dword ptr [0x70a2280]
  eax=(uint32_t)(R32((uint32_t)(0x70a2280u)));
  // 0x5f6dc2: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f6dc3: mov dword ptr [0x70a2280], eax
  W32((uint32_t)(0x70a2280u),eax);
  // 0x5f6dc8: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f6dca: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005f6dd0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f6dd0: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f6dd3: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5f6dd6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5f6dd7: mov ebx, dword ptr [eax + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x5f6dda: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5f6ddb: mov ebp, dword ptr [eax]
  ebp=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f6ddd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f6dde: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5f6ddf: mov edi, dword ptr [eax + 8]
  edi=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x5f6de2: mov eax, dword ptr [0x70a22ac]
  eax=(uint32_t)(R32((uint32_t)(0x70a22acu)));
  // 0x5f6de7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f6de9: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x5f6ded: je 0x5f6e01
  if ((fr==0)) goto L_005f6e01;
  // 0x5f6def: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x5f6df1: shr esi, 4
  { uint32_t n=0x4u, a=esi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x5f6df4: and esi, 0xff
  { uint32_t r=esi&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5f6dfa: call 0x5f6c50
  esp-=4; W32(esp,0x5f6dffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f6c50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f6dff: jmp 0x5f6e15
  goto L_005f6e15;
L_005f6e01:;
  // 0x5f6e01: mov edx, dword ptr [0x70a2280]
  edx=(uint32_t)(R32((uint32_t)(0x70a2280u)));
  // 0x5f6e07: mov eax, dword ptr [0x70a228c]
  eax=(uint32_t)(R32((uint32_t)(0x70a228cu)));
  // 0x5f6e0c: imul edx, edx, 0x1c
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)0x1cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x5f6e0f: mov dword ptr [edx + 0x7082290], eax
  W32((uint32_t)(edx+0x7082290u),eax);
L_005f6e15:;
  // 0x5f6e15: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5f6e19: and eax, 0xffff
  { uint32_t r=eax&0xffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f6e1e: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5f6e1f: shld edx, eax, 0x10
  { uint32_t n=(0x10u)&31u, d=edx, s=eax, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5f6e23: shl eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5f6e26: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x5f6e28: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x5f6e2a: and eax, 0xffff
  { uint32_t r=eax&0xffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f6e2f: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5f6e30: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5f6e32: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f6e34: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5f6e36: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5f6e38: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x5f6e3c: shr ebx, 0xf
  { uint32_t n=0xfu, a=ebx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x5f6e3f: shr edi, 4
  { uint32_t n=0x4u, a=edi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x5f6e42: or edx, edi
  { uint32_t r=edx|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5f6e44: movzx ecx, bl
  ecx=(uint32_t)((ebx&0xffu));
  // 0x5f6e47: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x5f6e4b: mov edx, dword ptr [0x70a2280]
  edx=(uint32_t)(R32((uint32_t)(0x70a2280u)));
  // 0x5f6e51: and ecx, 1
  { uint32_t r=ecx&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5f6e54: lea esi, [esp + 0x10]
  esi=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x5f6e58: mov dword ptr [edx*4 + 0x709e280], ecx
  W32((uint32_t)(edx*4u+0x709e280u),ecx);
  // 0x5f6e5f: call 0x5f6d10
  esp-=4; W32(esp,0x5f6e64u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f6d10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f6e64: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5f6e66: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f6e68: je 0x5f6e7a
  if ((fr==0)) goto L_005f6e7a;
  // 0x5f6e6a: mov eax, dword ptr [0x70a2280]
  eax=(uint32_t)(R32((uint32_t)(0x70a2280u)));
  // 0x5f6e6f: mov dword ptr [eax*4 + 0x709e27c], 1
  W32((uint32_t)(eax*4u+0x709e27cu),0x1u);
L_005f6e7a:;
  // 0x5f6e7a: mov ecx, dword ptr [0x70a22a4]
  ecx=(uint32_t)(R32((uint32_t)(0x70a22a4u)));
  // 0x5f6e80: mov edi, dword ptr [0x70a2280]
  edi=(uint32_t)(R32((uint32_t)(0x70a2280u)));
  // 0x5f6e86: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5f6e89: cmp edi, dword ptr [ecx + 0x721684]
  { uint32_t a=edi, b=R32((uint32_t)(ecx+0x721684u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f6e8f: sbb edx, edx
  { uint32_t a=edx, b=edx; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5f6e91: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5f6e92: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f6e94: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f6e96: sete al
  eax=(eax&0xffffff00u)|((uint32_t)(((fr==0)?1u:0u))&0xffu);
  // 0x5f6e99: not ebx
  ebx=(uint32_t)(~ebx);
  // 0x5f6e9b: and edx, eax
  { uint32_t r=edx&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5f6e9d: and edx, ebx
  { uint32_t r=edx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5f6e9f: test dl, 1
  { uint32_t r=(edx&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5f6ea2: je 0x5f6eb2
  if ((fr==0)) goto L_005f6eb2;
  // 0x5f6ea4: mov dword ptr [0x70a2284], edi
  W32((uint32_t)(0x70a2284u),edi);
  // 0x5f6eaa: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f6eab: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f6eac: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5f6ead: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5f6eae: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f6eb1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005f6eb2:;
  // 0x5f6eb2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f6eb3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f6eb4: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5f6eb5: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5f6eb6: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f6eb9: jmp 0x5f6950
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f6950(c); return;
}

void F_005f6ec0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f6ec0: sub esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f6ec3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5f6ec4: mov ebx, dword ptr [eax + 4]
  ebx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5f6ec7: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5f6ec8: mov ebp, dword ptr [eax]
  ebp=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f6eca: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f6ecb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5f6ecc: mov edi, dword ptr [eax + 8]
  edi=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x5f6ecf: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x5f6ed2: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x5f6ed6: mov eax, dword ptr [0x70a22ac]
  eax=(uint32_t)(R32((uint32_t)(0x70a22acu)));
  // 0x5f6edb: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f6edd: je 0x5f6eec
  if ((fr==0)) goto L_005f6eec;
  // 0x5f6edf: mov esi, dword ptr [0x70a22b0]
  esi=(uint32_t)(R32((uint32_t)(0x70a22b0u)));
  // 0x5f6ee5: call 0x5f6c50
  esp-=4; W32(esp,0x5f6eeau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f6c50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f6eea: jmp 0x5f6f01
  goto L_005f6f01;
L_005f6eec:;
  // 0x5f6eec: mov ecx, dword ptr [0x70a2280]
  ecx=(uint32_t)(R32((uint32_t)(0x70a2280u)));
  // 0x5f6ef2: mov edx, dword ptr [0x70a228c]
  edx=(uint32_t)(R32((uint32_t)(0x70a228cu)));
  // 0x5f6ef8: imul ecx, ecx, 0x1c
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x1cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x5f6efb: mov dword ptr [ecx + 0x7082290], edx
  W32((uint32_t)(ecx+0x7082290u),edx);
L_005f6f01:;
  // 0x5f6f01: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5f6f03: mov ebx, dword ptr [esp + 0x24]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5f6f07: and eax, 0xffff
  { uint32_t r=eax&0xffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f6f0c: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5f6f0d: shld edx, eax, 0x10
  { uint32_t n=(0x10u)&31u, d=edx, s=eax, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5f6f11: shl eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5f6f14: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x5f6f16: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x5f6f18: and eax, 0xffff
  { uint32_t r=eax&0xffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f6f1d: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5f6f1e: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5f6f20: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f6f22: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5f6f24: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5f6f26: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x5f6f2a: shr ebx, 0xf
  { uint32_t n=0xfu, a=ebx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x5f6f2d: shr edi, 4
  { uint32_t n=0x4u, a=edi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x5f6f30: or edx, edi
  { uint32_t r=edx|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5f6f32: movzx ecx, bl
  ecx=(uint32_t)((ebx&0xffu));
  // 0x5f6f35: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x5f6f39: mov edx, dword ptr [0x70a2280]
  edx=(uint32_t)(R32((uint32_t)(0x70a2280u)));
  // 0x5f6f3f: and ecx, 1
  { uint32_t r=ecx&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5f6f42: lea esi, [esp + 0x10]
  esi=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x5f6f46: mov dword ptr [edx*4 + 0x709e280], ecx
  W32((uint32_t)(edx*4u+0x709e280u),ecx);
  // 0x5f6f4d: call 0x5f6d10
  esp-=4; W32(esp,0x5f6f52u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f6d10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f6f52: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5f6f54: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f6f56: je 0x5f6f68
  if ((fr==0)) goto L_005f6f68;
  // 0x5f6f58: mov eax, dword ptr [0x70a2280]
  eax=(uint32_t)(R32((uint32_t)(0x70a2280u)));
  // 0x5f6f5d: mov dword ptr [eax*4 + 0x709e27c], 1
  W32((uint32_t)(eax*4u+0x709e27cu),0x1u);
L_005f6f68:;
  // 0x5f6f68: mov ecx, dword ptr [0x70a22a4]
  ecx=(uint32_t)(R32((uint32_t)(0x70a22a4u)));
  // 0x5f6f6e: mov edi, dword ptr [0x70a2280]
  edi=(uint32_t)(R32((uint32_t)(0x70a2280u)));
  // 0x5f6f74: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5f6f77: cmp edi, dword ptr [ecx + 0x721684]
  { uint32_t a=edi, b=R32((uint32_t)(ecx+0x721684u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f6f7d: sbb edx, edx
  { uint32_t a=edx, b=edx; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5f6f7f: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5f6f80: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f6f82: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f6f84: sete al
  eax=(eax&0xffffff00u)|((uint32_t)(((fr==0)?1u:0u))&0xffu);
  // 0x5f6f87: not ebx
  ebx=(uint32_t)(~ebx);
  // 0x5f6f89: and edx, eax
  { uint32_t r=edx&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5f6f8b: and edx, ebx
  { uint32_t r=edx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5f6f8d: test dl, 1
  { uint32_t r=(edx&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5f6f90: je 0x5f6fa0
  if ((fr==0)) goto L_005f6fa0;
  // 0x5f6f92: mov dword ptr [0x70a2284], edi
  W32((uint32_t)(0x70a2284u),edi);
  // 0x5f6f98: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f6f99: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f6f9a: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5f6f9b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5f6f9c: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f6f9f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005f6fa0:;
  // 0x5f6fa0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f6fa1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f6fa2: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5f6fa3: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5f6fa4: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f6fa7: jmp 0x5f6950
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f6950(c); return;
}

void F_005f6fd0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f6fd0: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5f6fd2: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5f6fd4: and eax, 3
  { uint32_t r=eax&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f6fd7: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f6fd9: ja 0x5f7032
  if ((fr!=0)) goto L_005f7032;
  // 0x5f6fdb: jb 0x5f6fe2
  if ((0)) goto L_005f6fe2;
  // 0x5f6fdd: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f6fe0: ja 0x5f7032
  if ((fa>fb)) goto L_005f7032;
L_005f6fe2:;
  // 0x5f6fe2: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f6fe5: ja 0x5f7032
  if ((fa>fb)) goto L_005f7032;
  // 0x5f6fe7: jmp dword ptr [eax*4 + 0x5f70ac]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5f70acu)); switch (t) { case 0x5f6feeu: goto L_005f6fee; case 0x5f7004u: goto L_005f7004; case 0x5f7008u: goto L_005f7008; case 0x5f701eu: goto L_005f701e; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_005f6fee:;
  // 0x5f6fee: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f6ff3: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f6ff5: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f6ff7: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x5f6ff9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f6ffb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f6ffc: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x5f7002u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f7002: jmp 0x5f7032
  goto L_005f7032;
L_005f7004:;
  // 0x5f7004: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5f7006: jmp 0x5f7020
  goto L_005f7020;
L_005f7008:;
  // 0x5f7008: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f700d: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f700f: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5f7011: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x5f7013: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f7015: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f7016: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x5f701cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f701c: jmp 0x5f7032
  goto L_005f7032;
L_005f701e:;
  // 0x5f701e: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
L_005f7020:;
  // 0x5f7020: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f7025: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f7027: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x5f7029: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f702b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f702c: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x5f7032u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_005f7032:;
  // 0x5f7032: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5f7034: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5f7037: shrd eax, ecx, 2
  { uint32_t n=(0x2u)&31u, d=eax, s=ecx, r; if (n) { r=(d>>n)|(s<<(32u-n)); cf=(d>>(n-1u))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5f703b: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5f703d: and eax, 3
  { uint32_t r=eax&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f7040: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f7042: ja 0x5f70aa
  if ((fr!=0)) goto L_005f70aa;
  // 0x5f7044: jb 0x5f704b
  if ((0)) goto L_005f704b;
  // 0x5f7046: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f7049: ja 0x5f70aa
  if ((fa>fb)) goto L_005f70aa;
L_005f704b:;
  // 0x5f704b: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f704e: ja 0x5f70aa
  if ((fa>fb)) goto L_005f70aa;
  // 0x5f7050: jmp dword ptr [eax*4 + 0x5f70bc]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5f70bcu)); switch (t) { case 0x5f7057u: goto L_005f7057; case 0x5f706cu: goto L_005f706c; case 0x5f7081u: goto L_005f7081; case 0x5f7096u: goto L_005f7096; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_005f7057:;
  // 0x5f7057: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f705c: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f705e: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f7060: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x5f7062: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f7064: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f7065: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x5f706bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f706b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005f706c:;
  // 0x5f706c: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f7071: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f7073: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5f7075: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x5f7077: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f7079: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f707a: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x5f7080u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f7080: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005f7081:;
  // 0x5f7081: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f7086: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f7088: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5f708a: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x5f708c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f708e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f708f: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x5f7095u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f7095: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005f7096:;
  // 0x5f7096: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f709b: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f709d: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f709f: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x5f70a1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5f70a3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f70a4: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x5f70aau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_005f70aa:;
  // 0x5f70aa: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005f7140(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f7140: mov ecx, dword ptr [0x70a22ac]
  ecx=(uint32_t)(R32((uint32_t)(0x70a22acu)));
  // 0x5f7146: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f7149: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f714b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5f714c: mov ebx, dword ptr [eax]
  ebx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f714e: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5f714f: mov ebp, dword ptr [eax + 4]
  ebp=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5f7152: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f7153: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5f7154: mov edi, dword ptr [eax + 8]
  edi=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x5f7157: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x5f715a: je 0x5f716e
  if ((fr==0)) goto L_005f716e;
  // 0x5f715c: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5f715e: shr esi, 4
  { uint32_t n=0x4u, a=esi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x5f7161: and esi, 0xff
  { uint32_t r=esi&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5f7167: call 0x5f6c50
  esp-=4; W32(esp,0x5f716cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f6c50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f716c: jmp 0x5f7182
  goto L_005f7182;
L_005f716e:;
  // 0x5f716e: mov eax, dword ptr [0x70a2280]
  eax=(uint32_t)(R32((uint32_t)(0x70a2280u)));
  // 0x5f7173: mov ecx, dword ptr [0x70a228c]
  ecx=(uint32_t)(R32((uint32_t)(0x70a228cu)));
  // 0x5f7179: imul eax, eax, 0x1c
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x1cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x5f717c: mov dword ptr [eax + 0x7082290], ecx
  W32((uint32_t)(eax+0x7082290u),ecx);
L_005f7182:;
  // 0x5f7182: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x5f7184: and eax, 0xffff
  { uint32_t r=eax&0xffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f7189: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5f718a: shld edx, eax, 0x10
  { uint32_t n=(0x10u)&31u, d=edx, s=eax, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5f718e: shl eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5f7191: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x5f7193: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5f7195: and eax, 0xffff
  { uint32_t r=eax&0xffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f719a: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5f719b: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5f719d: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f719f: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5f71a1: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5f71a3: shr edi, 4
  { uint32_t n=0x4u, a=edi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x5f71a6: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x5f71aa: mov ecx, dword ptr [0x70a2280]
  ecx=(uint32_t)(R32((uint32_t)(0x70a2280u)));
  // 0x5f71b0: or edx, edi
  { uint32_t r=edx|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5f71b2: lea esi, [esp + 0x10]
  esi=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x5f71b6: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x5f71ba: mov dword ptr [ecx*4 + 0x709e280], 1
  W32((uint32_t)(ecx*4u+0x709e280u),0x1u);
  // 0x5f71c5: call 0x5f6d10
  esp-=4; W32(esp,0x5f71cau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f6d10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f71ca: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f71cb: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f71cc: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5f71cd: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5f71ce: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f71d1: jmp 0x5f6950
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f6950(c); return;
}

void F_005f71e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f71e0: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f71e3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5f71e4: mov ebx, dword ptr [eax]
  ebx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f71e6: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5f71e7: mov ebp, dword ptr [eax + 4]
  ebp=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5f71ea: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f71eb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5f71ec: mov edi, dword ptr [eax + 8]
  edi=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x5f71ef: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x5f71f2: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x5f71f6: mov eax, dword ptr [0x70a22ac]
  eax=(uint32_t)(R32((uint32_t)(0x70a22acu)));
  // 0x5f71fb: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f71fd: je 0x5f720c
  if ((fr==0)) goto L_005f720c;
  // 0x5f71ff: mov esi, dword ptr [0x70a22b0]
  esi=(uint32_t)(R32((uint32_t)(0x70a22b0u)));
  // 0x5f7205: call 0x5f6c50
  esp-=4; W32(esp,0x5f720au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f6c50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f720a: jmp 0x5f7221
  goto L_005f7221;
L_005f720c:;
  // 0x5f720c: mov ecx, dword ptr [0x70a2280]
  ecx=(uint32_t)(R32((uint32_t)(0x70a2280u)));
  // 0x5f7212: mov edx, dword ptr [0x70a228c]
  edx=(uint32_t)(R32((uint32_t)(0x70a228cu)));
  // 0x5f7218: imul ecx, ecx, 0x1c
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x1cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x5f721b: mov dword ptr [ecx + 0x7082290], edx
  W32((uint32_t)(ecx+0x7082290u),edx);
L_005f7221:;
  // 0x5f7221: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x5f7223: and eax, 0xffff
  { uint32_t r=eax&0xffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f7228: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5f7229: shld edx, eax, 0x10
  { uint32_t n=(0x10u)&31u, d=edx, s=eax, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5f722d: shl eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5f7230: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x5f7232: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5f7234: and eax, 0xffff
  { uint32_t r=eax&0xffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f7239: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5f723a: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5f723c: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f723e: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5f7240: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5f7242: shr edi, 4
  { uint32_t n=0x4u, a=edi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x5f7245: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x5f7249: mov ecx, dword ptr [0x70a2280]
  ecx=(uint32_t)(R32((uint32_t)(0x70a2280u)));
  // 0x5f724f: or edx, edi
  { uint32_t r=edx|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5f7251: lea esi, [esp + 0x10]
  esi=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x5f7255: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x5f7259: mov dword ptr [ecx*4 + 0x709e280], 1
  W32((uint32_t)(ecx*4u+0x709e280u),0x1u);
  // 0x5f7264: call 0x5f6d10
  esp-=4; W32(esp,0x5f7269u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f6d10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f7269: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f726a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f726b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5f726c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5f726d: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f7270: jmp 0x5f6950
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f6950(c); return;
}

void F_005f7280(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5f7280: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x5f7282: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f7285: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5f7286: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5f7287: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f7288: mov esi, dword ptr [ecx + 4]
  esi=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5f728b: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x5f728d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5f728e: and eax, 0x30
  { uint32_t r=eax&0x30u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f7291: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5f7293: cmp eax, 0x20
  { uint32_t a=eax, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f7296: jne 0x5f72c3
  if ((fa!=fb)) goto L_005f72c3;
  // 0x5f7298: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f729a: jne 0x5f72c3
  if ((fr!=0)) goto L_005f72c3;
  // 0x5f729c: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x5f729e: shrd eax, esi, 2
  { uint32_t n=(0x2u)&31u, d=eax, s=esi, r; if (n) { r=(d>>n)|(s<<(32u-n)); cf=(d>>(n-1u))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5f72a2: xor eax, edx
  { uint32_t r=eax^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f72a4: and eax, 3
  { uint32_t r=eax&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f72a7: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5f72a9: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f72ab: je 0x5f72c3
  if ((fr==0)) goto L_005f72c3;
  // 0x5f72ad: mov dword ptr [0x70a22c4], 1
  W32((uint32_t)(0x70a22c4u),0x1u);
  // 0x5f72b7: movzx edx, byte ptr [ecx + 4]
  edx=(uint32_t)(R8((uint32_t)(ecx+0x4u)));
  // 0x5f72bb: mov dword ptr [0x70a22c0], edx
  W32((uint32_t)(0x70a22c0u),edx);
  // 0x5f72c1: jmp 0x5f72cd
  goto L_005f72cd;
L_005f72c3:;
  // 0x5f72c3: mov dword ptr [0x70a22c4], 0
  W32((uint32_t)(0x70a22c4u),0x0u);
L_005f72cd:;
  // 0x5f72cd: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x5f72cf: mov ecx, dword ptr [ecx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5f72d2: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5f72d4: and edi, 3
  { uint32_t r=edi&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5f72d7: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5f72d9: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x5f72db: or esi, edx
  { uint32_t r=esi|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5f72dd: mov dword ptr [esp + 0x10], edi
  W32((uint32_t)(esp+0x10u),edi);
  // 0x5f72e1: je 0x5f7904
  if ((fr==0)) goto L_005f7904;
  // 0x5f72e7: cmp edi, 1
  { uint32_t a=edi, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f72ea: jne 0x5f72f4
  if ((fa!=fb)) goto L_005f72f4;
  // 0x5f72ec: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f72ee: je 0x5f7618
  if ((fr==0)) goto L_005f7618;
L_005f72f4:;
  // 0x5f72f4: cmp edi, 2
  { uint32_t a=edi, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f72f7: jne 0x5f7ca7
  if ((fa!=fb)) goto L_005f7ca7;
  // 0x5f72fd: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f72ff: jne 0x5f7ca7
  if ((fr!=0)) goto L_005f7ca7;
  // 0x5f7305: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x5f7307: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x5f7309: shrd edx, esi, 2
  { uint32_t n=(0x2u)&31u, d=edx, s=esi, r; if (n) { r=(d>>n)|(s<<(32u-n)); cf=(d>>(n-1u))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5f730d: and edx, 3
  { uint32_t r=edx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5f7310: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5f7312: mov edi, edx
  edi=(uint32_t)(edx);
  // 0x5f7314: or edi, esi
  { uint32_t r=edi|esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5f7316: je 0x5f74da
  if ((fr==0)) goto L_005f74da;
  // 0x5f731c: cmp edx, 1
  { uint32_t a=edx, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f731f: jne 0x5f7325
  if ((fa!=fb)) goto L_005f7325;
  // 0x5f7321: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f7323: je 0x5f739d
  if ((fr==0)) goto L_005f739d;
L_005f7325:;
  // 0x5f7325: cmp edx, 2
  { uint32_t a=edx, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f7328: jne 0x5f7ca7
  if ((fa!=fb)) goto L_005f7ca7;
  // 0x5f732e: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f7330: jne 0x5f7ca7
  if ((fr!=0)) goto L_005f7ca7;
L_005f7336:;
  // 0x5f7336: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x5f7338: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5f733a: and edx, 0x30
  { uint32_t r=edx&0x30u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5f733d: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f733f: ja 0x5f7ca7
  if ((fr!=0)) goto L_005f7ca7;
  // 0x5f7345: jb 0x5f7350
  if ((0)) goto L_005f7350;
  // 0x5f7347: cmp edx, 0x20
  { uint32_t a=edx, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f734a: ja 0x5f7ca7
  if ((fa>fb)) goto L_005f7ca7;
L_005f7350:;
  // 0x5f7350: shrd eax, ecx, 6
  { uint32_t n=(0x6u)&31u, d=eax, s=ecx, r; if (n) { r=(d>>n)|(s<<(32u-n)); cf=(d>>(n-1u))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5f7354: and eax, 3
  { uint32_t r=eax&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f7357: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x5f7359: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5f735b: or edx, ecx
  { uint32_t r=edx|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5f735d: je 0x5f7c6e
  if ((fr==0)) goto L_005f7c6e;
  // 0x5f7363: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f7366: jne 0x5f7370
  if ((fa!=fb)) goto L_005f7370;
  // 0x5f7368: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f736a: je 0x5f7c52
  if ((fr==0)) goto L_005f7c52;
L_005f7370:;
  // 0x5f7370: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f7373: jne 0x5f7ca7
  if ((fa!=fb)) goto L_005f7ca7;
  // 0x5f7379: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f737b: jne 0x5f7ca7
  if ((fr!=0)) goto L_005f7ca7;
  // 0x5f7381: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f7386: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f7388: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f738a: push 0xab
  { uint32_t v=0xabu; esp-=4; W32(esp,v); }
  // 0x5f738f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f7390: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f7396u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f7396: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f7398: jmp 0x5f7c85
  goto L_005f7c85;
L_005f739d:;
  // 0x5f739d: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x5f739f: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x5f73a1: shrd edx, esi, 4
  { uint32_t n=(0x4u)&31u, d=edx, s=esi, r; if (n) { r=(d>>n)|(s<<(32u-n)); cf=(d>>(n-1u))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5f73a5: and edx, 3
  { uint32_t r=edx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5f73a8: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5f73aa: mov edi, edx
  edi=(uint32_t)(edx);
  // 0x5f73ac: or edi, esi
  { uint32_t r=edi|esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5f73ae: je 0x5f73ca
  if ((fr==0)) goto L_005f73ca;
  // 0x5f73b0: cmp edx, 1
  { uint32_t a=edx, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f73b3: jne 0x5f73b9
  if ((fa!=fb)) goto L_005f73b9;
  // 0x5f73b5: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f73b7: je 0x5f7401
  if ((fr==0)) goto L_005f7401;
L_005f73b9:;
  // 0x5f73b9: cmp edx, 2
  { uint32_t a=edx, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f73bc: jne 0x5f7ca7
  if ((fa!=fb)) goto L_005f7ca7;
  // 0x5f73c2: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f73c4: jne 0x5f7ca7
  if ((fr!=0)) goto L_005f7ca7;
L_005f73ca:;
  // 0x5f73ca: shrd eax, ecx, 6
  { uint32_t n=(0x6u)&31u, d=eax, s=ecx, r; if (n) { r=(d>>n)|(s<<(32u-n)); cf=(d>>(n-1u))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5f73ce: and eax, 3
  { uint32_t r=eax&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f73d1: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x5f73d3: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5f73d5: or edx, ecx
  { uint32_t r=edx|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5f73d7: je 0x5f74be
  if ((fr==0)) goto L_005f74be;
  // 0x5f73dd: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f73e0: jne 0x5f73ea
  if ((fa!=fb)) goto L_005f73ea;
  // 0x5f73e2: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f73e4: je 0x5f7490
  if ((fr==0)) goto L_005f7490;
L_005f73ea:;
  // 0x5f73ea: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f73ed: jne 0x5f7ca7
  if ((fa!=fb)) goto L_005f7ca7;
  // 0x5f73f3: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f73f5: jne 0x5f7ca7
  if ((fr!=0)) goto L_005f7ca7;
  // 0x5f73fb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f73fc: jmp 0x5f76b3
  goto L_005f76b3;
L_005f7401:;
  // 0x5f7401: shrd eax, ecx, 6
  { uint32_t n=(0x6u)&31u, d=eax, s=ecx, r; if (n) { r=(d>>n)|(s<<(32u-n)); cf=(d>>(n-1u))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5f7405: and eax, 3
  { uint32_t r=eax&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f7408: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5f740a: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x5f740c: or edx, ecx
  { uint32_t r=edx|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5f740e: je 0x5f7474
  if ((fr==0)) goto L_005f7474;
  // 0x5f7410: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f7413: jne 0x5f7419
  if ((fa!=fb)) goto L_005f7419;
  // 0x5f7415: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f7417: je 0x5f7446
  if ((fr==0)) goto L_005f7446;
L_005f7419:;
  // 0x5f7419: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f741c: jne 0x5f7ca7
  if ((fa!=fb)) goto L_005f7ca7;
  // 0x5f7422: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f7424: jne 0x5f7ca7
  if ((fr!=0)) goto L_005f7ca7;
  // 0x5f742a: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f742f: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f7431: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5f7433: push 0xab
  { uint32_t v=0xabu; esp-=4; W32(esp,v); }
  // 0x5f7438: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f7439: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f743fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f743f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f7441: jmp 0x5f7b3c
  goto L_005f7b3c;
L_005f7446:;
  // 0x5f7446: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f744b: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f744d: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f744f: push 0xab
  { uint32_t v=0xabu; esp-=4; W32(esp,v); }
  // 0x5f7454: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f7455: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f745bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f745b: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f7460: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f7462: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f7464: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x5f7466: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f7467: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f746du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f746d: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x5f746f: jmp 0x5f7a8e
  goto L_005f7a8e;
L_005f7474:;
  // 0x5f7474: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f7479: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f747b: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5f747d: push 0xab
  { uint32_t v=0xabu; esp-=4; W32(esp,v); }
  // 0x5f7482: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f7483: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f7489u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f7489: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5f748b: jmp 0x5f7b3c
  goto L_005f7b3c;
L_005f7490:;
  // 0x5f7490: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f7495: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f7497: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f7499: push 0xab
  { uint32_t v=0xabu; esp-=4; W32(esp,v); }
  // 0x5f749e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f749f: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f74a5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f74a5: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f74aa: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f74ac: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f74ae: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x5f74b0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f74b1: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f74b7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f74b7: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x5f74b9: jmp 0x5f7a8e
  goto L_005f7a8e;
L_005f74be:;
  // 0x5f74be: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f74c3: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f74c5: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5f74c7: push 0xab
  { uint32_t v=0xabu; esp-=4; W32(esp,v); }
  // 0x5f74cc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f74cd: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f74d3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f74d3: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5f74d5: jmp 0x5f7bfa
  goto L_005f7bfa;
L_005f74da:;
  // 0x5f74da: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x5f74dc: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x5f74de: shrd edx, esi, 4
  { uint32_t n=(0x4u)&31u, d=edx, s=esi, r; if (n) { r=(d>>n)|(s<<(32u-n)); cf=(d>>(n-1u))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5f74e2: and edx, 3
  { uint32_t r=edx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5f74e5: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5f74e7: mov edi, edx
  edi=(uint32_t)(edx);
  // 0x5f74e9: or edi, esi
  { uint32_t r=edi|esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5f74eb: je 0x5f75b3
  if ((fr==0)) goto L_005f75b3;
  // 0x5f74f1: cmp edx, 1
  { uint32_t a=edx, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f74f4: jne 0x5f74fa
  if ((fa!=fb)) goto L_005f74fa;
  // 0x5f74f6: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f74f8: je 0x5f7536
  if ((fr==0)) goto L_005f7536;
L_005f74fa:;
  // 0x5f74fa: cmp edx, 2
  { uint32_t a=edx, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f74fd: jne 0x5f7ca7
  if ((fa!=fb)) goto L_005f7ca7;
  // 0x5f7503: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f7505: jne 0x5f7ca7
  if ((fr!=0)) goto L_005f7ca7;
  // 0x5f750b: shrd eax, ecx, 6
  { uint32_t n=(0x6u)&31u, d=eax, s=ecx, r; if (n) { r=(d>>n)|(s<<(32u-n)); cf=(d>>(n-1u))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5f750f: and eax, 3
  { uint32_t r=eax&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f7512: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5f7514: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x5f7516: or edx, ecx
  { uint32_t r=edx|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5f7518: je 0x5f75fc
  if ((fr==0)) goto L_005f75fc;
  // 0x5f751e: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f7521: jne 0x5f75cf
  if ((fa!=fb)) goto L_005f75cf;
  // 0x5f7527: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f7529: jne 0x5f75cf
  if ((fr!=0)) goto L_005f75cf;
L_005f752f:;
  // 0x5f752f: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5f7531: jmp 0x5f7a67
  goto L_005f7a67;
L_005f7536:;
  // 0x5f7536: shrd eax, ecx, 6
  { uint32_t n=(0x6u)&31u, d=eax, s=ecx, r; if (n) { r=(d>>n)|(s<<(32u-n)); cf=(d>>(n-1u))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5f753a: and eax, 3
  { uint32_t r=eax&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f753d: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5f753f: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x5f7541: or edx, ecx
  { uint32_t r=edx|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5f7543: je 0x5f7597
  if ((fr==0)) goto L_005f7597;
  // 0x5f7545: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f7548: jne 0x5f754e
  if ((fa!=fb)) goto L_005f754e;
  // 0x5f754a: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f754c: je 0x5f757b
  if ((fr==0)) goto L_005f757b;
L_005f754e:;
  // 0x5f754e: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f7551: jne 0x5f7ca7
  if ((fa!=fb)) goto L_005f7ca7;
  // 0x5f7557: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f7559: jne 0x5f7ca7
  if ((fr!=0)) goto L_005f7ca7;
  // 0x5f755f: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f7564: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f7566: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5f7568: push 0xab
  { uint32_t v=0xabu; esp-=4; W32(esp,v); }
  // 0x5f756d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f756e: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f7574u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f7574: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x5f7576: jmp 0x5f7c85
  goto L_005f7c85;
L_005f757b:;
  // 0x5f757b: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f7580: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f7582: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5f7584: push 0xab
  { uint32_t v=0xabu; esp-=4; W32(esp,v); }
  // 0x5f7589: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f758a: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f7590u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f7590: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x5f7592: jmp 0x5f7a7c
  goto L_005f7a7c;
L_005f7597:;
  // 0x5f7597: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f759c: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f759e: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f75a0: push 0xab
  { uint32_t v=0xabu; esp-=4; W32(esp,v); }
  // 0x5f75a5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f75a6: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f75acu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f75ac: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x5f75ae: jmp 0x5f7c85
  goto L_005f7c85;
L_005f75b3:;
  // 0x5f75b3: shrd eax, ecx, 6
  { uint32_t n=(0x6u)&31u, d=eax, s=ecx, r; if (n) { r=(d>>n)|(s<<(32u-n)); cf=(d>>(n-1u))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5f75b7: and eax, 3
  { uint32_t r=eax&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f75ba: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5f75bc: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x5f75be: or edx, ecx
  { uint32_t r=edx|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5f75c0: je 0x5f75fc
  if ((fr==0)) goto L_005f75fc;
  // 0x5f75c2: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f75c5: jne 0x5f75cf
  if ((fa!=fb)) goto L_005f75cf;
  // 0x5f75c7: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f75c9: je 0x5f752f
  if ((fr==0)) goto L_005f752f;
L_005f75cf:;
  // 0x5f75cf: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f75d2: jne 0x5f7ca7
  if ((fa!=fb)) goto L_005f7ca7;
  // 0x5f75d8: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f75da: jne 0x5f7ca7
  if ((fr!=0)) goto L_005f7ca7;
  // 0x5f75e0: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f75e5: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f75e7: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5f75e9: push 0xab
  { uint32_t v=0xabu; esp-=4; W32(esp,v); }
  // 0x5f75ee: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f75ef: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f75f5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f75f5: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5f75f7: jmp 0x5f7c85
  goto L_005f7c85;
L_005f75fc:;
  // 0x5f75fc: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f7601: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f7603: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f7605: push 0xab
  { uint32_t v=0xabu; esp-=4; W32(esp,v); }
  // 0x5f760a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f760b: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f7611u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f7611: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x5f7613: jmp 0x5f7c85
  goto L_005f7c85;
L_005f7618:;
  // 0x5f7618: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x5f761a: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x5f761c: shrd edx, esi, 2
  { uint32_t n=(0x2u)&31u, d=edx, s=esi, r; if (n) { r=(d>>n)|(s<<(32u-n)); cf=(d>>(n-1u))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5f7620: mov esi, edx
  esi=(uint32_t)(edx);
  // 0x5f7622: and esi, 3
  { uint32_t r=esi&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5f7625: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5f7627: mov ebx, esi
  ebx=(uint32_t)(esi);
  // 0x5f7629: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5f762b: je 0x5f7787
  if ((fr==0)) goto L_005f7787;
  // 0x5f7631: cmp esi, 1
  { uint32_t a=esi, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f7634: jne 0x5f763e
  if ((fa!=fb)) goto L_005f763e;
  // 0x5f7636: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f7638: je 0x5f7336
  if ((fr==0)) goto L_005f7336;
L_005f763e:;
  // 0x5f763e: cmp esi, 2
  { uint32_t a=esi, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f7641: jne 0x5f7ca7
  if ((fa!=fb)) goto L_005f7ca7;
  // 0x5f7647: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f7649: jne 0x5f7ca7
  if ((fr!=0)) goto L_005f7ca7;
  // 0x5f764f: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x5f7651: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x5f7653: shrd edx, ebx, 4
  { uint32_t n=(0x4u)&31u, d=edx, s=ebx, r; if (n) { r=(d>>n)|(s<<(32u-n)); cf=(d>>(n-1u))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5f7657: and edx, 3
  { uint32_t r=edx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5f765a: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5f765c: mov ebp, edx
  ebp=(uint32_t)(edx);
  // 0x5f765e: or ebp, ebx
  { uint32_t r=ebp|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5f7660: je 0x5f767e
  if ((fr==0)) goto L_005f767e;
  // 0x5f7662: mov ebp, edx
  ebp=(uint32_t)(edx);
  // 0x5f7664: cmp ebp, 1
  { uint32_t a=ebp, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f7667: jne 0x5f766d
  if ((fa!=fb)) goto L_005f766d;
  // 0x5f7669: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f766b: je 0x5f76cd
  if ((fr==0)) goto L_005f76cd;
L_005f766d:;
  // 0x5f766d: cmp ebp, 2
  { uint32_t a=ebp, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f7670: jne 0x5f7ca7
  if ((fa!=fb)) goto L_005f7ca7;
  // 0x5f7676: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f7678: jne 0x5f7ca7
  if ((fr!=0)) goto L_005f7ca7;
L_005f767e:;
  // 0x5f767e: shrd eax, ecx, 6
  { uint32_t n=(0x6u)&31u, d=eax, s=ecx, r; if (n) { r=(d>>n)|(s<<(32u-n)); cf=(d>>(n-1u))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5f7682: and eax, 3
  { uint32_t r=eax&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f7685: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5f7687: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5f7689: or ebx, ecx
  { uint32_t r=ebx|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5f768b: je 0x5f7759
  if ((fr==0)) goto L_005f7759;
  // 0x5f7691: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5f7693: cmp ebx, 1
  { uint32_t a=ebx, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f7696: jne 0x5f76a0
  if ((fa!=fb)) goto L_005f76a0;
  // 0x5f7698: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f769a: je 0x5f78b7
  if ((fr==0)) goto L_005f78b7;
L_005f76a0:;
  // 0x5f76a0: cmp ebx, 2
  { uint32_t a=ebx, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f76a3: jne 0x5f7ca7
  if ((fa!=fb)) goto L_005f7ca7;
  // 0x5f76a9: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f76ab: jne 0x5f7ca7
  if ((fr!=0)) goto L_005f7ca7;
  // 0x5f76b1: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
L_005f76b3:;
  // 0x5f76b3: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f76b8: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f76ba: push 0xab
  { uint32_t v=0xabu; esp-=4; W32(esp,v); }
  // 0x5f76bf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f76c0: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f76c6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f76c6: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f76c8: jmp 0x5f7bfa
  goto L_005f7bfa;
L_005f76cd:;
  // 0x5f76cd: shrd eax, ecx, 6
  { uint32_t n=(0x6u)&31u, d=eax, s=ecx, r; if (n) { r=(d>>n)|(s<<(32u-n)); cf=(d>>(n-1u))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5f76d1: and eax, 3
  { uint32_t r=eax&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f76d4: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5f76d6: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5f76d8: or ebx, ecx
  { uint32_t r=ebx|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5f76da: je 0x5f7718
  if ((fr==0)) goto L_005f7718;
  // 0x5f76dc: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5f76de: cmp ebx, 1
  { uint32_t a=ebx, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f76e1: jne 0x5f76eb
  if ((fa!=fb)) goto L_005f76eb;
  // 0x5f76e3: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f76e5: je 0x5f78b7
  if ((fr==0)) goto L_005f78b7;
L_005f76eb:;
  // 0x5f76eb: cmp ebx, 2
  { uint32_t a=ebx, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f76ee: jne 0x5f7ca7
  if ((fa!=fb)) goto L_005f7ca7;
  // 0x5f76f4: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f76f6: jne 0x5f7ca7
  if ((fr!=0)) goto L_005f7ca7;
  // 0x5f76fc: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f7701: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f7703: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f7705: push 0xab
  { uint32_t v=0xabu; esp-=4; W32(esp,v); }
  // 0x5f770a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f770b: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f7711u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f7711: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f7713: jmp 0x5f7b3c
  goto L_005f7b3c;
L_005f7718:;
  // 0x5f7718: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f771d: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f771f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f7721: push 0xab
  { uint32_t v=0xabu; esp-=4; W32(esp,v); }
  // 0x5f7726: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f7727: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f772du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f772d: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f7732: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f7734: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5f7736: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x5f7738: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f7739: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f773fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f773f: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f7744: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f7746: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x5f7748: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x5f774a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f774b: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f7751u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f7751: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f7752: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f7753: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5f7754: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5f7755: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f7758: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005f7759:;
  // 0x5f7759: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f775e: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f7760: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f7762: push 0xab
  { uint32_t v=0xabu; esp-=4; W32(esp,v); }
  // 0x5f7767: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f7768: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f776eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f776e: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f7773: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f7775: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5f7777: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x5f7779: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f777a: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f7780u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f7780: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5f7782: jmp 0x5f7c3a
  goto L_005f7c3a;
L_005f7787:;
  // 0x5f7787: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x5f7789: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x5f778b: shrd edx, ebx, 4
  { uint32_t n=(0x4u)&31u, d=edx, s=ebx, r; if (n) { r=(d>>n)|(s<<(32u-n)); cf=(d>>(n-1u))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5f778f: and edx, 3
  { uint32_t r=edx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5f7792: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5f7794: mov ebp, edx
  ebp=(uint32_t)(edx);
  // 0x5f7796: or ebp, ebx
  { uint32_t r=ebp|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5f7798: je 0x5f7885
  if ((fr==0)) goto L_005f7885;
  // 0x5f779e: mov ebp, edx
  ebp=(uint32_t)(edx);
  // 0x5f77a0: cmp ebp, 1
  { uint32_t a=ebp, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f77a3: jne 0x5f77a9
  if ((fa!=fb)) goto L_005f77a9;
  // 0x5f77a5: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f77a7: je 0x5f780e
  if ((fr==0)) goto L_005f780e;
L_005f77a9:;
  // 0x5f77a9: cmp ebp, 2
  { uint32_t a=ebp, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f77ac: jne 0x5f7ca7
  if ((fa!=fb)) goto L_005f7ca7;
  // 0x5f77b2: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f77b4: jne 0x5f7ca7
  if ((fr!=0)) goto L_005f7ca7;
  // 0x5f77ba: shrd eax, ecx, 6
  { uint32_t n=(0x6u)&31u, d=eax, s=ecx, r; if (n) { r=(d>>n)|(s<<(32u-n)); cf=(d>>(n-1u))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5f77be: and eax, 3
  { uint32_t r=eax&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f77c1: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5f77c3: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5f77c5: or ebx, ecx
  { uint32_t r=ebx|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5f77c7: jne 0x5f7894
  if ((fr!=0)) goto L_005f7894;
  // 0x5f77cd: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f77d2: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f77d4: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f77d6: push 0xab
  { uint32_t v=0xabu; esp-=4; W32(esp,v); }
  // 0x5f77db: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f77dc: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f77e2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f77e2: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f77e7: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f77e9: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x5f77eb: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x5f77ed: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f77ee: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f77f4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f77f4: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f77f9: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f77fb: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5f77fd: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x5f77ff: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f7800: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f7806u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f7806: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f7807: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f7808: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5f7809: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5f780a: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f780d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005f780e:;
  // 0x5f780e: shrd eax, ecx, 6
  { uint32_t n=(0x6u)&31u, d=eax, s=ecx, r; if (n) { r=(d>>n)|(s<<(32u-n)); cf=(d>>(n-1u))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5f7812: and eax, 3
  { uint32_t r=eax&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f7815: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5f7817: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5f7819: or ebx, ecx
  { uint32_t r=ebx|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5f781b: je 0x5f7844
  if ((fr==0)) goto L_005f7844;
  // 0x5f781d: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5f781f: cmp ebx, 1
  { uint32_t a=ebx, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f7822: jne 0x5f782c
  if ((fa!=fb)) goto L_005f782c;
  // 0x5f7824: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f7826: je 0x5f78b7
  if ((fr==0)) goto L_005f78b7;
L_005f782c:;
  // 0x5f782c: cmp ebx, 2
  { uint32_t a=ebx, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f782f: jne 0x5f7ca7
  if ((fa!=fb)) goto L_005f7ca7;
  // 0x5f7835: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f7837: jne 0x5f7ca7
  if ((fr!=0)) goto L_005f7ca7;
  // 0x5f783d: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5f783f: jmp 0x5f7b27
  goto L_005f7b27;
L_005f7844:;
  // 0x5f7844: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f7849: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f784b: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f784d: push 0xab
  { uint32_t v=0xabu; esp-=4; W32(esp,v); }
  // 0x5f7852: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f7853: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f7859u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f7859: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f785e: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f7860: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x5f7862: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x5f7864: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f7865: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f786bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f786b: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f7870: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f7872: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x5f7874: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x5f7876: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f7877: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f787du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f787d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f787e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f787f: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5f7880: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5f7881: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f7884: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005f7885:;
  // 0x5f7885: shrd eax, ecx, 6
  { uint32_t n=(0x6u)&31u, d=eax, s=ecx, r; if (n) { r=(d>>n)|(s<<(32u-n)); cf=(d>>(n-1u))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5f7889: and eax, 3
  { uint32_t r=eax&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f788c: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5f788e: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5f7890: or ebx, ecx
  { uint32_t r=ebx|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5f7892: je 0x5f78d6
  if ((fr==0)) goto L_005f78d6;
L_005f7894:;
  // 0x5f7894: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5f7896: cmp ebx, 1
  { uint32_t a=ebx, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f7899: jne 0x5f789f
  if ((fa!=fb)) goto L_005f789f;
  // 0x5f789b: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f789d: je 0x5f78b7
  if ((fr==0)) goto L_005f78b7;
L_005f789f:;
  // 0x5f789f: cmp ebx, 2
  { uint32_t a=ebx, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f78a2: jne 0x5f7ca7
  if ((fa!=fb)) goto L_005f7ca7;
  // 0x5f78a8: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f78aa: jne 0x5f7ca7
  if ((fr!=0)) goto L_005f7ca7;
  // 0x5f78b0: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5f78b2: jmp 0x5f7be5
  goto L_005f7be5;
L_005f78b7:;
  // 0x5f78b7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f78b8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f78b9: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f78bb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f78bc: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5f78bd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f78be: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f78bf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f78c0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5f78c1: push 0x699588
  { uint32_t v=0x699588u; esp-=4; W32(esp,v); }
  // 0x5f78c6: call 0x41b6a0
  esp-=4; W32(esp,0x5f78cbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f78cb: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f78ce: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f78cf: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f78d0: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5f78d1: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5f78d2: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f78d5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005f78d6:;
  // 0x5f78d6: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f78db: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f78dd: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f78df: push 0xab
  { uint32_t v=0xabu; esp-=4; W32(esp,v); }
  // 0x5f78e4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f78e5: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f78ebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f78eb: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f78f0: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f78f2: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x5f78f4: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x5f78f6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f78f7: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f78fdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f78fd: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5f78ff: jmp 0x5f7a8e
  goto L_005f7a8e;
L_005f7904:;
  // 0x5f7904: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x5f7906: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x5f7908: shrd edx, esi, 2
  { uint32_t n=(0x2u)&31u, d=edx, s=esi, r; if (n) { r=(d>>n)|(s<<(32u-n)); cf=(d>>(n-1u))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5f790c: mov esi, edx
  esi=(uint32_t)(edx);
  // 0x5f790e: and esi, 3
  { uint32_t r=esi&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5f7911: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5f7913: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x5f7915: or edi, edx
  { uint32_t r=edi|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5f7917: je 0x5f7336
  if ((fr==0)) goto L_005f7336;
  // 0x5f791d: cmp esi, 1
  { uint32_t a=esi, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f7920: jne 0x5f792a
  if ((fa!=fb)) goto L_005f792a;
  // 0x5f7922: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f7924: je 0x5f7aa6
  if ((fr==0)) goto L_005f7aa6;
L_005f792a:;
  // 0x5f792a: cmp esi, 2
  { uint32_t a=esi, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f792d: jne 0x5f7ca7
  if ((fa!=fb)) goto L_005f7ca7;
  // 0x5f7933: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f7935: jne 0x5f7ca7
  if ((fr!=0)) goto L_005f7ca7;
  // 0x5f793b: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x5f793d: mov edi, ecx
  edi=(uint32_t)(ecx);
  // 0x5f793f: shrd edx, edi, 4
  { uint32_t n=(0x4u)&31u, d=edx, s=edi, r; if (n) { r=(d>>n)|(s<<(32u-n)); cf=(d>>(n-1u))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5f7943: and edx, 3
  { uint32_t r=edx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5f7946: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5f7948: mov ebx, edx
  ebx=(uint32_t)(edx);
  // 0x5f794a: or ebx, edi
  { uint32_t r=ebx|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5f794c: je 0x5f7a18
  if ((fr==0)) goto L_005f7a18;
  // 0x5f7952: mov ebx, edx
  ebx=(uint32_t)(edx);
  // 0x5f7954: cmp ebx, 1
  { uint32_t a=ebx, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f7957: jne 0x5f795d
  if ((fa!=fb)) goto L_005f795d;
  // 0x5f7959: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f795b: je 0x5f798a
  if ((fr==0)) goto L_005f798a;
L_005f795d:;
  // 0x5f795d: cmp ebx, 2
  { uint32_t a=ebx, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f7960: jne 0x5f7ca7
  if ((fa!=fb)) goto L_005f7ca7;
  // 0x5f7966: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f7968: jne 0x5f7ca7
  if ((fr!=0)) goto L_005f7ca7;
  // 0x5f796e: shrd eax, ecx, 6
  { uint32_t n=(0x6u)&31u, d=eax, s=ecx, r; if (n) { r=(d>>n)|(s<<(32u-n)); cf=(d>>(n-1u))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5f7972: and eax, 3
  { uint32_t r=eax&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f7975: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5f7977: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5f7979: mov dword ptr [esp + 0x18], ebx
  W32((uint32_t)(esp+0x18u),ebx);
  // 0x5f797d: or ebx, ecx
  { uint32_t r=ebx|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5f797f: je 0x5f7b94
  if ((fr==0)) goto L_005f7b94;
  // 0x5f7985: jmp 0x5f7a2f
  goto L_005f7a2f;
L_005f798a:;
  // 0x5f798a: shrd eax, ecx, 6
  { uint32_t n=(0x6u)&31u, d=eax, s=ecx, r; if (n) { r=(d>>n)|(s<<(32u-n)); cf=(d>>(n-1u))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5f798e: and eax, 3
  { uint32_t r=eax&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f7991: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5f7993: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5f7995: mov dword ptr [esp + 0x18], ebx
  W32((uint32_t)(esp+0x18u),ebx);
  // 0x5f7999: or ebx, ecx
  { uint32_t r=ebx|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5f799b: je 0x5f7b94
  if ((fr==0)) goto L_005f7b94;
  // 0x5f79a1: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f79a4: jne 0x5f79aa
  if ((fa!=fb)) goto L_005f79aa;
  // 0x5f79a6: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f79a8: je 0x5f79d7
  if ((fr==0)) goto L_005f79d7;
L_005f79aa:;
  // 0x5f79aa: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f79ad: jne 0x5f7ca7
  if ((fa!=fb)) goto L_005f7ca7;
  // 0x5f79b3: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f79b5: jne 0x5f7ca7
  if ((fr!=0)) goto L_005f7ca7;
  // 0x5f79bb: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f79c0: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f79c2: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f79c4: push 0xab
  { uint32_t v=0xabu; esp-=4; W32(esp,v); }
  // 0x5f79c9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f79ca: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f79d0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f79d0: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x5f79d2: jmp 0x5f7c85
  goto L_005f7c85;
L_005f79d7:;
  // 0x5f79d7: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f79dc: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f79de: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f79e0: push 0xab
  { uint32_t v=0xabu; esp-=4; W32(esp,v); }
  // 0x5f79e5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f79e6: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f79ecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f79ec: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f79f1: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f79f3: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x5f79f5: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x5f79f7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f79f8: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f79feu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f79fe: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f7a03: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f7a05: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5f7a07: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x5f7a09: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f7a0a: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f7a10u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f7a10: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f7a11: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f7a12: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5f7a13: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5f7a14: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f7a17: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005f7a18:;
  // 0x5f7a18: shrd eax, ecx, 6
  { uint32_t n=(0x6u)&31u, d=eax, s=ecx, r; if (n) { r=(d>>n)|(s<<(32u-n)); cf=(d>>(n-1u))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5f7a1c: and eax, 3
  { uint32_t r=eax&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f7a1f: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5f7a21: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5f7a23: mov dword ptr [esp + 0x18], ebx
  W32((uint32_t)(esp+0x18u),ebx);
  // 0x5f7a27: or ebx, ecx
  { uint32_t r=ebx|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5f7a29: je 0x5f7b94
  if ((fr==0)) goto L_005f7b94;
L_005f7a2f:;
  // 0x5f7a2f: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f7a32: jne 0x5f7a38
  if ((fa!=fb)) goto L_005f7a38;
  // 0x5f7a34: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f7a36: je 0x5f7a65
  if ((fr==0)) goto L_005f7a65;
L_005f7a38:;
  // 0x5f7a38: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f7a3b: jne 0x5f7ca7
  if ((fa!=fb)) goto L_005f7ca7;
  // 0x5f7a41: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f7a43: jne 0x5f7ca7
  if ((fr!=0)) goto L_005f7ca7;
  // 0x5f7a49: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f7a4e: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f7a50: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f7a52: push 0xab
  { uint32_t v=0xabu; esp-=4; W32(esp,v); }
  // 0x5f7a57: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f7a58: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f7a5eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f7a5e: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5f7a60: jmp 0x5f7c85
  goto L_005f7c85;
L_005f7a65:;
  // 0x5f7a65: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
L_005f7a67:;
  // 0x5f7a67: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f7a6c: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f7a6e: push 0xab
  { uint32_t v=0xabu; esp-=4; W32(esp,v); }
  // 0x5f7a73: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f7a74: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f7a7au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f7a7a: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
L_005f7a7c:;
  // 0x5f7a7c: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f7a81: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f7a83: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x5f7a85: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f7a86: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f7a8cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f7a8c: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
L_005f7a8e:;
  // 0x5f7a8e: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f7a93: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f7a95: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x5f7a97: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f7a98: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f7a9eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f7a9e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f7a9f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f7aa0: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5f7aa1: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5f7aa2: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f7aa5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005f7aa6:;
  // 0x5f7aa6: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x5f7aa8: mov edi, ecx
  edi=(uint32_t)(ecx);
  // 0x5f7aaa: shrd edx, edi, 4
  { uint32_t n=(0x4u)&31u, d=edx, s=edi, r; if (n) { r=(d>>n)|(s<<(32u-n)); cf=(d>>(n-1u))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5f7aae: and edx, 3
  { uint32_t r=edx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5f7ab1: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5f7ab3: mov ebx, edx
  ebx=(uint32_t)(edx);
  // 0x5f7ab5: or ebx, edi
  { uint32_t r=ebx|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5f7ab7: je 0x5f7bb7
  if ((fr==0)) goto L_005f7bb7;
  // 0x5f7abd: mov ebx, edx
  ebx=(uint32_t)(edx);
  // 0x5f7abf: cmp ebx, 1
  { uint32_t a=ebx, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f7ac2: jne 0x5f7ac8
  if ((fa!=fb)) goto L_005f7ac8;
  // 0x5f7ac4: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f7ac6: je 0x5f7af5
  if ((fr==0)) goto L_005f7af5;
L_005f7ac8:;
  // 0x5f7ac8: cmp ebx, 2
  { uint32_t a=ebx, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f7acb: jne 0x5f7ca7
  if ((fa!=fb)) goto L_005f7ca7;
  // 0x5f7ad1: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f7ad3: jne 0x5f7ca7
  if ((fr!=0)) goto L_005f7ca7;
  // 0x5f7ad9: shrd eax, ecx, 6
  { uint32_t n=(0x6u)&31u, d=eax, s=ecx, r; if (n) { r=(d>>n)|(s<<(32u-n)); cf=(d>>(n-1u))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5f7add: and eax, 3
  { uint32_t r=eax&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f7ae0: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5f7ae2: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5f7ae4: mov dword ptr [esp + 0x18], ebx
  W32((uint32_t)(esp+0x18u),ebx);
  // 0x5f7ae8: or ebx, ecx
  { uint32_t r=ebx|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5f7aea: je 0x5f7b94
  if ((fr==0)) goto L_005f7b94;
  // 0x5f7af0: jmp 0x5f7bca
  goto L_005f7bca;
L_005f7af5:;
  // 0x5f7af5: shrd eax, ecx, 6
  { uint32_t n=(0x6u)&31u, d=eax, s=ecx, r; if (n) { r=(d>>n)|(s<<(32u-n)); cf=(d>>(n-1u))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5f7af9: and eax, 3
  { uint32_t r=eax&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f7afc: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5f7afe: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5f7b00: mov dword ptr [esp + 0x18], ebx
  W32((uint32_t)(esp+0x18u),ebx);
  // 0x5f7b04: or ebx, ecx
  { uint32_t r=ebx|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5f7b06: je 0x5f7b94
  if ((fr==0)) goto L_005f7b94;
  // 0x5f7b0c: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f7b0f: jne 0x5f7b15
  if ((fa!=fb)) goto L_005f7b15;
  // 0x5f7b11: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f7b13: je 0x5f7b53
  if ((fr==0)) goto L_005f7b53;
L_005f7b15:;
  // 0x5f7b15: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f7b18: jne 0x5f7ca7
  if ((fa!=fb)) goto L_005f7ca7;
  // 0x5f7b1e: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f7b20: jne 0x5f7ca7
  if ((fr!=0)) goto L_005f7ca7;
  // 0x5f7b26: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
L_005f7b27:;
  // 0x5f7b27: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f7b2c: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f7b2e: push 0xab
  { uint32_t v=0xabu; esp-=4; W32(esp,v); }
  // 0x5f7b33: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f7b34: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f7b3au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f7b3a: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
L_005f7b3c:;
  // 0x5f7b3c: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f7b41: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f7b43: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x5f7b45: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f7b46: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f7b4cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f7b4c: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x5f7b4e: jmp 0x5f7c97
  goto L_005f7c97;
L_005f7b53:;
  // 0x5f7b53: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f7b58: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f7b5a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f7b5c: push 0xab
  { uint32_t v=0xabu; esp-=4; W32(esp,v); }
  // 0x5f7b61: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f7b62: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f7b68u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f7b68: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f7b6d: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f7b6f: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x5f7b71: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x5f7b73: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f7b74: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f7b7au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f7b7a: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f7b7f: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f7b81: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x5f7b83: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x5f7b85: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f7b86: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f7b8cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f7b8c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f7b8d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f7b8e: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5f7b8f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5f7b90: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f7b93: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005f7b94:;
  // 0x5f7b94: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5f7b95: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f7b96: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5f7b97: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5f7b98: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f7b9a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f7b9b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5f7b9c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f7b9d: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x5f7ba1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f7ba2: push 0x699588
  { uint32_t v=0x699588u; esp-=4; W32(esp,v); }
  // 0x5f7ba7: call 0x41b6a0
  esp-=4; W32(esp,0x5f7bacu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5f7bac: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f7baf: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f7bb0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f7bb1: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5f7bb2: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5f7bb3: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f7bb6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005f7bb7:;
  // 0x5f7bb7: shrd eax, ecx, 6
  { uint32_t n=(0x6u)&31u, d=eax, s=ecx, r; if (n) { r=(d>>n)|(s<<(32u-n)); cf=(d>>(n-1u))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5f7bbb: and eax, 3
  { uint32_t r=eax&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5f7bbe: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5f7bc0: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5f7bc2: mov dword ptr [esp + 0x18], ebx
  W32((uint32_t)(esp+0x18u),ebx);
  // 0x5f7bc6: or ebx, ecx
  { uint32_t r=ebx|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5f7bc8: je 0x5f7b94
  if ((fr==0)) goto L_005f7b94;
L_005f7bca:;
  // 0x5f7bca: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f7bcd: jne 0x5f7bd3
  if ((fa!=fb)) goto L_005f7bd3;
  // 0x5f7bcf: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f7bd1: je 0x5f7c11
  if ((fr==0)) goto L_005f7c11;
L_005f7bd3:;
  // 0x5f7bd3: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5f7bd6: jne 0x5f7ca7
  if ((fa!=fb)) goto L_005f7ca7;
  // 0x5f7bdc: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5f7bde: jne 0x5f7ca7
  if ((fr!=0)) goto L_005f7ca7;
  // 0x5f7be4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
L_005f7be5:;
  // 0x5f7be5: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f7bea: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f7bec: push 0xab
  { uint32_t v=0xabu; esp-=4; W32(esp,v); }
  // 0x5f7bf1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f7bf2: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f7bf8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f7bf8: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
L_005f7bfa:;
  // 0x5f7bfa: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f7bff: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f7c01: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x5f7c03: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f7c04: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f7c0au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f7c0a: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5f7c0c: jmp 0x5f7c97
  goto L_005f7c97;
L_005f7c11:;
  // 0x5f7c11: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f7c16: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f7c18: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f7c1a: push 0xab
  { uint32_t v=0xabu; esp-=4; W32(esp,v); }
  // 0x5f7c1f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f7c20: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f7c26u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f7c26: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f7c2b: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f7c2d: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5f7c2f: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x5f7c31: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f7c32: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f7c38u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f7c38: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
L_005f7c3a:;
  // 0x5f7c3a: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f7c3f: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f7c41: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x5f7c43: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f7c44: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f7c4au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f7c4a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f7c4b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f7c4c: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5f7c4d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5f7c4e: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f7c51: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005f7c52:;
  // 0x5f7c52: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f7c57: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f7c59: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f7c5b: push 0xab
  { uint32_t v=0xabu; esp-=4; W32(esp,v); }
  // 0x5f7c60: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f7c61: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f7c67u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f7c67: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f7c69: jmp 0x5f7a7c
  goto L_005f7a7c;
L_005f7c6e:;
  // 0x5f7c6e: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f7c73: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f7c75: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5f7c77: push 0xab
  { uint32_t v=0xabu; esp-=4; W32(esp,v); }
  // 0x5f7c7c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f7c7d: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f7c83u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f7c83: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
L_005f7c85:;
  // 0x5f7c85: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f7c8a: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f7c8c: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x5f7c8e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f7c8f: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5f7c95u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5f7c95: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
L_005f7c97:;
  // 0x5f7c97: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5f7c9c: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5f7c9e: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x5f7ca0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5f7ca1: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5f7ca7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_005f7ca7:;
  // 0x5f7ca7: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5f7ca8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5f7ca9: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5f7caa: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5f7cab: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5f7cae: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}
