#include "x86rt.h"
#include "x86_funcs.h"

void F_005a7da0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5a7da0: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a7da3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5a7da4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5a7da5: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5a7da7: mov ebx, 2
  ebx=(uint32_t)(0x2u);
  // 0x5a7dac: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_005a7db0:;
  // 0x5a7db0: lea eax, [esp + 8]
  eax=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x5a7db4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5a7db5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a7db6: call 0x678050
  esp-=4; W32(esp,0x5a7dbbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a7dbb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5a7dbc: push 0x48
  { uint32_t v=0x48u; esp-=4; W32(esp,v); }
  // 0x5a7dbe: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5a7dc0: push 0x41a00000
  { uint32_t v=0x41a00000u; esp-=4; W32(esp,v); }
  // 0x5a7dc5: lea ecx, [esp + 0x20]
  ecx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x5a7dc9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a7dca: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5a7dcc: mov eax, 0x712b40
  eax=(uint32_t)(0x712b40u);
  // 0x5a7dd1: call 0x5a78b0
  esp-=4; W32(esp,0x5a7dd6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a78b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a7dd6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5a7dd7: push 0x48
  { uint32_t v=0x48u; esp-=4; W32(esp,v); }
  // 0x5a7dd9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5a7ddb: push 0x420c0000
  { uint32_t v=0x420c0000u; esp-=4; W32(esp,v); }
  // 0x5a7de0: lea edx, [esp + 0x38]
  edx=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x5a7de4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a7de5: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5a7de7: mov eax, 0x712b50
  eax=(uint32_t)(0x712b50u);
  // 0x5a7dec: call 0x5a78b0
  esp-=4; W32(esp,0x5a7df1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a78b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a7df1: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x5a7df3: fsub dword ptr [0x690030]
  { double v=(double)rt_f32(R32((uint32_t)(0x690030u))); y1=y1-v; }
  // 0x5a7df9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5a7dfa: push 0x48
  { uint32_t v=0x48u; esp-=4; W32(esp,v); }
  // 0x5a7dfc: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5a7dfe: push 0x43898000
  { uint32_t v=0x43898000u; esp-=4; W32(esp,v); }
  // 0x5a7e03: fstp dword ptr [esp + 0x50]
  W32((uint32_t)(esp+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x5a7e07: lea eax, [esp + 0x50]
  eax=(uint32_t)((uint32_t)(esp+0x50u));
  // 0x5a7e0b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a7e0c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5a7e0e: mov eax, 0x712b60
  eax=(uint32_t)(0x712b60u);
  // 0x5a7e13: call 0x5a78b0
  esp-=4; W32(esp,0x5a7e18u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a78b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a7e18: add esp, 0x50
  { uint32_t a=esp, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a7e1b: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5a7e1e: dec ebx
  { uint32_t a=ebx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5a7e1f: jne 0x5a7db0
  if (!zf) goto L_005a7db0;
  // 0x5a7e21: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a7e22: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5a7e23: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a7e26: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005a7e30(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5a7e30: sub esp, 0x100
  { uint32_t a=esp, b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a7e36: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5a7e37: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5a7e38: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5a7e39: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5a7e3a: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5a7e3c: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x5a7e3e: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5a7e40: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5a7e42: call 0x5f65d0
  esp-=4; W32(esp,0x5a7e47u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f65d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a7e47: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x5a7e4d: fdiv dword ptr [esp + 0x124]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x124u))); y1=y1/v; }
  // 0x5a7e54: mov esi, dword ptr [esp + 0x128]
  esi=(uint32_t)(R32((uint32_t)(esp+0x128u)));
  // 0x5a7e5b: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5a7e5d: mov ebp, dword ptr [edi]
  ebp=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5a7e5f: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a7e62: lea eax, [esi + 0x20]
  eax=(uint32_t)((uint32_t)(esi+0x20u));
  // 0x5a7e65: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a7e66: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5a7e67: lea ecx, [esp + 0xd8]
  ecx=(uint32_t)((uint32_t)(esp+0xd8u));
  // 0x5a7e6e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a7e6f: mov dword ptr [esp + 0x38], edi
  W32((uint32_t)(esp+0x38u),edi);
  // 0x5a7e73: mov dword ptr [esp + 0x44], ebp
  W32((uint32_t)(esp+0x44u),ebp);
  // 0x5a7e77: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x5a7e7b: call 0x62af9c
  esp-=4; W32(esp,0x5a7e80u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a7e80: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5a7e82: lea ebx, [esp + 0x90]
  ebx=(uint32_t)((uint32_t)(esp+0x90u));
  // 0x5a7e89: call 0x5a7030
  esp-=4; W32(esp,0x5a7e8eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a7030(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a7e8e: lea edx, [esp + 0x90]
  edx=(uint32_t)((uint32_t)(esp+0x90u));
  // 0x5a7e95: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a7e96: lea eax, [esi + 0x10]
  eax=(uint32_t)((uint32_t)(esi+0x10u));
  // 0x5a7e99: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a7e9a: lea ecx, [esp + 0x48]
  ecx=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x5a7e9e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a7e9f: call 0x62ade0
  esp-=4; W32(esp,0x5a7ea4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a7ea4: mov dword ptr [ebp], 1
  W32((uint32_t)(ebp),0x1u);
  // 0x5a7eab: mov dword ptr [ebp + 4], 0x30000000
  W32((uint32_t)(ebp+0x4u),0x30000000u);
  // 0x5a7eb2: mov dword ptr [ebp + 8], 0xeeeeeeee
  W32((uint32_t)(ebp+0x8u),0xeeeeeeeeu);
  // 0x5a7eb9: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5a7ebb: mov dword ptr [ebp + 0xc], ecx
  W32((uint32_t)(ebp+0xcu),ecx);
  // 0x5a7ebe: mov dword ptr [ebp + 0x10], 0xc16fd81a
  W32((uint32_t)(ebp+0x10u),0xc16fd81au);
  // 0x5a7ec5: mov dword ptr [ebp + 0x14], 0x3fc
  W32((uint32_t)(ebp+0x14u),0x3fcu);
  // 0x5a7ecc: mov dword ptr [ebp + 0x18], 8
  W32((uint32_t)(ebp+0x18u),0x8u);
  // 0x5a7ed3: mov dword ptr [ebp + 0x1c], ecx
  W32((uint32_t)(ebp+0x1cu),ecx);
  // 0x5a7ed6: add ebp, 0x10
  { uint32_t a=ebp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x5a7ed9: mov dword ptr [ebp + 0x10], 0x89
  W32((uint32_t)(ebp+0x10u),0x89u);
  // 0x5a7ee0: mov dword ptr [ebp + 0x14], 0x80
  W32((uint32_t)(ebp+0x14u),0x80u);
  // 0x5a7ee7: mov dword ptr [ebp + 0x18], 0x42
  W32((uint32_t)(ebp+0x18u),0x42u);
  // 0x5a7eee: mov dword ptr [ebp + 0x1c], ecx
  W32((uint32_t)(ebp+0x1cu),ecx);
  // 0x5a7ef1: add ebp, 0x10
  { uint32_t a=ebp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x5a7ef4: add ebp, 0x10
  { uint32_t a=ebp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x5a7ef7: mov dword ptr [ebp], 0x30002
  W32((uint32_t)(ebp),0x30002u);
  // 0x5a7efe: mov dword ptr [ebp + 4], ecx
  W32((uint32_t)(ebp+0x4u),ecx);
  // 0x5a7f01: mov dword ptr [ebp + 8], 0x47
  W32((uint32_t)(ebp+0x8u),0x47u);
  // 0x5a7f08: mov dword ptr [ebp + 0xc], ecx
  W32((uint32_t)(ebp+0xcu),ecx);
  // 0x5a7f0b: mov eax, dword ptr [esi + 0xf0]
  eax=(uint32_t)(R32((uint32_t)(esi+0xf0u)));
  // 0x5a7f11: add ebp, 0x10
  { uint32_t a=ebp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x5a7f14: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5a7f15: or eax, 0x8000
  { uint32_t r=eax|0x8000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5a7f1a: or edx, 0x302e4000
  { uint32_t r=edx|0x302e4000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5a7f20: mov dword ptr [ebp], eax
  W32((uint32_t)(ebp),eax);
  // 0x5a7f23: mov dword ptr [ebp + 4], edx
  W32((uint32_t)(ebp+0x4u),edx);
  // 0x5a7f26: mov dword ptr [ebp + 8], 0x412
  W32((uint32_t)(ebp+0x8u),0x412u);
  // 0x5a7f2d: mov dword ptr [ebp + 0xc], ecx
  W32((uint32_t)(ebp+0xcu),ecx);
  // 0x5a7f30: mov eax, dword ptr [esi + 0xf0]
  eax=(uint32_t)(R32((uint32_t)(esi+0xf0u)));
  // 0x5a7f36: add ebp, 0x10
  { uint32_t a=ebp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x5a7f39: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a7f3b: mov dword ptr [esp + 0x24], ecx
  W32((uint32_t)(esp+0x24u),ecx);
  // 0x5a7f3f: mov dword ptr [esp + 0x10], 6
  W32((uint32_t)(esp+0x10u),0x6u);
  // 0x5a7f47: jle 0x5a8154
  if (((int32_t)fa<=(int32_t)fb)) goto L_005a8154;
  // 0x5a7f4d: lea ecx, [esi + 0x108]
  ecx=(uint32_t)((uint32_t)(esi+0x108u));
  // 0x5a7f53: mov dword ptr [esp + 0x28], ecx
  W32((uint32_t)(esp+0x28u),ecx);
  // 0x5a7f57: jmp 0x5a7f60
  goto L_005a7f60;
L_005a7f59:;
  // 0x5a7f59: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5a7f5d: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_005a7f60:;
  // 0x5a7f60: mov edx, dword ptr [ecx - 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0xfffffffcu)));
  // 0x5a7f63: mov bl, byte ptr [edx]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx)))&0xffu);
  // 0x5a7f65: lea eax, [ecx - 0x2c]
  eax=(uint32_t)((uint32_t)(ecx+0xffffffd4u));
  // 0x5a7f68: test bl, 1
  { uint32_t r=(ebx&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a7f6b: lea esi, [esp + 0x40]
  esi=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x5a7f6f: lea edi, [ecx - 0x14]
  edi=(uint32_t)((uint32_t)(ecx+0xffffffecu));
  // 0x5a7f72: lea ebx, [esp + 0x50]
  ebx=(uint32_t)((uint32_t)(esp+0x50u));
  // 0x5a7f76: je 0x5a7f87
  if ((fr==0)) goto L_005a7f87;
  // 0x5a7f78: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5a7f7c: or eax, 1
  { uint32_t r=eax|0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5a7f7f: shl eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5a7f81: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x5a7f85: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_005a7f87:;
  // 0x5a7f87: call 0x5a76d0
  esp-=4; W32(esp,0x5a7f8cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a76d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a7f8c: mov ecx, dword ptr [esp + 0x3c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x5a7f90: mov edi, dword ptr [esp + 0x28]
  edi=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5a7f94: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a7f95: lea edx, [esp + 0x38]
  edx=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x5a7f99: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a7f9a: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5a7f9c: lea eax, [esp + 0x38]
  eax=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x5a7fa0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a7fa1: lea ecx, [esp + 0x4c]
  ecx=(uint32_t)((uint32_t)(esp+0x4cu));
  // 0x5a7fa5: lea eax, [esp + 0x5c]
  eax=(uint32_t)((uint32_t)(esp+0x5cu));
  // 0x5a7fa9: call 0x5a77d0
  esp-=4; W32(esp,0x5a7faeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a77d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a7fae: fld dword ptr [esp + 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  // 0x5a7fb2: fcomp qword ptr [0x697738]
  { double v=rt_f64(R64((uint32_t)(0x697738u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a7fb8: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a7fbb: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a7fbd: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a7fc0: jnp 0x5a7ff5
  if (!pf) goto L_005a7ff5;
  // 0x5a7fc2: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x5a7fc6: fcomp qword ptr [0x697730]
  { double v=rt_f64(R64((uint32_t)(0x697730u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a7fcc: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a7fce: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a7fd1: je 0x5a7ff5
  if ((fr==0)) goto L_005a7ff5;
  // 0x5a7fd3: fld dword ptr [esp + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x5a7fd7: fcomp qword ptr [0x697728]
  { double v=rt_f64(R64((uint32_t)(0x697728u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a7fdd: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a7fdf: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a7fe2: jnp 0x5a7ff5
  if (!pf) goto L_005a7ff5;
  // 0x5a7fe4: fld dword ptr [esp + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x5a7fe8: fcomp qword ptr [0x697720]
  { double v=rt_f64(R64((uint32_t)(0x697720u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a7fee: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a7ff0: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a7ff3: jne 0x5a8007
  if ((fr!=0)) goto L_005a8007;
L_005a7ff5:;
  // 0x5a7ff5: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5a7ff9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a7ffa: push 0x697700
  { uint32_t v=0x697700u; esp-=4; W32(esp,v); }
  // 0x5a7fff: call 0x41b6a0
  esp-=4; W32(esp,0x5a8004u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a8004: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005a8007:;
  // 0x5a8007: mov eax, dword ptr [esp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x5a800b: mov edx, dword ptr [esp + 0x30]
  edx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x5a800f: mov dword ptr [ebp + 4], eax
  W32((uint32_t)(ebp+0x4u),eax);
  // 0x5a8012: mov eax, dword ptr [esp + 0x114]
  eax=(uint32_t)(R32((uint32_t)(esp+0x114u)));
  // 0x5a8019: mov dword ptr [ebp], edx
  W32((uint32_t)(ebp),edx);
  // 0x5a801c: mov dword ptr [ebp + 8], 0x3f800000
  W32((uint32_t)(ebp+0x8u),0x3f800000u);
  // 0x5a8023: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5a8025: add ebp, 0x10
  { uint32_t a=ebp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x5a8028: mov dword ptr [ebp], ecx
  W32((uint32_t)(ebp),ecx);
  // 0x5a802b: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5a802e: mov dword ptr [ebp + 4], edx
  W32((uint32_t)(ebp+0x4u),edx);
  // 0x5a8031: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x5a8034: mov dword ptr [ebp + 8], ecx
  W32((uint32_t)(ebp+0x8u),ecx);
  // 0x5a8037: mov edx, dword ptr [eax + 0xc]
  edx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x5a803a: mov dword ptr [ebp + 0xc], edx
  W32((uint32_t)(ebp+0xcu),edx);
  // 0x5a803d: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5a803f: lea eax, [esp + 0xd0]
  eax=(uint32_t)((uint32_t)(esp+0xd0u));
  // 0x5a8046: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a8047: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a8048: lea edx, [esp + 0x1c]
  edx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x5a804c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a804d: add ebp, 0x10
  { uint32_t a=ebp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x5a8050: call 0x62ade0
  esp-=4; W32(esp,0x5a8055u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a8055: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x5a8059: fcomp dword ptr [0x68f10c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f10cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a805f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a8061: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a8064: jnp 0x5a8176
  if (!pf) goto L_005a8176;
  // 0x5a806a: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x5a806e: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a8074: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a8076: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a8079: jnp 0x5a8176
  if (!pf) goto L_005a8176;
  // 0x5a807f: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x5a8085: fdiv dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1/v; }
  // 0x5a8089: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x5a808d: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5a808f: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y2)); (void)0;
  // 0x5a8093: fld dword ptr [esp + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5a8097: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5a8099: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y2)); (void)0;
  // 0x5a809d: fld dword ptr [esp + 0x1c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x5a80a1: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5a80a3: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y2)); (void)0;
  // 0x5a80a7: fmul dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1*v; }
  // 0x5a80ab: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x5a80af: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x5a80b3: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a80b9: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a80bb: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a80be: jnp 0x5a8161
  if (!pf) goto L_005a8161;
  // 0x5a80c4: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x5a80c8: fcomp dword ptr [0x691db0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691db0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a80ce: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a80d0: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a80d3: je 0x5a8161
  if ((fr==0)) goto L_005a8161;
  // 0x5a80d9: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5a80dd: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a80e3: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a80e5: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a80e8: jnp 0x5a8161
  if (!pf) goto L_005a8161;
  // 0x5a80ea: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5a80ee: fcomp dword ptr [0x691db0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691db0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a80f4: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a80f6: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a80f9: je 0x5a8161
  if ((fr==0)) goto L_005a8161;
  // 0x5a80fb: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x5a80ff: mov esi, ebp
  esi=(uint32_t)(ebp);
  // 0x5a8101: call 0x5a7170
  esp-=4; W32(esp,0x5a8106u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a7170(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a8106: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5a810a: mov edx, dword ptr [esp + 0x11c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x11cu)));
  // 0x5a8111: mov cl, al
  ecx=(ecx&0xffffff00u)|((uint32_t)((eax&0xffu))&0xffu);
  // 0x5a8113: and cl, 7
  { uint32_t r=(ecx&0xffu)&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5a8116: neg cl
  { uint32_t a=(ecx&0xffu); uint32_t r=(0u-a)&0xffu; cf=(a!=0); of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5a8118: sbb ecx, ecx
  { uint32_t a=ecx, b=ecx; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5a811a: and ecx, 0x8000
  { uint32_t r=ecx&0x8000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5a8120: add ecx, 0x800
  { uint32_t a=ecx, b=0x800u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5a8126: mov dword ptr [ebp + 0xc], ecx
  W32((uint32_t)(ebp+0xcu),ecx);
  // 0x5a8129: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5a812d: shl eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5a812f: add ebp, 0x10
  { uint32_t a=ebp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x5a8132: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5a8133: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x5a8137: mov eax, dword ptr [edx + 0xf0]
  eax=(uint32_t)(R32((uint32_t)(edx+0xf0u)));
  // 0x5a813d: add edi, 0x18
  { uint32_t a=edi, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5a8140: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a8142: mov dword ptr [esp + 0x24], ecx
  W32((uint32_t)(esp+0x24u),ecx);
  // 0x5a8146: mov dword ptr [esp + 0x28], edi
  W32((uint32_t)(esp+0x28u),edi);
  // 0x5a814a: jl 0x5a7f59
  if (((int32_t)fa<(int32_t)fb)) goto L_005a7f59;
  // 0x5a8150: mov edi, dword ptr [esp + 0x2c]
  edi=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
L_005a8154:;
  // 0x5a8154: mov dword ptr [edi], ebp
  W32((uint32_t)(edi),ebp);
  // 0x5a8156: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5a8157: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a8158: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5a8159: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5a815a: add esp, 0x100
  { uint32_t a=esp, b=0x100u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a8160: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005a8161:;
  // 0x5a8161: mov eax, dword ptr [esp + 0x38]
  eax=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x5a8165: mov ecx, dword ptr [esp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x5a8169: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5a816a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a816b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5a816c: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x5a816e: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5a816f: add esp, 0x100
  { uint32_t a=esp, b=0x100u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a8175: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005a8176:;
  // 0x5a8176: mov edx, dword ptr [esp + 0x38]
  edx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x5a817a: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x5a817e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5a817f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a8180: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5a8181: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x5a8183: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5a8184: add esp, 0x100
  { uint32_t a=esp, b=0x100u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a818a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005a8190(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5a8190: sub esp, 0x60
  { uint32_t a=esp, b=0x60u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a8193: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5a8195: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5a8197: lea eax, [esp + 0x28]
  eax=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x5a819b: push 0x1009
  { uint32_t v=0x1009u; esp-=4; W32(esp,v); }
  // 0x5a81a0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a81a1: call 0x46a050
  esp-=4; W32(esp,0x5a81a6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046a050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a81a6: fld dword ptr [esp + 0x60]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x60u))));
  // 0x5a81aa: fsub dword ptr [0x697748]
  { double v=(double)rt_f32(R32((uint32_t)(0x697748u))); y1=y1-v; }
  // 0x5a81b0: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x5a81b4: mov dword ptr [esp + 0x1c], 0x3f800000
  W32((uint32_t)(esp+0x1cu),0x3f800000u);
  // 0x5a81bc: mov dword ptr [esp + 0x2c], 0x3f800000
  W32((uint32_t)(esp+0x2cu),0x3f800000u);
  // 0x5a81c4: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x5a81c8: fld dword ptr [esp + 0x64]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x64u))));
  // 0x5a81cc: fadd dword ptr [0x697744]
  { double v=(double)rt_f32(R32((uint32_t)(0x697744u))); y1=y1+v; }
  // 0x5a81d2: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x5a81d6: fld dword ptr [esp + 0x68]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x68u))));
  // 0x5a81da: fadd dword ptr [0x68ee28]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee28u))); y1=y1+v; }
  // 0x5a81e0: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x5a81e4: fld dword ptr [esp + 0x60]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x60u))));
  // 0x5a81e8: fsub dword ptr [0x697740]
  { double v=(double)rt_f32(R32((uint32_t)(0x697740u))); y1=y1-v; }
  // 0x5a81ee: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x5a81f2: fld dword ptr [esp + 0x64]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x64u))));
  // 0x5a81f6: fadd dword ptr [0x68eb0c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eb0cu))); y1=y1+v; }
  // 0x5a81fc: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x5a8200: fld dword ptr [esp + 0x68]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x68u))));
  // 0x5a8204: fsub dword ptr [0x68ee28]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee28u))); y1=y1-v; }
  // 0x5a820a: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x5a820e: call 0x5a7da0
  esp-=4; W32(esp,0x5a8213u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a7da0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a8213: add esp, 0x70
  { uint32_t a=esp, b=0x70u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a8216: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005a8230(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5a8230: sub esp, 0x3c
  { uint32_t a=esp, b=0x3cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a8233: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5a8234: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5a8235: mov esi, dword ptr [esp + 0x48]
  esi=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x5a8239: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5a823a: push 0x7124f8
  { uint32_t v=0x7124f8u; esp-=4; W32(esp,v); }
  // 0x5a823f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5a8240: mov eax, 0x7128d8
  eax=(uint32_t)(0x7128d8u);
  // 0x5a8245: call 0x5a75a0
  esp-=4; W32(esp,0x5a824au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a75a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a824a: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a824d: mov edi, 0x712970
  edi=(uint32_t)(0x712970u);
L_005a8252:;
  // 0x5a8252: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5a8253: push 0x7129f0
  { uint32_t v=0x7129f0u; esp-=4; W32(esp,v); }
  // 0x5a8258: call 0x678050
  esp-=4; W32(esp,0x5a825du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a825d: fld dword ptr [0x7129f8]
  y1=((double)rt_f32(R32((uint32_t)(0x7129f8u))));
  // 0x5a8263: mov eax, dword ptr [0x712a00]
  eax=(uint32_t)(R32((uint32_t)(0x712a00u)));
  // 0x5a8268: fadd dword ptr [0x69060c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69060cu))); y1=y1+v; }
  // 0x5a826e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5a826f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a8270: push 0x7129b0
  { uint32_t v=0x7129b0u; esp-=4; W32(esp,v); }
  // 0x5a8275: fstp dword ptr [0x7129f8]
  W32((uint32_t)(0x7129f8u), rt_u32f((float)y1)); (void)0;
  // 0x5a827b: mov eax, 0x7129c0
  eax=(uint32_t)(0x7129c0u);
  // 0x5a8280: call 0x5a7e30
  esp-=4; W32(esp,0x5a8285u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a7e30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a8285: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5a8288: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a828b: cmp edi, 0x7129b0
  { uint32_t a=edi, b=0x7129b0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a8291: jl 0x5a8252
  if (((int32_t)fa<(int32_t)fb)) goto L_005a8252;
  // 0x5a8293: mov dword ptr [esp + 0xc], 0x712970
  W32((uint32_t)(esp+0xcu),0x712970u);
  // 0x5a829b: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5a829d: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5a829e: mov edi, edi
  edi=(uint32_t)(edi);
L_005a82a0:;
  // 0x5a82a0: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5a82a4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a82a5: lea edx, [esp + 0x40]
  edx=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x5a82a9: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a82aa: call 0x678050
  esp-=4; W32(esp,0x5a82afu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a82af: fld dword ptr [esp + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4cu))));
  // 0x5a82b3: fadd dword ptr [0x69060c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69060cu))); y1=y1+v; }
  // 0x5a82b9: mov eax, dword ptr [0x712a14]
  eax=(uint32_t)(R32((uint32_t)(0x712a14u)));
  // 0x5a82be: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5a82c0: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x5a82c2: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5a82c4: fstp dword ptr [esp + 0x58]
  W32((uint32_t)(esp+0x58u), rt_u32f((float)y1)); (void)0;
  // 0x5a82c8: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x5a82cc: call 0x5f65d0
  esp-=4; W32(esp,0x5a82d1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f65d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a82d1: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x5a82d3: mov edi, dword ptr [ebp]
  edi=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x5a82d6: mov dword ptr [edi], 1
  W32((uint32_t)(edi),0x1u);
  // 0x5a82dc: mov dword ptr [edi + 4], 0x40000000
  W32((uint32_t)(edi+0x4u),0x40000000u);
  // 0x5a82e3: mov dword ptr [edi + 8], 0x1eee
  W32((uint32_t)(edi+0x8u),0x1eeeu);
  // 0x5a82ea: mov dword ptr [edi + 0xc], ebx
  W32((uint32_t)(edi+0xcu),ebx);
  // 0x5a82ed: mov dword ptr [edi + 0x10], 0xff001fff
  W32((uint32_t)(edi+0x10u),0xff001fffu);
  // 0x5a82f4: mov dword ptr [edi + 0x14], 1
  W32((uint32_t)(edi+0x14u),0x1u);
  // 0x5a82fb: mov dword ptr [edi + 0x18], 8
  W32((uint32_t)(edi+0x18u),0x8u);
  // 0x5a8302: mov dword ptr [edi + 0x1c], ebx
  W32((uint32_t)(edi+0x1cu),ebx);
  // 0x5a8305: mov dword ptr [esp + 0x2c], edi
  W32((uint32_t)(esp+0x2cu),edi);
  // 0x5a8309: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5a830c: mov dword ptr [edi + 0x10], 0x44
  W32((uint32_t)(edi+0x10u),0x44u);
  // 0x5a8313: mov dword ptr [edi + 0x14], ebx
  W32((uint32_t)(edi+0x14u),ebx);
  // 0x5a8316: mov dword ptr [edi + 0x18], 0x42
  W32((uint32_t)(edi+0x18u),0x42u);
  // 0x5a831d: mov dword ptr [edi + 0x1c], ebx
  W32((uint32_t)(edi+0x1cu),ebx);
  // 0x5a8320: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5a8323: mov dword ptr [edi + 0x10], 0x30002
  W32((uint32_t)(edi+0x10u),0x30002u);
  // 0x5a832a: mov dword ptr [edi + 0x14], ebx
  W32((uint32_t)(edi+0x14u),ebx);
  // 0x5a832d: mov dword ptr [edi + 0x18], 0x47
  W32((uint32_t)(edi+0x18u),0x47u);
  // 0x5a8334: mov dword ptr [edi + 0x1c], ebx
  W32((uint32_t)(edi+0x1cu),ebx);
  // 0x5a8337: mov edx, dword ptr [0x712a04]
  edx=(uint32_t)(R32((uint32_t)(0x712a04u)));
  // 0x5a833d: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5a8340: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5a8343: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x5a8345: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x5a8347: mov eax, dword ptr [0x712a08]
  eax=(uint32_t)(R32((uint32_t)(0x712a08u)));
  // 0x5a834c: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x5a834f: mov edx, dword ptr [0x712a0c]
  edx=(uint32_t)(R32((uint32_t)(0x712a0cu)));
  // 0x5a8355: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x5a8358: mov eax, dword ptr [0x712a10]
  eax=(uint32_t)(R32((uint32_t)(0x712a10u)));
  // 0x5a835d: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x5a8360: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5a8364: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5a8367: mov dword ptr [edi], 0x8001
  W32((uint32_t)(edi),0x8001u);
  // 0x5a836d: mov dword ptr [edi + 4], 0x402f4000
  W32((uint32_t)(edi+0x4u),0x402f4000u);
  // 0x5a8374: mov dword ptr [edi + 8], 0x4242
  W32((uint32_t)(edi+0x8u),0x4242u);
  // 0x5a837b: mov dword ptr [edi + 0xc], ebx
  W32((uint32_t)(edi+0xcu),ebx);
  // 0x5a837e: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5a8381: mov eax, 0x3f800000
  eax=(uint32_t)(0x3f800000u);
  // 0x5a8386: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a8389: mov dword ptr [edi + 8], eax
  W32((uint32_t)(edi+0x8u),eax);
  // 0x5a838c: mov dword ptr [edi + 0x28], eax
  W32((uint32_t)(edi+0x28u),eax);
  // 0x5a838f: lea eax, [esi + 0x60]
  eax=(uint32_t)((uint32_t)(esi+0x60u));
  // 0x5a8392: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a8393: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a8394: lea edx, [esp + 0x34]
  edx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x5a8398: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a8399: mov dword ptr [edi], 0x3b000000
  W32((uint32_t)(edi),0x3b000000u);
  // 0x5a839f: mov dword ptr [edi + 4], 0x3f008000
  W32((uint32_t)(edi+0x4u),0x3f008000u);
  // 0x5a83a6: mov dword ptr [edi + 0x20], 0x3dfc0000
  W32((uint32_t)(edi+0x20u),0x3dfc0000u);
  // 0x5a83ad: mov dword ptr [edi + 0x24], 0x3f1f8000
  W32((uint32_t)(edi+0x24u),0x3f1f8000u);
  // 0x5a83b4: call 0x62ade0
  esp-=4; W32(esp,0x5a83b9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a83b9: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x5a83bd: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x5a83c3: lea eax, [esi + 0xa0]
  eax=(uint32_t)((uint32_t)(esi+0xa0u));
  // 0x5a83c9: fld dword ptr [esp + 0x2c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x5a83cd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a83ce: lea eax, [esp + 0x30]
  eax=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x5a83d2: fsub st(1)
  { double v=y1; y2=y2-v; }
  // 0x5a83d4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a83d5: lea ecx, [esp + 0x24]
  ecx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x5a83d9: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y2)); (void)0;
  // 0x5a83dd: fld dword ptr [esp + 0x38]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x5a83e1: fsub st(1)
  { double v=y1; y2=y2-v; }
  // 0x5a83e3: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y2)); (void)0;
  // 0x5a83e7: fstp st(0)
  y1=y1; (void)0;
  // 0x5a83e9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a83ea: call 0x62ade0
  esp-=4; W32(esp,0x5a83efu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a83ef: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x5a83f3: fcomp dword ptr [0x68f10c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f10cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a83f9: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a83fb: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a83fe: jnp 0x5a8525
  if (!pf) goto L_005a8525;
  // 0x5a8404: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x5a8408: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a840e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a8410: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a8413: jnp 0x5a8525
  if (!pf) goto L_005a8525;
  // 0x5a8419: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x5a841f: fdiv dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=y1/v; }
  // 0x5a8423: fld dword ptr [esp + 0x1c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x5a8427: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5a8429: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y2)); (void)0;
  // 0x5a842d: fld dword ptr [esp + 0x20]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x5a8431: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5a8433: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y2)); (void)0;
  // 0x5a8437: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1*v; }
  // 0x5a843b: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x5a843f: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x5a8443: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a8449: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a844b: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a844e: jnp 0x5a851c
  if (!pf) goto L_005a851c;
  // 0x5a8454: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x5a8458: fcomp dword ptr [0x691db0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691db0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a845e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a8460: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a8463: je 0x5a851c
  if ((fr==0)) goto L_005a851c;
  // 0x5a8469: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x5a846d: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a8473: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a8475: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a8478: jnp 0x5a851c
  if (!pf) goto L_005a851c;
  // 0x5a847e: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x5a8482: fcomp dword ptr [0x691db0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691db0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a8488: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a848a: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a848d: je 0x5a851c
  if ((fr==0)) goto L_005a851c;
  // 0x5a8493: lea esi, [edi + 0x10]
  esi=(uint32_t)((uint32_t)(edi+0x10u));
  // 0x5a8496: lea eax, [esp + 0x1c]
  eax=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x5a849a: call 0x5a7170
  esp-=4; W32(esp,0x5a849fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a7170(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a849f: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x5a84a3: fadd dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1+v; }
  // 0x5a84a7: mov eax, dword ptr [esp + 0x50]
  eax=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x5a84ab: add eax, 0xa0
  { uint32_t a=eax, b=0xa0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5a84b0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a84b1: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x5a84b5: lea edx, [esp + 0x30]
  edx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x5a84b9: fld dword ptr [esp + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x5a84bd: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a84be: fadd dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1+v; }
  // 0x5a84c2: lea eax, [esp + 0x24]
  eax=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x5a84c6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a84c7: mov dword ptr [edi + 0x1c], 0x800
  W32((uint32_t)(edi+0x1cu),0x800u);
  // 0x5a84ce: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x5a84d2: call 0x62ade0
  esp-=4; W32(esp,0x5a84d7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a84d7: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x5a84dd: lea esi, [edi + 0x30]
  esi=(uint32_t)((uint32_t)(edi+0x30u));
  // 0x5a84e0: fdiv dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=y1/v; }
  // 0x5a84e4: lea eax, [esp + 0x1c]
  eax=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x5a84e8: fld dword ptr [esp + 0x1c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x5a84ec: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5a84ee: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y2)); (void)0;
  // 0x5a84f2: fld dword ptr [esp + 0x20]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x5a84f6: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5a84f8: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y2)); (void)0;
  // 0x5a84fc: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1*v; }
  // 0x5a8500: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x5a8504: call 0x5a7170
  esp-=4; W32(esp,0x5a8509u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a7170(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a8509: mov esi, dword ptr [esp + 0x50]
  esi=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x5a850d: mov dword ptr [edi + 0x3c], 0x800
  W32((uint32_t)(edi+0x3cu),0x800u);
  // 0x5a8514: add edi, 0x40
  { uint32_t a=edi, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5a8517: mov dword ptr [ebp], edi
  W32((uint32_t)(ebp),edi);
  // 0x5a851a: jmp 0x5a852c
  goto L_005a852c;
L_005a851c:;
  // 0x5a851c: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5a8520: mov dword ptr [ebp], ecx
  W32((uint32_t)(ebp),ecx);
  // 0x5a8523: jmp 0x5a852c
  goto L_005a852c;
L_005a8525:;
  // 0x5a8525: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5a8529: mov dword ptr [ebp], edx
  W32((uint32_t)(ebp),edx);
L_005a852c:;
  // 0x5a852c: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5a8530: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5a8533: cmp eax, 0x7129b0
  { uint32_t a=eax, b=0x7129b0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a8538: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x5a853c: jl 0x5a82a0
  if (((int32_t)fa<(int32_t)fb)) goto L_005a82a0;
  // 0x5a8542: mov edi, 0x712970
  edi=(uint32_t)(0x712970u);
  // 0x5a8547: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
L_005a8548:;
  // 0x5a8548: lea eax, [esp + 0x28]
  eax=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x5a854c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5a854d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a854e: call 0x678050
  esp-=4; W32(esp,0x5a8553u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a8553: fld dword ptr [esp + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x5a8557: mov ecx, dword ptr [0x712a18]
  ecx=(uint32_t)(R32((uint32_t)(0x712a18u)));
  // 0x5a855d: fadd dword ptr [0x69060c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69060cu))); y1=y1+v; }
  // 0x5a8563: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5a8564: push 0x42
  { uint32_t v=0x42u; esp-=4; W32(esp,v); }
  // 0x5a8566: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5a8567: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)y1)); (void)0;
  // 0x5a856b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a856c: lea edx, [esp + 0x40]
  edx=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x5a8570: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a8571: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5a8572: mov eax, 0x712a20
  eax=(uint32_t)(0x712a20u);
  // 0x5a8577: call 0x5a78b0
  esp-=4; W32(esp,0x5a857cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a78b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a857c: mov eax, dword ptr [0x712a1c]
  eax=(uint32_t)(R32((uint32_t)(0x712a1cu)));
  // 0x5a8581: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5a8582: push 0x48
  { uint32_t v=0x48u; esp-=4; W32(esp,v); }
  // 0x5a8584: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5a8585: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a8586: lea ecx, [esp + 0x58]
  ecx=(uint32_t)((uint32_t)(esp+0x58u));
  // 0x5a858a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a858b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5a858c: mov eax, 0x712a30
  eax=(uint32_t)(0x712a30u);
  // 0x5a8591: call 0x5a78b0
  esp-=4; W32(esp,0x5a8596u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a78b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a8596: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5a8599: add esp, 0x38
  { uint32_t a=esp, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a859c: cmp edi, 0x7129b0
  { uint32_t a=edi, b=0x7129b0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a85a2: jl 0x5a8548
  if (((int32_t)fa<(int32_t)fb)) goto L_005a8548;
  // 0x5a85a4: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5a85a5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a85a6: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5a85a7: add esp, 0x3c
  { uint32_t a=esp, b=0x3cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a85aa: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005a85b0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5a85b0: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a85b3: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5a85b4: mov dword ptr [esp + 8], 0
  W32((uint32_t)(esp+0x8u),0x0u);
  // 0x5a85bc: call 0x466fd0
  esp-=4; W32(esp,0x5a85c1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00466fd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a85c1: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x5a85c3: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5a85c5: je 0x5a87b0
  if ((fr==0)) goto L_005a87b0;
  // 0x5a85cb: call 0x466fc0
  esp-=4; W32(esp,0x5a85d0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00466fc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5a85d0: fst dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1));
  // 0x5a85d4: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a85da: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a85dc: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a85df: jp 0x5a85ea
  if (pf) goto L_005a85ea;
  // 0x5a85e1: call 0x467be0
  esp-=4; W32(esp,0x5a85e6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00467be0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5a85e6: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
L_005a85ea:;
  // 0x5a85ea: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5a85eb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5a85ec: mov edi, dword ptr [esp + 0x18]
  edi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5a85f0: lea eax, [edi + 0x10]
  eax=(uint32_t)((uint32_t)(edi+0x10u));
  // 0x5a85f3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a85f4: call 0x471800
  esp-=4; W32(esp,0x5a85f9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00471800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a85f9: lea ecx, [edi + 0x20]
  ecx=(uint32_t)((uint32_t)(edi+0x20u));
  // 0x5a85fc: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a85fd: call 0x43add0
  esp-=4; W32(esp,0x5a8602u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043add0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a8602: lea edx, [edi + 0x60]
  edx=(uint32_t)((uint32_t)(edi+0x60u));
  // 0x5a8605: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a8606: call 0x43ad50
  esp-=4; W32(esp,0x5a860bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043ad50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a860b: lea eax, [edi + 0xa0]
  eax=(uint32_t)((uint32_t)(edi+0xa0u));
  // 0x5a8611: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a8612: call 0x43ad90
  esp-=4; W32(esp,0x5a8617u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043ad90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a8617: lea eax, [ebp - 0xf]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffff1u));
  // 0x5a861a: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a861d: cmp eax, 0x19
  { uint32_t a=eax, b=0x19u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a8620: ja 0x5a87ae
  if ((fa>fb)) goto L_005a87ae;
  // 0x5a8626: movzx ecx, byte ptr [eax + 0x5a87d8]
  ecx=(uint32_t)(R8((uint32_t)(eax+0x5a87d8u)));
  // 0x5a862d: jmp dword ptr [ecx*4 + 0x5a87bc]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x5a87bcu)); switch (t) { case 0x5a8634u: goto L_005a8634; case 0x5a865fu: goto L_005a865f; case 0x5a870bu: goto L_005a870b; case 0x5a874bu: goto L_005a874b; case 0x5a8793u: goto L_005a8793; case 0x5a87a4u: goto L_005a87a4; case 0x5a87aeu: goto L_005a87ae; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_005a8634:;
  // 0x5a8634: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x5a8638: fadd dword ptr [0x69774c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69774cu))); y1=y1+v; }
  // 0x5a863e: call 0x662c40
  esp-=4; W32(esp,0x5a8643u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a8643: cmp eax, 0x60
  { uint32_t a=eax, b=0x60u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a8646: jge 0x5a87ae
  if (((int32_t)fa>=(int32_t)fb)) goto L_005a87ae;
  // 0x5a864c: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x5a864e: call 0x5a7bb0
  esp-=4; W32(esp,0x5a8653u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a7bb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a8653: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5a8654: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a8655: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5a865a: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5a865b: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a865e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005a865f:;
  // 0x5a865f: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x5a8663: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5a8664: fadd dword ptr [0x69774c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69774cu))); y1=y1+v; }
  // 0x5a866a: call 0x662c40
  esp-=4; W32(esp,0x5a866fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a866f: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5a8671: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5a8673: jl 0x5a8686
  if ((((fr>>31)&1u))) goto L_005a8686;
  // 0x5a8675: cmp ebx, 0x1a4
  { uint32_t a=ebx, b=0x1a4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a867b: jge 0x5a8686
  if (((int32_t)fa>=(int32_t)fb)) goto L_005a8686;
  // 0x5a867d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5a867e: call 0x5a8230
  esp-=4; W32(esp,0x5a8683u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a8230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a8683: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005a8686:;
  // 0x5a8686: cmp ebx, 0xcbd
  { uint32_t a=ebx, b=0xcbdu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a868c: jge 0x5a8697
  if (((int32_t)fa>=(int32_t)fb)) goto L_005a8697;
  // 0x5a868e: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x5a8690: call 0x5a70d0
  esp-=4; W32(esp,0x5a8695u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a70d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a8695: jmp 0x5a86eb
  goto L_005a86eb;
L_005a8697:;
  // 0x5a8697: cmp ebx, 0xef1
  { uint32_t a=ebx, b=0xef1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a869d: jge 0x5a86c7
  if (((int32_t)fa>=(int32_t)fb)) goto L_005a86c7;
  // 0x5a869f: mov edx, dword ptr [0x712968]
  edx=(uint32_t)(R32((uint32_t)(0x712968u)));
  // 0x5a86a5: mov eax, dword ptr [0x712964]
  eax=(uint32_t)(R32((uint32_t)(0x712964u)));
  // 0x5a86aa: push 0x437f0000
  { uint32_t v=0x437f0000u; esp-=4; W32(esp,v); }
  // 0x5a86af: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5a86b1: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a86b2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a86b3: call 0x43a8e0
  esp-=4; W32(esp,0x5a86b8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043a8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a86b8: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a86bb: call 0x5a7260
  esp-=4; W32(esp,0x5a86c0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a7260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a86c0: call 0x5a73f0
  esp-=4; W32(esp,0x5a86c5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a73f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a86c5: jmp 0x5a86eb
  goto L_005a86eb;
L_005a86c7:;
  // 0x5a86c7: mov ecx, dword ptr [edi + 0xec]
  ecx=(uint32_t)(R32((uint32_t)(edi+0xecu)));
  // 0x5a86cd: mov edx, dword ptr [edi + 0xe8]
  edx=(uint32_t)(R32((uint32_t)(edi+0xe8u)));
  // 0x5a86d3: mov eax, dword ptr [edi + 0xe4]
  eax=(uint32_t)(R32((uint32_t)(edi+0xe4u)));
  // 0x5a86d9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a86da: mov ecx, dword ptr [edi + 0xe0]
  ecx=(uint32_t)(R32((uint32_t)(edi+0xe0u)));
  // 0x5a86e0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a86e1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a86e2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a86e3: call 0x43a8e0
  esp-=4; W32(esp,0x5a86e8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043a8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a86e8: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005a86eb:;
  // 0x5a86eb: cmp ebx, 0x2161
  { uint32_t a=ebx, b=0x2161u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a86f1: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5a86f2: jl 0x5a87ae
  if (((int32_t)fa<(int32_t)fb)) goto L_005a87ae;
  // 0x5a86f8: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x5a86fa: call 0x5a7bb0
  esp-=4; W32(esp,0x5a86ffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a7bb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a86ff: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5a8700: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a8701: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5a8706: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5a8707: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a870a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005a870b:;
  // 0x5a870b: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x5a870f: fadd dword ptr [0x69774c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69774cu))); y1=y1+v; }
  // 0x5a8715: call 0x662c40
  esp-=4; W32(esp,0x5a871au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a871a: cmp eax, 0xaf
  { uint32_t a=eax, b=0xafu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a871f: jl 0x5a8730
  if (((int32_t)fa<(int32_t)fb)) goto L_005a8730;
  // 0x5a8721: cmp eax, 0xdc
  { uint32_t a=eax, b=0xdcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a8726: jge 0x5a8730
  if (((int32_t)fa>=(int32_t)fb)) goto L_005a8730;
  // 0x5a8728: mov dword ptr [esp + 0x10], 0x44af0000
  W32((uint32_t)(esp+0x10u),0x44af0000u);
L_005a8730:;
  // 0x5a8730: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5a8734: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a8735: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x5a8737: call 0x5a7c20
  esp-=4; W32(esp,0x5a873cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a7c20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a873c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a873f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5a8740: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a8741: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5a8746: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5a8747: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a874a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005a874b:;
  // 0x5a874b: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x5a874f: fadd dword ptr [0x69774c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69774cu))); y1=y1+v; }
  // 0x5a8755: call 0x662c40
  esp-=4; W32(esp,0x5a875au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a875a: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x5a875e: fild dword ptr [esp + 0x18]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x18u)));
  // 0x5a8762: fcomp dword ptr [0x68ed80]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed80u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a8768: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a876a: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a876d: jne 0x5a8778
  if ((fr!=0)) goto L_005a8778;
  // 0x5a876f: mov eax, dword ptr [0x71296c]
  eax=(uint32_t)(R32((uint32_t)(0x71296cu)));
  // 0x5a8774: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
L_005a8778:;
  // 0x5a8778: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5a877c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a877d: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x5a877f: call 0x5a7c20
  esp-=4; W32(esp,0x5a8784u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a7c20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a8784: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a8787: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5a8788: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a8789: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5a878e: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5a878f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a8792: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005a8793:;
  // 0x5a8793: call 0x5a8190
  esp-=4; W32(esp,0x5a8798u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a8190(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a8798: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5a8799: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a879a: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5a879f: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5a87a0: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a87a3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005a87a4:;
  // 0x5a87a4: mov eax, 0x712b20
  eax=(uint32_t)(0x712b20u);
  // 0x5a87a9: call 0x5a7da0
  esp-=4; W32(esp,0x5a87aeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a7da0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_005a87ae:;
  // 0x5a87ae: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5a87af: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_005a87b0:;
  // 0x5a87b0: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5a87b5: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5a87b6: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a87b9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005a8840(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5a8840: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5a8842: mov dword ptr [0xbcb1b0], eax
  W32((uint32_t)(0xbcb1b0u),eax);
  // 0x5a8847: mov dword ptr [0xbcb1b4], eax
  W32((uint32_t)(0xbcb1b4u),eax);
  // 0x5a884c: mov dword ptr [0xbcb1c0], eax
  W32((uint32_t)(0xbcb1c0u),eax);
  // 0x5a8851: mov dword ptr [0xbcb1bc], eax
  W32((uint32_t)(0xbcb1bcu),eax);
  // 0x5a8856: mov dword ptr [0xbcb1b8], eax
  W32((uint32_t)(0xbcb1b8u),eax);
  // 0x5a885b: mov dword ptr [0xbcb1c4], 0x3f800000
  W32((uint32_t)(0xbcb1c4u),0x3f800000u);
  // 0x5a8865: mov dword ptr [0xbcb1d4], 1
  W32((uint32_t)(0xbcb1d4u),0x1u);
  // 0x5a886f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005a8870(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5a8870: call 0x5e9db0
  esp-=4; W32(esp,0x5a8875u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e9db0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a8875: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x5a8877: call 0x4e9980
  esp-=4; W32(esp,0x5a887cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004e9980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a887c: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5a887d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005a8880(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5a8880: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a8881: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x5a8885: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5a8886: fadd dword ptr [0x69774c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69774cu))); y1=y1+v; }
  // 0x5a888c: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5a888e: call 0x662c40
  esp-=4; W32(esp,0x5a8893u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a8893: cmp eax, 0x130
  { uint32_t a=eax, b=0x130u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a8898: jge 0x5a88a8
  if (((int32_t)fa>=(int32_t)fb)) goto L_005a88a8;
  // 0x5a889a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5a889c: mov dword ptr [esi + 0x18], eax
  W32((uint32_t)(esi+0x18u),eax);
  // 0x5a889f: mov dword ptr [esi + 0x1c], eax
  W32((uint32_t)(esi+0x1cu),eax);
  // 0x5a88a2: mov dword ptr [esi + 0x20], eax
  W32((uint32_t)(esi+0x20u),eax);
  // 0x5a88a5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a88a6: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5a88a7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005a88a8:;
  // 0x5a88a8: cmp eax, 0x140
  { uint32_t a=eax, b=0x140u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a88ad: jge 0x5a8905
  if (((int32_t)fa>=(int32_t)fb)) goto L_005a8905;
  // 0x5a88af: call 0x60d8e0
  esp-=4; W32(esp,0x5a88b4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5a88b4: fmul dword ptr [0x68f10c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f10cu))); y1=y1*v; }
  // 0x5a88ba: fadd dword ptr [esi + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x18u))); y1=y1+v; }
  // 0x5a88bd: fst dword ptr [esi + 0x18]
  W32((uint32_t)(esi+0x18u), rt_u32f((float)y1));
  // 0x5a88c0: fcomp dword ptr [0x69060c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69060cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a88c6: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a88c8: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a88cb: jne 0x5a88d4
  if ((fr!=0)) goto L_005a88d4;
  // 0x5a88cd: mov dword ptr [esi + 0x18], 0x41c80000
  W32((uint32_t)(esi+0x18u),0x41c80000u);
L_005a88d4:;
  // 0x5a88d4: call 0x60d8e0
  esp-=4; W32(esp,0x5a88d9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5a88d9: fmul dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1*v; }
  // 0x5a88df: fadd dword ptr [esi + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x1cu))); y1=y1+v; }
  // 0x5a88e2: fst dword ptr [esi + 0x1c]
  W32((uint32_t)(esi+0x1cu), rt_u32f((float)y1));
  // 0x5a88e5: fcomp dword ptr [0x697758]
  { double v=(double)rt_f32(R32((uint32_t)(0x697758u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a88eb: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a88ed: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a88f0: jne 0x5a88f9
  if ((fr!=0)) goto L_005a88f9;
  // 0x5a88f2: mov dword ptr [esi + 0x1c], 0x41480000
  W32((uint32_t)(esi+0x1cu),0x41480000u);
L_005a88f9:;
  // 0x5a88f9: mov dword ptr [esi + 0x20], 0x42c80000
  W32((uint32_t)(esi+0x20u),0x42c80000u);
  // 0x5a8900: jmp 0x5a89ce
  goto L_005a89ce;
L_005a8905:;
  // 0x5a8905: cmp eax, 0x188
  { uint32_t a=eax, b=0x188u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a890a: jge 0x5a8926
  if (((int32_t)fa>=(int32_t)fb)) goto L_005a8926;
  // 0x5a890c: mov dword ptr [esi + 0x18], 0x41c80000
  W32((uint32_t)(esi+0x18u),0x41c80000u);
  // 0x5a8913: mov dword ptr [esi + 0x1c], 0x41480000
  W32((uint32_t)(esi+0x1cu),0x41480000u);
  // 0x5a891a: mov dword ptr [esi + 0x20], 0x42b40000
  W32((uint32_t)(esi+0x20u),0x42b40000u);
  // 0x5a8921: jmp 0x5a89ce
  goto L_005a89ce;
L_005a8926:;
  // 0x5a8926: cmp eax, 0x196
  { uint32_t a=eax, b=0x196u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a892b: jge 0x5a899e
  if (((int32_t)fa>=(int32_t)fb)) goto L_005a899e;
  // 0x5a892d: call 0x60d8e0
  esp-=4; W32(esp,0x5a8932u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5a8932: fmul dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1*v; }
  // 0x5a8938: fadd dword ptr [esi + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x18u))); y1=y1+v; }
  // 0x5a893b: fst dword ptr [esi + 0x18]
  W32((uint32_t)(esi+0x18u), rt_u32f((float)y1));
  // 0x5a893e: fcomp dword ptr [0x694c3c]
  { double v=(double)rt_f32(R32((uint32_t)(0x694c3cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a8944: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a8946: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a8949: jne 0x5a8952
  if ((fr!=0)) goto L_005a8952;
  // 0x5a894b: mov dword ptr [esi + 0x18], 0x42960000
  W32((uint32_t)(esi+0x18u),0x42960000u);
L_005a8952:;
  // 0x5a8952: call 0x60d8e0
  esp-=4; W32(esp,0x5a8957u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5a8957: fmul dword ptr [0x68f10c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f10cu))); y1=y1*v; }
  // 0x5a895d: fadd dword ptr [esi + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x1cu))); y1=y1+v; }
  // 0x5a8960: fst dword ptr [esi + 0x1c]
  W32((uint32_t)(esi+0x1cu), rt_u32f((float)y1));
  // 0x5a8963: fcomp dword ptr [0x69060c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69060cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a8969: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a896b: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a896e: jne 0x5a8977
  if ((fr!=0)) goto L_005a8977;
  // 0x5a8970: mov dword ptr [esi + 0x1c], 0x41c80000
  W32((uint32_t)(esi+0x1cu),0x41c80000u);
L_005a8977:;
  // 0x5a8977: call 0x60d8e0
  esp-=4; W32(esp,0x5a897cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5a897c: fmul dword ptr [0x68ebc0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebc0u))); y1=y1*v; }
  // 0x5a8982: fadd dword ptr [esi + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x20u))); y1=y1+v; }
  // 0x5a8985: fst dword ptr [esi + 0x20]
  W32((uint32_t)(esi+0x20u), rt_u32f((float)y1));
  // 0x5a8988: fcomp dword ptr [0x6901a4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6901a4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a898e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a8990: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a8993: jne 0x5a89ce
  if ((fr!=0)) goto L_005a89ce;
  // 0x5a8995: mov dword ptr [esi + 0x20], 0x42fe0000
  W32((uint32_t)(esi+0x20u),0x42fe0000u);
  // 0x5a899c: jmp 0x5a89ce
  goto L_005a89ce;
L_005a899e:;
  // 0x5a899e: cmp eax, 0x1a1
  { uint32_t a=eax, b=0x1a1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a89a3: jge 0x5a8a7b
  if (((int32_t)fa>=(int32_t)fb)) goto L_005a8a7b;
  // 0x5a89a9: call 0x60d8e0
  esp-=4; W32(esp,0x5a89aeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5a89ae: fmul dword ptr [0x68efe0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efe0u))); y1=y1*v; }
  // 0x5a89b4: fadd dword ptr [esi + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x18u))); y1=y1+v; }
  // 0x5a89b7: fst dword ptr [esi + 0x18]
  W32((uint32_t)(esi+0x18u), rt_u32f((float)y1));
  // 0x5a89ba: fcomp dword ptr [0x697754]
  { double v=(double)rt_f32(R32((uint32_t)(0x697754u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a89c0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a89c2: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a89c5: jne 0x5a89ce
  if ((fr!=0)) goto L_005a89ce;
  // 0x5a89c7: mov dword ptr [esi + 0x18], 0x42aa0000
  W32((uint32_t)(esi+0x18u),0x42aa0000u);
L_005a89ce:;
  // 0x5a89ce: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x5a89d2: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5a89d3: fmul dword ptr [0x697750]
  { double v=(double)rt_f32(R32((uint32_t)(0x697750u))); y1=y1*v; }
  // 0x5a89d9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5a89da: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x5a89de: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x5a89e2: fmul dword ptr [0x691adc]
  { double v=(double)rt_f32(R32((uint32_t)(0x691adcu))); y1=y1*v; }
  // 0x5a89e8: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x5a89ec: mov edi, dword ptr [esp + 0x14]
  edi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5a89f0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5a89f1: call 0x60bb60
  esp-=4; W32(esp,0x5a89f6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5a89f6: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x5a89fa: mov ebx, dword ptr [esp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5a89fe: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5a89ff: call 0x60bb60
  esp-=4; W32(esp,0x5a8a04u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5a8a04: fadd dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1+v; }
  // 0x5a8a08: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5a8a09: fmul dword ptr [0x68eeb0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eeb0u))); y1=y1*v; }
  // 0x5a8a0f: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x5a8a15: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x5a8a19: call 0x60bb70
  esp-=4; W32(esp,0x5a8a1eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5a8a1e: fmul dword ptr [0x68eeb0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eeb0u))); y1=y1*v; }
  // 0x5a8a24: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5a8a25: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x5a8a29: call 0x60bb70
  esp-=4; W32(esp,0x5a8a2eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5a8a2e: fmul dword ptr [0x68f038]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f038u))); y1=y1*v; }
  // 0x5a8a34: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a8a37: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5a8a38: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5a8a39: fadd dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=y1+v; }
  // 0x5a8a3d: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x5a8a43: fld dword ptr [esp + 4]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x5a8a47: fmul dword ptr [esi + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x18u))); y2=y2*v; }
  // 0x5a8a4a: fstp dword ptr [esi + 0x18]
  W32((uint32_t)(esi+0x18u), rt_u32f((float)y2)); (void)0;
  // 0x5a8a4d: fmul dword ptr [esi + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x20u))); y1=y1*v; }
  // 0x5a8a50: fst dword ptr [esi + 0x20]
  W32((uint32_t)(esi+0x20u), rt_u32f((float)y1));
  // 0x5a8a53: fcomp dword ptr [0x6901a4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6901a4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a8a59: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a8a5b: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a8a5e: jne 0x5a8a67
  if ((fr!=0)) goto L_005a8a67;
  // 0x5a8a60: mov dword ptr [esi + 0x20], 0x42fe0000
  W32((uint32_t)(esi+0x20u),0x42fe0000u);
L_005a8a67:;
  // 0x5a8a67: add esi, 8
  { uint32_t a=esi, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5a8a6a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5a8a6b: call 0x4a1f30
  esp-=4; W32(esp,0x5a8a70u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a1f30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a8a70: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a8a73: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5a8a78: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a8a79: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5a8a7a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005a8a7b:;
  // 0x5a8a7b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5a8a7d: push 0x31
  { uint32_t v=0x31u; esp-=4; W32(esp,v); }
  // 0x5a8a7f: mov dword ptr [esi + 0x18], eax
  W32((uint32_t)(esi+0x18u),eax);
  // 0x5a8a82: mov dword ptr [esi + 0x1c], eax
  W32((uint32_t)(esi+0x1cu),eax);
  // 0x5a8a85: mov dword ptr [esi + 0x20], eax
  W32((uint32_t)(esi+0x20u),eax);
  // 0x5a8a88: call 0x4e9980
  esp-=4; W32(esp,0x5a8a8du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004e9980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a8a8d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a8a90: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5a8a92: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a8a93: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5a8a94: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005a8b10(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5a8b10: sub esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a8b13: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5a8b15: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x5a8b19: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a8b1a: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x5a8b1e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a8b1f: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x5a8b23: mov dword ptr [esp + 0xc], 0x31
  W32((uint32_t)(esp+0xcu),0x31u);
  // 0x5a8b2b: call 0x678050
  esp-=4; W32(esp,0x5a8b30u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a8b30: mov ecx, dword ptr [esp + 0x4c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x5a8b34: mov edx, dword ptr [esp + 0x50]
  edx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x5a8b38: mov al, byte ptr [esp + 0x54]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x54u)))&0xffu);
  // 0x5a8b3c: mov dword ptr [esp + 0x38], ecx
  W32((uint32_t)(esp+0x38u),ecx);
  // 0x5a8b40: lea ecx, [esp + 8]
  ecx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x5a8b44: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a8b45: mov dword ptr [esp + 0x40], edx
  W32((uint32_t)(esp+0x40u),edx);
  // 0x5a8b49: mov byte ptr [esp + 0x44], al
  W8((uint32_t)(esp+0x44u),(eax&0xffu));
  // 0x5a8b4d: call 0x4e9960
  esp-=4; W32(esp,0x5a8b52u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004e9960(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a8b52: add esp, 0x4c
  { uint32_t a=esp, b=0x4cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a8b55: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005a8b60(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5a8b60: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a8b63: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5a8b64: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5a8b65: mov ebp, dword ptr [esp + 0x14]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5a8b69: fld dword ptr [ebp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x20u))));
  // 0x5a8b6c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5a8b6d: fmul dword ptr [0x69775c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69775cu))); y1=y1*v; }
  // 0x5a8b73: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5a8b75: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5a8b76: mov dword ptr [esp + 0x1c], 0
  W32((uint32_t)(esp+0x1cu),0x0u);
  // 0x5a8b7e: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x5a8b82: add esi, 0x18
  { uint32_t a=esi, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
L_005a8b85:;
  // 0x5a8b85: mov eax, dword ptr [ebp]
  eax=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x5a8b88: fild dword ptr [esp + 0x1c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x1cu)));
  // 0x5a8b8c: lea ebx, [esi - 8]
  ebx=(uint32_t)((uint32_t)(esi+0xfffffff8u));
  // 0x5a8b8f: mov dword ptr [ebx], eax
  W32((uint32_t)(ebx),eax);
  // 0x5a8b91: fmul dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1*v; }
  // 0x5a8b95: lea edi, [esi + 8]
  edi=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x5a8b98: fld dword ptr [ebp + 0x20]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0x20u))));
  // 0x5a8b9b: mov dword ptr [esp + 0x10], 2
  W32((uint32_t)(esp+0x10u),0x2u);
  // 0x5a8ba3: fmul dword ptr [0x68f038]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f038u))); y2=y2*v; }
  // 0x5a8ba9: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x5a8bab: fadd dword ptr [ebp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x4u))); y1=y1+v; }
  // 0x5a8bae: fstp dword ptr [esi - 4]
  W32((uint32_t)(esi+0xfffffffcu), rt_u32f((float)y1)); (void)0;
  // 0x5a8bb1: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5a8bb4: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
L_005a8bb6:;
  // 0x5a8bb6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5a8bb7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5a8bb8: call 0x678050
  esp-=4; W32(esp,0x5a8bbdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a8bbd: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5a8bc1: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a8bc4: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5a8bc7: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5a8bc8: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x5a8bcc: jne 0x5a8bb6
  if (!zf) goto L_005a8bb6;
  // 0x5a8bce: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5a8bd2: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5a8bd3: add esi, 0x30
  { uint32_t a=esi, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5a8bd6: cmp eax, 6
  { uint32_t a=eax, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a8bd9: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x5a8bdd: jl 0x5a8b85
  if (((int32_t)fa<(int32_t)fb)) goto L_005a8b85;
  // 0x5a8bdf: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5a8be0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a8be1: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5a8be2: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5a8be3: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a8be6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005a8c20(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5a8c20: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a8c21: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5a8c22: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5a8c23: mov ebp, dword ptr [esp + 0x14]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5a8c27: fld dword ptr [ebp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x20u))));
  // 0x5a8c2a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5a8c2b: fmul dword ptr [0x69775c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69775cu))); y1=y1*v; }
  // 0x5a8c31: mov ebx, 5
  ebx=(uint32_t)(0x5u);
  // 0x5a8c36: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5a8c37: mov dword ptr [esp + 0x10], ebx
  W32((uint32_t)(esp+0x10u),ebx);
  // 0x5a8c3b: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x5a8c3f: nop 
L_005a8c40:;
  // 0x5a8c40: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5a8c44: lea eax, [ebx + ebx*2]
  eax=(uint32_t)((uint32_t)(ebx+ebx*2u));
  // 0x5a8c47: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5a8c4a: lea esi, [eax + ecx + 0x10]
  esi=(uint32_t)((uint32_t)(eax+ecx+0x10u));
  // 0x5a8c4e: mov edi, 1
  edi=(uint32_t)(0x1u);
L_005a8c53:;
  // 0x5a8c53: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5a8c55: jne 0x5a8c5b
  if ((fr!=0)) goto L_005a8c5b;
  // 0x5a8c57: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5a8c59: jmp 0x5a8c62
  goto L_005a8c62;
L_005a8c5b:;
  // 0x5a8c5b: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5a8c5d: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5a8c60: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_005a8c62:;
  // 0x5a8c62: lea edx, [edi + 1]
  edx=(uint32_t)((uint32_t)(edi+0x1u));
  // 0x5a8c65: shl edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5a8c68: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a8c69: add edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5a8c6b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a8c6c: call 0x678050
  esp-=4; W32(esp,0x5a8c71u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a8c71: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a8c74: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5a8c75: jns 0x5a8c53
  if (!sf) goto L_005a8c53;
  // 0x5a8c77: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5a8c79: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5a8c7c: je 0x5a8c91
  if ((fa==fb)) goto L_005a8c91;
  // 0x5a8c7e: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5a8c7f: je 0x5a8c89
  if (zf) goto L_005a8c89;
  // 0x5a8c81: fld dword ptr [0x68f114]
  y1=((double)rt_f32(R32((uint32_t)(0x68f114u))));
  // 0x5a8c87: jmp 0x5a8c97
  goto L_005a8c97;
L_005a8c89:;
  // 0x5a8c89: fld dword ptr [0x68eeb0]
  y1=((double)rt_f32(R32((uint32_t)(0x68eeb0u))));
  // 0x5a8c8f: jmp 0x5a8c97
  goto L_005a8c97;
L_005a8c91:;
  // 0x5a8c91: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
L_005a8c97:;
  // 0x5a8c97: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5a8c99: fld dword ptr [0x68a754]
  y2=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x5a8c9f: fsub st(1)
  { double v=y1; y2=y2-v; }
  // 0x5a8ca1: fld st(0)
  { double v=y2; y3=(v); }
  // 0x5a8ca3: fmul dword ptr [ebp]
  { double v=(double)rt_f32(R32((uint32_t)(ebp))); y3=y3*v; }
  // 0x5a8ca6: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y3)); (void)0;
  // 0x5a8ca8: fild dword ptr [esp + 0x10]
  y3=((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x5a8cac: fmul dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y3=y3*v; }
  // 0x5a8cb0: fld dword ptr [ebp + 0x20]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0x20u))));
  // 0x5a8cb3: fmul dword ptr [0x68f038]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f038u))); y4=y4*v; }
  // 0x5a8cb9: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x5a8cbb: fadd dword ptr [ebp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x4u))); y3=y3+v; }
  // 0x5a8cbe: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x5a8cc0: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y3)); (void)0;
  // 0x5a8cc3: fmul dword ptr [ebp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x8u))); y2=y2*v; }
  // 0x5a8cc6: mov dword ptr [esi + 0xc], 0x3f800000
  W32((uint32_t)(esi+0xcu),0x3f800000u);
  // 0x5a8ccd: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x5a8cd0: jle 0x5a8cf5
  if (((fr==0||((fr>>31)&1u)))) goto L_005a8cf5;
  // 0x5a8cd2: fld st(0)
  { double v=y1; y2=(v); }
  // 0x5a8cd4: fmul dword ptr [esi - 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xfffffff0u))); y2=y2*v; }
  // 0x5a8cd7: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y2=y2+v; }
  // 0x5a8cd9: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y2)); (void)0;
  // 0x5a8cdb: fld dword ptr [esp + 0x1c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x5a8cdf: fadd dword ptr [esi - 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xfffffff4u))); y2=y2+v; }
  // 0x5a8ce2: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5a8ce4: fadd dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y2=y2+v; }
  // 0x5a8ce7: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y2)); (void)0;
  // 0x5a8cea: fmul dword ptr [esi - 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xfffffff8u))); y1=y1*v; }
  // 0x5a8ced: fadd dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y1=y1+v; }
  // 0x5a8cf0: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x5a8cf3: jmp 0x5a8cf7
  goto L_005a8cf7;
L_005a8cf5:;
  // 0x5a8cf5: fstp st(0)
  y1=y1; (void)0;
L_005a8cf7:;
  // 0x5a8cf7: dec ebx
  { uint32_t a=ebx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5a8cf8: mov dword ptr [esp + 0x10], ebx
  W32((uint32_t)(esp+0x10u),ebx);
  // 0x5a8cfc: jns 0x5a8c40
  if (!sf) goto L_005a8c40;
  // 0x5a8d02: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5a8d03: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a8d04: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5a8d05: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5a8d06: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5a8d07: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005a8d10(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5a8d10: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5a8d11: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x5a8d13: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x5a8d16: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a8d19: fld dword ptr [eax]
  y1=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x5a8d1b: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y1=y1*v; }
  // 0x5a8d21: fld dword ptr [eax + 4]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x5a8d24: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y2=y2*v; }
  // 0x5a8d2a: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y2)); (void)0;
  // 0x5a8d2e: fld dword ptr [eax + 8]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x5a8d31: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y2=y2*v; }
  // 0x5a8d37: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x5a8d3b: fld dword ptr [eax + 0xc]
  y2=((double)rt_f32(R32((uint32_t)(eax+0xcu))));
  // 0x5a8d3e: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y2=y2*v; }
  // 0x5a8d44: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y2)); (void)0;
  // 0x5a8d48: call 0x662c40
  esp-=4; W32(esp,0x5a8d4du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a8d4d: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x5a8d51: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x5a8d53: call 0x662c40
  esp-=4; W32(esp,0x5a8d58u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a8d58: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x5a8d5c: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x5a8d5f: call 0x662c40
  esp-=4; W32(esp,0x5a8d64u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a8d64: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x5a8d68: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x5a8d6b: call 0x662c40
  esp-=4; W32(esp,0x5a8d70u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a8d70: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
  // 0x5a8d73: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5a8d75: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5a8d76: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005a8d90(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5a8d90: sub esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a8d93: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5a8d94: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5a8d96: mov dword ptr [esp + 0xc], esi
  W32((uint32_t)(esp+0xcu),esi);
  // 0x5a8d9a: mov dword ptr [esp + 0x10], esi
  W32((uint32_t)(esp+0x10u),esi);
  // 0x5a8d9e: mov esi, dword ptr [edx]
  esi=(uint32_t)(R32((uint32_t)(edx)));
  // 0x5a8da0: mov dword ptr [esp + 0x14], esi
  W32((uint32_t)(esp+0x14u),esi);
  // 0x5a8da4: mov esi, dword ptr [edx + 4]
  esi=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x5a8da7: mov edx, dword ptr [edx + 8]
  edx=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x5a8daa: mov dword ptr [esp + 0x1c], edx
  W32((uint32_t)(esp+0x1cu),edx);
  // 0x5a8dae: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x5a8db0: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
  // 0x5a8db4: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5a8db7: mov ecx, dword ptr [ecx + 8]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x5a8dba: mov dword ptr [esp + 0x24], edx
  W32((uint32_t)(esp+0x24u),edx);
  // 0x5a8dbe: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5a8dc0: mov dword ptr [esp + 0x28], ecx
  W32((uint32_t)(esp+0x28u),ecx);
  // 0x5a8dc4: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5a8dc7: mov dword ptr [esp + 0x2c], edx
  W32((uint32_t)(esp+0x2cu),edx);
  // 0x5a8dcb: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x5a8dce: mov eax, dword ptr [esp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x5a8dd2: mov dword ptr [esp + 0x30], ecx
  W32((uint32_t)(esp+0x30u),ecx);
  // 0x5a8dd6: lea ecx, [esp + 4]
  ecx=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x5a8dda: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a8ddb: mov dword ptr [esp + 0xc], 0x32
  W32((uint32_t)(esp+0xcu),0x32u);
  // 0x5a8de3: mov dword ptr [esp + 0x1c], esi
  W32((uint32_t)(esp+0x1cu),esi);
  // 0x5a8de7: mov dword ptr [esp + 0x38], edx
  W32((uint32_t)(esp+0x38u),edx);
  // 0x5a8deb: mov dword ptr [esp + 0x3c], eax
  W32((uint32_t)(esp+0x3cu),eax);
  // 0x5a8def: call 0x4e9960
  esp-=4; W32(esp,0x5a8df4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004e9960(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a8df4: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a8df7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a8df8: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a8dfb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005a8e10(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5a8e10: sub esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a8e13: mov edx, 0xffffffdc
  edx=(uint32_t)(0xffffffdcu);
  // 0x5a8e18: sub edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5a8e1a: mov dword ptr [esp + 8], edx
  W32((uint32_t)(esp+0x8u),edx);
  // 0x5a8e1e: mov edx, 0xfffffff8
  edx=(uint32_t)(0xfffffff8u);
  // 0x5a8e23: sub edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5a8e25: mov dword ptr [esp + 0xc], edx
  W32((uint32_t)(esp+0xcu),edx);
  // 0x5a8e29: mov edx, 0x14
  edx=(uint32_t)(0x14u);
  // 0x5a8e2e: sub edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5a8e30: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x5a8e34: mov edx, 0x30
  edx=(uint32_t)(0x30u);
  // 0x5a8e39: sub edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5a8e3b: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x5a8e3f: mov edx, 0x4c
  edx=(uint32_t)(0x4cu);
  // 0x5a8e44: sub edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5a8e46: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x5a8e4a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5a8e4b: mov edx, 0x68
  edx=(uint32_t)(0x68u);
  // 0x5a8e50: sub edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5a8e52: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5a8e53: mov dword ptr [esp + 0x24], edx
  W32((uint32_t)(esp+0x24u),edx);
  // 0x5a8e57: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5a8e58: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5a8e5a: mov edx, 0xffffffa4
  edx=(uint32_t)(0xffffffa4u);
  // 0x5a8e5f: sub edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5a8e61: mov dword ptr [esp + 0x10], esi
  W32((uint32_t)(esp+0x10u),esi);
  // 0x5a8e65: mov dword ptr [ecx + 0x50], esi
  W32((uint32_t)(ecx+0x50u),esi);
  // 0x5a8e68: lea eax, [ecx + 0x5c]
  eax=(uint32_t)((uint32_t)(ecx+0x5cu));
  // 0x5a8e6b: mov dword ptr [esp + 0xc], edx
  W32((uint32_t)(esp+0xcu),edx);
  // 0x5a8e6f: mov ebx, 0x3f800000
  ebx=(uint32_t)(0x3f800000u);
  // 0x5a8e74: jmp 0x5a8e80
  goto L_005a8e80;
L_005a8e76:;
  // 0x5a8e76: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5a8e7a: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_005a8e80:;
  // 0x5a8e80: lea ebp, [edx + eax]
  ebp=(uint32_t)((uint32_t)(edx+eax));
  // 0x5a8e83: mov edx, dword ptr [edi + 0x24]
  edx=(uint32_t)(R32((uint32_t)(edi+0x24u)));
  // 0x5a8e86: add edx, ebp
  { uint32_t a=edx, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5a8e88: cmp dword ptr [edx], 0x989680
  { uint32_t a=R32((uint32_t)(edx)), b=0x989680u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a8e8e: jge 0x5a90a7
  if (((int32_t)fa>=(int32_t)fb)) goto L_005a90a7;
  // 0x5a8e94: inc dword ptr [ecx + 0x50]
  { uint32_t r=(R32((uint32_t)(ecx+0x50u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ecx+0x50u),r); }
  // 0x5a8e97: mov ebp, dword ptr [edx + 8]
  ebp=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x5a8e9a: mov dword ptr [eax - 8], ebp
  W32((uint32_t)(eax+0xfffffff8u),ebp);
  // 0x5a8e9d: mov ebp, dword ptr [edx + 0xc]
  ebp=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x5a8ea0: mov dword ptr [eax - 4], ebp
  W32((uint32_t)(eax+0xfffffffcu),ebp);
  // 0x5a8ea3: mov ebp, dword ptr [edx + 0x10]
  ebp=(uint32_t)(R32((uint32_t)(edx+0x10u)));
  // 0x5a8ea6: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x5a8ea9: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5a8ead: mov dword ptr [eax], ebp
  W32((uint32_t)(eax),ebp);
  // 0x5a8eaf: mov dword ptr [eax + 4], ebx
  W32((uint32_t)(eax+0x4u),ebx);
  // 0x5a8eb2: mov dword ptr [eax + 0xc], esi
  W32((uint32_t)(eax+0xcu),esi);
  // 0x5a8eb5: mov dword ptr [eax + 0x10], esi
  W32((uint32_t)(eax+0x10u),esi);
  // 0x5a8eb8: mov ebp, dword ptr [edi + 0x24]
  ebp=(uint32_t)(R32((uint32_t)(edi+0x24u)));
  // 0x5a8ebb: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5a8ebd: lea edx, [edx + ebp + 0x1c]
  edx=(uint32_t)((uint32_t)(edx+ebp+0x1cu));
  // 0x5a8ec1: cmp dword ptr [edx], 0x989680
  { uint32_t a=R32((uint32_t)(edx)), b=0x989680u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a8ec7: jge 0x5a90a7
  if (((int32_t)fa>=(int32_t)fb)) goto L_005a90a7;
  // 0x5a8ecd: inc dword ptr [ecx + 0x50]
  { uint32_t r=(R32((uint32_t)(ecx+0x50u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ecx+0x50u),r); }
  // 0x5a8ed0: mov ebp, dword ptr [edx + 8]
  ebp=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x5a8ed3: mov dword ptr [eax + 0x14], ebp
  W32((uint32_t)(eax+0x14u),ebp);
  // 0x5a8ed6: mov ebp, dword ptr [edx + 0xc]
  ebp=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x5a8ed9: mov dword ptr [eax + 0x18], ebp
  W32((uint32_t)(eax+0x18u),ebp);
  // 0x5a8edc: mov ebp, dword ptr [edx + 0x10]
  ebp=(uint32_t)(R32((uint32_t)(edx+0x10u)));
  // 0x5a8edf: mov dword ptr [eax + 0x24], edx
  W32((uint32_t)(eax+0x24u),edx);
  // 0x5a8ee2: mov dword ptr [eax + 0x1c], ebp
  W32((uint32_t)(eax+0x1cu),ebp);
  // 0x5a8ee5: mov ebp, dword ptr [esp + 0x14]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5a8ee9: mov dword ptr [eax + 0x20], ebx
  W32((uint32_t)(eax+0x20u),ebx);
  // 0x5a8eec: mov dword ptr [eax + 0x28], esi
  W32((uint32_t)(eax+0x28u),esi);
  // 0x5a8eef: mov dword ptr [eax + 0x2c], esi
  W32((uint32_t)(eax+0x2cu),esi);
  // 0x5a8ef2: mov edx, dword ptr [edi + 0x24]
  edx=(uint32_t)(R32((uint32_t)(edi+0x24u)));
  // 0x5a8ef5: add edx, ebp
  { uint32_t a=edx, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5a8ef7: mov ebp, dword ptr [edx + eax]
  ebp=(uint32_t)(R32((uint32_t)(edx+eax)));
  // 0x5a8efa: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5a8efc: cmp ebp, 0x989680
  { uint32_t a=ebp, b=0x989680u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a8f02: jge 0x5a90a7
  if (((int32_t)fa>=(int32_t)fb)) goto L_005a90a7;
  // 0x5a8f08: inc dword ptr [ecx + 0x50]
  { uint32_t r=(R32((uint32_t)(ecx+0x50u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ecx+0x50u),r); }
  // 0x5a8f0b: mov ebp, dword ptr [edx + 8]
  ebp=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x5a8f0e: mov dword ptr [eax + 0x30], ebp
  W32((uint32_t)(eax+0x30u),ebp);
  // 0x5a8f11: mov ebp, dword ptr [edx + 0xc]
  ebp=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x5a8f14: mov dword ptr [eax + 0x34], ebp
  W32((uint32_t)(eax+0x34u),ebp);
  // 0x5a8f17: mov ebp, dword ptr [edx + 0x10]
  ebp=(uint32_t)(R32((uint32_t)(edx+0x10u)));
  // 0x5a8f1a: mov dword ptr [eax + 0x40], edx
  W32((uint32_t)(eax+0x40u),edx);
  // 0x5a8f1d: mov dword ptr [eax + 0x38], ebp
  W32((uint32_t)(eax+0x38u),ebp);
  // 0x5a8f20: mov ebp, dword ptr [esp + 0x18]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5a8f24: mov dword ptr [eax + 0x3c], ebx
  W32((uint32_t)(eax+0x3cu),ebx);
  // 0x5a8f27: mov dword ptr [eax + 0x44], esi
  W32((uint32_t)(eax+0x44u),esi);
  // 0x5a8f2a: mov dword ptr [eax + 0x48], esi
  W32((uint32_t)(eax+0x48u),esi);
  // 0x5a8f2d: mov edx, dword ptr [edi + 0x24]
  edx=(uint32_t)(R32((uint32_t)(edi+0x24u)));
  // 0x5a8f30: add edx, ebp
  { uint32_t a=edx, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5a8f32: mov ebp, dword ptr [edx + eax]
  ebp=(uint32_t)(R32((uint32_t)(edx+eax)));
  // 0x5a8f35: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5a8f37: cmp ebp, 0x989680
  { uint32_t a=ebp, b=0x989680u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a8f3d: jge 0x5a90a7
  if (((int32_t)fa>=(int32_t)fb)) goto L_005a90a7;
  // 0x5a8f43: inc dword ptr [ecx + 0x50]
  { uint32_t r=(R32((uint32_t)(ecx+0x50u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ecx+0x50u),r); }
  // 0x5a8f46: mov ebp, dword ptr [edx + 8]
  ebp=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x5a8f49: mov dword ptr [eax + 0x4c], ebp
  W32((uint32_t)(eax+0x4cu),ebp);
  // 0x5a8f4c: mov ebp, dword ptr [edx + 0xc]
  ebp=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x5a8f4f: mov dword ptr [eax + 0x50], ebp
  W32((uint32_t)(eax+0x50u),ebp);
  // 0x5a8f52: mov ebp, dword ptr [edx + 0x10]
  ebp=(uint32_t)(R32((uint32_t)(edx+0x10u)));
  // 0x5a8f55: mov dword ptr [eax + 0x5c], edx
  W32((uint32_t)(eax+0x5cu),edx);
  // 0x5a8f58: mov dword ptr [eax + 0x54], ebp
  W32((uint32_t)(eax+0x54u),ebp);
  // 0x5a8f5b: mov ebp, dword ptr [esp + 0x1c]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5a8f5f: mov dword ptr [eax + 0x58], ebx
  W32((uint32_t)(eax+0x58u),ebx);
  // 0x5a8f62: mov dword ptr [eax + 0x60], esi
  W32((uint32_t)(eax+0x60u),esi);
  // 0x5a8f65: mov dword ptr [eax + 0x64], esi
  W32((uint32_t)(eax+0x64u),esi);
  // 0x5a8f68: mov edx, dword ptr [edi + 0x24]
  edx=(uint32_t)(R32((uint32_t)(edi+0x24u)));
  // 0x5a8f6b: add edx, ebp
  { uint32_t a=edx, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5a8f6d: mov ebp, dword ptr [edx + eax]
  ebp=(uint32_t)(R32((uint32_t)(edx+eax)));
  // 0x5a8f70: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5a8f72: cmp ebp, 0x989680
  { uint32_t a=ebp, b=0x989680u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a8f78: jge 0x5a90a7
  if (((int32_t)fa>=(int32_t)fb)) goto L_005a90a7;
  // 0x5a8f7e: inc dword ptr [ecx + 0x50]
  { uint32_t r=(R32((uint32_t)(ecx+0x50u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ecx+0x50u),r); }
  // 0x5a8f81: mov ebp, dword ptr [edx + 8]
  ebp=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x5a8f84: mov dword ptr [eax + 0x68], ebp
  W32((uint32_t)(eax+0x68u),ebp);
  // 0x5a8f87: mov ebp, dword ptr [edx + 0xc]
  ebp=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x5a8f8a: mov dword ptr [eax + 0x6c], ebp
  W32((uint32_t)(eax+0x6cu),ebp);
  // 0x5a8f8d: mov ebp, dword ptr [edx + 0x10]
  ebp=(uint32_t)(R32((uint32_t)(edx+0x10u)));
  // 0x5a8f90: mov dword ptr [eax + 0x78], edx
  W32((uint32_t)(eax+0x78u),edx);
  // 0x5a8f93: mov dword ptr [eax + 0x70], ebp
  W32((uint32_t)(eax+0x70u),ebp);
  // 0x5a8f96: mov ebp, dword ptr [esp + 0x20]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5a8f9a: mov dword ptr [eax + 0x74], ebx
  W32((uint32_t)(eax+0x74u),ebx);
  // 0x5a8f9d: mov dword ptr [eax + 0x7c], esi
  W32((uint32_t)(eax+0x7cu),esi);
  // 0x5a8fa0: mov dword ptr [eax + 0x80], esi
  W32((uint32_t)(eax+0x80u),esi);
  // 0x5a8fa6: mov edx, dword ptr [edi + 0x24]
  edx=(uint32_t)(R32((uint32_t)(edi+0x24u)));
  // 0x5a8fa9: add edx, ebp
  { uint32_t a=edx, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5a8fab: mov ebp, dword ptr [edx + eax]
  ebp=(uint32_t)(R32((uint32_t)(edx+eax)));
  // 0x5a8fae: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5a8fb0: cmp ebp, 0x989680
  { uint32_t a=ebp, b=0x989680u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a8fb6: jge 0x5a90a7
  if (((int32_t)fa>=(int32_t)fb)) goto L_005a90a7;
  // 0x5a8fbc: inc dword ptr [ecx + 0x50]
  { uint32_t r=(R32((uint32_t)(ecx+0x50u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ecx+0x50u),r); }
  // 0x5a8fbf: mov ebp, dword ptr [edx + 8]
  ebp=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x5a8fc2: mov dword ptr [eax + 0x84], ebp
  W32((uint32_t)(eax+0x84u),ebp);
  // 0x5a8fc8: mov ebp, dword ptr [edx + 0xc]
  ebp=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x5a8fcb: mov dword ptr [eax + 0x88], ebp
  W32((uint32_t)(eax+0x88u),ebp);
  // 0x5a8fd1: mov ebp, dword ptr [edx + 0x10]
  ebp=(uint32_t)(R32((uint32_t)(edx+0x10u)));
  // 0x5a8fd4: mov dword ptr [eax + 0x94], edx
  W32((uint32_t)(eax+0x94u),edx);
  // 0x5a8fda: mov dword ptr [eax + 0x8c], ebp
  W32((uint32_t)(eax+0x8cu),ebp);
  // 0x5a8fe0: mov ebp, dword ptr [esp + 0x24]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5a8fe4: mov dword ptr [eax + 0x90], ebx
  W32((uint32_t)(eax+0x90u),ebx);
  // 0x5a8fea: mov dword ptr [eax + 0x98], esi
  W32((uint32_t)(eax+0x98u),esi);
  // 0x5a8ff0: mov dword ptr [eax + 0x9c], esi
  W32((uint32_t)(eax+0x9cu),esi);
  // 0x5a8ff6: mov edx, dword ptr [edi + 0x24]
  edx=(uint32_t)(R32((uint32_t)(edi+0x24u)));
  // 0x5a8ff9: add edx, ebp
  { uint32_t a=edx, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5a8ffb: mov ebp, dword ptr [edx + eax]
  ebp=(uint32_t)(R32((uint32_t)(edx+eax)));
  // 0x5a8ffe: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5a9000: cmp ebp, 0x989680
  { uint32_t a=ebp, b=0x989680u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a9006: jge 0x5a90a7
  if (((int32_t)fa>=(int32_t)fb)) goto L_005a90a7;
  // 0x5a900c: inc dword ptr [ecx + 0x50]
  { uint32_t r=(R32((uint32_t)(ecx+0x50u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ecx+0x50u),r); }
  // 0x5a900f: mov ebp, dword ptr [edx + 8]
  ebp=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x5a9012: mov dword ptr [eax + 0xa0], ebp
  W32((uint32_t)(eax+0xa0u),ebp);
  // 0x5a9018: mov ebp, dword ptr [edx + 0xc]
  ebp=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x5a901b: mov dword ptr [eax + 0xa4], ebp
  W32((uint32_t)(eax+0xa4u),ebp);
  // 0x5a9021: mov ebp, dword ptr [edx + 0x10]
  ebp=(uint32_t)(R32((uint32_t)(edx+0x10u)));
  // 0x5a9024: mov dword ptr [eax + 0xb0], edx
  W32((uint32_t)(eax+0xb0u),edx);
  // 0x5a902a: mov dword ptr [eax + 0xa8], ebp
  W32((uint32_t)(eax+0xa8u),ebp);
  // 0x5a9030: mov ebp, dword ptr [esp + 0x28]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5a9034: mov dword ptr [eax + 0xac], ebx
  W32((uint32_t)(eax+0xacu),ebx);
  // 0x5a903a: mov dword ptr [eax + 0xb4], esi
  W32((uint32_t)(eax+0xb4u),esi);
  // 0x5a9040: mov dword ptr [eax + 0xb8], esi
  W32((uint32_t)(eax+0xb8u),esi);
  // 0x5a9046: mov edx, dword ptr [edi + 0x24]
  edx=(uint32_t)(R32((uint32_t)(edi+0x24u)));
  // 0x5a9049: add edx, ebp
  { uint32_t a=edx, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5a904b: mov ebp, dword ptr [edx + eax]
  ebp=(uint32_t)(R32((uint32_t)(edx+eax)));
  // 0x5a904e: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5a9050: cmp ebp, 0x989680
  { uint32_t a=ebp, b=0x989680u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a9056: jge 0x5a90a7
  if (((int32_t)fa>=(int32_t)fb)) goto L_005a90a7;
  // 0x5a9058: inc dword ptr [ecx + 0x50]
  { uint32_t r=(R32((uint32_t)(ecx+0x50u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ecx+0x50u),r); }
  // 0x5a905b: mov ebp, dword ptr [edx + 8]
  ebp=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x5a905e: mov dword ptr [eax + 0xbc], ebp
  W32((uint32_t)(eax+0xbcu),ebp);
  // 0x5a9064: mov ebp, dword ptr [edx + 0xc]
  ebp=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x5a9067: mov dword ptr [eax + 0xc0], ebp
  W32((uint32_t)(eax+0xc0u),ebp);
  // 0x5a906d: mov ebp, dword ptr [edx + 0x10]
  ebp=(uint32_t)(R32((uint32_t)(edx+0x10u)));
  // 0x5a9070: mov dword ptr [eax + 0xcc], edx
  W32((uint32_t)(eax+0xccu),edx);
  // 0x5a9076: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5a907a: add edx, 8
  { uint32_t a=edx, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5a907d: mov dword ptr [eax + 0xc4], ebp
  W32((uint32_t)(eax+0xc4u),ebp);
  // 0x5a9083: mov dword ptr [eax + 0xc8], ebx
  W32((uint32_t)(eax+0xc8u),ebx);
  // 0x5a9089: mov dword ptr [eax + 0xd0], esi
  W32((uint32_t)(eax+0xd0u),esi);
  // 0x5a908f: mov dword ptr [eax + 0xd4], esi
  W32((uint32_t)(eax+0xd4u),esi);
  // 0x5a9095: add eax, 0xe0
  { uint32_t a=eax, b=0xe0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5a909a: cmp edx, 0x20
  { uint32_t a=edx, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a909d: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x5a90a1: jl 0x5a8e76
  if (((int32_t)fa<(int32_t)fb)) goto L_005a8e76;
L_005a90a7:;
  // 0x5a90a7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a90a8: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5a90a9: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5a90aa: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a90ad: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005a90b0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5a90b0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a90b1: mov eax, dword ptr [ebx + 0x50]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x50u)));
  // 0x5a90b4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5a90b5: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5a90b7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5a90b9: jle 0x5a9116
  if (((fr==0||((fr>>31)&1u)))) goto L_005a9116;
  // 0x5a90bb: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5a90bf: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5a90c0: fadd dword ptr [0x69774c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69774cu))); y1=y1+v; }
  // 0x5a90c6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5a90c7: call 0x662c40
  esp-=4; W32(esp,0x5a90ccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a90cc: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x5a90ce: lea esi, [ebx + 0x64]
  esi=(uint32_t)((uint32_t)(ebx+0x64u));
L_005a90d1:;
  // 0x5a90d1: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5a90d3: cmp ebp, dword ptr [eax]
  { uint32_t a=ebp, b=R32((uint32_t)(eax)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a90d5: jl 0x5a9109
  if (((int32_t)fa<(int32_t)fb)) goto L_005a9109;
  // 0x5a90d7: call 0x60d8e0
  esp-=4; W32(esp,0x5a90dcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5a90dc: fadd dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y1=y1+v; }
  // 0x5a90df: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5a90e1: fst dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1));
  // 0x5a90e5: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x5a90e8: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x5a90ec: fcomp dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a90ef: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a90f1: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a90f4: jne 0x5a90ff
  if ((fr!=0)) goto L_005a90ff;
  // 0x5a90f6: mov dword ptr [esi + 8], 0x3f800000
  W32((uint32_t)(esi+0x8u),0x3f800000u);
  // 0x5a90fd: jmp 0x5a9109
  goto L_005a9109;
L_005a90ff:;
  // 0x5a90ff: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x5a9103: fdiv dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y1=y1/v; }
  // 0x5a9106: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1)); (void)0;
L_005a9109:;
  // 0x5a9109: mov eax, dword ptr [ebx + 0x50]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x50u)));
  // 0x5a910c: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5a910d: add esi, 0x1c
  { uint32_t a=esi, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5a9110: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a9112: jl 0x5a90d1
  if (((int32_t)fa<(int32_t)fb)) goto L_005a90d1;
  // 0x5a9114: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a9115: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
L_005a9116:;
  // 0x5a9116: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5a9117: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5a9118: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005a9120(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5a9120: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5a9121: call 0x5cc570
  esp-=4; W32(esp,0x5a9126u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005cc570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a9126: call 0x5cc6d0
  esp-=4; W32(esp,0x5a912bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005cc6d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a912b: mov eax, dword ptr [ebx + 0x50]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x50u)));
  // 0x5a912e: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5a9130: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5a9132: jle 0x5a9175
  if (((fr==0||((fr>>31)&1u)))) goto L_005a9175;
  // 0x5a9134: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5a9135: lea esi, [ebx + 0x6c]
  esi=(uint32_t)((uint32_t)(ebx+0x6cu));
  // 0x5a9138: jmp 0x5a9140
  goto L_005a9140;
L_005a9140:;
  // 0x5a9140: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x5a9142: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a9148: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a914a: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a914d: jnp 0x5a9169
  if (!pf) goto L_005a9169;
  // 0x5a914f: mov eax, dword ptr [esi - 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffff8u)));
  // 0x5a9152: mov ecx, dword ptr [eax + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x18u)));
  // 0x5a9155: mov edx, dword ptr [eax + 0x14]
  edx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x5a9158: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5a915a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a915b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a915c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a915d: lea ecx, [esi - 0x18]
  ecx=(uint32_t)((uint32_t)(esi+0xffffffe8u));
  // 0x5a9160: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a9161: call 0x5cc900
  esp-=4; W32(esp,0x5a9166u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005cc900(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a9166: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005a9169:;
  // 0x5a9169: mov eax, dword ptr [ebx + 0x50]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x50u)));
  // 0x5a916c: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5a916d: add esi, 0x1c
  { uint32_t a=esi, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5a9170: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a9172: jl 0x5a9140
  if (((int32_t)fa<(int32_t)fb)) goto L_005a9140;
  // 0x5a9174: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_005a9175:;
  // 0x5a9175: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5a9176: jmp 0x5cc610
  goto L_005cc610;
L_005cc540:;
  // 0x5cc540: mov edx, dword ptr [0xbcb54c]
  edx=(uint32_t)(R32((uint32_t)(0xbcb54cu)));
  // 0x5cc546: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5cc54b: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5cc54d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5cc54e: mov edx, dword ptr [0xbcb558]
  edx=(uint32_t)(R32((uint32_t)(0xbcb558u)));
  // 0x5cc554: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5cc555: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cc556: call dword ptr [ecx + 0x7c]
  { uint32_t t=R32((uint32_t)(ecx+0x7cu)); esp-=4; W32(esp,0x5cc559u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5cc559: mov eax, dword ptr [0xbcb558]
  eax=(uint32_t)(R32((uint32_t)(0xbcb558u)));
  // 0x5cc55e: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5cc560: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cc561: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x5cc564u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5cc564: mov eax, dword ptr [0xbcb54c]
  eax=(uint32_t)(R32((uint32_t)(0xbcb54cu)));
  // 0x5cc569: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5cc56b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cc56c: call dword ptr [edx + 8]
  { uint32_t t=R32((uint32_t)(edx+0x8u)); esp-=4; W32(esp,0x5cc56fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5cc56f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005cc610:;
  // 0x5cc610: mov eax, dword ptr [0xbcb550]
  eax=(uint32_t)(R32((uint32_t)(0xbcb550u)));
  // 0x5cc615: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cc618: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5cc61a: je 0x5cc62c
  if ((fr==0)) goto L_005cc62c;
  // 0x5cc61c: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5cc61e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cc61f: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x5cc622u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5cc622: mov dword ptr [0xbcb550], 0
  W32((uint32_t)(0xbcb550u),0x0u);
L_005cc62c:;
  // 0x5cc62c: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5cc631: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5cc633: push 0xbcb550
  { uint32_t v=0xbcb550u; esp-=4; W32(esp,v); }
  // 0x5cc638: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5cc63a: push 0x15
  { uint32_t v=0x15u; esp-=4; W32(esp,v); }
  // 0x5cc63c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5cc63e: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5cc640: push 0x3e
  { uint32_t v=0x3eu; esp-=4; W32(esp,v); }
  // 0x5cc642: push 0x3e
  { uint32_t v=0x3eu; esp-=4; W32(esp,v); }
  // 0x5cc644: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cc645: call dword ptr [edx + 0x50]
  { uint32_t t=R32((uint32_t)(edx+0x50u)); esp-=4; W32(esp,0x5cc648u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5cc648: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5cc64a: jl 0x5cc6c8
  if ((((fr>>31)&1u))) goto L_005cc6c8;
  // 0x5cc64c: mov eax, dword ptr [0xbcb550]
  eax=(uint32_t)(R32((uint32_t)(0xbcb550u)));
  // 0x5cc651: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5cc653: lea edx, [esp + 4]
  edx=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x5cc657: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5cc658: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5cc65a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cc65b: call dword ptr [ecx + 0x3c]
  { uint32_t t=R32((uint32_t)(ecx+0x3cu)); esp-=4; W32(esp,0x5cc65eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5cc65e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5cc660: jl 0x5cc6c8
  if ((((fr>>31)&1u))) goto L_005cc6c8;
  // 0x5cc662: mov eax, dword ptr [0xbcb544]
  eax=(uint32_t)(R32((uint32_t)(0xbcb544u)));
  // 0x5cc667: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5cc669: lea edx, [esp]
  edx=(uint32_t)((uint32_t)(esp));
  // 0x5cc66d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5cc66e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5cc670: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cc671: call dword ptr [ecx + 0x3c]
  { uint32_t t=R32((uint32_t)(ecx+0x3cu)); esp-=4; W32(esp,0x5cc674u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5cc674: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5cc676: jl 0x5cc6c8
  if ((((fr>>31)&1u))) goto L_005cc6c8;
  // 0x5cc678: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5cc67c: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5cc681: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5cc683: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5cc685: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5cc686: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5cc68a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5cc68c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5cc68e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5cc68f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cc690: call dword ptr [ecx + 0x70]
  { uint32_t t=R32((uint32_t)(ecx+0x70u)); esp-=4; W32(esp,0x5cc693u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5cc693: mov eax, dword ptr [esp]
  eax=(uint32_t)(R32((uint32_t)(esp)));
  // 0x5cc697: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5cc699: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cc69a: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x5cc69du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5cc69d: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5cc6a1: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5cc6a3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cc6a4: call dword ptr [edx + 8]
  { uint32_t t=R32((uint32_t)(edx+0x8u)); esp-=4; W32(esp,0x5cc6a7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5cc6a7: mov eax, dword ptr [0xbcb544]
  eax=(uint32_t)(R32((uint32_t)(0xbcb544u)));
  // 0x5cc6ac: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5cc6ae: je 0x5cc6c0
  if ((fr==0)) goto L_005cc6c0;
  // 0x5cc6b0: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5cc6b2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cc6b3: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x5cc6b6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5cc6b6: mov dword ptr [0xbcb544], 0
  W32((uint32_t)(0xbcb544u),0x0u);
L_005cc6c0:;
  // 0x5cc6c0: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cc6c3: jmp 0x5cc540
  goto L_005cc540;
L_005cc6c8:;
  // 0x5cc6c8: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cc6cb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005a9180(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5a9180: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5a9181: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x5a9183: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x5a9186: sub esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a9189: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5a918a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5a918b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5a918c: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5a918e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5a918f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5a9191: call 0x5f6630
  esp-=4; W32(esp,0x5a9196u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f6630(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a9196: mov esi, dword ptr [eax]
  esi=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5a9198: mov dword ptr [esi], 1
  W32((uint32_t)(esi),0x1u);
  // 0x5a919e: mov dword ptr [esi + 4], 0x30000000
  W32((uint32_t)(esi+0x4u),0x30000000u);
  // 0x5a91a5: mov dword ptr [esi + 8], 0xeee
  W32((uint32_t)(esi+0x8u),0xeeeu);
  // 0x5a91ac: mov dword ptr [esi + 0xc], edi
  W32((uint32_t)(esi+0xcu),edi);
  // 0x5a91af: mov ebx, dword ptr [ebp + 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5a91b2: mov dword ptr [esi + 0x10], 0xff001fff
  W32((uint32_t)(esi+0x10u),0xff001fffu);
  // 0x5a91b9: mov dword ptr [esi + 0x14], 1
  W32((uint32_t)(esi+0x14u),0x1u);
  // 0x5a91c0: mov dword ptr [esi + 0x18], 8
  W32((uint32_t)(esi+0x18u),0x8u);
  // 0x5a91c7: mov dword ptr [esi + 0x1c], edi
  W32((uint32_t)(esi+0x1cu),edi);
  // 0x5a91ca: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5a91cd: mov dword ptr [esi + 0x10], 0x42
  W32((uint32_t)(esi+0x10u),0x42u);
  // 0x5a91d4: mov dword ptr [esi + 0x14], edi
  W32((uint32_t)(esi+0x14u),edi);
  // 0x5a91d7: mov dword ptr [esi + 0x18], 0x42
  W32((uint32_t)(esi+0x18u),0x42u);
  // 0x5a91de: mov dword ptr [esi + 0x1c], edi
  W32((uint32_t)(esi+0x1cu),edi);
  // 0x5a91e1: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5a91e4: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5a91e7: mov dword ptr [esi], 0x50000
  W32((uint32_t)(esi),0x50000u);
  // 0x5a91ed: mov dword ptr [esi + 4], edi
  W32((uint32_t)(esi+0x4u),edi);
  // 0x5a91f0: mov dword ptr [esi + 8], 0x47
  W32((uint32_t)(esi+0x8u),0x47u);
  // 0x5a91f7: mov dword ptr [esi + 0xc], edi
  W32((uint32_t)(esi+0xcu),edi);
  // 0x5a91fa: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5a91fd: mov dword ptr [esp + 0x20], esi
  W32((uint32_t)(esp+0x20u),esi);
  // 0x5a9201: mov dword ptr [esi], 0x8000
  W32((uint32_t)(esi),0x8000u);
  // 0x5a9207: mov dword ptr [esi + 4], 0x302e4000
  W32((uint32_t)(esi+0x4u),0x302e4000u);
  // 0x5a920e: mov dword ptr [esi + 8], 0x412
  W32((uint32_t)(esi+0x8u),0x412u);
  // 0x5a9215: mov dword ptr [esi + 0xc], edi
  W32((uint32_t)(esi+0xcu),edi);
  // 0x5a9218: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a921b: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5a921e: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x5a9222: add ebx, 0x10
  { uint32_t a=ebx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
L_005a9225:;
  // 0x5a9225: cmp edi, 3
  { uint32_t a=edi, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a9228: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x5a922e: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x5a9231: fld dword ptr [eax + 0x1c]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x1cu))));
  // 0x5a9234: mov ecx, dword ptr [eax + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x18u)));
  // 0x5a9237: fld dword ptr [eax + 0x20]
  y3=((double)rt_f32(R32((uint32_t)(eax+0x20u))));
  // 0x5a923a: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x5a923e: fsub dword ptr [0x690630]
  { double v=(double)rt_f32(R32((uint32_t)(0x690630u))); y3=y3-v; }
  // 0x5a9244: mov dword ptr [esp + 0x2c], 0x3f800000
  W32((uint32_t)(esp+0x2cu),0x3f800000u);
  // 0x5a924c: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y3)); (void)0;
  // 0x5a9250: fsub dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); y2=y2-v; }
  // 0x5a9256: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y2)); (void)0;
  // 0x5a925a: ja 0x5a92cb
  if ((fa>fb)) goto L_005a92cb;
  // 0x5a925c: jmp dword ptr [edi*4 + 0x5a93f0]
  { uint32_t t=R32((uint32_t)(edi*4u+0x5a93f0u)); switch (t) { case 0x5a9263u: goto L_005a9263; case 0x5a927fu: goto L_005a927f; case 0x5a929bu: goto L_005a929b; case 0x5a92cbu: goto L_005a92cb; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; rt_call(c,t); return; } }
L_005a9263:;
  // 0x5a9263: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x5a9267: mov dword ptr [esp + 0x10], 0x3f800000
  W32((uint32_t)(esp+0x10u),0x3f800000u);
  // 0x5a926f: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x5a9273: fadd qword ptr [0x697768]
  { double v=rt_f64(R64((uint32_t)(0x697768u))); y1=y1+v; }
  // 0x5a9279: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x5a927d: jmp 0x5a92d3
  goto L_005a92d3;
L_005a927f:;
  // 0x5a927f: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x5a9283: mov dword ptr [esp + 0x14], 0x3f800000
  W32((uint32_t)(esp+0x14u),0x3f800000u);
  // 0x5a928b: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x5a928f: fadd qword ptr [0x697760]
  { double v=rt_f64(R64((uint32_t)(0x697760u))); y1=y1+v; }
  // 0x5a9295: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x5a9299: jmp 0x5a92d3
  goto L_005a92d3;
L_005a929b:;
  // 0x5a929b: fstp st(0)
  y1=y1; (void)0;
  // 0x5a929d: mov dword ptr [esp + 0x10], 0x3f800000
  W32((uint32_t)(esp+0x10u),0x3f800000u);
  // 0x5a92a5: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x5a92a9: mov dword ptr [esp + 0x14], 0x3f800000
  W32((uint32_t)(esp+0x14u),0x3f800000u);
  // 0x5a92b1: fadd qword ptr [0x697768]
  { double v=rt_f64(R64((uint32_t)(0x697768u))); y1=y1+v; }
  // 0x5a92b7: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x5a92bb: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x5a92bf: fadd qword ptr [0x697760]
  { double v=rt_f64(R64((uint32_t)(0x697760u))); y1=y1+v; }
  // 0x5a92c5: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x5a92c9: jmp 0x5a92d3
  goto L_005a92d3;
L_005a92cb:;
  // 0x5a92cb: fst dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1));
  // 0x5a92cf: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
L_005a92d3:;
  // 0x5a92d3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5a92d4: lea edx, [esp + 0x24]
  edx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x5a92d8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a92d9: lea eax, [esp + 0x38]
  eax=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x5a92dd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a92de: call 0x62ade0
  esp-=4; W32(esp,0x5a92e3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a92e3: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x5a92e9: fdiv dword ptr [esp + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x3cu))); y1=y1/v; }
  // 0x5a92ed: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a92ee: lea ecx, [esp + 0x34]
  ecx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x5a92f2: lea edx, [esp + 0x34]
  edx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x5a92f6: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5a92f9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a92fa: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a92fb: call 0x6780d0
  esp-=4; W32(esp,0x5a9300u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006780d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a9300: fld dword ptr [esp + 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  // 0x5a9304: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y1=y1*v; }
  // 0x5a930a: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5a930e: fld dword ptr [esp + 0x40]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x40u))));
  // 0x5a9312: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5a9316: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y2=y2*v; }
  // 0x5a931c: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x5a931e: mov dword ptr [esi + 4], ecx
  W32((uint32_t)(esi+0x4u),ecx);
  // 0x5a9321: mov dword ptr [esi + 8], 0x3f800000
  W32((uint32_t)(esi+0x8u),0x3f800000u);
  // 0x5a9328: fstp dword ptr [esp + 0x50]
  W32((uint32_t)(esp+0x50u), rt_u32f((float)y2)); (void)0;
  // 0x5a932c: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5a932f: fld dword ptr [esp + 0x44]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x5a9333: mov eax, 0xff
  eax=(uint32_t)(0xffu);
  // 0x5a9338: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y2=y2*v; }
  // 0x5a933e: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x5a9340: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x5a9343: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x5a9346: fstp dword ptr [esp + 0x54]
  W32((uint32_t)(esp+0x54u), rt_u32f((float)y2)); (void)0;
  // 0x5a934a: mov dword ptr [esi + 0xc], 0x50
  W32((uint32_t)(esi+0xcu),0x50u);
  // 0x5a9351: fld dword ptr [esp + 0x48]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x48u))));
  // 0x5a9355: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a9358: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y2=y2*v; }
  // 0x5a935e: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5a9361: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)y2)); (void)0;
  // 0x5a9365: call 0x662c40
  esp-=4; W32(esp,0x5a936au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a936a: fld dword ptr [esp + 0x44]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x5a936e: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x5a9370: call 0x662c40
  esp-=4; W32(esp,0x5a9375u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a9375: fld dword ptr [esp + 0x48]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x48u))));
  // 0x5a9379: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x5a937c: call 0x662c40
  esp-=4; W32(esp,0x5a9381u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a9381: fld dword ptr [esp + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4cu))));
  // 0x5a9385: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x5a9388: call 0x662c40
  esp-=4; W32(esp,0x5a938du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a938d: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5a938f: cmp edi, 2
  { uint32_t a=edi, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a9392: setge dl
  edx=(edx&0xffffff00u)|((uint32_t)((((int32_t)fa>=(int32_t)fb)?1u:0u))&0xffu);
  // 0x5a9395: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
  // 0x5a9398: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5a939b: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5a939c: and edx, 0x8000
  { uint32_t r=edx&0x8000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5a93a2: add edx, 0x800
  { uint32_t a=edx, b=0x800u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5a93a8: mov dword ptr [esi - 4], edx
  W32((uint32_t)(esi+0xfffffffcu),edx);
  // 0x5a93ab: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5a93ac: cmp edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a93af: jl 0x5a9225
  if (((int32_t)fa<(int32_t)fb)) goto L_005a9225;
  // 0x5a93b5: mov edi, dword ptr [esp + 0x18]
  edi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5a93b9: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x5a93bb: sub ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5a93bd: sar ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5a93c0: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5a93c1: mov eax, 0x55555556
  eax=(uint32_t)(0x55555556u);
  // 0x5a93c6: imul ecx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ecx; eax=(uint32_t)p; edx=(uint32_t)((uint64_t)p>>32); cf=of=(p!=(int32_t)eax); }
  // 0x5a93c8: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x5a93ca: shr ecx, 0x1f
  { uint32_t n=0x1fu, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5a93cd: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x5a93cf: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5a93d1: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5a93d3: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5a93d4: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5a93d6: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5a93d9: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5a93db: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5a93df: mov dword ptr [edi], ecx
  W32((uint32_t)(edi),ecx);
  // 0x5a93e1: mov dword ptr [edi + 4], eax
  W32((uint32_t)(edi+0x4u),eax);
  // 0x5a93e4: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5a93e5: mov dword ptr [edx], esi
  W32((uint32_t)(edx),esi);
  // 0x5a93e7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a93e8: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5a93e9: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5a93eb: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5a93ec: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005a9400(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5a9400: sub esp, 0x54
  { uint32_t a=esp, b=0x54u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a9403: call 0x466fd0
  esp-=4; W32(esp,0x5a9408u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00466fd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a9408: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5a940a: je 0x5a9595
  if ((fr==0)) goto L_005a9595;
  // 0x5a9410: call 0x466fc0
  esp-=4; W32(esp,0x5a9415u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00466fc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5a9415: fst dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1));
  // 0x5a9419: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a941f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a9421: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a9424: jp 0x5a942f
  if (pf) goto L_005a942f;
  // 0x5a9426: call 0x467be0
  esp-=4; W32(esp,0x5a942bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00467be0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5a942b: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
L_005a942f:;
  // 0x5a942f: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5a9430: mov ebp, dword ptr [esp + 4]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5a9434: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5a9435: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5a9436: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5a9437: mov eax, 0xbcb1b0
  eax=(uint32_t)(0xbcb1b0u);
  // 0x5a943c: call 0x5a8880
  esp-=4; W32(esp,0x5a9441u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a8880(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a9441: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a9444: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5a9446: je 0x5a9473
  if ((fr==0)) goto L_005a9473;
  // 0x5a9448: fld dword ptr [0xbcb1d0]
  y1=((double)rt_f32(R32((uint32_t)(0xbcb1d0u))));
  // 0x5a944e: call 0x662c40
  esp-=4; W32(esp,0x5a9453u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a9453: mov ecx, dword ptr [0xbcb1c8]
  ecx=(uint32_t)(R32((uint32_t)(0xbcb1c8u)));
  // 0x5a9459: mov edx, 0xbcb1b8
  edx=(uint32_t)(0xbcb1b8u);
  // 0x5a945e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a945f: mov eax, dword ptr [0xbcb1cc]
  eax=(uint32_t)(R32((uint32_t)(0xbcb1ccu)));
  // 0x5a9464: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a9465: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a9466: mov eax, 0xbcb1b4
  eax=(uint32_t)(0xbcb1b4u);
  // 0x5a946b: call 0x5a8b10
  esp-=4; W32(esp,0x5a9470u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a8b10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a9470: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005a9473:;
  // 0x5a9473: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x5a9477: fadd dword ptr [0x69774c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69774cu))); y1=y1+v; }
  // 0x5a947d: call 0x662c40
  esp-=4; W32(esp,0x5a9482u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a9482: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x5a9486: fild dword ptr [esp + 0xc]
  y1=((double)(int32_t)R32((uint32_t)(esp+0xcu)));
  // 0x5a948a: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5a948c: fst dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1));
  // 0x5a9490: fcomp dword ptr [0x712cfc]
  { double v=(double)rt_f32(R32((uint32_t)(0x712cfcu))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a9496: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a9498: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a949b: jne 0x5a94c7
  if ((fr!=0)) goto L_005a94c7;
  // 0x5a949d: cmp dword ptr [0xbcb1d4], edi
  { uint32_t a=R32((uint32_t)(0xbcb1d4u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a94a3: je 0x5a94c7
  if ((fa==fb)) goto L_005a94c7;
  // 0x5a94a5: push 0x712e48
  { uint32_t v=0x712e48u; esp-=4; W32(esp,v); }
  // 0x5a94aa: mov eax, 0x712f9c
  eax=(uint32_t)(0x712f9cu);
  // 0x5a94af: mov ecx, 0x712f8c
  ecx=(uint32_t)(0x712f8cu);
  // 0x5a94b4: mov edx, 0x712f7c
  edx=(uint32_t)(0x712f7cu);
  // 0x5a94b9: mov dword ptr [0xbcb1d4], edi
  W32((uint32_t)(0xbcb1d4u),edi);
  // 0x5a94bf: call 0x5a8d90
  esp-=4; W32(esp,0x5a94c4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a8d90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a94c4: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005a94c7:;
  // 0x5a94c7: mov eax, dword ptr [0xbcb1b0]
  eax=(uint32_t)(R32((uint32_t)(0xbcb1b0u)));
  // 0x5a94cc: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x5a94d0: lea esi, [eax + eax*2]
  esi=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x5a94d3: shl esi, 3
  { uint32_t n=0x3u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x5a94d6: fcomp dword ptr [esi + 0x712cfc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x712cfcu))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a94dc: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a94de: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a94e1: jne 0x5a9584
  if ((fr!=0)) goto L_005a9584;
  // 0x5a94e7: jmp 0x5a94f0
  goto L_005a94f0;
L_005a94f0:;
  // 0x5a94f0: mov edx, dword ptr [esi + 0x712d04]
  edx=(uint32_t)(R32((uint32_t)(esi+0x712d04u)));
  // 0x5a94f6: mov eax, dword ptr [esi + 0x712d08]
  eax=(uint32_t)(R32((uint32_t)(esi+0x712d08u)));
  // 0x5a94fc: mov ecx, dword ptr [esi + 0x712d0c]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x712d0cu)));
  // 0x5a9502: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x5a9506: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x5a950a: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x5a950e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a950f: lea eax, [esp + 0x34]
  eax=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x5a9513: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a9514: mov dword ptr [esp + 0x2c], 0xe
  W32((uint32_t)(esp+0x2cu),0xeu);
  // 0x5a951c: mov dword ptr [esp + 0x30], edi
  W32((uint32_t)(esp+0x30u),edi);
  // 0x5a9520: mov dword ptr [esp + 0x34], edi
  W32((uint32_t)(esp+0x34u),edi);
  // 0x5a9524: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x5a9528: mov dword ptr [esp + 0x24], 0x3f800000
  W32((uint32_t)(esp+0x24u),0x3f800000u);
  // 0x5a9530: call 0x678050
  esp-=4; W32(esp,0x5a9535u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a9535: mov ecx, dword ptr [esi + 0x712d00]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x712d00u)));
  // 0x5a953b: mov edx, dword ptr [esi + 0x712cf8]
  edx=(uint32_t)(R32((uint32_t)(esi+0x712cf8u)));
  // 0x5a9541: lea eax, [esp + 0x28]
  eax=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x5a9545: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a9546: mov dword ptr [esp + 0x5c], 0
  W32((uint32_t)(esp+0x5cu),0x0u);
  // 0x5a954e: mov dword ptr [esp + 0x60], ecx
  W32((uint32_t)(esp+0x60u),ecx);
  // 0x5a9552: mov dword ptr [esp + 0x64], edx
  W32((uint32_t)(esp+0x64u),edx);
  // 0x5a9556: call 0x4e9960
  esp-=4; W32(esp,0x5a955bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004e9960(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a955b: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5a955f: mov eax, dword ptr [0xbcb1b0]
  eax=(uint32_t)(R32((uint32_t)(0xbcb1b0u)));
  // 0x5a9564: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a9567: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5a9568: lea esi, [eax + eax*2]
  esi=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x5a956b: shl esi, 3
  { uint32_t n=0x3u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x5a956e: fcomp dword ptr [esi + 0x712cfc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x712cfcu))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a9574: mov dword ptr [0xbcb1b0], eax
  W32((uint32_t)(0xbcb1b0u),eax);
  // 0x5a9579: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a957b: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a957e: je 0x5a94f0
  if ((fr==0)) goto L_005a94f0;
L_005a9584:;
  // 0x5a9584: push 0x712b70
  { uint32_t v=0x712b70u; esp-=4; W32(esp,v); }
  // 0x5a9589: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5a958a: call 0x5ea0e0
  esp-=4; W32(esp,0x5a958fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ea0e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a958f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a9592: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5a9593: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a9594: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
L_005a9595:;
  // 0x5a9595: add esp, 0x54
  { uint32_t a=esp, b=0x54u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a9598: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005a95a0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5a95a0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5a95a1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x5a95a3: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x5a95a6: sub esp, 0xd4
  { uint32_t a=esp, b=0xd4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a95ac: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5a95ad: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5a95ae: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5a95af: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5a95b1: lea eax, [esp + 0xa0]
  eax=(uint32_t)((uint32_t)(esp+0xa0u));
  // 0x5a95b8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a95b9: call 0x43ad50
  esp-=4; W32(esp,0x5a95beu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043ad50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a95be: lea ecx, [esp + 0x64]
  ecx=(uint32_t)((uint32_t)(esp+0x64u));
  // 0x5a95c2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a95c3: call 0x43ad90
  esp-=4; W32(esp,0x5a95c8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043ad90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a95c8: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5a95cb: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a95ce: mov ebx, 5
  ebx=(uint32_t)(0x5u);
  // 0x5a95d3: add edx, 0x10
  { uint32_t a=edx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5a95d6: lea esi, [edi + 0x18]
  esi=(uint32_t)((uint32_t)(edi+0x18u));
  // 0x5a95d9: mov dword ptr [esp + 0x18], ebx
  W32((uint32_t)(esp+0x18u),ebx);
  // 0x5a95dd: mov dword ptr [esp + 0x1c], edx
  W32((uint32_t)(esp+0x1cu),edx);
L_005a95e1:;
  // 0x5a95e1: fild dword ptr [esp + 0x18]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x18u)));
  // 0x5a95e5: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5a95e9: mov eax, 0x3f800000
  eax=(uint32_t)(0x3f800000u);
  // 0x5a95ee: mov dword ptr [esi - 0x10], eax
  W32((uint32_t)(esi+0xfffffff0u),eax);
  // 0x5a95f1: fmul dword ptr [0x694574]
  { double v=(double)rt_f32(R32((uint32_t)(0x694574u))); y1=y1*v; }
  // 0x5a95f7: mov dword ptr [esi + 0x10], eax
  W32((uint32_t)(esi+0x10u),eax);
  // 0x5a95fa: lea eax, [esp + 0xa0]
  eax=(uint32_t)((uint32_t)(esp+0xa0u));
  // 0x5a9601: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a9602: fadd dword ptr [0x68f030]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f030u))); y1=y1+v; }
  // 0x5a9608: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a9609: lea edx, [esp + 0x38]
  edx=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x5a960d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a960e: fst dword ptr [esi - 0x14]
  W32((uint32_t)(esi+0xffffffecu), rt_u32f((float)y1));
  // 0x5a9611: mov dword ptr [edi], 0x3f600000
  W32((uint32_t)(edi),0x3f600000u);
  // 0x5a9617: fstp dword ptr [esi + 0xc]
  W32((uint32_t)(esi+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x5a961a: mov dword ptr [esi + 8], 0x3f700000
  W32((uint32_t)(esi+0x8u),0x3f700000u);
  // 0x5a9621: call 0x62ade0
  esp-=4; W32(esp,0x5a9626u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a9626: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x5a9629: fld dword ptr [eax + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x24u))));
  // 0x5a962c: lea ecx, [esp + 0x60]
  ecx=(uint32_t)((uint32_t)(esp+0x60u));
  // 0x5a9630: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x5a9636: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a9637: lea edx, [esp + 0x34]
  edx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x5a963b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a963c: fsubr dword ptr [esp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x38u))); y1=v-y1; }
  // 0x5a9640: lea eax, [esp + 0x28]
  eax=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x5a9644: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a9645: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x5a9649: call 0x62ade0
  esp-=4; W32(esp,0x5a964eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a964e: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x5a9654: lea edx, [esp + 0x20]
  edx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x5a9658: fdiv dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y1=y1/v; }
  // 0x5a965c: lea eax, [esp + 0x20]
  eax=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x5a9660: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x5a9664: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5a9668: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a9669: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a966a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a966b: call 0x6780d0
  esp-=4; W32(esp,0x5a9670u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006780d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a9670: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x5a9674: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y1=y1*v; }
  // 0x5a967a: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a967d: fld dword ptr [esp + 0x24]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x5a9681: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y2=y2*v; }
  // 0x5a9687: fstp dword ptr [esp + 0x54]
  W32((uint32_t)(esp+0x54u), rt_u32f((float)y2)); (void)0;
  // 0x5a968b: fld dword ptr [esp + 0x28]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x5a968f: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y2=y2*v; }
  // 0x5a9695: fstp dword ptr [esp + 0x58]
  W32((uint32_t)(esp+0x58u), rt_u32f((float)y2)); (void)0;
  // 0x5a9699: fld dword ptr [esp + 0x2c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x5a969d: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y2=y2*v; }
  // 0x5a96a3: fstp dword ptr [esp + 0x5c]
  W32((uint32_t)(esp+0x5cu), rt_u32f((float)y2)); (void)0;
  // 0x5a96a7: call 0x662c40
  esp-=4; W32(esp,0x5a96acu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a96ac: fld dword ptr [esp + 0x54]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x54u))));
  // 0x5a96b0: mov dword ptr [esi - 8], eax
  W32((uint32_t)(esi+0xfffffff8u),eax);
  // 0x5a96b3: call 0x662c40
  esp-=4; W32(esp,0x5a96b8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a96b8: fld dword ptr [esp + 0x58]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x58u))));
  // 0x5a96bc: mov dword ptr [esi - 4], eax
  W32((uint32_t)(esi+0xfffffffcu),eax);
  // 0x5a96bf: call 0x662c40
  esp-=4; W32(esp,0x5a96c4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a96c4: fld dword ptr [esp + 0x5c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x5cu))));
  // 0x5a96c8: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x5a96ca: call 0x662c40
  esp-=4; W32(esp,0x5a96cfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a96cf: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x5a96d3: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x5a96d6: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x5a96d9: lea edx, [esp + 0x60]
  edx=(uint32_t)((uint32_t)(esp+0x60u));
  // 0x5a96dd: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a96de: mov dword ptr [esi + 4], 0x800
  W32((uint32_t)(esi+0x4u),0x800u);
  // 0x5a96e5: fadd dword ptr [ecx + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x24u))); y1=y1+v; }
  // 0x5a96e8: lea eax, [esp + 0x34]
  eax=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x5a96ec: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a96ed: lea ecx, [esp + 0x28]
  ecx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x5a96f1: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x5a96f5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a96f6: call 0x62ade0
  esp-=4; W32(esp,0x5a96fbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a96fb: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5a96ff: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a9700: lea eax, [esp + 0x24]
  eax=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x5a9704: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a9705: lea ecx, [esp + 0x28]
  ecx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x5a9709: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a970a: call 0x6780d0
  esp-=4; W32(esp,0x5a970fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006780d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a970f: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x5a9713: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a9716: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y1=y1*v; }
  // 0x5a971c: fld dword ptr [esp + 0x24]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x5a9720: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y2=y2*v; }
  // 0x5a9726: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)y2)); (void)0;
  // 0x5a972a: fld dword ptr [esp + 0x28]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x5a972e: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y2=y2*v; }
  // 0x5a9734: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)y2)); (void)0;
  // 0x5a9738: fld dword ptr [esp + 0x2c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x5a973c: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y2=y2*v; }
  // 0x5a9742: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)y2)); (void)0;
  // 0x5a9746: call 0x662c40
  esp-=4; W32(esp,0x5a974bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a974b: fld dword ptr [esp + 0x44]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x5a974f: mov dword ptr [esi + 0x18], eax
  W32((uint32_t)(esi+0x18u),eax);
  // 0x5a9752: call 0x662c40
  esp-=4; W32(esp,0x5a9757u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a9757: fld dword ptr [esp + 0x48]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x48u))));
  // 0x5a975b: mov dword ptr [esi + 0x1c], eax
  W32((uint32_t)(esi+0x1cu),eax);
  // 0x5a975e: call 0x662c40
  esp-=4; W32(esp,0x5a9763u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a9763: fld dword ptr [esp + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4cu))));
  // 0x5a9767: mov dword ptr [esi + 0x20], eax
  W32((uint32_t)(esi+0x20u),eax);
  // 0x5a976a: call 0x662c40
  esp-=4; W32(esp,0x5a976fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a976f: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5a9773: mov dword ptr [esi + 0x24], eax
  W32((uint32_t)(esi+0x24u),eax);
  // 0x5a9776: mov dword ptr [esi + 0x24], 0x800
  W32((uint32_t)(esi+0x24u),0x800u);
  // 0x5a977d: add edi, 0x40
  { uint32_t a=edi, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5a9780: add esi, 0x40
  { uint32_t a=esi, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5a9783: dec ebx
  { uint32_t a=ebx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5a9784: add ecx, 0x30
  { uint32_t a=ecx, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5a9787: cmp ebx, -1
  { uint32_t a=ebx, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a978a: mov dword ptr [esp + 0x18], ebx
  W32((uint32_t)(esp+0x18u),ebx);
  // 0x5a978e: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x5a9792: jg 0x5a95e1
  if (((int32_t)fa>(int32_t)fb)) goto L_005a95e1;
  // 0x5a9798: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5a979a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5a979b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a979c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5a979d: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5a979f: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5a97a0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005a97b0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5a97b0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5a97b1: mov edi, dword ptr [esp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5a97b5: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5a97b8: call 0x466fd0
  esp-=4; W32(esp,0x5a97bdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00466fd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a97bd: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5a97bf: je 0x5a981d
  if ((fr==0)) goto L_005a981d;
  // 0x5a97c1: call 0x466fc0
  esp-=4; W32(esp,0x5a97c6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00466fc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5a97c6: fst dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1));
  // 0x5a97ca: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a97d0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a97d2: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a97d5: jp 0x5a97e0
  if (pf) goto L_005a97e0;
  // 0x5a97d7: call 0x467be0
  esp-=4; W32(esp,0x5a97dcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00467be0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5a97dc: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
L_005a97e0:;
  // 0x5a97e0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5a97e1: mov ebx, dword ptr [esp + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5a97e5: lea eax, [ebx + 0x10]
  eax=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x5a97e8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a97e9: call 0x43add0
  esp-=4; W32(esp,0x5a97eeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043add0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a97ee: mov al, byte ptr [ebx + 8]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx+0x8u)))&0xffu);
  // 0x5a97f1: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a97f4: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a97f6: jne 0x5a9802
  if ((fr!=0)) goto L_005a9802;
  // 0x5a97f8: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x5a97fa: call 0x5a8e10
  esp-=4; W32(esp,0x5a97ffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a8e10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a97ff: inc byte ptr [ebx + 8]
  { uint32_t r=(R8((uint32_t)(ebx+0x8u))+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebx+0x8u),r); }
L_005a9802:;
  // 0x5a9802: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5a9806: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a9807: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5a9808: call 0x5a90b0
  esp-=4; W32(esp,0x5a980du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a90b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a980d: call 0x5a9120
  esp-=4; W32(esp,0x5a9812u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a9120(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a9812: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5a9813: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5a9814: call 0x5a9180
  esp-=4; W32(esp,0x5a9819u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a9180(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a9819: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a981c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_005a981d:;
  // 0x5a981d: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5a9822: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5a9823: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005a9830(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5a9830: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a9831: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5a9832: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5a9833: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5a9834: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5a9836: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x5a9838: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5a983a: call 0x5f65d0
  esp-=4; W32(esp,0x5a983fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f65d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a983f: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5a9841: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x5a9843: mov esi, dword ptr [ebp]
  esi=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x5a9846: mov dword ptr [esi], 1
  W32((uint32_t)(esi),0x1u);
  // 0x5a984c: mov dword ptr [esi + 4], 0x40000000
  W32((uint32_t)(esi+0x4u),0x40000000u);
  // 0x5a9853: mov dword ptr [esi + 8], 0x1eee
  W32((uint32_t)(esi+0x8u),0x1eeeu);
  // 0x5a985a: mov dword ptr [esi + 0xc], edi
  W32((uint32_t)(esi+0xcu),edi);
  // 0x5a985d: mov dword ptr [esi + 0x10], 0xff001fff
  W32((uint32_t)(esi+0x10u),0xff001fffu);
  // 0x5a9864: mov dword ptr [esi + 0x14], 1
  W32((uint32_t)(esi+0x14u),0x1u);
  // 0x5a986b: mov dword ptr [esi + 0x18], 8
  W32((uint32_t)(esi+0x18u),0x8u);
  // 0x5a9872: mov dword ptr [esi + 0x1c], edi
  W32((uint32_t)(esi+0x1cu),edi);
  // 0x5a9875: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5a9878: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5a987b: mov dword ptr [esi], 0x44
  W32((uint32_t)(esi),0x44u);
  // 0x5a9881: mov dword ptr [esi + 4], edi
  W32((uint32_t)(esi+0x4u),edi);
  // 0x5a9884: mov dword ptr [esi + 8], 0x42
  W32((uint32_t)(esi+0x8u),0x42u);
  // 0x5a988b: mov dword ptr [esi + 0xc], edi
  W32((uint32_t)(esi+0xcu),edi);
  // 0x5a988e: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5a9891: mov dword ptr [esi], 0x50002
  W32((uint32_t)(esi),0x50002u);
  // 0x5a9897: mov dword ptr [esi + 4], edi
  W32((uint32_t)(esi+0x4u),edi);
  // 0x5a989a: mov dword ptr [esi + 8], 0x47
  W32((uint32_t)(esi+0x8u),0x47u);
  // 0x5a98a1: mov dword ptr [esi + 0xc], edi
  W32((uint32_t)(esi+0xcu),edi);
  // 0x5a98a4: movzx eax, byte ptr [ebx + 0x28]
  eax=(uint32_t)(R8((uint32_t)(ebx+0x28u)));
  // 0x5a98a8: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x5a98ac: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a98af: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5a98b2: fild dword ptr [esp + 0xc]
  y1=((double)(int32_t)R32((uint32_t)(esp+0xcu)));
  // 0x5a98b6: fmul dword ptr [0x68ecf8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf8u))); y1=y1*v; }
  // 0x5a98bc: fcom dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); rt_fcom(c, y1, v);  }
  // 0x5a98c2: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5a98c4: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a98c7: jne 0x5a98d1
  if ((fr!=0)) goto L_005a98d1;
  // 0x5a98c9: fstp st(0)
  y1=y1; (void)0;
  // 0x5a98cb: fld dword ptr [0x69026c]
  y1=((double)rt_f32(R32((uint32_t)(0x69026cu))));
L_005a98d1:;
  // 0x5a98d1: mov dword ptr [esi], 0x64
  W32((uint32_t)(esi),0x64u);
  // 0x5a98d7: call 0x662c40
  esp-=4; W32(esp,0x5a98dcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a98dc: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5a98e0: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x5a98e3: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x5a98e6: movzx ecx, byte ptr [ebx + 0x28]
  ecx=(uint32_t)(R8((uint32_t)(ebx+0x28u)));
  // 0x5a98ea: mov dword ptr [esi + 0xc], ecx
  W32((uint32_t)(esi+0xcu),ecx);
  // 0x5a98ed: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5a98f0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5a98f1: lea eax, [esi + 0x10]
  eax=(uint32_t)((uint32_t)(esi+0x10u));
  // 0x5a98f4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a98f5: mov dword ptr [esi], 0x8000
  W32((uint32_t)(esi),0x8000u);
  // 0x5a98fb: mov dword ptr [esi + 4], 0x402e4000
  W32((uint32_t)(esi+0x4u),0x402e4000u);
  // 0x5a9902: mov dword ptr [esi + 8], 0x4242
  W32((uint32_t)(esi+0x8u),0x4242u);
  // 0x5a9909: mov dword ptr [esi + 0xc], edi
  W32((uint32_t)(esi+0xcu),edi);
  // 0x5a990c: call 0x5a95a0
  esp-=4; W32(esp,0x5a9911u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a95a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a9911: mov edi, dword ptr [esi]
  edi=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5a9913: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x5a9915: sub eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5a9917: sar eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5a991a: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a991d: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5a991e: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5a991f: and edx, 3
  { uint32_t r=edx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5a9922: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5a9924: sar eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5a9927: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5a9928: or edi, eax
  { uint32_t r=edi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5a992a: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5a992d: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x5a992f: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5a9931: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5a9932: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x5a9935: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a9936: mov dword ptr [ebp], ecx
  W32((uint32_t)(ebp),ecx);
  // 0x5a9939: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5a993a: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5a993b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005a9940(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5a9940: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5a9941: mov ebx, dword ptr [esp + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5a9945: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5a9946: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5a994a: mov al, byte ptr [esi + 8]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x8u)))&0xffu);
  // 0x5a994d: add ebx, 0x10
  { uint32_t a=ebx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5a9950: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a9952: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5a9953: je 0x5a996f
  if ((fr==0)) goto L_005a996f;
  // 0x5a9955: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5a9956: call 0x5a8c20
  esp-=4; W32(esp,0x5a995bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005a8c20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a995b: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a995e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5a995f: call 0x5a9830
  esp-=4; W32(esp,0x5a9964u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005a9830(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a9964: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a9967: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a9968: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5a996d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5a996e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005a996f:;
  // 0x5a996f: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5a9971: call 0x5a8b60
  esp-=4; W32(esp,0x5a9976u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005a8b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a9976: mov al, byte ptr [esi + 8]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x8u)))&0xffu);
  // 0x5a9979: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a997c: inc al
  { uint32_t r=((eax&0xffu)+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5a997e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5a997f: mov byte ptr [esi + 8], al
  W8((uint32_t)(esi+0x8u),(eax&0xffu));
  // 0x5a9982: call 0x5a9830
  esp-=4; W32(esp,0x5a9987u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005a9830(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a9987: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a998a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a998b: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5a9990: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5a9991: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005a9a10(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5a9a10: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5a9a11: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x5a9a13: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x5a9a16: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a9a19: fld dword ptr [eax]
  y1=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x5a9a1b: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y1=y1*v; }
  // 0x5a9a21: fld dword ptr [eax + 4]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x5a9a24: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y2=y2*v; }
  // 0x5a9a2a: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y2)); (void)0;
  // 0x5a9a2e: fld dword ptr [eax + 8]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x5a9a31: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y2=y2*v; }
  // 0x5a9a37: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x5a9a3b: fld dword ptr [eax + 0xc]
  y2=((double)rt_f32(R32((uint32_t)(eax+0xcu))));
  // 0x5a9a3e: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y2=y2*v; }
  // 0x5a9a44: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y2)); (void)0;
  // 0x5a9a48: call 0x662c40
  esp-=4; W32(esp,0x5a9a4du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a9a4d: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x5a9a51: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x5a9a53: call 0x662c40
  esp-=4; W32(esp,0x5a9a58u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a9a58: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x5a9a5c: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x5a9a5f: call 0x662c40
  esp-=4; W32(esp,0x5a9a64u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a9a64: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x5a9a68: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x5a9a6b: call 0x662c40
  esp-=4; W32(esp,0x5a9a70u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a9a70: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
  // 0x5a9a73: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5a9a75: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5a9a76: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005a9a80(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5a9a80: sub esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a9a83: mov edx, dword ptr [esp + 0x4c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x5a9a87: mov ecx, dword ptr [esp + 0x48]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x5a9a8b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5a9a8d: mov dword ptr [esp + 8], eax
  W32((uint32_t)(esp+0x8u),eax);
  // 0x5a9a91: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x5a9a95: mov eax, dword ptr [esp + 0x44]
  eax=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x5a9a99: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x5a9a9d: mov dl, byte ptr [esp + 0x58]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x58u)))&0xffu);
  // 0x5a9aa1: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x5a9aa5: mov eax, dword ptr [esp + 0x50]
  eax=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x5a9aa9: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x5a9aad: mov cl, byte ptr [esp + 0x54]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x54u)))&0xffu);
  // 0x5a9ab1: mov byte ptr [esp + 0x21], dl
  W8((uint32_t)(esp+0x21u),(edx&0xffu));
  // 0x5a9ab5: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x5a9ab9: mov al, byte ptr [esp + 0x5c]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x5cu)))&0xffu);
  // 0x5a9abd: mov byte ptr [esp + 0x20], cl
  W8((uint32_t)(esp+0x20u),(ecx&0xffu));
  // 0x5a9ac1: mov ecx, dword ptr [esp + 0x60]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x60u)));
  // 0x5a9ac5: lea edx, [esp]
  edx=(uint32_t)((uint32_t)(esp));
  // 0x5a9ac9: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a9aca: mov dword ptr [esp + 8], 0x30
  W32((uint32_t)(esp+0x8u),0x30u);
  // 0x5a9ad2: mov byte ptr [esp + 0x26], al
  W8((uint32_t)(esp+0x26u),(eax&0xffu));
  // 0x5a9ad6: mov dword ptr [esp + 0x28], ecx
  W32((uint32_t)(esp+0x28u),ecx);
  // 0x5a9ada: call 0x4e9960
  esp-=4; W32(esp,0x5a9adfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004e9960(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a9adf: add esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a9ae2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005a9b50(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5a9b50: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5a9b52: mov dword ptr [eax + 0xc], ecx
  W32((uint32_t)(eax+0xcu),ecx);
  // 0x5a9b55: mov dword ptr [eax + 0x14], ecx
  W32((uint32_t)(eax+0x14u),ecx);
  // 0x5a9b58: mov dword ptr [eax + 0x10], ecx
  W32((uint32_t)(eax+0x10u),ecx);
  // 0x5a9b5b: mov ecx, 0x3f800000
  ecx=(uint32_t)(0x3f800000u);
  // 0x5a9b60: mov dword ptr [eax + 0x18], ecx
  W32((uint32_t)(eax+0x18u),ecx);
  // 0x5a9b63: mov dword ptr [eax + 0x28], ecx
  W32((uint32_t)(eax+0x28u),ecx);
  // 0x5a9b66: mov dword ptr [eax + 0x2c], ecx
  W32((uint32_t)(eax+0x2cu),ecx);
  // 0x5a9b69: mov dword ptr [eax + 0x3c], ecx
  W32((uint32_t)(eax+0x3cu),ecx);
  // 0x5a9b6c: mov dword ptr [eax + 0x40], ecx
  W32((uint32_t)(eax+0x40u),ecx);
  // 0x5a9b6f: mov dword ptr [eax + 0x50], ecx
  W32((uint32_t)(eax+0x50u),ecx);
  // 0x5a9b72: mov dword ptr [eax + 0x54], ecx
  W32((uint32_t)(eax+0x54u),ecx);
  // 0x5a9b75: mov dword ptr [eax + 0x64], ecx
  W32((uint32_t)(eax+0x64u),ecx);
  // 0x5a9b78: mov dword ptr [eax + 0x68], ecx
  W32((uint32_t)(eax+0x68u),ecx);
  // 0x5a9b7b: mov dword ptr [eax + 0x78], ecx
  W32((uint32_t)(eax+0x78u),ecx);
  // 0x5a9b7e: mov dword ptr [eax + 0x7c], ecx
  W32((uint32_t)(eax+0x7cu),ecx);
  // 0x5a9b81: mov dword ptr [eax + 0x8c], ecx
  W32((uint32_t)(eax+0x8cu),ecx);
  // 0x5a9b87: mov dword ptr [eax + 0x90], ecx
  W32((uint32_t)(eax+0x90u),ecx);
  // 0x5a9b8d: mov dword ptr [eax + 0xa0], ecx
  W32((uint32_t)(eax+0xa0u),ecx);
  // 0x5a9b93: mov dword ptr [eax + 0xa4], ecx
  W32((uint32_t)(eax+0xa4u),ecx);
  // 0x5a9b99: mov dword ptr [eax + 0xb4], ecx
  W32((uint32_t)(eax+0xb4u),ecx);
  // 0x5a9b9f: mov dword ptr [eax + 0xb8], ecx
  W32((uint32_t)(eax+0xb8u),ecx);
  // 0x5a9ba5: mov dword ptr [eax + 0xc8], ecx
  W32((uint32_t)(eax+0xc8u),ecx);
  // 0x5a9bab: mov dword ptr [eax + 0xcc], ecx
  W32((uint32_t)(eax+0xccu),ecx);
  // 0x5a9bb1: mov dword ptr [eax + 0xdc], ecx
  W32((uint32_t)(eax+0xdcu),ecx);
  // 0x5a9bb7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005a9bd0(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5a9bd0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5a9bd1: mov ebp, dword ptr [esp + 8]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5a9bd5: fld dword ptr [ebp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xcu))));
  // 0x5a9bd8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5a9bd9: fcomp dword ptr [ebx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a9bdc: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5a9bdd: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a9bdf: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a9be2: jp 0x5a9c0f
  if (pf) goto L_005a9c0f;
  // 0x5a9be4: fld dword ptr [ebp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xcu))));
  // 0x5a9be7: fdiv dword ptr [ebx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x8u))); y1=y1/v; }
  // 0x5a9bea: fstp dword ptr [ebp + 0x14]
  W32((uint32_t)(ebp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x5a9bed: call 0x60d8e0
  esp-=4; W32(esp,0x5a9bf2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5a9bf2: fadd dword ptr [ebp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xcu))); y1=y1+v; }
  // 0x5a9bf5: fcomp dword ptr [ebx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a9bf8: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a9bfa: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a9bfd: jne 0x5a9c07
  if ((fr!=0)) goto L_005a9c07;
  // 0x5a9bff: fld dword ptr [ebp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x14u))));
  // 0x5a9c02: fchs 
  y1=-y1;
  // 0x5a9c04: fstp dword ptr [ebp + 0x14]
  W32((uint32_t)(ebp+0x14u), rt_u32f((float)y1)); (void)0;
L_005a9c07:;
  // 0x5a9c07: fld dword ptr [ebp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xcu))));
  // 0x5a9c0a: fdiv dword ptr [ebx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x8u))); y1=y1/v; }
  // 0x5a9c0d: jmp 0x5a9c3b
  goto L_005a9c3b;
L_005a9c0f:;
  // 0x5a9c0f: call 0x60d8e0
  esp-=4; W32(esp,0x5a9c14u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5a9c14: fld dword ptr [0x71322c]
  y2=((double)rt_f32(R32((uint32_t)(0x71322cu))));
  // 0x5a9c1a: fmul dword ptr [ebp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x14u))); y2=y2*v; }
  // 0x5a9c1d: fld dword ptr [0x713230]
  y3=((double)rt_f32(R32((uint32_t)(0x713230u))));
  // 0x5a9c23: fmul dword ptr [ebp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x10u))); y3=y3*v; }
  // 0x5a9c26: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x5a9c28: fmulp st(1)
  y1=y1*y2; (void)0;
  // 0x5a9c2a: fsubr dword ptr [ebp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x14u))); y1=v-y1; }
  // 0x5a9c2d: fstp dword ptr [ebp + 0x14]
  W32((uint32_t)(ebp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x5a9c30: call 0x60d8e0
  esp-=4; W32(esp,0x5a9c35u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5a9c35: fmul dword ptr [ebp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x14u))); y1=y1*v; }
  // 0x5a9c38: fadd dword ptr [ebp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x10u))); y1=y1+v; }
L_005a9c3b:;
  // 0x5a9c3b: fstp dword ptr [ebp + 0x10]
  W32((uint32_t)(ebp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x5a9c3e: mov edi, 0x712fbc
  edi=(uint32_t)(0x712fbcu);
  // 0x5a9c43: lea esi, [ebp + 0x1c]
  esi=(uint32_t)((uint32_t)(ebp+0x1cu));
L_005a9c46:;
  // 0x5a9c46: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x5a9c49: fld dword ptr [edi - 0xc]
  y1=((double)rt_f32(R32((uint32_t)(edi+0xfffffff4u))));
  // 0x5a9c4c: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y1=y1+v; }
  // 0x5a9c4e: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x5a9c50: mov ecx, dword ptr [ebx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x5a9c53: fld dword ptr [edi]
  y1=((double)rt_f32(R32((uint32_t)(edi))));
  // 0x5a9c55: fmul dword ptr [ebp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x10u))); y1=y1*v; }
  // 0x5a9c58: fadd dword ptr [edi - 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0xfffffff8u))); y1=y1+v; }
  // 0x5a9c5b: fadd dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y1=y1+v; }
  // 0x5a9c5e: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x5a9c61: mov edx, dword ptr [ebx + 4]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x5a9c64: fld dword ptr [edi - 4]
  y1=((double)rt_f32(R32((uint32_t)(edi+0xfffffffcu))));
  // 0x5a9c67: fadd dword ptr [edx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x8u))); y1=y1+v; }
  // 0x5a9c6a: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x5a9c6d: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5a9c6f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a9c70: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5a9c71: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5a9c72: call 0x62ade0
  esp-=4; W32(esp,0x5a9c77u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a9c77: fld dword ptr [edi + 4]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x4u))));
  // 0x5a9c7a: fmul dword ptr [ebp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x10u))); y1=y1*v; }
  // 0x5a9c7d: add edi, 0x1c
  { uint32_t a=edi, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5a9c80: add esi, 0x14
  { uint32_t a=esi, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5a9c83: cmp edi, 0x7130d4
  { uint32_t a=edi, b=0x7130d4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a9c89: fadd dword ptr [esi - 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xfffffff0u))); y1=y1+v; }
  // 0x5a9c8c: fstp dword ptr [esi - 0x10]
  W32((uint32_t)(esi+0xfffffff0u), rt_u32f((float)y1)); (void)0;
  // 0x5a9c8f: jl 0x5a9c46
  if (((int32_t)fa<(int32_t)fb)) goto L_005a9c46;
  // 0x5a9c91: call 0x60d8e0
  esp-=4; W32(esp,0x5a9c96u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5a9c96: fadd dword ptr [ebp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xcu))); y1=y1+v; }
  // 0x5a9c99: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5a9c9a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a9c9b: fstp dword ptr [ebp + 0xc]
  W32((uint32_t)(ebp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x5a9c9e: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5a9c9f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005a9ca0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5a9ca0: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a9ca3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5a9ca4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5a9ca5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5a9ca6: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x5a9ca8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5a9ca9: mov dword ptr [esp + 0x10], esi
  W32((uint32_t)(esp+0x10u),esi);
  // 0x5a9cad: mov dword ptr [esi], 0x800a
  W32((uint32_t)(esi),0x800au);
  // 0x5a9cb3: mov dword ptr [esi + 4], 0x202e4000
  W32((uint32_t)(esi+0x4u),0x202e4000u);
  // 0x5a9cba: mov dword ptr [esi + 8], 0x42
  W32((uint32_t)(esi+0x8u),0x42u);
  // 0x5a9cc1: mov dword ptr [esi + 0xc], 0
  W32((uint32_t)(esi+0xcu),0x0u);
  // 0x5a9cc8: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5a9ccb: lea ebp, [eax + 0x900]
  ebp=(uint32_t)((uint32_t)(eax+0x900u));
  // 0x5a9cd1: mov edi, 0x712fc8
  edi=(uint32_t)(0x712fc8u);
  // 0x5a9cd6: lea ebx, [eax + 0x1c]
  ebx=(uint32_t)((uint32_t)(eax+0x1cu));
  // 0x5a9cd9: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_005a9ce0:;
  // 0x5a9ce0: mov eax, dword ptr [edi - 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0xfffffffcu)));
  // 0x5a9ce3: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5a9ce4: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x5a9ce6: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5a9ce8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5a9ce9: lea edx, [esp + 0x1c]
  edx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x5a9ced: mov dword ptr [esi + 4], ecx
  W32((uint32_t)(esi+0x4u),ecx);
  // 0x5a9cf0: mov dword ptr [esi + 8], 0x3f800000
  W32((uint32_t)(esi+0x8u),0x3f800000u);
  // 0x5a9cf7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a9cf8: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5a9cfb: call 0x62ade0
  esp-=4; W32(esp,0x5a9d00u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a9d00: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x5a9d04: fcomp dword ptr [0x68efe0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efe0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a9d0a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a9d0c: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a9d0f: jnp 0x5a9dbd
  if (!pf) goto L_005a9dbd;
  // 0x5a9d15: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x5a9d19: fcomp dword ptr [0x68efe0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efe0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a9d1f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a9d21: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a9d24: jnp 0x5a9dbd
  if (!pf) goto L_005a9dbd;
  // 0x5a9d2a: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x5a9d30: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a9d31: fdiv dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1/v; }
  // 0x5a9d35: lea eax, [esp + 0x18]
  eax=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x5a9d39: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x5a9d3d: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5a9d40: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a9d41: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a9d42: call 0x6780d0
  esp-=4; W32(esp,0x5a9d47u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006780d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a9d47: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x5a9d4b: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a9d51: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a9d54: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a9d56: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a9d59: jnp 0x5a9dbd
  if (!pf) goto L_005a9dbd;
  // 0x5a9d5b: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x5a9d5f: fcomp dword ptr [0x691db0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691db0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a9d65: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a9d67: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a9d6a: je 0x5a9dbd
  if ((fr==0)) goto L_005a9dbd;
  // 0x5a9d6c: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5a9d70: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a9d76: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a9d78: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a9d7b: jnp 0x5a9dbd
  if (!pf) goto L_005a9dbd;
  // 0x5a9d7d: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5a9d81: fcomp dword ptr [0x691db0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691db0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a9d87: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a9d89: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a9d8c: je 0x5a9dbd
  if ((fr==0)) goto L_005a9dbd;
  // 0x5a9d8e: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x5a9d92: call 0x5a9a10
  esp-=4; W32(esp,0x5a9d97u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a9a10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a9d97: mov dword ptr [esi + 0xc], 0x800
  W32((uint32_t)(esi+0xcu),0x800u);
  // 0x5a9d9e: add edi, 0x1c
  { uint32_t a=edi, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5a9da1: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5a9da4: add ebx, 0x14
  { uint32_t a=ebx, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5a9da7: cmp edi, 0x7130e0
  { uint32_t a=edi, b=0x7130e0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a9dad: jl 0x5a9ce0
  if (((int32_t)fa<(int32_t)fb)) goto L_005a9ce0;
  // 0x5a9db3: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5a9db4: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5a9db6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a9db7: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5a9db8: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5a9db9: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a9dbc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005a9dbd:;
  // 0x5a9dbd: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5a9dc1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5a9dc2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a9dc3: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5a9dc4: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5a9dc5: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a9dc8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005a9dd0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5a9dd0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5a9dd1: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5a9dd3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5a9dd4: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
L_005a9dd6:;
  // 0x5a9dd6: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x5a9dd8: imul eax, eax, 0x2c
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x2cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x5a9ddb: mov edi, edx
  edi=(uint32_t)(edx);
  // 0x5a9ddd: sub edi, esi
  { uint32_t a=edi, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5a9ddf: lea eax, [eax + ecx + 0xe0]
  eax=(uint32_t)((uint32_t)(eax+ecx+0xe0u));
  // 0x5a9de6: je 0x5a9dfd
  if ((fa==fb)) goto L_005a9dfd;
  // 0x5a9de8: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5a9de9: jne 0x5a9dfd
  if (!zf) goto L_005a9dfd;
  // 0x5a9deb: mov dword ptr [eax + 0x20], 0xbdb851ec
  W32((uint32_t)(eax+0x20u),0xbdb851ecu);
  // 0x5a9df2: fld dword ptr [ebx + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x14u))));
  // 0x5a9df5: fmul dword ptr [0x68ec00]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ec00u))); y1=y1*v; }
  // 0x5a9dfb: jmp 0x5a9e09
  goto L_005a9e09;
L_005a9dfd:;
  // 0x5a9dfd: mov dword ptr [eax + 0x20], esi
  W32((uint32_t)(eax+0x20u),esi);
  // 0x5a9e00: fld dword ptr [ebx + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x14u))));
  // 0x5a9e03: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
L_005a9e09:;
  // 0x5a9e09: fstp dword ptr [eax + 0x28]
  W32((uint32_t)(eax+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x5a9e0c: mov dword ptr [eax + 0x24], esi
  W32((uint32_t)(eax+0x24u),esi);
  // 0x5a9e0f: fld dword ptr [ecx + 0xbc]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0xbcu))));
  // 0x5a9e15: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5a9e16: cmp edx, 2
  { uint32_t a=edx, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a9e19: fadd dword ptr [ecx + 0xd0]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xd0u))); y1=y1+v; }
  // 0x5a9e1f: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x5a9e25: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y1)); (void)0;
  // 0x5a9e27: fld dword ptr [ecx + 0xd4]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0xd4u))));
  // 0x5a9e2d: fadd dword ptr [ecx + 0xc0]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xc0u))); y1=y1+v; }
  // 0x5a9e33: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x5a9e39: fsub dword ptr [eax + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x28u))); y1=y1-v; }
  // 0x5a9e3c: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x5a9e3f: fld dword ptr [ecx + 0xc4]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0xc4u))));
  // 0x5a9e45: fadd dword ptr [ecx + 0xd8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xd8u))); y1=y1+v; }
  // 0x5a9e4b: mov dword ptr [eax + 0xc], 0x3f800000
  W32((uint32_t)(eax+0xcu),0x3f800000u);
  // 0x5a9e52: mov dword ptr [eax + 0x18], esi
  W32((uint32_t)(eax+0x18u),esi);
  // 0x5a9e55: mov dword ptr [eax + 0x14], esi
  W32((uint32_t)(eax+0x14u),esi);
  // 0x5a9e58: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x5a9e5e: mov dword ptr [eax + 0x10], esi
  W32((uint32_t)(eax+0x10u),esi);
  // 0x5a9e61: mov dword ptr [eax + 0x1c], esi
  W32((uint32_t)(eax+0x1cu),esi);
  // 0x5a9e64: fstp dword ptr [eax + 8]
  W32((uint32_t)(eax+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x5a9e67: jl 0x5a9dd6
  if (((int32_t)fa<(int32_t)fb)) goto L_005a9dd6;
  // 0x5a9e6d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5a9e6e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a9e6f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005a9e70(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5a9e70: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5a9e71: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5a9e72: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5a9e74: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5a9e75: add esi, 0x100
  { uint32_t a=esi, b=0x100u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5a9e7b: mov ebp, 2
  ebp=(uint32_t)(0x2u);
  // 0x5a9e80: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_005a9e82:;
  // 0x5a9e82: call 0x60d8e0
  esp-=4; W32(esp,0x5a9e87u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5a9e87: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1+v; }
  // 0x5a9e89: fst dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1));
  // 0x5a9e8b: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a9e91: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a9e93: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a9e96: jnp 0x5a9f1c
  if (!pf) goto L_005a9f1c;
  // 0x5a9e9c: cmp dword ptr [esi + 4], edi
  { uint32_t a=R32((uint32_t)(esi+0x4u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a9e9f: jne 0x5a9eae
  if ((fa!=fb)) goto L_005a9eae;
  // 0x5a9ea1: call 0x60d8e0
  esp-=4; W32(esp,0x5a9ea6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5a9ea6: fmul dword ptr [0x697774]
  { double v=(double)rt_f32(R32((uint32_t)(0x697774u))); y1=y1*v; }
  // 0x5a9eac: jmp 0x5a9eb9
  goto L_005a9eb9;
L_005a9eae:;
  // 0x5a9eae: call 0x60d8e0
  esp-=4; W32(esp,0x5a9eb3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5a9eb3: fmul dword ptr [0x697770]
  { double v=(double)rt_f32(R32((uint32_t)(0x697770u))); y1=y1*v; }
L_005a9eb9:;
  // 0x5a9eb9: fadd dword ptr [esi - 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xfffffff4u))); y1=y1+v; }
  // 0x5a9ebc: fstp dword ptr [esi - 0xc]
  W32((uint32_t)(esi+0xfffffff4u), rt_u32f((float)y1)); (void)0;
  // 0x5a9ebf: fld dword ptr [esi - 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xfffffff4u))));
  // 0x5a9ec2: fcomp dword ptr [0x694c04]
  { double v=(double)rt_f32(R32((uint32_t)(0x694c04u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a9ec8: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a9eca: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a9ecd: jne 0x5a9ed6
  if ((fr!=0)) goto L_005a9ed6;
  // 0x5a9ecf: mov dword ptr [esi - 0xc], 0x44c80000
  W32((uint32_t)(esi+0xfffffff4u),0x44c80000u);
L_005a9ed6:;
  // 0x5a9ed6: call 0x60d8e0
  esp-=4; W32(esp,0x5a9edbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5a9edb: fmul dword ptr [esi - 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xfffffff0u))); y1=y1*v; }
  // 0x5a9ede: fadd dword ptr [esi - 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xffffffe0u))); y1=y1+v; }
  // 0x5a9ee1: fstp dword ptr [esi - 0x20]
  W32((uint32_t)(esi+0xffffffe0u), rt_u32f((float)y1)); (void)0;
  // 0x5a9ee4: call 0x60d8e0
  esp-=4; W32(esp,0x5a9ee9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5a9ee9: fmul dword ptr [esi - 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xfffffff4u))); y1=y1*v; }
  // 0x5a9eec: fadd dword ptr [esi - 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xffffffe4u))); y1=y1+v; }
  // 0x5a9eef: fstp dword ptr [esi - 0x1c]
  W32((uint32_t)(esi+0xffffffe4u), rt_u32f((float)y1)); (void)0;
  // 0x5a9ef2: call 0x60d8e0
  esp-=4; W32(esp,0x5a9ef7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5a9ef7: fmul dword ptr [esi - 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xfffffff8u))); y1=y1*v; }
  // 0x5a9efa: fadd dword ptr [esi - 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xffffffe8u))); y1=y1+v; }
  // 0x5a9efd: fstp dword ptr [esi - 0x18]
  W32((uint32_t)(esi+0xffffffe8u), rt_u32f((float)y1)); (void)0;
  // 0x5a9f00: fld dword ptr [esi - 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xffffffe4u))));
  // 0x5a9f03: fcomp dword ptr [ebx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0xcu))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a9f06: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a9f08: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a9f0b: jne 0x5a9f1c
  if ((fr!=0)) goto L_005a9f1c;
  // 0x5a9f0d: mov eax, dword ptr [ebx + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x5a9f10: mov dword ptr [esi - 0x1c], eax
  W32((uint32_t)(esi+0xffffffe4u),eax);
  // 0x5a9f13: mov dword ptr [esi - 0x10], edi
  W32((uint32_t)(esi+0xfffffff0u),edi);
  // 0x5a9f16: mov dword ptr [esi - 0xc], edi
  W32((uint32_t)(esi+0xfffffff4u),edi);
  // 0x5a9f19: mov dword ptr [esi - 8], edi
  W32((uint32_t)(esi+0xfffffff8u),edi);
L_005a9f1c:;
  // 0x5a9f1c: add esi, 0x2c
  { uint32_t a=esi, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5a9f1f: dec ebp
  { uint32_t a=ebp; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5a9f20: jne 0x5a9e82
  if (!zf) goto L_005a9e82;
  // 0x5a9f26: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5a9f27: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a9f28: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5a9f29: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005a9f60(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5a9f60: sub esp, 0x38
  { uint32_t a=esp, b=0x38u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a9f63: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5a9f64: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5a9f65: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5a9f66: mov esi, dword ptr [esp + 0x48]
  esi=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x5a9f6a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5a9f6b: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5a9f6d: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5a9f6f: mov dword ptr [esp + 0x14], edi
  W32((uint32_t)(esp+0x14u),edi);
  // 0x5a9f73: mov dword ptr [edi], 0x8000
  W32((uint32_t)(edi),0x8000u);
  // 0x5a9f79: mov dword ptr [edi + 4], 0x202f4000
  W32((uint32_t)(edi+0x4u),0x202f4000u);
  // 0x5a9f80: mov dword ptr [edi + 8], 0x42
  W32((uint32_t)(edi+0x8u),0x42u);
  // 0x5a9f87: mov dword ptr [edi + 0xc], ecx
  W32((uint32_t)(edi+0xcu),ecx);
  // 0x5a9f8a: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5a9f8d: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x5a9f91: lea ebx, [esi + 0x108]
  ebx=(uint32_t)((uint32_t)(esi+0x108u));
L_005a9f97:;
  // 0x5a9f97: mov eax, dword ptr [esp + 0x50]
  eax=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x5a9f9b: mov dl, byte ptr [eax + 0x11]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x11u)))&0xffu);
  // 0x5a9f9e: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a9fa0: jne 0x5a9fab
  if ((fr!=0)) goto L_005a9fab;
  // 0x5a9fa2: cmp ecx, 1
  { uint32_t a=ecx, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a9fa5: je 0x5aa190
  if ((fa==fb)) goto L_005aa190;
L_005a9fab:;
  // 0x5a9fab: fld dword ptr [ebx - 0x24]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0xffffffdcu))));
  // 0x5a9fae: fcomp dword ptr [eax + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xcu))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a9fb1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a9fb3: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a9fb6: je 0x5aa190
  if ((fr==0)) goto L_005aa190;
  // 0x5a9fbc: mov eax, 0x3f800000
  eax=(uint32_t)(0x3f800000u);
  // 0x5a9fc1: mov dword ptr [edi], 0x3f65c28f
  W32((uint32_t)(edi),0x3f65c28fu);
  // 0x5a9fc7: mov dword ptr [edi + 4], 0x3db0a3d7
  W32((uint32_t)(edi+0x4u),0x3db0a3d7u);
  // 0x5a9fce: mov dword ptr [edi + 8], eax
  W32((uint32_t)(edi+0x8u),eax);
  // 0x5a9fd1: mov dword ptr [edi + 0x20], 0x3f6a3d71
  W32((uint32_t)(edi+0x20u),0x3f6a3d71u);
  // 0x5a9fd8: mov ecx, dword ptr [ebx - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0xfffffffcu)));
  // 0x5a9fdb: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5a9fdd: jne 0x5a9fe8
  if ((fr!=0)) goto L_005a9fe8;
  // 0x5a9fdf: mov dword ptr [edi + 0x24], 0x3dcccccd
  W32((uint32_t)(edi+0x24u),0x3dcccccdu);
  // 0x5a9fe6: jmp 0x5a9fef
  goto L_005a9fef;
L_005a9fe8:;
  // 0x5a9fe8: mov dword ptr [edi + 0x24], 0x3dc28f5c
  W32((uint32_t)(edi+0x24u),0x3dc28f5cu);
L_005a9fef:;
  // 0x5a9fef: mov dword ptr [edi + 0x28], eax
  W32((uint32_t)(edi+0x28u),eax);
  // 0x5a9ff2: lea ebp, [esi + 0x940]
  ebp=(uint32_t)((uint32_t)(esi+0x940u));
  // 0x5a9ff8: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5a9ff9: lea eax, [ebx - 0x28]
  eax=(uint32_t)((uint32_t)(ebx+0xffffffd8u));
  // 0x5a9ffc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a9ffd: lea eax, [esp + 0x30]
  eax=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x5aa001: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5aa002: call 0x62ade0
  esp-=4; W32(esp,0x5aa007u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5aa007: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x5aa00b: fsub dword ptr [ebx]
  { double v=(double)rt_f32(R32((uint32_t)(ebx))); y1=y1-v; }
  // 0x5aa00d: lea eax, [esi + 0x980]
  eax=(uint32_t)((uint32_t)(esi+0x980u));
  // 0x5aa013: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5aa014: lea ecx, [esp + 0x2c]
  ecx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x5aa018: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x5aa01c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5aa01d: fld dword ptr [esp + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x5aa021: lea edx, [esp + 0x20]
  edx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x5aa025: fsub dword ptr [ebx]
  { double v=(double)rt_f32(R32((uint32_t)(ebx))); y1=y1-v; }
  // 0x5aa027: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5aa028: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x5aa02c: call 0x62ade0
  esp-=4; W32(esp,0x5aa031u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5aa031: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x5aa035: fcomp dword ptr [0x68efe0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efe0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5aa03b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5aa03d: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5aa040: jnp 0x5aa190
  if (!pf) goto L_005aa190;
  // 0x5aa046: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x5aa04a: fcomp dword ptr [0x68efe0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efe0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5aa050: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5aa052: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5aa055: jnp 0x5aa190
  if (!pf) goto L_005aa190;
  // 0x5aa05b: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x5aa061: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5aa062: fdiv dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=y1/v; }
  // 0x5aa066: lea eax, [esp + 0x1c]
  eax=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x5aa06a: lea ecx, [esp + 0x1c]
  ecx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x5aa06e: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5aa071: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5aa072: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5aa073: call 0x6780d0
  esp-=4; W32(esp,0x5aa078u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006780d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5aa078: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x5aa07c: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5aa082: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5aa085: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5aa087: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5aa08a: jnp 0x5aa190
  if (!pf) goto L_005aa190;
  // 0x5aa090: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5aa094: fcomp dword ptr [0x691db0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691db0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5aa09a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5aa09c: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5aa09f: je 0x5aa190
  if ((fr==0)) goto L_005aa190;
  // 0x5aa0a5: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x5aa0a9: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5aa0af: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5aa0b1: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5aa0b4: jnp 0x5aa190
  if (!pf) goto L_005aa190;
  // 0x5aa0ba: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x5aa0be: fcomp dword ptr [0x691db0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691db0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5aa0c4: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5aa0c6: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5aa0c9: je 0x5aa190
  if ((fr==0)) goto L_005aa190;
  // 0x5aa0cf: lea esi, [edi + 0x10]
  esi=(uint32_t)((uint32_t)(edi+0x10u));
  // 0x5aa0d2: lea eax, [esp + 0x18]
  eax=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x5aa0d6: call 0x5a9a10
  esp-=4; W32(esp,0x5aa0dbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a9a10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5aa0db: mov dword ptr [edi + 0x1c], 0x800
  W32((uint32_t)(edi+0x1cu),0x800u);
  // 0x5aa0e2: mov eax, dword ptr [ebx - 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0xfffffffcu)));
  // 0x5aa0e5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5aa0e7: jne 0x5aa101
  if ((fr!=0)) goto L_005aa101;
  // 0x5aa0e9: fld dword ptr [ebx]
  y1=((double)rt_f32(R32((uint32_t)(ebx))));
  // 0x5aa0eb: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x5aa0ed: fld dword ptr [esp + 0x28]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x5aa0f1: fadd st(1)
  { double v=y1; y2=y2+v; }
  // 0x5aa0f3: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y2)); (void)0;
  // 0x5aa0f7: fadd dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y1=y1+v; }
  // 0x5aa0fb: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x5aa0ff: jmp 0x5aa13d
  goto L_005aa13d;
L_005aa101:;
  // 0x5aa101: lea eax, [ebx - 0x28]
  eax=(uint32_t)((uint32_t)(ebx+0xffffffd8u));
  // 0x5aa104: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5aa105: lea edx, [esp + 0x3c]
  edx=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x5aa109: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5aa10a: call 0x678050
  esp-=4; W32(esp,0x5aa10fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5aa10f: mov eax, dword ptr [esp + 0x58]
  eax=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x5aa113: mov ecx, dword ptr [eax + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x5aa116: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5aa119: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5aa11a: lea edx, [esp + 0x3c]
  edx=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x5aa11e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5aa11f: lea eax, [esp + 0x30]
  eax=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x5aa123: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5aa124: mov dword ptr [esp + 0x48], ecx
  W32((uint32_t)(esp+0x48u),ecx);
  // 0x5aa128: call 0x62ade0
  esp-=4; W32(esp,0x5aa12du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5aa12d: fld dword ptr [ebx]
  y1=((double)rt_f32(R32((uint32_t)(ebx))));
  // 0x5aa12f: fmul dword ptr [0x68f120]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f120u))); y1=y1*v; }
  // 0x5aa135: fadd dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=y1+v; }
  // 0x5aa139: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1)); (void)0;
L_005aa13d:;
  // 0x5aa13d: mov eax, dword ptr [esp + 0x4c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x5aa141: add eax, 0x980
  { uint32_t a=eax, b=0x980u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5aa146: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5aa147: lea ecx, [esp + 0x2c]
  ecx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x5aa14b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5aa14c: lea edx, [esp + 0x20]
  edx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x5aa150: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5aa151: call 0x62ade0
  esp-=4; W32(esp,0x5aa156u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5aa156: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x5aa15c: fdiv dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1/v; }
  // 0x5aa160: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5aa161: lea eax, [esp + 0x1c]
  eax=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x5aa165: lea ecx, [esp + 0x1c]
  ecx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x5aa169: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5aa16c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5aa16d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5aa16e: call 0x6780d0
  esp-=4; W32(esp,0x5aa173u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006780d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5aa173: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5aa176: lea esi, [edi + 0x30]
  esi=(uint32_t)((uint32_t)(edi+0x30u));
  // 0x5aa179: lea eax, [esp + 0x18]
  eax=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x5aa17d: call 0x5a9a10
  esp-=4; W32(esp,0x5aa182u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a9a10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5aa182: mov esi, dword ptr [esp + 0x4c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x5aa186: mov dword ptr [edi + 0x3c], 0x800
  W32((uint32_t)(edi+0x3cu),0x800u);
  // 0x5aa18d: add edi, 0x40
  { uint32_t a=edi, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
L_005aa190:;
  // 0x5aa190: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5aa194: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5aa195: add ebx, 0x2c
  { uint32_t a=ebx, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5aa198: cmp ecx, 2
  { uint32_t a=ecx, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5aa19b: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x5aa19f: jl 0x5a9f97
  if (((int32_t)fa<(int32_t)fb)) goto L_005a9f97;
  // 0x5aa1a5: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5aa1a9: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5aa1ab: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5aa1ad: sar eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5aa1b0: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5aa1b1: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5aa1b2: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5aa1b4: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x5aa1b6: sar eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5aa1b8: or edx, eax
  { uint32_t r=edx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5aa1ba: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5aa1bc: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5aa1bd: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5aa1be: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5aa1bf: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x5aa1c1: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5aa1c2: add esp, 0x38
  { uint32_t a=esp, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5aa1c5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005aa1d0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5aa1d0: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5aa1d3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5aa1d4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5aa1d5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5aa1d6: lea ebp, [edi + 0x1f0]
  ebp=(uint32_t)((uint32_t)(edi+0x1f0u));
  // 0x5aa1dc: mov dword ptr [esp + 0x18], 0xc
  W32((uint32_t)(esp+0x18u),0xcu);
L_005aa1e4:;
  // 0x5aa1e4: mov eax, dword ptr [ebp]
  eax=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x5aa1e7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5aa1e8: call 0x60bb60
  esp-=4; W32(esp,0x5aa1edu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5aa1ed: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x5aa1f1: mov ecx, dword ptr [ebp]
  ecx=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x5aa1f4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5aa1f5: call 0x60bb70
  esp-=4; W32(esp,0x5aa1fau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5aa1fa: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x5aa1fe: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5aa201: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5aa203: mov dword ptr [esp + 0x14], ebx
  W32((uint32_t)(esp+0x14u),ebx);
  // 0x5aa207: lea esi, [ebp - 0x80]
  esi=(uint32_t)((uint32_t)(ebp+0xffffff80u));
  // 0x5aa20a: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_005aa210:;
  // 0x5aa210: call 0x60d8e0
  esp-=4; W32(esp,0x5aa215u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5aa215: fild dword ptr [esp + 0x14]
  y2=((double)(int32_t)R32((uint32_t)(esp+0x14u)));
  // 0x5aa219: fmul dword ptr [0x68f038]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f038u))); y2=y2*v; }
  // 0x5aa21f: fadd dword ptr [0x697788]
  { double v=(double)rt_f32(R32((uint32_t)(0x697788u))); y2=y2+v; }
  // 0x5aa225: fmulp st(1)
  y1=y1*y2; (void)0;
  // 0x5aa227: fmul dword ptr [edi + 0x14c]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x14cu))); y1=y1*v; }
  // 0x5aa22d: fmul dword ptr [0x68f030]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f030u))); y1=y1*v; }
  // 0x5aa233: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1+v; }
  // 0x5aa235: fst dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1));
  // 0x5aa237: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5aa23d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5aa23f: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5aa242: jp 0x5aa24a
  if (pf) goto L_005aa24a;
  // 0x5aa244: mov dword ptr [esi], 0
  W32((uint32_t)(esi),0x0u);
L_005aa24a:;
  // 0x5aa24a: fld dword ptr [esi - 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xfffffffcu))));
  // 0x5aa24d: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5aa253: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5aa255: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5aa258: jnp 0x5aa2bc
  if (!pf) goto L_005aa2bc;
  // 0x5aa25a: fld dword ptr [0x694bf8]
  y1=((double)rt_f32(R32((uint32_t)(0x694bf8u))));
  // 0x5aa260: fsub dword ptr [edi + 0x148]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x148u))); y1=y1-v; }
  // 0x5aa266: fmul dword ptr [0x690630]
  { double v=(double)rt_f32(R32((uint32_t)(0x690630u))); y1=y1*v; }
  // 0x5aa26c: fstp dword ptr [esi - 4]
  W32((uint32_t)(esi+0xfffffffcu), rt_u32f((float)y1)); (void)0;
  // 0x5aa26f: fld dword ptr [edi + 0x148]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x148u))));
  // 0x5aa275: fcomp dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5aa27b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5aa27d: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5aa280: jp 0x5aa28b
  if (pf) goto L_005aa28b;
  // 0x5aa282: mov dword ptr [esi - 4], 0x3f800000
  W32((uint32_t)(esi+0xfffffffcu),0x3f800000u);
  // 0x5aa289: jmp 0x5aa2bc
  goto L_005aa2bc;
L_005aa28b:;
  // 0x5aa28b: fld dword ptr [edi + 0x148]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x148u))));
  // 0x5aa291: fcomp dword ptr [0x6900e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900e0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5aa297: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5aa299: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5aa29c: jp 0x5aa2b5
  if (pf) goto L_005aa2b5;
  // 0x5aa29e: fld dword ptr [0x6900e0]
  y1=((double)rt_f32(R32((uint32_t)(0x6900e0u))));
  // 0x5aa2a4: fsub dword ptr [edi + 0x148]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x148u))); y1=y1-v; }
  // 0x5aa2aa: fmul dword ptr [0x697784]
  { double v=(double)rt_f32(R32((uint32_t)(0x697784u))); y1=y1*v; }
  // 0x5aa2b0: fstp dword ptr [esi - 4]
  W32((uint32_t)(esi+0xfffffffcu), rt_u32f((float)y1)); (void)0;
  // 0x5aa2b3: jmp 0x5aa2bc
  goto L_005aa2bc;
L_005aa2b5:;
  // 0x5aa2b5: mov dword ptr [esi - 4], 0
  W32((uint32_t)(esi+0xfffffffcu),0x0u);
L_005aa2bc:;
  // 0x5aa2bc: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x5aa2c0: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5aa2c3: fmul dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1*v; }
  // 0x5aa2c5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5aa2c6: fadd dword ptr [edi + 0x138]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x138u))); y1=y1+v; }
  // 0x5aa2cc: fstp dword ptr [esi - 0x20]
  W32((uint32_t)(esi+0xffffffe0u), rt_u32f((float)y1)); (void)0;
  // 0x5aa2cf: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x5aa2d3: fmul dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1*v; }
  // 0x5aa2d5: fadd dword ptr [edi + 0x140]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x140u))); y1=y1+v; }
  // 0x5aa2db: fstp dword ptr [esi - 0x18]
  W32((uint32_t)(esi+0xffffffe8u), rt_u32f((float)y1)); (void)0;
  // 0x5aa2de: call 0x60bb60
  esp-=4; W32(esp,0x5aa2e3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5aa2e3: fmul dword ptr [0x68f110]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f110u))); y1=y1*v; }
  // 0x5aa2e9: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5aa2ec: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5aa2ed: fadd dword ptr [0x68ecf8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf8u))); y1=y1+v; }
  // 0x5aa2f3: fmul dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1*v; }
  // 0x5aa2f7: fmul dword ptr [esi - 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xfffffff8u))); y1=y1*v; }
  // 0x5aa2fa: fmul dword ptr [0x6976e8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6976e8u))); y1=y1*v; }
  // 0x5aa300: fadd dword ptr [0x697780]
  { double v=(double)rt_f32(R32((uint32_t)(0x697780u))); y1=y1+v; }
  // 0x5aa306: fstp dword ptr [esi - 0x10]
  W32((uint32_t)(esi+0xfffffff0u), rt_u32f((float)y1)); (void)0;
  // 0x5aa309: call 0x60bb70
  esp-=4; W32(esp,0x5aa30eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5aa30e: fmul dword ptr [0x68f110]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f110u))); y1=y1*v; }
  // 0x5aa314: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5aa317: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5aa318: add esi, 0x28
  { uint32_t a=esi, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5aa31b: cmp ebx, 4
  { uint32_t a=ebx, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5aa31e: fadd dword ptr [0x68ecf8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf8u))); y1=y1+v; }
  // 0x5aa324: mov dword ptr [esp + 0x14], ebx
  W32((uint32_t)(esp+0x14u),ebx);
  // 0x5aa328: fmul dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1*v; }
  // 0x5aa32c: fmul dword ptr [esi - 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xffffffd0u))); y1=y1*v; }
  // 0x5aa32f: fmul dword ptr [0x6976e8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6976e8u))); y1=y1*v; }
  // 0x5aa335: fadd dword ptr [0x69777c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69777cu))); y1=y1+v; }
  // 0x5aa33b: fstp dword ptr [esi - 0x34]
  W32((uint32_t)(esi+0xffffffccu), rt_u32f((float)y1)); (void)0;
  // 0x5aa33e: jl 0x5aa210
  if (((int32_t)fa<(int32_t)fb)) goto L_005aa210;
  // 0x5aa344: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5aa348: add ebp, 0xa4
  { uint32_t a=ebp, b=0xa4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x5aa34e: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5aa34f: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x5aa353: jne 0x5aa1e4
  if (!zf) goto L_005aa1e4;
  // 0x5aa359: call 0x60d8e0
  esp-=4; W32(esp,0x5aa35eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5aa35e: fmul dword ptr [0x68ed18]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed18u))); y1=y1*v; }
  // 0x5aa364: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5aa365: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5aa366: fsubr dword ptr [edi + 0x14c]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x14cu))); y1=v-y1; }
  // 0x5aa36c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5aa36d: fst dword ptr [edi + 0x14c]
  W32((uint32_t)(edi+0x14cu), rt_u32f((float)y1));
  // 0x5aa373: fcomp dword ptr [0x694594]
  { double v=(double)rt_f32(R32((uint32_t)(0x694594u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5aa379: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5aa37b: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5aa37e: jp 0x5aa38a
  if (pf) goto L_005aa38a;
  // 0x5aa380: mov dword ptr [edi + 0x14c], 0xbfc00000
  W32((uint32_t)(edi+0x14cu),0xbfc00000u);
L_005aa38a:;
  // 0x5aa38a: call 0x60d8e0
  esp-=4; W32(esp,0x5aa38fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5aa38f: fadd dword ptr [edi + 0x148]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x148u))); y1=y1+v; }
  // 0x5aa395: fstp dword ptr [edi + 0x148]
  W32((uint32_t)(edi+0x148u), rt_u32f((float)y1)); (void)0;
  // 0x5aa39b: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5aa39e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005aa3a0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5aa3a0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5aa3a1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x5aa3a3: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x5aa3a6: sub esp, 0x64
  { uint32_t a=esp, b=0x64u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5aa3a9: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5aa3ac: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5aa3ad: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5aa3ae: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5aa3b0: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5aa3b2: mov dword ptr [esi], 1
  W32((uint32_t)(esi),0x1u);
  // 0x5aa3b8: mov dword ptr [esi + 4], 0x20000000
  W32((uint32_t)(esi+0x4u),0x20000000u);
  // 0x5aa3bf: mov dword ptr [esi + 8], 0xeeeeeeee
  W32((uint32_t)(esi+0x8u),0xeeeeeeeeu);
  // 0x5aa3c6: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
  // 0x5aa3c9: mov dword ptr [esp + 0x38], esi
  W32((uint32_t)(esp+0x38u),esi);
  // 0x5aa3cd: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5aa3d0: mov dword ptr [esi], 0xff001fff
  W32((uint32_t)(esi),0xff001fffu);
  // 0x5aa3d6: mov dword ptr [esi + 4], 1
  W32((uint32_t)(esi+0x4u),0x1u);
  // 0x5aa3dd: mov dword ptr [esi + 8], 8
  W32((uint32_t)(esi+0x8u),0x8u);
  // 0x5aa3e4: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
  // 0x5aa3e7: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5aa3ea: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5aa3ec: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5aa3ed: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x5aa3f1: je 0x5aa402
  if ((fa==fb)) goto L_005aa402;
  // 0x5aa3f3: mov dword ptr [esi], 0x48
  W32((uint32_t)(esi),0x48u);
  // 0x5aa3f9: mov dword ptr [esi + 4], 0x80
  W32((uint32_t)(esi+0x4u),0x80u);
  // 0x5aa400: jmp 0x5aa40f
  goto L_005aa40f;
L_005aa402:;
  // 0x5aa402: mov dword ptr [esi], 0x44
  W32((uint32_t)(esi),0x44u);
  // 0x5aa408: mov dword ptr [esi + 4], 0x10
  W32((uint32_t)(esi+0x4u),0x10u);
L_005aa40f:;
  // 0x5aa40f: mov dword ptr [esi + 8], 0x42
  W32((uint32_t)(esi+0x8u),0x42u);
  // 0x5aa416: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
  // 0x5aa419: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5aa41c: mov dword ptr [esp + 0x38], esi
  W32((uint32_t)(esp+0x38u),esi);
  // 0x5aa420: mov dword ptr [esi], 0x8000
  W32((uint32_t)(esi),0x8000u);
  // 0x5aa426: mov dword ptr [esi + 4], 0x302e4000
  W32((uint32_t)(esi+0x4u),0x302e4000u);
  // 0x5aa42d: mov dword ptr [esi + 8], 0x421
  W32((uint32_t)(esi+0x8u),0x421u);
  // 0x5aa434: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
  // 0x5aa437: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5aa43a: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x5aa43e: jmp 0x5aa444
  goto L_005aa444;
L_005aa440:;
  // 0x5aa440: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
L_005aa444:;
  // 0x5aa444: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x5aa447: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x5aa449: imul edx, edx, 0xa4
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)0xa4u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x5aa44f: cmp eax, 0xb
  { uint32_t a=eax, b=0xbu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5aa452: lea edi, [edx + ecx]
  edi=(uint32_t)((uint32_t)(edx+ecx));
  // 0x5aa455: mov dword ptr [esp + 0x34], edi
  W32((uint32_t)(esp+0x34u),edi);
  // 0x5aa459: je 0x5aa475
  if ((fa==fb)) goto L_005aa475;
  // 0x5aa45b: lea eax, [edi + 0x1f4]
  eax=(uint32_t)((uint32_t)(edi+0x1f4u));
  // 0x5aa461: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x5aa465: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5aa467: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x5aa46b: mov dword ptr [esp + 0x18], 6
  W32((uint32_t)(esp+0x18u),0x6u);
  // 0x5aa473: jmp 0x5aa497
  goto L_005aa497;
L_005aa475:;
  // 0x5aa475: add ecx, 0x150
  { uint32_t a=ecx, b=0x150u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5aa47b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5aa47d: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x5aa481: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x5aa485: mov dword ptr [esp + 0x18], 6
  W32((uint32_t)(esp+0x18u),0x6u);
  // 0x5aa48d: jmp 0x5aa497
  goto L_005aa497;
L_005aa48f:;
  // 0x5aa48f: mov edi, dword ptr [esp + 0x34]
  edi=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x5aa493: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
L_005aa497:;
  // 0x5aa497: test al, 1
  { uint32_t r=(eax&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5aa499: je 0x5aa4ad
  if ((fr==0)) goto L_005aa4ad;
  // 0x5aa49b: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5aa49f: sar eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5aa4a1: lea ecx, [eax + eax*4]
  ecx=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x5aa4a4: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
  // 0x5aa4a8: lea edi, [edx + ecx*8]
  edi=(uint32_t)((uint32_t)(edx+ecx*8u));
  // 0x5aa4ab: jmp 0x5aa4bd
  goto L_005aa4bd;
L_005aa4ad:;
  // 0x5aa4ad: sar eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5aa4af: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
  // 0x5aa4b3: lea eax, [eax + eax*4]
  eax=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x5aa4b6: lea edi, [edi + eax*8 + 0x150]
  edi=(uint32_t)((uint32_t)(edi+eax*8u+0x150u));
L_005aa4bd:;
  // 0x5aa4bd: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5aa4c0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5aa4c2: je 0x5aa4fb
  if ((fr==0)) goto L_005aa4fb;
  // 0x5aa4c4: fld dword ptr [edi + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x1cu))));
  // 0x5aa4c7: mov ebx, 0x3c
  ebx=(uint32_t)(0x3cu);
  // 0x5aa4cc: fmul dword ptr [0x68f034]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f034u))); y1=y1*v; }
  // 0x5aa4d2: mov dword ptr [esp + 0x24], 0x28
  W32((uint32_t)(esp+0x24u),0x28u);
  // 0x5aa4da: mov dword ptr [esp + 0x28], 0x1e
  W32((uint32_t)(esp+0x28u),0x1eu);
  // 0x5aa4e2: fsub dword ptr [0x68f110]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f110u))); y1=y1-v; }
  // 0x5aa4e8: fmul dword ptr [0x69093c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69093cu))); y1=y1*v; }
  // 0x5aa4ee: call 0x662c40
  esp-=4; W32(esp,0x5aa4f3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5aa4f3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5aa4f5: jge 0x5aa532
  if ((!((fr>>31)&1u))) goto L_005aa532;
  // 0x5aa4f7: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5aa4f9: jmp 0x5aa532
  goto L_005aa532;
L_005aa4fb:;
  // 0x5aa4fb: mov ecx, dword ptr [ebp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x5aa4fe: movzx edx, byte ptr [ecx + 0x10]
  edx=(uint32_t)(R8((uint32_t)(ecx+0x10u)));
  // 0x5aa502: mov dword ptr [esp + 0x28], edx
  W32((uint32_t)(esp+0x28u),edx);
  // 0x5aa506: fild dword ptr [esp + 0x28]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x28u)));
  // 0x5aa50a: fmul dword ptr [0x68ecf8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf8u))); y1=y1*v; }
  // 0x5aa510: call 0x662c40
  esp-=4; W32(esp,0x5aa515u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5aa515: fld dword ptr [edi + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x1cu))));
  // 0x5aa518: fmul dword ptr [0x68efe0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efe0u))); y1=y1*v; }
  // 0x5aa51e: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5aa520: mov eax, 0xa
  eax=(uint32_t)(0xau);
  // 0x5aa525: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x5aa529: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x5aa52d: call 0x662c40
  esp-=4; W32(esp,0x5aa532u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_005aa532:;
  // 0x5aa532: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5aa536: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5aa53a: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
  // 0x5aa53d: mov dword ptr [esi], ebx
  W32((uint32_t)(esi),ebx);
  // 0x5aa53f: mov dword ptr [esi + 4], ecx
  W32((uint32_t)(esi+0x4u),ecx);
  // 0x5aa542: mov dword ptr [esi + 8], edx
  W32((uint32_t)(esi+0x8u),edx);
  // 0x5aa545: mov eax, dword ptr [edi + 0x10]
  eax=(uint32_t)(R32((uint32_t)(edi+0x10u)));
  // 0x5aa548: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5aa54b: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x5aa54d: mov ecx, dword ptr [edi + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x5aa550: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5aa553: mov dword ptr [esi + 4], ecx
  W32((uint32_t)(esi+0x4u),ecx);
  // 0x5aa556: mov dword ptr [esi + 8], 0x3f800000
  W32((uint32_t)(esi+0x8u),0x3f800000u);
  // 0x5aa55d: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5aa560: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5aa562: je 0x5aa577
  if ((fr==0)) goto L_005aa577;
  // 0x5aa564: lea edx, [esp + 0x50]
  edx=(uint32_t)((uint32_t)(esp+0x50u));
  // 0x5aa568: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5aa569: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5aa56a: call 0x678050
  esp-=4; W32(esp,0x5aa56fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5aa56f: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x5aa572: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5aa575: jmp 0x5aa5c4
  goto L_005aa5c4;
L_005aa577:;
  // 0x5aa577: fild dword ptr [esp + 0x2c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x2cu)));
  // 0x5aa57b: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x5aa57e: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5aa581: mov dword ptr [esp + 0x54], ecx
  W32((uint32_t)(esp+0x54u),ecx);
  // 0x5aa585: fsubr dword ptr [0x68efc8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efc8u))); y1=v-y1; }
  // 0x5aa58b: mov dword ptr [esp + 0x5c], 0x3f800000
  W32((uint32_t)(esp+0x5cu),0x3f800000u);
  // 0x5aa593: fmul dword ptr [0x69778c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69778cu))); y1=y1*v; }
  // 0x5aa599: fld dword ptr [edi]
  y2=((double)rt_f32(R32((uint32_t)(edi))));
  // 0x5aa59b: fsub dword ptr [eax + 0x138]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x138u))); y2=y2-v; }
  // 0x5aa5a1: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5aa5a3: fadd dword ptr [eax + 0x138]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x138u))); y2=y2+v; }
  // 0x5aa5a9: fstp dword ptr [esp + 0x50]
  W32((uint32_t)(esp+0x50u), rt_u32f((float)y2)); (void)0;
  // 0x5aa5ad: fld dword ptr [edi + 8]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x8u))));
  // 0x5aa5b0: fsub dword ptr [eax + 0x140]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x140u))); y2=y2-v; }
  // 0x5aa5b6: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5aa5b8: fadd dword ptr [eax + 0x140]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x140u))); y2=y2+v; }
  // 0x5aa5be: fstp dword ptr [esp + 0x58]
  W32((uint32_t)(esp+0x58u), rt_u32f((float)y2)); (void)0;
  // 0x5aa5c2: fstp st(0)
  y1=y1; (void)0;
L_005aa5c4:;
  // 0x5aa5c4: add eax, 0x900
  { uint32_t a=eax, b=0x900u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5aa5c9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5aa5ca: lea edx, [esp + 0x54]
  edx=(uint32_t)((uint32_t)(esp+0x54u));
  // 0x5aa5ce: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5aa5cf: lea eax, [esp + 0x48]
  eax=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x5aa5d3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5aa5d4: call 0x62ade0
  esp-=4; W32(esp,0x5aa5d9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5aa5d9: fld dword ptr [esp + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4cu))));
  // 0x5aa5dd: fcomp dword ptr [0x68efe0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efe0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5aa5e3: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5aa5e5: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5aa5e8: jnp 0x5aa5fb
  if (!pf) goto L_005aa5fb;
  // 0x5aa5ea: fld dword ptr [esp + 0x48]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x48u))));
  // 0x5aa5ee: fcomp dword ptr [0x68efe0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efe0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5aa5f4: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5aa5f6: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5aa5f9: jp 0x5aa604
  if (pf) goto L_005aa604;
L_005aa5fb:;
  // 0x5aa5fb: mov ebx, dword ptr [esp + 0x18]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5aa5ff: or ebx, 1
  { uint32_t r=ebx|0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5aa602: jmp 0x5aa608
  goto L_005aa608;
L_005aa604:;
  // 0x5aa604: mov ebx, dword ptr [esp + 0x18]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
L_005aa608:;
  // 0x5aa608: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x5aa60e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5aa60f: fdiv dword ptr [esp + 0x50]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x50u))); y1=y1/v; }
  // 0x5aa613: lea ecx, [esp + 0x44]
  ecx=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x5aa617: lea edx, [esp + 0x44]
  edx=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x5aa61b: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5aa61e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5aa61f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5aa620: call 0x6780d0
  esp-=4; W32(esp,0x5aa625u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006780d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5aa625: fld dword ptr [esp + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4cu))));
  // 0x5aa629: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5aa62f: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5aa632: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5aa634: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5aa637: jnp 0x5aa66c
  if (!pf) goto L_005aa66c;
  // 0x5aa639: fld dword ptr [esp + 0x40]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x40u))));
  // 0x5aa63d: fcomp dword ptr [0x691db0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691db0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5aa643: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5aa645: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5aa648: je 0x5aa66c
  if ((fr==0)) goto L_005aa66c;
  // 0x5aa64a: fld dword ptr [esp + 0x44]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x5aa64e: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5aa654: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5aa656: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5aa659: jnp 0x5aa66c
  if (!pf) goto L_005aa66c;
  // 0x5aa65b: fld dword ptr [esp + 0x44]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x5aa65f: fcomp dword ptr [0x691db0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691db0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5aa665: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5aa667: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5aa66a: jne 0x5aa66f
  if ((fr!=0)) goto L_005aa66f;
L_005aa66c:;
  // 0x5aa66c: or ebx, 1
  { uint32_t r=ebx|0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
L_005aa66f:;
  // 0x5aa66f: fld dword ptr [esp + 0x40]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x40u))));
  // 0x5aa673: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y1=y1*v; }
  // 0x5aa679: fld dword ptr [esp + 0x44]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x5aa67d: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y2=y2*v; }
  // 0x5aa683: fstp dword ptr [esp + 0x64]
  W32((uint32_t)(esp+0x64u), rt_u32f((float)y2)); (void)0;
  // 0x5aa687: fld dword ptr [esp + 0x48]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x48u))));
  // 0x5aa68b: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y2=y2*v; }
  // 0x5aa691: fstp dword ptr [esp + 0x68]
  W32((uint32_t)(esp+0x68u), rt_u32f((float)y2)); (void)0;
  // 0x5aa695: fld dword ptr [esp + 0x4c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x4cu))));
  // 0x5aa699: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y2=y2*v; }
  // 0x5aa69f: fstp dword ptr [esp + 0x6c]
  W32((uint32_t)(esp+0x6cu), rt_u32f((float)y2)); (void)0;
  // 0x5aa6a3: call 0x662c40
  esp-=4; W32(esp,0x5aa6a8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5aa6a8: fld dword ptr [esp + 0x64]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x64u))));
  // 0x5aa6ac: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x5aa6ae: call 0x662c40
  esp-=4; W32(esp,0x5aa6b3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5aa6b3: fld dword ptr [esp + 0x68]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x68u))));
  // 0x5aa6b7: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x5aa6ba: call 0x662c40
  esp-=4; W32(esp,0x5aa6bfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5aa6bf: fld dword ptr [esp + 0x6c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x6cu))));
  // 0x5aa6c3: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x5aa6c6: call 0x662c40
  esp-=4; W32(esp,0x5aa6cbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5aa6cb: test bl, 7
  { uint32_t r=(ebx&0xffu)&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5aa6ce: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
  // 0x5aa6d1: je 0x5aa6dc
  if ((fr==0)) goto L_005aa6dc;
  // 0x5aa6d3: mov dword ptr [esi + 0xc], 0x8800
  W32((uint32_t)(esi+0xcu),0x8800u);
  // 0x5aa6da: jmp 0x5aa6eb
  goto L_005aa6eb;
L_005aa6dc:;
  // 0x5aa6dc: mov dword ptr [esi + 0xc], 0x800
  W32((uint32_t)(esi+0xcu),0x800u);
  // 0x5aa6e3: mov dword ptr [esp + 0x30], 1
  W32((uint32_t)(esp+0x30u),0x1u);
L_005aa6eb:;
  // 0x5aa6eb: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5aa6ef: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5aa6f2: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5aa6f3: shl ebx, 1
  { uint32_t n=0x1u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x5aa6f5: cmp eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5aa6f8: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x5aa6fc: mov dword ptr [esp + 0x18], ebx
  W32((uint32_t)(esp+0x18u),ebx);
  // 0x5aa700: jl 0x5aa48f
  if (((int32_t)fa<(int32_t)fb)) goto L_005aa48f;
  // 0x5aa706: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5aa70a: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5aa70b: cmp eax, 0xc
  { uint32_t a=eax, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5aa70e: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x5aa712: jl 0x5aa440
  if (((int32_t)fa<(int32_t)fb)) goto L_005aa440;
  // 0x5aa718: mov edi, dword ptr [esp + 0x38]
  edi=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x5aa71c: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x5aa71e: sub ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5aa720: sar ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5aa723: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5aa724: mov eax, 0x55555556
  eax=(uint32_t)(0x55555556u);
  // 0x5aa729: imul ecx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ecx; eax=(uint32_t)p; edx=(uint32_t)((uint64_t)p>>32); cf=of=(p!=(int32_t)eax); }
  // 0x5aa72b: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5aa72d: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x5aa72f: shr eax, 0x1f
  { uint32_t n=0x1fu, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5aa732: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5aa734: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x5aa738: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5aa73a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5aa73c: mov dword ptr [edi], ecx
  W32((uint32_t)(edi),ecx);
  // 0x5aa73e: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5aa740: jne 0x5aa746
  if ((fr!=0)) goto L_005aa746;
  // 0x5aa742: mov eax, dword ptr [esp + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
L_005aa746:;
  // 0x5aa746: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5aa747: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5aa748: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5aa749: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5aa74b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5aa74c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005aa760(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5aa760: mov eax, dword ptr [0xbcb36c]
  eax=(uint32_t)(R32((uint32_t)(0xbcb36cu)));
  // 0x5aa765: sub esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5aa768: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5aa769: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5aa76a: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5aa76c: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5aa76e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5aa76f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5aa770: jle 0x5aa779
  if (((int32_t)fa<=(int32_t)fb)) goto L_005aa779;
  // 0x5aa772: cmp eax, 0x989680
  { uint32_t a=eax, b=0x989680u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5aa777: jle 0x5aa794
  if (((int32_t)fa<=(int32_t)fb)) goto L_005aa794;
L_005aa779:;
  // 0x5aa779: call 0x60bc10
  esp-=4; W32(esp,0x5aa77eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5aa77e: fmul dword ptr [0x68ed4c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed4cu))); y1=y1*v; }
  // 0x5aa784: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x5aa78a: call 0x662c40
  esp-=4; W32(esp,0x5aa78fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5aa78f: mov dword ptr [0xbcb36c], eax
  W32((uint32_t)(0xbcb36cu),eax);
L_005aa794:;
  // 0x5aa794: call 0x60d8e0
  esp-=4; W32(esp,0x5aa799u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5aa799: fmul dword ptr [0x68ebdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebdcu))); y1=y1*v; }
  // 0x5aa79f: fiadd dword ptr [0xbcb36c]
  { double v=(double)(int32_t)R32((uint32_t)(0xbcb36cu)); y1=y1+v; }
  // 0x5aa7a5: call 0x662c40
  esp-=4; W32(esp,0x5aa7aau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5aa7aa: mov dword ptr [0xbcb36c], eax
  W32((uint32_t)(0xbcb36cu),eax);
  // 0x5aa7af: mov dword ptr [0xbcb370], ebx
  W32((uint32_t)(0xbcb370u),ebx);
  // 0x5aa7b5: mov edi, 0x7130cc
  edi=(uint32_t)(0x7130ccu);
  // 0x5aa7ba: mov esi, 0xbcb1fc
  esi=(uint32_t)(0xbcb1fcu);
  // 0x5aa7bf: nop 
L_005aa7c0:;
  // 0x5aa7c0: mov eax, dword ptr [0xbcb36c]
  eax=(uint32_t)(R32((uint32_t)(0xbcb36cu)));
  // 0x5aa7c5: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5aa7c6: idiv dword ptr [edi + 8]
  { int32_t d=(int32_t)R32((uint32_t)(edi+0x8u)); if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_div0(c, 0x5aa7c6u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x5aa7c9: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x5aa7cd: fild dword ptr [esp + 0x10]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x5aa7d1: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x5aa7d5: call 0x60d8e0
  esp-=4; W32(esp,0x5aa7dau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5aa7da: fmul dword ptr [0x68ebdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebdcu))); y1=y1*v; }
  // 0x5aa7e0: fcomp dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5aa7e4: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5aa7e6: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5aa7e9: jne 0x5aa87b
  if ((fr!=0)) goto L_005aa87b;
  // 0x5aa7ef: lea ebp, [esi - 0x20]
  ebp=(uint32_t)((uint32_t)(esi+0xffffffe0u));
  // 0x5aa7f2: push 0x6d8e90
  { uint32_t v=0x6d8e90u; esp-=4; W32(esp,v); }
  // 0x5aa7f7: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5aa7f8: call 0x678050
  esp-=4; W32(esp,0x5aa7fdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5aa7fd: lea eax, [esi - 0x10]
  eax=(uint32_t)((uint32_t)(esi+0xfffffff0u));
  // 0x5aa800: push 0x6d8e80
  { uint32_t v=0x6d8e80u; esp-=4; W32(esp,v); }
  // 0x5aa805: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5aa806: call 0x678050
  esp-=4; W32(esp,0x5aa80bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5aa80b: push 0x6d8ea0
  { uint32_t v=0x6d8ea0u; esp-=4; W32(esp,v); }
  // 0x5aa810: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5aa811: call 0x678050
  esp-=4; W32(esp,0x5aa816u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5aa816: fld dword ptr [edi + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x10u))));
  // 0x5aa819: mov ecx, dword ptr [edi - 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0xfffffffcu)));
  // 0x5aa81c: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5aa81e: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5aa821: mov dword ptr [esi + 0x10], ecx
  W32((uint32_t)(esi+0x10u),ecx);
  // 0x5aa824: lea ecx, [esp + 0x2c]
  ecx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x5aa828: fstp dword ptr [esp + 0x50]
  W32((uint32_t)(esp+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x5aa82c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5aa82d: mov dword ptr [esi + 0x14], edx
  W32((uint32_t)(esi+0x14u),edx);
  // 0x5aa830: mov dword ptr [esi + 0x18], eax
  W32((uint32_t)(esi+0x18u),eax);
  // 0x5aa833: mov dword ptr [esi + 0x1c], 0x3f800000
  W32((uint32_t)(esi+0x1cu),0x3f800000u);
  // 0x5aa83a: mov dword ptr [esp + 0x38], ebx
  W32((uint32_t)(esp+0x38u),ebx);
  // 0x5aa83e: mov dword ptr [esp + 0x3c], ebx
  W32((uint32_t)(esp+0x3cu),ebx);
  // 0x5aa842: mov dword ptr [esp + 0x34], 0x30
  W32((uint32_t)(esp+0x34u),0x30u);
  // 0x5aa84a: mov dword ptr [esp + 0x40], ebp
  W32((uint32_t)(esp+0x40u),ebp);
  // 0x5aa84e: mov dword ptr [esp + 0x44], 0x6d8ec0
  W32((uint32_t)(esp+0x44u),0x6d8ec0u);
  // 0x5aa856: mov dword ptr [esp + 0x48], 0x3f000000
  W32((uint32_t)(esp+0x48u),0x3f000000u);
  // 0x5aa85e: mov dword ptr [esp + 0x4c], 0xbf000000
  W32((uint32_t)(esp+0x4cu),0xbf000000u);
  // 0x5aa866: mov byte ptr [esp + 0x50], 0x5a
  W8((uint32_t)(esp+0x50u),0x5au);
  // 0x5aa86b: mov byte ptr [esp + 0x51], bl
  W8((uint32_t)(esp+0x51u),(ebx&0xffu));
  // 0x5aa86f: mov byte ptr [esp + 0x52], bl
  W8((uint32_t)(esp+0x52u),(ebx&0xffu));
  // 0x5aa873: call 0x4e9960
  esp-=4; W32(esp,0x5aa878u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004e9960(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5aa878: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005aa87b:;
  // 0x5aa87b: add edi, 0x18
  { uint32_t a=edi, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5aa87e: add esi, 0x40
  { uint32_t a=esi, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5aa881: cmp edi, 0x713114
  { uint32_t a=edi, b=0x713114u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5aa887: jl 0x5aa7c0
  if (((int32_t)fa<(int32_t)fb)) goto L_005aa7c0;
  // 0x5aa88d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5aa88e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5aa88f: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5aa890: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5aa891: add esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5aa894: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005aa8a0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5aa8a0: call 0x466fd0
  esp-=4; W32(esp,0x5aa8a5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00466fd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5aa8a5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5aa8a7: je 0x5aaa46
  if ((fr==0)) goto L_005aaa46;
  // 0x5aa8ad: call 0x466fc0
  esp-=4; W32(esp,0x5aa8b2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00466fc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5aa8b2: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x5aa8b8: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5aa8ba: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5aa8bd: jp 0x5aa8c6
  if (pf) goto L_005aa8c6;
  // 0x5aa8bf: fstp st(0)
  y1=y1; (void)0;
  // 0x5aa8c1: call 0x467be0
  esp-=4; W32(esp,0x5aa8c6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00467be0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
L_005aa8c6:;
  // 0x5aa8c6: fld dword ptr [0x69774c]
  y2=((double)rt_f32(R32((uint32_t)(0x69774cu))));
  // 0x5aa8cc: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5aa8cd: fadd st(1)
  { double v=y1; y2=y2+v; }
  // 0x5aa8cf: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5aa8d0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5aa8d1: mov dword ptr [0xbcb370], 0
  W32((uint32_t)(0xbcb370u),0x0u);
  // 0x5aa8db: call 0x662c40
  esp-=4; W32(esp,0x5aa8e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5aa8e0: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5aa8e2: cmp ebx, 0xf0
  { uint32_t a=ebx, b=0xf0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5aa8e8: jge 0x5aa949
  if (((int32_t)fa>=(int32_t)fb)) goto L_005aa949;
  // 0x5aa8ea: fcomp dword ptr [0x68eeb4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eeb4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5aa8f0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5aa8f2: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5aa8f5: jp 0x5aa901
  if (pf) goto L_005aa901;
  // 0x5aa8f7: mov dword ptr [0xbcb1d8], 0
  W32((uint32_t)(0xbcb1d8u),0x0u);
L_005aa901:;
  // 0x5aa901: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x5aa906: mov esi, 0x6d8e80
  esi=(uint32_t)(0x6d8e80u);
  // 0x5aa90b: mov edi, 0xbcb1dc
  edi=(uint32_t)(0xbcb1dcu);
  // 0x5aa910: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x5aa912: mov dword ptr [0xbcb35c], 0xc7cc6a00
  W32((uint32_t)(0xbcb35cu),0xc7cc6a00u);
  // 0x5aa91c: mov dword ptr [0xbcb360], 0xc4834000
  W32((uint32_t)(0xbcb360u),0xc4834000u);
  // 0x5aa926: mov dword ptr [0xbcb364], 0xc7800980
  W32((uint32_t)(0xbcb364u),0xc7800980u);
  // 0x5aa930: mov dword ptr [0xbcb368], 0x3f800000
  W32((uint32_t)(0xbcb368u),0x3f800000u);
  // 0x5aa93a: mov dword ptr [0xbcb370], 1
  W32((uint32_t)(0xbcb370u),0x1u);
  // 0x5aa944: jmp 0x5aa9e8
  goto L_005aa9e8;
L_005aa949:;
  // 0x5aa949: cmp ebx, 0x1a1
  { uint32_t a=ebx, b=0x1a1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5aa94f: fstp st(0)
  y1=y1; (void)0;
  // 0x5aa951: jge 0x5aa998
  if (((int32_t)fa>=(int32_t)fb)) goto L_005aa998;
  // 0x5aa953: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x5aa958: mov esi, 0x6d8e80
  esi=(uint32_t)(0x6d8e80u);
  // 0x5aa95d: mov edi, 0xbcb1dc
  edi=(uint32_t)(0xbcb1dcu);
  // 0x5aa962: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x5aa964: mov dword ptr [0xbcb35c], 0xc7cde380
  W32((uint32_t)(0xbcb35cu),0xc7cde380u);
  // 0x5aa96e: mov dword ptr [0xbcb360], 0xc4228000
  W32((uint32_t)(0xbcb360u),0xc4228000u);
  // 0x5aa978: mov dword ptr [0xbcb364], 0xc7641600
  W32((uint32_t)(0xbcb364u),0xc7641600u);
  // 0x5aa982: mov dword ptr [0xbcb368], 0x3f800000
  W32((uint32_t)(0xbcb368u),0x3f800000u);
  // 0x5aa98c: mov dword ptr [0xbcb370], 1
  W32((uint32_t)(0xbcb370u),0x1u);
  // 0x5aa996: jmp 0x5aa9e8
  goto L_005aa9e8;
L_005aa998:;
  // 0x5aa998: cmp ebx, 0x320
  { uint32_t a=ebx, b=0x320u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5aa99e: push 0x29
  { uint32_t v=0x29u; esp-=4; W32(esp,v); }
  // 0x5aa9a0: jge 0x5aa9e0
  if (((int32_t)fa>=(int32_t)fb)) goto L_005aa9e0;
  // 0x5aa9a2: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x5aa9a4: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x5aa9a9: push 0xbcb1dc
  { uint32_t v=0xbcb1dcu; esp-=4; W32(esp,v); }
  // 0x5aa9ae: call 0x46a050
  esp-=4; W32(esp,0x5aa9b3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046a050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5aa9b3: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5aa9b6: mov dword ptr [0xbcb35c], 0x42500000
  W32((uint32_t)(0xbcb35cu),0x42500000u);
  // 0x5aa9c0: mov dword ptr [0xbcb360], 0x42c80000
  W32((uint32_t)(0xbcb360u),0x42c80000u);
  // 0x5aa9ca: mov dword ptr [0xbcb364], 0xc1c80000
  W32((uint32_t)(0xbcb364u),0xc1c80000u);
  // 0x5aa9d4: mov dword ptr [0xbcb368], 0x3f800000
  W32((uint32_t)(0xbcb368u),0x3f800000u);
  // 0x5aa9de: jmp 0x5aa9e8
  goto L_005aa9e8;
L_005aa9e0:;
  // 0x5aa9e0: call 0x4e9980
  esp-=4; W32(esp,0x5aa9e5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004e9980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5aa9e5: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005aa9e8:;
  // 0x5aa9e8: mov eax, dword ptr [0xbcb1d8]
  eax=(uint32_t)(R32((uint32_t)(0xbcb1d8u)));
  // 0x5aa9ed: lea eax, [eax + eax*4]
  eax=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x5aa9f0: mov ecx, dword ptr [eax*4 + 0x713110]
  ecx=(uint32_t)(R32((uint32_t)(eax*4u+0x713110u)));
  // 0x5aa9f7: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5aa9f8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5aa9f9: cmp ebx, ecx
  { uint32_t a=ebx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5aa9fb: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5aa9fc: jl 0x5aaa46
  if (((int32_t)fa<(int32_t)fb)) goto L_005aaa46;
  // 0x5aa9fe: mov ecx, dword ptr [eax*4 + 0x71311c]
  ecx=(uint32_t)(R32((uint32_t)(eax*4u+0x71311cu)));
  // 0x5aaa05: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5aaa06: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5aaa08: mov dl, byte ptr [eax*4 + 0x713119]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax*4u+0x713119u)))&0xffu);
  // 0x5aaa0f: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5aaa11: mov cl, byte ptr [eax*4 + 0x713118]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax*4u+0x713118u)))&0xffu);
  // 0x5aaa18: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5aaa1a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5aaa1b: mov edx, dword ptr [eax*4 + 0x713114]
  edx=(uint32_t)(R32((uint32_t)(eax*4u+0x713114u)));
  // 0x5aaa22: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5aaa23: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5aaa24: push 0x3faaaaab
  { uint32_t v=0x3faaaaabu; esp-=4; W32(esp,v); }
  // 0x5aaa29: push 0xbcb35c
  { uint32_t v=0xbcb35cu; esp-=4; W32(esp,v); }
  // 0x5aaa2e: push 0xbcb1dc
  { uint32_t v=0xbcb1dcu; esp-=4; W32(esp,v); }
  // 0x5aaa33: call 0x5a9a80
  esp-=4; W32(esp,0x5aaa38u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a9a80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5aaa38: mov eax, dword ptr [0xbcb1d8]
  eax=(uint32_t)(R32((uint32_t)(0xbcb1d8u)));
  // 0x5aaa3d: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5aaa40: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5aaa41: mov dword ptr [0xbcb1d8], eax
  W32((uint32_t)(0xbcb1d8u),eax);
L_005aaa46:;
  // 0x5aaa46: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005aaa50(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5aaa50: sub esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5aaa53: call 0x466fd0
  esp-=4; W32(esp,0x5aaa58u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00466fd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5aaa58: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5aaa5a: je 0x5aabe2
  if ((fr==0)) goto L_005aabe2;
  // 0x5aaa60: call 0x466fc0
  esp-=4; W32(esp,0x5aaa65u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00466fc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5aaa65: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x5aaa6b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5aaa6d: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5aaa70: jp 0x5aaa79
  if (pf) goto L_005aaa79;
  // 0x5aaa72: fstp st(0)
  y1=y1; (void)0;
  // 0x5aaa74: call 0x467be0
  esp-=4; W32(esp,0x5aaa79u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00467be0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
L_005aaa79:;
  // 0x5aaa79: fadd dword ptr [0x69774c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69774cu))); y1=y1+v; }
  // 0x5aaa7f: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5aaa80: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5aaa81: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5aaa82: call 0x662c40
  esp-=4; W32(esp,0x5aaa87u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5aaa87: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x5aaa89: cmp ebp, dword ptr [0x7131a0]
  { uint32_t a=ebp, b=R32((uint32_t)(0x7131a0u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5aaa8f: jge 0x5aaa9b
  if (((int32_t)fa>=(int32_t)fb)) goto L_005aaa9b;
  // 0x5aaa91: mov dword ptr [0xbcb1d8], 0
  W32((uint32_t)(0xbcb1d8u),0x0u);
L_005aaa9b:;
  // 0x5aaa9b: mov esi, dword ptr [0xbcb1d8]
  esi=(uint32_t)(R32((uint32_t)(0xbcb1d8u)));
  // 0x5aaaa1: lea eax, [esi + esi*4]
  eax=(uint32_t)((uint32_t)(esi+esi*4u));
  // 0x5aaaa4: lea edi, [eax*4 + 0x7131a0]
  edi=(uint32_t)((uint32_t)(eax*4u+0x7131a0u));
  // 0x5aaaab: cmp ebp, dword ptr [edi]
  { uint32_t a=ebp, b=R32((uint32_t)(edi)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5aaaad: mov dword ptr [0xbcb370], 0
  W32((uint32_t)(0xbcb370u),0x0u);
  // 0x5aaab7: jl 0x5aabdf
  if (((int32_t)fa<(int32_t)fb)) goto L_005aabdf;
  // 0x5aaabd: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5aaabe: mov edi, edi
  edi=(uint32_t)(edi);
L_005aaac0:;
  // 0x5aaac0: mov eax, dword ptr [edi + 0x10]
  eax=(uint32_t)(R32((uint32_t)(edi+0x10u)));
  // 0x5aaac3: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5aaac6: ja 0x5aabbf
  if ((fa>fb)) goto L_005aabbf;
  // 0x5aaacc: jmp dword ptr [eax*4 + 0x5aabe8]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5aabe8u)); switch (t) { case 0x5aaad3u: goto L_005aaad3; case 0x5aab41u: goto L_005aab41; case 0x5aab69u: goto L_005aab69; case 0x5aab91u: goto L_005aab91; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_005aaad3:;
  // 0x5aaad3: shl esi, 6
  { uint32_t n=0x6u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x5aaad6: add esi, 0xbcb1dc
  { uint32_t a=esi, b=0xbcb1dcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5aaadc: push 0x6d8e80
  { uint32_t v=0x6d8e80u; esp-=4; W32(esp,v); }
  // 0x5aaae1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5aaae2: call 0x678050
  esp-=4; W32(esp,0x5aaae7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5aaae7: lea eax, [esi + 0x10]
  eax=(uint32_t)((uint32_t)(esi+0x10u));
  // 0x5aaaea: push 0x6d8e90
  { uint32_t v=0x6d8e90u; esp-=4; W32(esp,v); }
  // 0x5aaaef: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5aaaf0: call 0x678050
  esp-=4; W32(esp,0x5aaaf5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5aaaf5: lea ecx, [esi + 0x20]
  ecx=(uint32_t)((uint32_t)(esi+0x20u));
  // 0x5aaaf8: push 0x6d8ea0
  { uint32_t v=0x6d8ea0u; esp-=4; W32(esp,v); }
  // 0x5aaafd: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5aaafe: call 0x678050
  esp-=4; W32(esp,0x5aab03u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5aab03: lea ebx, [esi + 0x30]
  ebx=(uint32_t)((uint32_t)(esi+0x30u));
  // 0x5aab06: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5aab07: call 0x4c7580
  esp-=4; W32(esp,0x5aab0cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c7580(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5aab0c: fld dword ptr [ebx]
  y1=((double)rt_f32(R32((uint32_t)(ebx))));
  // 0x5aab0e: mov edx, dword ptr [edi + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edi+0xcu)));
  // 0x5aab11: fadd dword ptr [0x69060c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69060cu))); y1=y1+v; }
  // 0x5aab17: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5aab18: mov edx, dword ptr [edi + 4]
  edx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5aab1b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5aab1d: fstp dword ptr [ebx]
  W32((uint32_t)(ebx), rt_u32f((float)y1)); (void)0;
  // 0x5aab1f: mov al, byte ptr [edi + 9]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0x9u)))&0xffu);
  // 0x5aab22: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5aab24: mov cl, byte ptr [edi + 8]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0x8u)))&0xffu);
  // 0x5aab27: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5aab29: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5aab2a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5aab2b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5aab2c: push 0x3faaaaab
  { uint32_t v=0x3faaaaabu; esp-=4; W32(esp,v); }
  // 0x5aab31: push 0x6d8ec0
  { uint32_t v=0x6d8ec0u; esp-=4; W32(esp,v); }
  // 0x5aab36: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5aab37: call 0x5a9a80
  esp-=4; W32(esp,0x5aab3cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a9a80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5aab3c: add esp, 0x3c
  { uint32_t a=esp, b=0x3cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5aab3f: jmp 0x5aabbf
  goto L_005aabbf;
L_005aab41:;
  // 0x5aab41: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5aab44: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5aab46: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x5aab4a: mov dword ptr [esp + 0x14], 0x469b8200
  W32((uint32_t)(esp+0x14u),0x469b8200u);
  // 0x5aab52: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x5aab56: mov dword ptr [esp + 0x1c], 0xc6a9ec00
  W32((uint32_t)(esp+0x1cu),0xc6a9ec00u);
  // 0x5aab5e: mov dword ptr [esp + 0x20], 0x3f800000
  W32((uint32_t)(esp+0x20u),0x3f800000u);
  // 0x5aab66: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5aab67: jmp 0x5aabb7
  goto L_005aabb7;
L_005aab69:;
  // 0x5aab69: mov edx, dword ptr [edi + 4]
  edx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5aab6c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5aab6e: lea eax, [esp + 0x24]
  eax=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x5aab72: mov dword ptr [esp + 0x24], 0x469bdc00
  W32((uint32_t)(esp+0x24u),0x469bdc00u);
  // 0x5aab7a: mov dword ptr [esp + 0x28], edx
  W32((uint32_t)(esp+0x28u),edx);
  // 0x5aab7e: mov dword ptr [esp + 0x2c], 0xc6aac800
  W32((uint32_t)(esp+0x2cu),0xc6aac800u);
  // 0x5aab86: mov dword ptr [esp + 0x30], 0x3f800000
  W32((uint32_t)(esp+0x30u),0x3f800000u);
  // 0x5aab8e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5aab8f: jmp 0x5aabb7
  goto L_005aabb7;
L_005aab91:;
  // 0x5aab91: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5aab94: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5aab96: lea edx, [esp + 0x34]
  edx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x5aab9a: mov dword ptr [esp + 0x34], 0x469bc800
  W32((uint32_t)(esp+0x34u),0x469bc800u);
  // 0x5aaba2: mov dword ptr [esp + 0x38], ecx
  W32((uint32_t)(esp+0x38u),ecx);
  // 0x5aaba6: mov dword ptr [esp + 0x3c], 0xc6ab1800
  W32((uint32_t)(esp+0x3cu),0xc6ab1800u);
  // 0x5aabae: mov dword ptr [esp + 0x40], 0x3f800000
  W32((uint32_t)(esp+0x40u),0x3f800000u);
  // 0x5aabb6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
L_005aabb7:;
  // 0x5aabb7: call 0x4bbbc0
  esp-=4; W32(esp,0x5aabbcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bbbc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5aabbc: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005aabbf:;
  // 0x5aabbf: mov esi, dword ptr [0xbcb1d8]
  esi=(uint32_t)(R32((uint32_t)(0xbcb1d8u)));
  // 0x5aabc5: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5aabc6: lea eax, [esi + esi*4]
  eax=(uint32_t)((uint32_t)(esi+esi*4u));
  // 0x5aabc9: lea edi, [eax*4 + 0x7131a0]
  edi=(uint32_t)((uint32_t)(eax*4u+0x7131a0u));
  // 0x5aabd0: cmp ebp, dword ptr [edi]
  { uint32_t a=ebp, b=R32((uint32_t)(edi)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5aabd2: mov dword ptr [0xbcb1d8], esi
  W32((uint32_t)(0xbcb1d8u),esi);
  // 0x5aabd8: jge 0x5aaac0
  if (((int32_t)fa>=(int32_t)fb)) goto L_005aaac0;
  // 0x5aabde: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_005aabdf:;
  // 0x5aabdf: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5aabe0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5aabe1: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
L_005aabe2:;
  // 0x5aabe2: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5aabe5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005aac00(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5aac00: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5aac03: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5aac04: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5aac05: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5aac06: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x5aac08: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5aac09: lea ecx, [esi + 0x138]
  ecx=(uint32_t)((uint32_t)(esi+0x138u));
  // 0x5aac0f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5aac10: call 0x678050
  esp-=4; W32(esp,0x5aac15u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5aac15: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5aac18: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5aac1a: mov dword ptr [esi + 0x148], eax
  W32((uint32_t)(esi+0x148u),eax);
  // 0x5aac20: fld dword ptr [ebx + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x14u))));
  // 0x5aac23: fmul dword ptr [0x68ef14]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ef14u))); y1=y1*v; }
  // 0x5aac29: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x5aac2d: lea ebp, [esi + 0x150]
  ebp=(uint32_t)((uint32_t)(esi+0x150u));
  // 0x5aac33: fsqrt 
  y1=sqrt(y1);
  // 0x5aac35: fmul dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); y1=y1*v; }
  // 0x5aac3b: fstp dword ptr [esi + 0x14c]
  W32((uint32_t)(esi+0x14cu), rt_u32f((float)y1)); (void)0;
L_005aac41:;
  // 0x5aac41: call 0x60bc10
  esp-=4; W32(esp,0x5aac46u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5aac46: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x5aac4c: fmul dword ptr [0x691b78]
  { double v=(double)rt_f32(R32((uint32_t)(0x691b78u))); y1=y1*v; }
  // 0x5aac52: fadd dword ptr [0x691260]
  { double v=(double)rt_f32(R32((uint32_t)(0x691260u))); y1=y1+v; }
  // 0x5aac58: fimul dword ptr [esp + 0x10]
  { double v=(double)(int32_t)R32((uint32_t)(esp+0x10u)); y1=y1*v; }
  // 0x5aac5c: fmul dword ptr [0x697798]
  { double v=(double)rt_f32(R32((uint32_t)(0x697798u))); y1=y1*v; }
  // 0x5aac62: fstp dword ptr [ebp + 0xa0]
  W32((uint32_t)(ebp+0xa0u), rt_u32f((float)y1)); (void)0;
  // 0x5aac68: call 0x60bc10
  esp-=4; W32(esp,0x5aac6du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5aac6d: fmul qword ptr [0x68f150]
  { double v=rt_f64(R64((uint32_t)(0x68f150u))); y1=y1*v; }
  // 0x5aac73: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5aac75: fadd qword ptr [0x697790]
  { double v=rt_f64(R64((uint32_t)(0x697790u))); y1=y1+v; }
  // 0x5aac7b: fld dword ptr [ebx + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(ebx+0x14u))));
  // 0x5aac7e: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y2=y2*v; }
  // 0x5aac84: fadd dword ptr [0x69005c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69005cu))); y2=y2+v; }
  // 0x5aac8a: fmulp st(1)
  y1=y1*y2; (void)0;
  // 0x5aac8c: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
L_005aac90:;
  // 0x5aac90: lea edx, [edi + edi*4]
  edx=(uint32_t)((uint32_t)(edi+edi*4u));
  // 0x5aac93: lea esi, [ebp + edx*8]
  esi=(uint32_t)((uint32_t)(ebp+edx*8u));
  // 0x5aac97: mov dword ptr [esi + 0xc], 0x3f800000
  W32((uint32_t)(esi+0xcu),0x3f800000u);
  // 0x5aac9e: call 0x60bc10
  esp-=4; W32(esp,0x5aaca3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5aaca3: fmul dword ptr [0x691260]
  { double v=(double)rt_f32(R32((uint32_t)(0x691260u))); y1=y1*v; }
  // 0x5aaca9: cmp edi, 3
  { uint32_t a=edi, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5aacac: fstp dword ptr [esi + 0x24]
  W32((uint32_t)(esi+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x5aacaf: ja 0x5aad36
  if ((fa>fb)) goto L_005aad36;
  // 0x5aacb5: jmp dword ptr [edi*4 + 0x5aad80]
  { uint32_t t=R32((uint32_t)(edi*4u+0x5aad80u)); switch (t) { case 0x5aacbcu: goto L_005aacbc; case 0x5aacefu: goto L_005aacef; case 0x5aad1cu: goto L_005aad1c; case 0x5aad36u: goto L_005aad36; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_005aacbc:;
  // 0x5aacbc: mov dword ptr [esi + 0x1c], 0x3f800000
  W32((uint32_t)(esi+0x1cu),0x3f800000u);
  // 0x5aacc3: call 0x60bc10
  esp-=4; W32(esp,0x5aacc8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5aacc8: fmul dword ptr [0x68f030]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f030u))); y1=y1*v; }
  // 0x5aacce: fadd dword ptr [0x68f11c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f11cu))); y1=y1+v; }
  // 0x5aacd4: fstp dword ptr [esi + 0x18]
  W32((uint32_t)(esi+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x5aacd7: fld dword ptr [ebx + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0xcu))));
  // 0x5aacda: fsub dword ptr [0x690630]
  { double v=(double)rt_f32(R32((uint32_t)(0x690630u))); y1=y1-v; }
  // 0x5aace0: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x5aace3: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x5aace7: fmul dword ptr [0x68f110]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f110u))); y1=y1*v; }
  // 0x5aaced: jmp 0x5aad54
  goto L_005aad54;
L_005aacef:;
  // 0x5aacef: mov dword ptr [esi + 0x1c], 0x3f800000
  W32((uint32_t)(esi+0x1cu),0x3f800000u);
  // 0x5aacf6: call 0x60bc10
  esp-=4; W32(esp,0x5aacfbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5aacfb: fmul dword ptr [0x68f110]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f110u))); y1=y1*v; }
  // 0x5aad01: fadd dword ptr [0x68f114]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f114u))); y1=y1+v; }
  // 0x5aad07: fstp dword ptr [esi + 0x18]
  W32((uint32_t)(esi+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x5aad0a: mov eax, dword ptr [ebx + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x5aad0d: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x5aad11: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x5aad14: fmul dword ptr [0x68f034]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f034u))); y1=y1*v; }
  // 0x5aad1a: jmp 0x5aad54
  goto L_005aad54;
L_005aad1c:;
  // 0x5aad1c: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x5aad20: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5aad22: fmul dword ptr [0x690c20]
  { double v=(double)rt_f32(R32((uint32_t)(0x690c20u))); y1=y1*v; }
  // 0x5aad28: mov dword ptr [esi + 0x1c], eax
  W32((uint32_t)(esi+0x1cu),eax);
  // 0x5aad2b: mov dword ptr [esi + 0x18], eax
  W32((uint32_t)(esi+0x18u),eax);
  // 0x5aad2e: mov ecx, dword ptr [ebx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x5aad31: mov dword ptr [esi + 4], ecx
  W32((uint32_t)(esi+0x4u),ecx);
  // 0x5aad34: jmp 0x5aad54
  goto L_005aad54;
L_005aad36:;
  // 0x5aad36: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5aad38: mov dword ptr [esi + 0x1c], eax
  W32((uint32_t)(esi+0x1cu),eax);
  // 0x5aad3b: mov dword ptr [esi + 0x18], eax
  W32((uint32_t)(esi+0x18u),eax);
  // 0x5aad3e: fld dword ptr [ebx + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0xcu))));
  // 0x5aad41: fsub dword ptr [0x690630]
  { double v=(double)rt_f32(R32((uint32_t)(0x690630u))); y1=y1-v; }
  // 0x5aad47: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x5aad4a: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x5aad4e: fmul dword ptr [0x68ebfc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebfcu))); y1=y1*v; }
L_005aad54:;
  // 0x5aad54: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5aad55: fstp dword ptr [esi + 0x20]
  W32((uint32_t)(esi+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x5aad58: cmp edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5aad5b: jl 0x5aac90
  if (((int32_t)fa<(int32_t)fb)) goto L_005aac90;
  // 0x5aad61: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5aad65: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5aad66: add ebp, 0xa4
  { uint32_t a=ebp, b=0xa4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x5aad6c: cmp eax, 0xc
  { uint32_t a=eax, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5aad6f: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x5aad73: jl 0x5aac41
  if (((int32_t)fa<(int32_t)fb)) goto L_005aac41;
  // 0x5aad79: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5aad7a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5aad7b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5aad7c: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5aad7f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005aad90(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5aad90: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5aad93: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5aad94: mov ebx, dword ptr [esp + 0x14]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5aad98: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5aad99: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5aad9a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5aad9b: mov edi, dword ptr [esp + 0x1c]
  edi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5aad9f: lea eax, [edi + 0x900]
  eax=(uint32_t)((uint32_t)(edi+0x900u));
  // 0x5aada5: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5aada7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5aada8: add ebx, 0x10
  { uint32_t a=ebx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5aadab: mov dword ptr [esp + 0x24], ebp
  W32((uint32_t)(esp+0x24u),ebp);
  // 0x5aadaf: mov dword ptr [esp + 0x14], ebp
  W32((uint32_t)(esp+0x14u),ebp);
  // 0x5aadb3: call 0x43add0
  esp-=4; W32(esp,0x5aadb8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043add0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5aadb8: lea ecx, [edi + 0x940]
  ecx=(uint32_t)((uint32_t)(edi+0x940u));
  // 0x5aadbe: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5aadbf: call 0x43ad50
  esp-=4; W32(esp,0x5aadc4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043ad50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5aadc4: lea edx, [edi + 0x980]
  edx=(uint32_t)((uint32_t)(edi+0x980u));
  // 0x5aadca: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5aadcb: call 0x43ad90
  esp-=4; W32(esp,0x5aadd0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043ad90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5aadd0: movzx eax, byte ptr [edi + 8]
  eax=(uint32_t)(R8((uint32_t)(edi+0x8u)));
  // 0x5aadd4: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5aadd7: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5aadda: ja 0x5aaecd
  if ((fa>fb)) goto L_005aaecd;
  // 0x5aade0: jmp dword ptr [eax*4 + 0x5ab00c]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5ab00cu)); switch (t) { case 0x5aade7u: goto L_005aade7; case 0x5aadfau: goto L_005aadfa; case 0x5aae28u: goto L_005aae28; case 0x5aae9eu: goto L_005aae9e; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_005aade7:;
  // 0x5aade7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5aade8: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5aadea: call 0x5a9b50
  esp-=4; W32(esp,0x5aadefu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a9b50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5aadef: mov al, byte ptr [edi + 8]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0x8u)))&0xffu);
  // 0x5aadf2: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5aadf5: inc al
  { uint32_t r=((eax&0xffu)+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5aadf7: mov byte ptr [edi + 8], al
  W8((uint32_t)(edi+0x8u),(eax&0xffu));
L_005aadfa:;
  // 0x5aadfa: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5aadfb: call 0x5a9bd0
  esp-=4; W32(esp,0x5aae00u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a9bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5aae00: fld dword ptr [edi + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(edi+0xcu))));
  // 0x5aae03: fcomp dword ptr [ebx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5aae06: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5aae09: mov ebp, 1
  ebp=(uint32_t)(0x1u);
  // 0x5aae0e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5aae10: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5aae13: jne 0x5aaecd
  if ((fr!=0)) goto L_005aaecd;
  // 0x5aae19: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x5aae1b: call 0x5a9dd0
  esp-=4; W32(esp,0x5aae20u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a9dd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5aae20: inc byte ptr [edi + 8]
  { uint32_t r=(R8((uint32_t)(edi+0x8u))+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(edi+0x8u),r); }
  // 0x5aae23: jmp 0x5aaecd
  goto L_005aaecd;
L_005aae28:;
  // 0x5aae28: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5aae29: call 0x5a9bd0
  esp-=4; W32(esp,0x5aae2eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a9bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5aae2e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5aae31: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5aae33: call 0x5a9e70
  esp-=4; W32(esp,0x5aae38u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a9e70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5aae38: fld dword ptr [edi + 0xe4]
  y1=((double)rt_f32(R32((uint32_t)(edi+0xe4u))));
  // 0x5aae3e: mov cl, byte ptr [ebx + 0x12]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx+0x12u)))&0xffu);
  // 0x5aae41: fld dword ptr [ebx + 0xc]
  y2=((double)rt_f32(R32((uint32_t)(ebx+0xcu))));
  // 0x5aae44: fsub qword ptr [0x694b28]
  { double v=rt_f64(R64((uint32_t)(0x694b28u))); y2=y2-v; }
  // 0x5aae4a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5aae4c: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5aae4e: sete al
  eax=(eax&0xffffff00u)|((uint32_t)(((fr==0)?1u:0u))&0xffu);
  // 0x5aae51: fcompp 
  rt_fcom(c, y2, y1); (void)0; (void)0;
  // 0x5aae53: mov dword ptr [esp + 0x20], 1
  W32((uint32_t)(esp+0x20u),0x1u);
  // 0x5aae5b: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x5aae5d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5aae5f: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5aae62: jp 0x5aaecd
  if (pf) goto L_005aaecd;
  // 0x5aae64: lea eax, [edi + 0xe0]
  eax=(uint32_t)((uint32_t)(edi+0xe0u));
  // 0x5aae6a: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x5aae6c: call 0x5aac00
  esp-=4; W32(esp,0x5aae71u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005aac00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5aae71: mov al, byte ptr [edi + 8]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0x8u)))&0xffu);
  // 0x5aae74: mov dword ptr [edi + 0x104], 1
  W32((uint32_t)(edi+0x104u),0x1u);
  // 0x5aae7e: fld dword ptr [ebx + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0xcu))));
  // 0x5aae81: fsub dword ptr [0x697778]
  { double v=(double)rt_f32(R32((uint32_t)(0x697778u))); y1=y1-v; }
  // 0x5aae87: inc al
  { uint32_t r=((eax&0xffu)+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5aae89: mov dword ptr [edi + 0xf4], 0xc3160000
  W32((uint32_t)(edi+0xf4u),0xc3160000u);
  // 0x5aae93: mov byte ptr [edi + 8], al
  W8((uint32_t)(edi+0x8u),(eax&0xffu));
  // 0x5aae96: fstp dword ptr [edi + 0xe4]
  W32((uint32_t)(edi+0xe4u), rt_u32f((float)y1)); (void)0;
  // 0x5aae9c: jmp 0x5aaecd
  goto L_005aaecd;
L_005aae9e:;
  // 0x5aae9e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5aae9f: call 0x5a9bd0
  esp-=4; W32(esp,0x5aaea4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a9bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5aaea4: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5aaea6: call 0x5a9e70
  esp-=4; W32(esp,0x5aaeabu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a9e70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5aaeab: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5aaeac: call 0x5aa1d0
  esp-=4; W32(esp,0x5aaeb1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005aa1d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5aaeb1: mov al, byte ptr [ebx + 0x12]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx+0x12u)))&0xffu);
  // 0x5aaeb4: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5aaeb6: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5aaeb9: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5aaebb: sete cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fr==0)?1u:0u))&0xffu);
  // 0x5aaebe: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5aaec3: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x5aaec7: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x5aaecb: mov ebp, ecx
  ebp=(uint32_t)(ecx);
L_005aaecd:;
  // 0x5aaecd: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5aaecf: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x5aaed1: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5aaed3: call 0x5f65d0
  esp-=4; W32(esp,0x5aaed8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f65d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5aaed8: mov esi, dword ptr [eax]
  esi=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5aaeda: mov ecx, dword ptr [0xbcb370]
  ecx=(uint32_t)(R32((uint32_t)(0xbcb370u)));
  // 0x5aaee0: mov dword ptr [esi], 1
  W32((uint32_t)(esi),0x1u);
  // 0x5aaee6: mov dword ptr [esi + 4], 0x30000000
  W32((uint32_t)(esi+0x4u),0x30000000u);
  // 0x5aaeed: mov dword ptr [esi + 8], 0x1ee
  W32((uint32_t)(esi+0x8u),0x1eeu);
  // 0x5aaef4: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5aaef7: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x5aaefb: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5aaefd: mov dword ptr [esi - 4], eax
  W32((uint32_t)(esi+0xfffffffcu),eax);
  // 0x5aaf00: mov dword ptr [esi], 0xff001fff
  W32((uint32_t)(esi),0xff001fffu);
  // 0x5aaf06: mov dword ptr [esi + 4], 1
  W32((uint32_t)(esi+0x4u),0x1u);
  // 0x5aaf0d: mov dword ptr [esi + 8], 8
  W32((uint32_t)(esi+0x8u),0x8u);
  // 0x5aaf14: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
  // 0x5aaf17: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5aaf1a: mov dword ptr [esi], 0x44
  W32((uint32_t)(esi),0x44u);
  // 0x5aaf20: mov dword ptr [esi + 4], 0x80
  W32((uint32_t)(esi+0x4u),0x80u);
  // 0x5aaf27: mov dword ptr [esi + 8], 0x42
  W32((uint32_t)(esi+0x8u),0x42u);
  // 0x5aaf2e: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
  // 0x5aaf31: movzx edx, byte ptr [ebx + 0x10]
  edx=(uint32_t)(R8((uint32_t)(ebx+0x10u)));
  // 0x5aaf35: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5aaf38: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5aaf3b: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5aaf3d: je 0x5aaf8a
  if ((fa==fb)) goto L_005aaf8a;
  // 0x5aaf3f: mov dword ptr [esp + 0x1c], edx
  W32((uint32_t)(esp+0x1cu),edx);
  // 0x5aaf43: fild dword ptr [esp + 0x1c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x1cu)));
  // 0x5aaf47: fmul qword ptr [0x6977a0]
  { double v=rt_f64(R64((uint32_t)(0x6977a0u))); y1=y1*v; }
  // 0x5aaf4d: call 0x662c40
  esp-=4; W32(esp,0x5aaf52u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5aaf52: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x5aaf54: movzx eax, byte ptr [ebx + 0x10]
  eax=(uint32_t)(R8((uint32_t)(ebx+0x10u)));
  // 0x5aaf58: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x5aaf5c: fild dword ptr [esp + 0x1c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x1cu)));
  // 0x5aaf60: fmul qword ptr [0x6977a0]
  { double v=rt_f64(R64((uint32_t)(0x6977a0u))); y1=y1*v; }
  // 0x5aaf66: call 0x662c40
  esp-=4; W32(esp,0x5aaf6bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5aaf6b: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x5aaf6e: movzx ecx, byte ptr [ebx + 0x10]
  ecx=(uint32_t)(R8((uint32_t)(ebx+0x10u)));
  // 0x5aaf72: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x5aaf76: fild dword ptr [esp + 0x1c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x1cu)));
  // 0x5aaf7a: fmul qword ptr [0x6977a0]
  { double v=rt_f64(R64((uint32_t)(0x6977a0u))); y1=y1*v; }
  // 0x5aaf80: call 0x662c40
  esp-=4; W32(esp,0x5aaf85u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5aaf85: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x5aaf88: jmp 0x5aaf9a
  goto L_005aaf9a;
L_005aaf8a:;
  // 0x5aaf8a: mov dword ptr [esi], edx
  W32((uint32_t)(esi),edx);
  // 0x5aaf8c: movzx eax, byte ptr [ebx + 0x10]
  eax=(uint32_t)(R8((uint32_t)(ebx+0x10u)));
  // 0x5aaf90: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x5aaf93: movzx ecx, byte ptr [ebx + 0x10]
  ecx=(uint32_t)(R8((uint32_t)(ebx+0x10u)));
  // 0x5aaf97: mov dword ptr [esi + 8], ecx
  W32((uint32_t)(esi+0x8u),ecx);
L_005aaf9a:;
  // 0x5aaf9a: mov dword ptr [esi + 0xc], 0x78
  W32((uint32_t)(esi+0xcu),0x78u);
  // 0x5aafa1: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5aafa4: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5aafa6: je 0x5aafb3
  if ((fr==0)) goto L_005aafb3;
  // 0x5aafa8: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x5aafaa: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5aafac: call 0x5a9ca0
  esp-=4; W32(esp,0x5aafb1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a9ca0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5aafb1: mov esi, eax
  esi=(uint32_t)(eax);
L_005aafb3:;
  // 0x5aafb3: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5aafb7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5aafb9: je 0x5aafc9
  if ((fr==0)) goto L_005aafc9;
  // 0x5aafbb: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5aafbc: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5aafbd: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5aafbf: call 0x5a9f60
  esp-=4; W32(esp,0x5aafc4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a9f60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5aafc4: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5aafc7: mov esi, eax
  esi=(uint32_t)(eax);
L_005aafc9:;
  // 0x5aafc9: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5aafcd: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5aafcf: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5aafd3: mov dword ptr [edx], esi
  W32((uint32_t)(edx),esi);
  // 0x5aafd5: je 0x5aaffd
  if ((fr==0)) goto L_005aaffd;
  // 0x5aafd7: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5aafd9: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x5aafdb: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5aafdd: call 0x5f65d0
  esp-=4; W32(esp,0x5aafe2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f65d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5aafe2: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5aafe3: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5aafe5: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5aafe7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5aafe8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5aafea: call 0x5aa3a0
  esp-=4; W32(esp,0x5aafefu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005aa3a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5aafef: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5aaff0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5aaff1: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5aaff3: call 0x5aa3a0
  esp-=4; W32(esp,0x5aaff8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005aa3a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5aaff8: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5aaffb: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
L_005aaffd:;
  // 0x5aaffd: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5aaffe: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5aafff: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5ab000: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5ab005: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5ab006: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ab009: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005ab060(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ab060: fild dword ptr [esp + 4]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x4u)));
  // 0x5ab064: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5ab065: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ab066: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5ab068: fmul dword ptr [0x68ec00]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ec00u))); y1=y1*v; }
  // 0x5ab06e: lea eax, [edx + 0x210]
  eax=(uint32_t)((uint32_t)(edx+0x210u));
  // 0x5ab074: mov dword ptr [edx + 0x248], esi
  W32((uint32_t)(edx+0x248u),esi);
  // 0x5ab07a: mov dword ptr [edx + 0x24c], esi
  W32((uint32_t)(edx+0x24cu),esi);
  // 0x5ab080: fadd dword ptr [0x691da4]
  { double v=(double)rt_f32(R32((uint32_t)(0x691da4u))); y1=y1+v; }
  // 0x5ab086: mov dword ptr [edx + 0x250], edx
  W32((uint32_t)(edx+0x250u),edx);
  // 0x5ab08c: mov dword ptr [edx + 0x254], eax
  W32((uint32_t)(edx+0x254u),eax);
  // 0x5ab092: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5ab094: fstp dword ptr [edx + 0x240]
  W32((uint32_t)(edx+0x240u), rt_u32f((float)y1)); (void)0;
  // 0x5ab09a: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5ab09e: fadd dword ptr [0x68ee8c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee8cu))); y1=y1+v; }
  // 0x5ab0a4: fstp dword ptr [edx + 0x244]
  W32((uint32_t)(edx+0x244u), rt_u32f((float)y1)); (void)0;
  // 0x5ab0aa: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_005ab0b0:;
  // 0x5ab0b0: lea eax, [ecx + ecx*2]
  eax=(uint32_t)((uint32_t)(ecx+ecx*2u));
  // 0x5ab0b3: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5ab0b6: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ab0b8: cmp ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ab0ba: mov dword ptr [eax + 0x24], 0x3fa6872b
  W32((uint32_t)(eax+0x24u),0x3fa6872bu);
  // 0x5ab0c1: mov word ptr [eax + 0x28], si
  W16((uint32_t)(eax+0x28u),(esi&0xffffu));
  // 0x5ab0c5: je 0x5ab0e5
  if ((fa==fb)) goto L_005ab0e5;
  // 0x5ab0c7: cmp ecx, 0xb
  { uint32_t a=ecx, b=0xbu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ab0ca: je 0x5ab0da
  if ((fa==fb)) goto L_005ab0da;
  // 0x5ab0cc: lea ebx, [eax + 0x30]
  ebx=(uint32_t)((uint32_t)(eax+0x30u));
  // 0x5ab0cf: mov dword ptr [eax + 0x1c], ebx
  W32((uint32_t)(eax+0x1cu),ebx);
  // 0x5ab0d2: lea ebx, [eax - 0x30]
  ebx=(uint32_t)((uint32_t)(eax+0xffffffd0u));
  // 0x5ab0d5: mov dword ptr [eax + 0x20], ebx
  W32((uint32_t)(eax+0x20u),ebx);
  // 0x5ab0d8: jmp 0x5ab0ee
  goto L_005ab0ee;
L_005ab0da:;
  // 0x5ab0da: lea ebx, [eax - 0x30]
  ebx=(uint32_t)((uint32_t)(eax+0xffffffd0u));
  // 0x5ab0dd: mov dword ptr [eax + 0x1c], esi
  W32((uint32_t)(eax+0x1cu),esi);
  // 0x5ab0e0: mov dword ptr [eax + 0x20], ebx
  W32((uint32_t)(eax+0x20u),ebx);
  // 0x5ab0e3: jmp 0x5ab0ee
  goto L_005ab0ee;
L_005ab0e5:;
  // 0x5ab0e5: lea ebx, [eax + 0x30]
  ebx=(uint32_t)((uint32_t)(eax+0x30u));
  // 0x5ab0e8: mov dword ptr [eax + 0x1c], ebx
  W32((uint32_t)(eax+0x1cu),ebx);
  // 0x5ab0eb: mov dword ptr [eax + 0x20], esi
  W32((uint32_t)(eax+0x20u),esi);
L_005ab0ee:;
  // 0x5ab0ee: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5ab0ef: cmp ecx, 0xc
  { uint32_t a=ecx, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ab0f2: jl 0x5ab0b0
  if (((int32_t)fa<(int32_t)fb)) goto L_005ab0b0;
  // 0x5ab0f4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5ab0f5: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5ab0f6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005ab180(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ab180: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ab181: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x5ab183: mov ecx, dword ptr [eax + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x20u)));
  // 0x5ab186: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ab188: je 0x5ab194
  if ((fr==0)) goto L_005ab194;
  // 0x5ab18a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ab18b: mov edi, dword ptr [eax + 0x1c]
  edi=(uint32_t)(R32((uint32_t)(eax+0x1cu)));
  // 0x5ab18e: mov dword ptr [ecx + 0x1c], edi
  W32((uint32_t)(ecx+0x1cu),edi);
  // 0x5ab191: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5ab192: jmp 0x5ab199
  goto L_005ab199;
L_005ab194:;
  // 0x5ab194: mov ecx, dword ptr [eax + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x1cu)));
  // 0x5ab197: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
L_005ab199:;
  // 0x5ab199: mov ecx, dword ptr [eax + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x1cu)));
  // 0x5ab19c: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ab19e: je 0x5ab1a8
  if ((fr==0)) goto L_005ab1a8;
  // 0x5ab1a0: mov esi, dword ptr [eax + 0x20]
  esi=(uint32_t)(R32((uint32_t)(eax+0x20u)));
  // 0x5ab1a3: mov dword ptr [ecx + 0x20], esi
  W32((uint32_t)(ecx+0x20u),esi);
  // 0x5ab1a6: jmp 0x5ab1ae
  goto L_005ab1ae;
L_005ab1a8:;
  // 0x5ab1a8: mov ecx, dword ptr [eax + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x20u)));
  // 0x5ab1ab: mov dword ptr [esi + 4], ecx
  W32((uint32_t)(esi+0x4u),ecx);
L_005ab1ae:;
  // 0x5ab1ae: mov dword ptr [eax + 0x1c], 0
  W32((uint32_t)(eax+0x1cu),0x0u);
  // 0x5ab1b5: mov ecx, dword ptr [edx + 4]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x5ab1b8: mov dword ptr [eax + 0x20], ecx
  W32((uint32_t)(eax+0x20u),ecx);
  // 0x5ab1bb: mov ecx, dword ptr [edx + 4]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x5ab1be: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ab1c0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5ab1c1: je 0x5ab1ca
  if ((fr==0)) goto L_005ab1ca;
  // 0x5ab1c3: mov dword ptr [ecx + 0x1c], eax
  W32((uint32_t)(ecx+0x1cu),eax);
  // 0x5ab1c6: mov dword ptr [edx + 4], eax
  W32((uint32_t)(edx+0x4u),eax);
  // 0x5ab1c9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005ab1ca:;
  // 0x5ab1ca: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x5ab1cc: mov dword ptr [edx + 4], eax
  W32((uint32_t)(edx+0x4u),eax);
  // 0x5ab1cf: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005ab200(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ab200: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5ab201: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x5ab203: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x5ab206: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ab209: fld dword ptr [eax]
  y1=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x5ab20b: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y1=y1*v; }
  // 0x5ab211: fld dword ptr [eax + 4]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x5ab214: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y2=y2*v; }
  // 0x5ab21a: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y2)); (void)0;
  // 0x5ab21e: fld dword ptr [eax + 8]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x5ab221: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y2=y2*v; }
  // 0x5ab227: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x5ab22b: fld dword ptr [eax + 0xc]
  y2=((double)rt_f32(R32((uint32_t)(eax+0xcu))));
  // 0x5ab22e: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y2=y2*v; }
  // 0x5ab234: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y2)); (void)0;
  // 0x5ab238: call 0x662c40
  esp-=4; W32(esp,0x5ab23du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ab23d: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x5ab241: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x5ab243: call 0x662c40
  esp-=4; W32(esp,0x5ab248u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ab248: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x5ab24c: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x5ab24f: call 0x662c40
  esp-=4; W32(esp,0x5ab254u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ab254: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x5ab258: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x5ab25b: call 0x662c40
  esp-=4; W32(esp,0x5ab260u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ab260: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
  // 0x5ab263: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5ab265: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5ab266: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005ab2c0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ab2c0: mov ecx, dword ptr [eax + 0x250]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x250u)));
  // 0x5ab2c6: mov edx, dword ptr [ecx + 0x20]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x20u)));
  // 0x5ab2c9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ab2ca: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5ab2cc: cmp edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ab2ce: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ab2cf: je 0x5ab2d9
  if ((fa==fb)) goto L_005ab2d9;
  // 0x5ab2d1: mov edi, dword ptr [ecx + 0x1c]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x1cu)));
  // 0x5ab2d4: mov dword ptr [edx + 0x1c], edi
  W32((uint32_t)(edx+0x1cu),edi);
  // 0x5ab2d7: jmp 0x5ab2e2
  goto L_005ab2e2;
L_005ab2d9:;
  // 0x5ab2d9: mov edx, dword ptr [ecx + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x1cu)));
  // 0x5ab2dc: mov dword ptr [eax + 0x250], edx
  W32((uint32_t)(eax+0x250u),edx);
L_005ab2e2:;
  // 0x5ab2e2: mov edx, dword ptr [ecx + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x1cu)));
  // 0x5ab2e5: cmp edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ab2e7: je 0x5ab2f1
  if ((fa==fb)) goto L_005ab2f1;
  // 0x5ab2e9: mov edi, dword ptr [ecx + 0x20]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x20u)));
  // 0x5ab2ec: mov dword ptr [edx + 0x20], edi
  W32((uint32_t)(edx+0x20u),edi);
  // 0x5ab2ef: jmp 0x5ab2fa
  goto L_005ab2fa;
L_005ab2f1:;
  // 0x5ab2f1: mov edx, dword ptr [ecx + 0x20]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x20u)));
  // 0x5ab2f4: mov dword ptr [eax + 0x254], edx
  W32((uint32_t)(eax+0x254u),edx);
L_005ab2fa:;
  // 0x5ab2fa: mov dword ptr [ecx + 0x1c], esi
  W32((uint32_t)(ecx+0x1cu),esi);
  // 0x5ab2fd: mov edx, dword ptr [eax + 0x24c]
  edx=(uint32_t)(R32((uint32_t)(eax+0x24cu)));
  // 0x5ab303: mov dword ptr [ecx + 0x20], edx
  W32((uint32_t)(ecx+0x20u),edx);
  // 0x5ab306: mov edx, dword ptr [eax + 0x24c]
  edx=(uint32_t)(R32((uint32_t)(eax+0x24cu)));
  // 0x5ab30c: cmp edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ab30e: je 0x5ab315
  if ((fa==fb)) goto L_005ab315;
  // 0x5ab310: mov dword ptr [edx + 0x1c], ecx
  W32((uint32_t)(edx+0x1cu),ecx);
  // 0x5ab313: jmp 0x5ab31b
  goto L_005ab31b;
L_005ab315:;
  // 0x5ab315: mov dword ptr [eax + 0x248], ecx
  W32((uint32_t)(eax+0x248u),ecx);
L_005ab31b:;
  // 0x5ab31b: mov dword ptr [eax + 0x24c], ecx
  W32((uint32_t)(eax+0x24cu),ecx);
  // 0x5ab321: mov eax, dword ptr [ecx + 0x20]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x20u)));
  // 0x5ab324: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ab326: je 0x5ab338
  if ((fa==fb)) goto L_005ab338;
  // 0x5ab328: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5ab32a: mov dl, byte ptr [eax + 0x28]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x28u)))&0xffu);
  // 0x5ab32d: inc dl
  { uint32_t r=((edx&0xffu)+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); edx=(edx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5ab32f: and edx, 0xf
  { uint32_t r=edx&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5ab332: mov word ptr [ecx + 0x28], dx
  W16((uint32_t)(ecx+0x28u),(edx&0xffffu));
  // 0x5ab336: jmp 0x5ab33c
  goto L_005ab33c;
L_005ab338:;
  // 0x5ab338: mov word ptr [ecx + 0x28], si
  W16((uint32_t)(ecx+0x28u),(esi&0xffffu));
L_005ab33c:;
  // 0x5ab33c: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ab33e: jne 0x5ab351
  if ((fa!=fb)) goto L_005ab351;
  // 0x5ab340: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5ab341: mov dword ptr [ecx + 0x24], esi
  W32((uint32_t)(ecx+0x24u),esi);
  // 0x5ab344: mov word ptr [ecx + 0x2a], si
  W16((uint32_t)(ecx+0x2au),(esi&0xffffu));
  // 0x5ab348: mov dword ptr [ecx + 0x2c], 0x3f800000
  W32((uint32_t)(ecx+0x2cu),0x3f800000u);
  // 0x5ab34f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5ab350: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005ab351:;
  // 0x5ab351: fld dword ptr [eax + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x24u))));
  // 0x5ab354: fsub dword ptr [0x6977a8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6977a8u))); y1=y1-v; }
  // 0x5ab35a: fst dword ptr [ecx + 0x24]
  W32((uint32_t)(ecx+0x24u), rt_u32f((float)y1));
  // 0x5ab35d: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5ab363: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5ab365: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ab368: jne 0x5ab371
  if ((fr!=0)) goto L_005ab371;
  // 0x5ab36a: mov dword ptr [ecx + 0x24], 0xba83126f
  W32((uint32_t)(ecx+0x24u),0xba83126fu);
L_005ab371:;
  // 0x5ab371: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5ab372: mov word ptr [ecx + 0x2a], si
  W16((uint32_t)(ecx+0x2au),(esi&0xffffu));
  // 0x5ab376: mov dword ptr [ecx + 0x2c], 0x3f800000
  W32((uint32_t)(ecx+0x2cu),0x3f800000u);
  // 0x5ab37d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5ab37e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005ab380(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ab380: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5ab381: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x5ab383: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x5ab386: sub esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ab389: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5ab38a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ab38b: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5ab38d: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x5ab390: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5ab392: mov dword ptr [esp + 0x28], esi
  W32((uint32_t)(esp+0x28u),esi);
  // 0x5ab396: mov dword ptr [esi], 1
  W32((uint32_t)(esi),0x1u);
  // 0x5ab39c: mov dword ptr [esi + 4], 0x20000000
  W32((uint32_t)(esi+0x4u),0x20000000u);
  // 0x5ab3a3: mov dword ptr [esi + 8], 0xeeeeeeee
  W32((uint32_t)(esi+0x8u),0xeeeeeeeeu);
  // 0x5ab3aa: mov dword ptr [esi + 0xc], ecx
  W32((uint32_t)(esi+0xcu),ecx);
  // 0x5ab3ad: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5ab3b0: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ab3b2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ab3b3: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x5ab3b7: je 0x5ab3da
  if ((fa==fb)) goto L_005ab3da;
  // 0x5ab3b9: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ab3ba: jne 0x5ab40a
  if (!zf) goto L_005ab40a;
  // 0x5ab3bc: mov dword ptr [esi], 0x1f6003ff
  W32((uint32_t)(esi),0x1f6003ffu);
  // 0x5ab3c2: mov dword ptr [esi + 4], ecx
  W32((uint32_t)(esi+0x4u),ecx);
  // 0x5ab3c5: mov dword ptr [esi + 8], 8
  W32((uint32_t)(esi+0x8u),0x8u);
  // 0x5ab3cc: mov dword ptr [esi + 0xc], ecx
  W32((uint32_t)(esi+0xcu),ecx);
  // 0x5ab3cf: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5ab3d2: mov dword ptr [esi], 0x58
  W32((uint32_t)(esi),0x58u);
  // 0x5ab3d8: jmp 0x5ab3f6
  goto L_005ab3f6;
L_005ab3da:;
  // 0x5ab3da: mov dword ptr [esi], 0x3f3003ff
  W32((uint32_t)(esi),0x3f3003ffu);
  // 0x5ab3e0: mov dword ptr [esi + 4], ecx
  W32((uint32_t)(esi+0x4u),ecx);
  // 0x5ab3e3: mov dword ptr [esi + 8], 8
  W32((uint32_t)(esi+0x8u),0x8u);
  // 0x5ab3ea: mov dword ptr [esi + 0xc], ecx
  W32((uint32_t)(esi+0xcu),ecx);
  // 0x5ab3ed: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5ab3f0: mov dword ptr [esi], 0x48
  W32((uint32_t)(esi),0x48u);
L_005ab3f6:;
  // 0x5ab3f6: mov dword ptr [esi + 0xc], ecx
  W32((uint32_t)(esi+0xcu),ecx);
  // 0x5ab3f9: mov dword ptr [esi + 8], 0x42
  W32((uint32_t)(esi+0x8u),0x42u);
  // 0x5ab400: mov dword ptr [esi + 4], 0x80
  W32((uint32_t)(esi+0x4u),0x80u);
  // 0x5ab407: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
L_005ab40a:;
  // 0x5ab40a: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5ab40d: mov dword ptr [esi], 0x8000
  W32((uint32_t)(esi),0x8000u);
  // 0x5ab413: mov dword ptr [esi + 4], 0x302e4000
  W32((uint32_t)(esi+0x4u),0x302e4000u);
  // 0x5ab41a: mov dword ptr [esi + 8], 0x421
  W32((uint32_t)(esi+0x8u),0x421u);
  // 0x5ab421: mov dword ptr [esi + 0xc], ecx
  W32((uint32_t)(esi+0xcu),ecx);
  // 0x5ab424: mov edi, dword ptr [eax + 0x248]
  edi=(uint32_t)(R32((uint32_t)(eax+0x248u)));
  // 0x5ab42a: mov dword ptr [esp + 0x1c], esi
  W32((uint32_t)(esp+0x1cu),esi);
  // 0x5ab42e: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5ab431: cmp edi, ecx
  { uint32_t a=edi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ab433: mov ebx, 6
  ebx=(uint32_t)(0x6u);
  // 0x5ab438: je 0x5ab65f
  if ((fa==fb)) goto L_005ab65f;
  // 0x5ab43e: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x5ab441: add ecx, 0x20
  { uint32_t a=ecx, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5ab444: mov dword ptr [esp + 0x24], ecx
  W32((uint32_t)(esp+0x24u),ecx);
L_005ab448:;
  // 0x5ab448: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5ab44c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5ab44d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ab44e: lea eax, [esp + 0x38]
  eax=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x5ab452: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ab453: call 0x62ade0
  esp-=4; W32(esp,0x5ab458u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ab458: fld dword ptr [esp + 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  // 0x5ab45c: fcomp dword ptr [0x68f10c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f10cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x5ab462: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5ab464: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ab467: jnp 0x5ab47a
  if (!pf) goto L_005ab47a;
  // 0x5ab469: fld dword ptr [esp + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x5ab46d: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5ab473: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5ab475: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ab478: jp 0x5ab47d
  if (pf) goto L_005ab47d;
L_005ab47a:;
  // 0x5ab47a: or ebx, 1
  { uint32_t r=ebx|0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
L_005ab47d:;
  // 0x5ab47d: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x5ab483: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ab484: fdiv dword ptr [esp + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x40u))); y1=y1/v; }
  // 0x5ab488: lea ecx, [esp + 0x34]
  ecx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x5ab48c: lea edx, [esp + 0x34]
  edx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x5ab490: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5ab493: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ab494: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5ab495: call 0x6780d0
  esp-=4; W32(esp,0x5ab49au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006780d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ab49a: fld dword ptr [esp + 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  // 0x5ab49e: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5ab4a4: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ab4a7: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5ab4a9: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ab4ac: jnp 0x5ab4e1
  if (!pf) goto L_005ab4e1;
  // 0x5ab4ae: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x5ab4b2: fcomp dword ptr [0x691db0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691db0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5ab4b8: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5ab4ba: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ab4bd: je 0x5ab4e1
  if ((fr==0)) goto L_005ab4e1;
  // 0x5ab4bf: fld dword ptr [esp + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x5ab4c3: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5ab4c9: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5ab4cb: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ab4ce: jnp 0x5ab4e1
  if (!pf) goto L_005ab4e1;
  // 0x5ab4d0: fld dword ptr [esp + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x5ab4d4: fcomp dword ptr [0x691db0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691db0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5ab4da: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5ab4dc: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ab4df: jne 0x5ab4e4
  if ((fr!=0)) goto L_005ab4e4;
L_005ab4e1:;
  // 0x5ab4e1: or ebx, 1
  { uint32_t r=ebx|0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
L_005ab4e4:;
  // 0x5ab4e4: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x5ab4e7: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ab4ea: je 0x5ab501
  if ((fa==fb)) goto L_005ab501;
  // 0x5ab4ec: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ab4ed: jne 0x5ab511
  if (!zf) goto L_005ab511;
  // 0x5ab4ef: mov dword ptr [esp + 0x14], 0x42a00000
  W32((uint32_t)(esp+0x14u),0x42a00000u);
  // 0x5ab4f7: mov dword ptr [esp + 0x18], 0x43000000
  W32((uint32_t)(esp+0x18u),0x43000000u);
  // 0x5ab4ff: jmp 0x5ab511
  goto L_005ab511;
L_005ab501:;
  // 0x5ab501: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x5ab509: mov dword ptr [esp + 0x18], 0x42a00000
  W32((uint32_t)(esp+0x18u),0x42a00000u);
L_005ab511:;
  // 0x5ab511: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x5ab515: call 0x662c40
  esp-=4; W32(esp,0x5ab51au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ab51a: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x5ab51e: fmul dword ptr [0x6977b8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6977b8u))); y1=y1*v; }
  // 0x5ab524: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x5ab526: call 0x662c40
  esp-=4; W32(esp,0x5ab52bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ab52b: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x5ab52f: fmul dword ptr [0x694bc4]
  { double v=(double)rt_f32(R32((uint32_t)(0x694bc4u))); y1=y1*v; }
  // 0x5ab535: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x5ab538: call 0x662c40
  esp-=4; W32(esp,0x5ab53du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ab53d: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5ab541: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x5ab544: fmul dword ptr [edi + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x2cu))); y1=y1*v; }
  // 0x5ab547: call 0x662c40
  esp-=4; W32(esp,0x5ab54cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ab54c: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
  // 0x5ab54f: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x5ab552: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5ab555: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ab558: je 0x5ab58b
  if ((fa==fb)) goto L_005ab58b;
  // 0x5ab55a: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ab55b: jne 0x5ab5c9
  if (!zf) goto L_005ab5c9;
  // 0x5ab55d: test byte ptr [edi + 0x28], 1
  { uint32_t r=R8((uint32_t)(edi+0x28u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ab561: je 0x5ab56b
  if ((fr==0)) goto L_005ab56b;
  // 0x5ab563: mov dword ptr [esi], 0x3e380000
  W32((uint32_t)(esi),0x3e380000u);
  // 0x5ab569: jmp 0x5ab571
  goto L_005ab571;
L_005ab56b:;
  // 0x5ab56b: mov dword ptr [esi], 0x3b800000
  W32((uint32_t)(esi),0x3b800000u);
L_005ab571:;
  // 0x5ab571: movsx eax, word ptr [edi + 0x28]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi+0x28u)));
  // 0x5ab575: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x5ab579: fild dword ptr [esp + 0x28]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x28u)));
  // 0x5ab57d: fmul dword ptr [0x6977b4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6977b4u))); y1=y1*v; }
  // 0x5ab583: fadd dword ptr [0x68f1c8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f1c8u))); y1=y1+v; }
  // 0x5ab589: jmp 0x5ab5c6
  goto L_005ab5c6;
L_005ab58b:;
  // 0x5ab58b: test byte ptr [edi + 0x28], 1
  { uint32_t r=R8((uint32_t)(edi+0x28u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ab58f: je 0x5ab5a4
  if ((fr==0)) goto L_005ab5a4;
  // 0x5ab591: call 0x60bc10
  esp-=4; W32(esp,0x5ab596u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ab596: fmul dword ptr [0x68efa4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efa4u))); y1=y1*v; }
  // 0x5ab59c: fsubr dword ptr [0x6977b0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6977b0u))); y1=v-y1; }
  // 0x5ab5a2: jmp 0x5ab5b5
  goto L_005ab5b5;
L_005ab5a4:;
  // 0x5ab5a4: call 0x60bc10
  esp-=4; W32(esp,0x5ab5a9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ab5a9: fmul dword ptr [0x68efa4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efa4u))); y1=y1*v; }
  // 0x5ab5af: fadd dword ptr [0x69004c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69004cu))); y1=y1+v; }
L_005ab5b5:;
  // 0x5ab5b5: fmul dword ptr [0x68e6d4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6d4u))); y1=y1*v; }
  // 0x5ab5bb: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x5ab5bd: fld dword ptr [edi + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x24u))));
  // 0x5ab5c0: fmul dword ptr [0x6977ac]
  { double v=(double)rt_f32(R32((uint32_t)(0x6977acu))); y1=y1*v; }
L_005ab5c6:;
  // 0x5ab5c6: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
L_005ab5c9:;
  // 0x5ab5c9: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x5ab5cd: mov dword ptr [esi + 8], 0x3f800000
  W32((uint32_t)(esi+0x8u),0x3f800000u);
  // 0x5ab5d4: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y1=y1*v; }
  // 0x5ab5da: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5ab5dd: fld dword ptr [esp + 0x34]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x5ab5e1: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y2=y2*v; }
  // 0x5ab5e7: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)y2)); (void)0;
  // 0x5ab5eb: fld dword ptr [esp + 0x38]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x5ab5ef: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y2=y2*v; }
  // 0x5ab5f5: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)y2)); (void)0;
  // 0x5ab5f9: fld dword ptr [esp + 0x3c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  // 0x5ab5fd: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y2=y2*v; }
  // 0x5ab603: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)y2)); (void)0;
  // 0x5ab607: call 0x662c40
  esp-=4; W32(esp,0x5ab60cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ab60c: fld dword ptr [esp + 0x44]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x5ab610: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x5ab612: call 0x662c40
  esp-=4; W32(esp,0x5ab617u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ab617: fld dword ptr [esp + 0x48]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x48u))));
  // 0x5ab61b: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x5ab61e: call 0x662c40
  esp-=4; W32(esp,0x5ab623u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ab623: fld dword ptr [esp + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4cu))));
  // 0x5ab627: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x5ab62a: call 0x662c40
  esp-=4; W32(esp,0x5ab62fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ab62f: test bl, 7
  { uint32_t r=(ebx&0xffu)&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ab632: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
  // 0x5ab635: je 0x5ab640
  if ((fr==0)) goto L_005ab640;
  // 0x5ab637: mov dword ptr [esi + 0xc], 0x8800
  W32((uint32_t)(esi+0xcu),0x8800u);
  // 0x5ab63e: jmp 0x5ab64f
  goto L_005ab64f;
L_005ab640:;
  // 0x5ab640: mov dword ptr [esp + 0x20], 1
  W32((uint32_t)(esp+0x20u),0x1u);
  // 0x5ab648: mov dword ptr [esi + 0xc], 0x800
  W32((uint32_t)(esi+0xcu),0x800u);
L_005ab64f:;
  // 0x5ab64f: mov edi, dword ptr [edi + 0x1c]
  edi=(uint32_t)(R32((uint32_t)(edi+0x1cu)));
  // 0x5ab652: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5ab655: shl ebx, 1
  { uint32_t n=0x1u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x5ab657: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ab659: jne 0x5ab448
  if ((fr!=0)) goto L_005ab448;
L_005ab65f:;
  // 0x5ab65f: mov edi, dword ptr [esp + 0x1c]
  edi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5ab663: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x5ab665: sub ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5ab667: sar ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5ab66a: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5ab66b: mov eax, 0x55555556
  eax=(uint32_t)(0x55555556u);
  // 0x5ab670: imul ecx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ecx; eax=(uint32_t)p; edx=(uint32_t)((uint64_t)p>>32); cf=of=(p!=(int32_t)eax); }
  // 0x5ab672: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x5ab674: shr ecx, 0x1f
  { uint32_t n=0x1fu, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5ab677: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5ab679: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5ab67b: or dword ptr [eax], edx
  { uint32_t r=R32((uint32_t)(eax))|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax),r); }
  // 0x5ab67d: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5ab681: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ab683: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5ab685: jne 0x5ab68b
  if ((fr!=0)) goto L_005ab68b;
  // 0x5ab687: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
L_005ab68b:;
  // 0x5ab68b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5ab68c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5ab68d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5ab68e: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5ab690: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5ab691: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005ab6a0(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ab6a0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ab6a1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5ab6a2: mov ebx, dword ptr [esp + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5ab6a6: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5ab6a7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ab6a8: mov dword ptr [esp + 0xc], 0
  W32((uint32_t)(esp+0xcu),0x0u);
  // 0x5ab6b0: add ebx, 0x36c
  { uint32_t a=ebx, b=0x36cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5ab6b6: jmp 0x5ab6c0
  goto L_005ab6c0;
L_005ab6c0:;
  // 0x5ab6c0: lea ebp, [ebx - 0x244]
  ebp=(uint32_t)((uint32_t)(ebx+0xfffffdbcu));
  // 0x5ab6c6: call 0x60d8e0
  esp-=4; W32(esp,0x5ab6cbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ab6cb: fadd dword ptr [ebx]
  { double v=(double)rt_f32(R32((uint32_t)(ebx))); y1=y1+v; }
  // 0x5ab6cd: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5ab6d1: fstp dword ptr [ebx]
  W32((uint32_t)(ebx), rt_u32f((float)y1)); (void)0;
  // 0x5ab6d3: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5ab6d6: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x5ab6dc: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5ab6de: fsub dword ptr [ebx - 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0xfffffffcu))); y1=y1-v; }
  // 0x5ab6e1: fmul dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); y1=y1*v; }
  // 0x5ab6e4: fld dword ptr [ecx + 4]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x4u))));
  // 0x5ab6e7: fmul dword ptr [ebx - 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0xfffffffcu))); y2=y2*v; }
  // 0x5ab6ea: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x5ab6ec: fcomp dword ptr [edx + 0x124]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x124u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5ab6f2: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5ab6f4: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ab6f7: jne 0x5ab6ff
  if ((fr!=0)) goto L_005ab6ff;
  // 0x5ab6f9: mov dword ptr [ebx], 0
  W32((uint32_t)(ebx),0x0u);
L_005ab6ff:;
  // 0x5ab6ff: mov ecx, dword ptr [ebx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x5ab702: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ab704: je 0x5ab787
  if ((fr==0)) goto L_005ab787;
  // 0x5ab70a: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_005ab710:;
  // 0x5ab710: fld dword ptr [ecx + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x24u))));
  // 0x5ab713: fcomp dword ptr [0x68f120]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f120u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5ab719: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5ab71b: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ab71e: jne 0x5ab780
  if ((fr!=0)) goto L_005ab780;
  // 0x5ab720: mov edx, dword ptr [ecx + 0x20]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x20u)));
  // 0x5ab723: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ab725: mov eax, dword ptr [ecx + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x1cu)));
  // 0x5ab728: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5ab72a: je 0x5ab731
  if ((fr==0)) goto L_005ab731;
  // 0x5ab72c: mov dword ptr [edx + 0x1c], eax
  W32((uint32_t)(edx+0x1cu),eax);
  // 0x5ab72f: jmp 0x5ab734
  goto L_005ab734;
L_005ab731:;
  // 0x5ab731: mov dword ptr [ebx + 4], eax
  W32((uint32_t)(ebx+0x4u),eax);
L_005ab734:;
  // 0x5ab734: mov eax, dword ptr [ecx + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x1cu)));
  // 0x5ab737: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ab739: je 0x5ab743
  if ((fr==0)) goto L_005ab743;
  // 0x5ab73b: mov edx, dword ptr [ecx + 0x20]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x20u)));
  // 0x5ab73e: mov dword ptr [eax + 0x20], edx
  W32((uint32_t)(eax+0x20u),edx);
  // 0x5ab741: jmp 0x5ab749
  goto L_005ab749;
L_005ab743:;
  // 0x5ab743: mov eax, dword ptr [ecx + 0x20]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x20u)));
  // 0x5ab746: mov dword ptr [ebx + 8], eax
  W32((uint32_t)(ebx+0x8u),eax);
L_005ab749:;
  // 0x5ab749: mov dword ptr [ecx + 0x1c], 0
  W32((uint32_t)(ecx+0x1cu),0x0u);
  // 0x5ab750: mov edx, dword ptr [ebp + 0x254]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x254u)));
  // 0x5ab756: mov dword ptr [ecx + 0x20], edx
  W32((uint32_t)(ecx+0x20u),edx);
  // 0x5ab759: mov eax, dword ptr [ebp + 0x254]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x254u)));
  // 0x5ab75f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ab761: je 0x5ab770
  if ((fr==0)) goto L_005ab770;
  // 0x5ab763: mov dword ptr [eax + 0x1c], ecx
  W32((uint32_t)(eax+0x1cu),ecx);
  // 0x5ab766: mov dword ptr [ebp + 0x254], ecx
  W32((uint32_t)(ebp+0x254u),ecx);
  // 0x5ab76c: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x5ab76e: jmp 0x5ab783
  goto L_005ab783;
L_005ab770:;
  // 0x5ab770: mov dword ptr [ebp + 0x250], ecx
  W32((uint32_t)(ebp+0x250u),ecx);
  // 0x5ab776: mov dword ptr [ebp + 0x254], ecx
  W32((uint32_t)(ebp+0x254u),ecx);
  // 0x5ab77c: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x5ab77e: jmp 0x5ab783
  goto L_005ab783;
L_005ab780:;
  // 0x5ab780: mov ecx, dword ptr [ecx + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x1cu)));
L_005ab783:;
  // 0x5ab783: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ab785: jne 0x5ab710
  if ((fr!=0)) goto L_005ab710;
L_005ab787:;
  // 0x5ab787: fld dword ptr [ebp + 0x244]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x244u))));
  // 0x5ab78d: fcomp dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5ab790: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5ab792: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ab795: jp 0x5ab7d9
  if (pf) goto L_005ab7d9;
  // 0x5ab797: fld dword ptr [ebp + 0x244]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x244u))));
  // 0x5ab79d: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5ab7a3: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5ab7a5: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ab7a8: jnp 0x5ab7d9
  if (!pf) goto L_005ab7d9;
  // 0x5ab7aa: mov eax, dword ptr [ebp + 0x250]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x250u)));
  // 0x5ab7b0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ab7b2: je 0x5ab7d9
  if ((fr==0)) goto L_005ab7d9;
  // 0x5ab7b4: mov eax, dword ptr [ebp + 0x24c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x24cu)));
  // 0x5ab7ba: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ab7bc: je 0x5ab7ce
  if ((fr==0)) goto L_005ab7ce;
  // 0x5ab7be: fld dword ptr [eax + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x24u))));
  // 0x5ab7c1: fcomp dword ptr [0x6977bc]
  { double v=(double)rt_f32(R32((uint32_t)(0x6977bcu))); rt_fcom(c, y1, v); (void)0; }
  // 0x5ab7c7: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5ab7c9: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ab7cc: jne 0x5ab7d9
  if ((fr!=0)) goto L_005ab7d9;
L_005ab7ce:;
  // 0x5ab7ce: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ab7cf: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x5ab7d1: call 0x5ab2c0
  esp-=4; W32(esp,0x5ab7d6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ab2c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ab7d6: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005ab7d9:;
  // 0x5ab7d9: mov esi, dword ptr [ebp + 0x248]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x248u)));
  // 0x5ab7df: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ab7e1: je 0x5ab9cf
  if ((fr==0)) goto L_005ab9cf;
L_005ab7e7:;
  // 0x5ab7e7: test byte ptr [esi + 0x28], 1
  { uint32_t r=R8((uint32_t)(esi+0x28u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ab7eb: je 0x5ab80c
  if ((fr==0)) goto L_005ab80c;
  // 0x5ab7ed: call 0x60bc10
  esp-=4; W32(esp,0x5ab7f2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ab7f2: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x5ab7f8: fmul dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); y1=y1*v; }
  // 0x5ab7fe: fadd dword ptr [ebp + 0x240]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x240u))); y1=y1+v; }
  // 0x5ab804: fadd dword ptr [0x691da4]
  { double v=(double)rt_f32(R32((uint32_t)(0x691da4u))); y1=y1+v; }
  // 0x5ab80a: jmp 0x5ab82b
  goto L_005ab82b;
L_005ab80c:;
  // 0x5ab80c: call 0x60bc10
  esp-=4; W32(esp,0x5ab811u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ab811: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x5ab817: fmul dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); y1=y1*v; }
  // 0x5ab81d: fld dword ptr [ebp + 0x240]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0x240u))));
  // 0x5ab823: fsub dword ptr [0x691da4]
  { double v=(double)rt_f32(R32((uint32_t)(0x691da4u))); y2=y2-v; }
  // 0x5ab829: faddp st(1)
  y1=y1+y2; (void)0;
L_005ab82b:;
  // 0x5ab82b: fld dword ptr [0x68a754]
  y2=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x5ab831: fsub st(1)
  { double v=y1; y2=y2-v; }
  // 0x5ab833: fld dword ptr [esi + 0x24]
  y3=((double)rt_f32(R32((uint32_t)(esi+0x24u))));
  // 0x5ab836: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y3, v); (void)0; }
  // 0x5ab83c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x5ab83e: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ab841: jp 0x5ab8e6
  if (pf) goto L_005ab8e6;
  // 0x5ab847: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5ab84a: fld st(0)
  { double v=y2; y3=(v); }
  // 0x5ab84c: fmul dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y3=y3*v; }
  // 0x5ab84e: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5ab850: fld st(2)
  { double v=y1; y4=(v); }
  // 0x5ab852: fmul dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y4=y4*v; }
  // 0x5ab854: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x5ab856: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y3)); (void)0;
  // 0x5ab858: mov edx, dword ptr [edi + 4]
  edx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5ab85b: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5ab85d: fld st(0)
  { double v=y2; y3=(v); }
  // 0x5ab85f: fmul dword ptr [edx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x4u))); y3=y3*v; }
  // 0x5ab862: fld st(2)
  { double v=y1; y4=(v); }
  // 0x5ab864: fmul dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); y4=y4*v; }
  // 0x5ab867: mov eax, 0x3f800000
  eax=(uint32_t)(0x3f800000u);
  // 0x5ab86c: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x5ab86e: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y3)); (void)0;
  // 0x5ab871: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5ab874: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5ab876: fld st(0)
  { double v=y2; y3=(v); }
  // 0x5ab878: fmul dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y3=y3*v; }
  // 0x5ab87b: fld st(2)
  { double v=y1; y4=(v); }
  // 0x5ab87d: fmul dword ptr [edx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x8u))); y4=y4*v; }
  // 0x5ab880: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
  // 0x5ab883: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x5ab885: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y3)); (void)0;
  // 0x5ab888: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5ab88b: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5ab88d: fld st(0)
  { double v=y2; y3=(v); }
  // 0x5ab88f: fmul dword ptr [ecx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xcu))); y3=y3*v; }
  // 0x5ab892: fld st(2)
  { double v=y1; y4=(v); }
  // 0x5ab894: fmul dword ptr [edx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0xcu))); y4=y4*v; }
  // 0x5ab897: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x5ab899: fstp dword ptr [esi + 0x10]
  W32((uint32_t)(esi+0x10u), rt_u32f((float)y3)); (void)0;
  // 0x5ab89c: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5ab89f: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5ab8a1: fld st(0)
  { double v=y2; y3=(v); }
  // 0x5ab8a3: fmul dword ptr [ecx + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x10u))); y3=y3*v; }
  // 0x5ab8a6: fld st(2)
  { double v=y1; y4=(v); }
  // 0x5ab8a8: fmul dword ptr [edx + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x10u))); y4=y4*v; }
  // 0x5ab8ab: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x5ab8ad: fstp dword ptr [esi + 0x14]
  W32((uint32_t)(esi+0x14u), rt_u32f((float)y3)); (void)0;
  // 0x5ab8b0: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5ab8b3: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5ab8b5: fmul dword ptr [ecx + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x14u))); y2=y2*v; }
  // 0x5ab8b8: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5ab8ba: mov cl, byte ptr [esi + 0x28]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x28u)))&0xffu);
  // 0x5ab8bd: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x5ab8bf: fmul dword ptr [edx + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x14u))); y2=y2*v; }
  // 0x5ab8c2: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5ab8c6: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x5ab8c8: xor ecx, edx
  { uint32_t r=ecx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5ab8ca: fstp dword ptr [esi + 0x18]
  W32((uint32_t)(esi+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x5ab8cd: test cl, 1
  { uint32_t r=(ecx&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ab8d0: je 0x5ab8de
  if ((fr==0)) goto L_005ab8de;
  // 0x5ab8d2: mov dword ptr [esi + 0x2c], 0x3e99999a
  W32((uint32_t)(esi+0x2cu),0x3e99999au);
  // 0x5ab8d9: jmp 0x5ab9b9
  goto L_005ab9b9;
L_005ab8de:;
  // 0x5ab8de: mov dword ptr [esi + 0x2c], eax
  W32((uint32_t)(esi+0x2cu),eax);
  // 0x5ab8e1: jmp 0x5ab9b9
  goto L_005ab9b9;
L_005ab8e6:;
  // 0x5ab8e6: fstp st(0)
  y2=y2; (void)0;
  // 0x5ab8e8: fstp st(0)
  y1=y1; (void)0;
  // 0x5ab8ea: call 0x60d8e0
  esp-=4; W32(esp,0x5ab8efu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ab8ef: fmul dword ptr [esi + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x10u))); y1=y1*v; }
  // 0x5ab8f2: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1+v; }
  // 0x5ab8f4: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x5ab8f6: call 0x60d8e0
  esp-=4; W32(esp,0x5ab8fbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ab8fb: fmul dword ptr [esi + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x14u))); y1=y1*v; }
  // 0x5ab8fe: fadd dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y1=y1+v; }
  // 0x5ab901: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x5ab904: call 0x60d8e0
  esp-=4; W32(esp,0x5ab909u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ab909: fmul dword ptr [esi + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x18u))); y1=y1*v; }
  // 0x5ab90c: fadd dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y1=y1+v; }
  // 0x5ab90f: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x5ab912: call 0x60d8e0
  esp-=4; W32(esp,0x5ab917u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ab917: fmul dword ptr [0x690f14]
  { double v=(double)rt_f32(R32((uint32_t)(0x690f14u))); y1=y1*v; }
  // 0x5ab91d: fsubr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=v-y1; }
  // 0x5ab923: fmul dword ptr [esi + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x10u))); y1=y1*v; }
  // 0x5ab926: fstp dword ptr [esi + 0x10]
  W32((uint32_t)(esi+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x5ab929: call 0x60d8e0
  esp-=4; W32(esp,0x5ab92eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ab92e: fld dword ptr [esi + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x14u))));
  // 0x5ab931: fmul dword ptr [0x690f14]
  { double v=(double)rt_f32(R32((uint32_t)(0x690f14u))); y2=y2*v; }
  // 0x5ab937: fsubr dword ptr [0x6908f8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6908f8u))); y2=v-y2; }
  // 0x5ab93d: fmulp st(1)
  y1=y1*y2; (void)0;
  // 0x5ab93f: fadd dword ptr [esi + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x14u))); y1=y1+v; }
  // 0x5ab942: fstp dword ptr [esi + 0x14]
  W32((uint32_t)(esi+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x5ab945: call 0x60d8e0
  esp-=4; W32(esp,0x5ab94au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ab94a: fmul dword ptr [0x690f14]
  { double v=(double)rt_f32(R32((uint32_t)(0x690f14u))); y1=y1*v; }
  // 0x5ab950: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5ab954: fsubr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=v-y1; }
  // 0x5ab95a: fmul dword ptr [esi + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x18u))); y1=y1*v; }
  // 0x5ab95d: fst dword ptr [esi + 0x18]
  W32((uint32_t)(esi+0x18u), rt_u32f((float)y1));
  // 0x5ab960: fld dword ptr [esi + 4]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x5ab963: fcomp dword ptr [ecx + 0x124]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x124u))); rt_fcom(c, y2, v); (void)0; }
  // 0x5ab969: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5ab96b: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ab96e: jne 0x5ab9b7
  if ((fr!=0)) goto L_005ab9b7;
  // 0x5ab970: fld dword ptr [ecx + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x124u))));
  // 0x5ab976: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5ab978: fadd dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y2=y2+v; }
  // 0x5ab97e: mov dword ptr [esi + 0x14], ecx
  W32((uint32_t)(esi+0x14u),ecx);
  // 0x5ab981: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y2)); (void)0;
  // 0x5ab984: fld dword ptr [esi + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x10u))));
  // 0x5ab987: fmul dword ptr [0x690f14]
  { double v=(double)rt_f32(R32((uint32_t)(0x690f14u))); y2=y2*v; }
  // 0x5ab98d: fstp dword ptr [esi + 0x10]
  W32((uint32_t)(esi+0x10u), rt_u32f((float)y2)); (void)0;
  // 0x5ab990: fmul dword ptr [0x690f14]
  { double v=(double)rt_f32(R32((uint32_t)(0x690f14u))); y1=y1*v; }
  // 0x5ab996: fstp dword ptr [esi + 0x18]
  W32((uint32_t)(esi+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x5ab999: fld dword ptr [esi + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x2cu))));
  // 0x5ab99c: fsub dword ptr [0x68f110]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f110u))); y1=y1-v; }
  // 0x5ab9a2: fst dword ptr [esi + 0x2c]
  W32((uint32_t)(esi+0x2cu), rt_u32f((float)y1));
  // 0x5ab9a5: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5ab9ab: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5ab9ad: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ab9b0: jp 0x5ab9b9
  if (pf) goto L_005ab9b9;
  // 0x5ab9b2: mov dword ptr [esi + 0x2c], ecx
  W32((uint32_t)(esi+0x2cu),ecx);
  // 0x5ab9b5: jmp 0x5ab9b9
  goto L_005ab9b9;
L_005ab9b7:;
  // 0x5ab9b7: fstp st(0)
  y1=y1; (void)0;
L_005ab9b9:;
  // 0x5ab9b9: call 0x60d8e0
  esp-=4; W32(esp,0x5ab9beu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ab9be: fadd dword ptr [esi + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x24u))); y1=y1+v; }
  // 0x5ab9c1: fstp dword ptr [esi + 0x24]
  W32((uint32_t)(esi+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x5ab9c4: mov esi, dword ptr [esi + 0x1c]
  esi=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x5ab9c7: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ab9c9: jne 0x5ab7e7
  if ((fr!=0)) goto L_005ab7e7;
L_005ab9cf:;
  // 0x5ab9cf: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5ab9d3: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ab9d4: add ebx, 0x258
  { uint32_t a=ebx, b=0x258u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5ab9da: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ab9dd: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x5ab9e1: jl 0x5ab6c0
  if (((int32_t)fa<(int32_t)fb)) goto L_005ab6c0;
  // 0x5ab9e7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5ab9e8: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5ab9e9: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5ab9ea: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5ab9eb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005ab9f0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ab9f0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5ab9f1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x5ab9f3: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x5ab9f6: sub esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ab9f9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5ab9fa: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ab9fb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ab9fc: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5ab9fe: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ab9ff: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x5aba01: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5aba03: call 0x5f65d0
  esp-=4; W32(esp,0x5aba08u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f65d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5aba08: mov ebx, dword ptr [ebp + 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5aba0b: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5aba0e: add ebx, 0x128
  { uint32_t a=ebx, b=0x128u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5aba14: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
  // 0x5aba18: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5aba1a: mov dword ptr [esp + 0x14], ebx
  W32((uint32_t)(esp+0x14u),ebx);
  // 0x5aba1e: mov dword ptr [esp + 0x20], 2
  W32((uint32_t)(esp+0x20u),0x2u);
  // 0x5aba26: jmp 0x5aba30
  goto L_005aba30;
L_005aba28:;
  // 0x5aba28: mov ebx, dword ptr [esp + 0x14]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5aba2c: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5aba2e: mov edi, edi
  edi=(uint32_t)(edi);
L_005aba30:;
  // 0x5aba30: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5aba33: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5aba34: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5aba35: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5aba36: call 0x5ab380
  esp-=4; W32(esp,0x5aba3bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ab380(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5aba3b: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5aba3d: mov dword ptr [esi], 1
  W32((uint32_t)(esi),0x1u);
  // 0x5aba43: mov dword ptr [esi + 4], 0x20000000
  W32((uint32_t)(esi+0x4u),0x20000000u);
  // 0x5aba4a: mov dword ptr [esi + 8], 0xeeeeeeee
  W32((uint32_t)(esi+0x8u),0xeeeeeeeeu);
  // 0x5aba51: mov dword ptr [esi + 0xc], edi
  W32((uint32_t)(esi+0xcu),edi);
  // 0x5aba54: mov dword ptr [esi + 0x10], 0x1f6003ff
  W32((uint32_t)(esi+0x10u),0x1f6003ffu);
  // 0x5aba5b: mov dword ptr [esi + 0x14], edi
  W32((uint32_t)(esi+0x14u),edi);
  // 0x5aba5e: mov dword ptr [esi + 0x18], 8
  W32((uint32_t)(esi+0x18u),0x8u);
  // 0x5aba65: mov dword ptr [esi + 0x1c], edi
  W32((uint32_t)(esi+0x1cu),edi);
  // 0x5aba68: mov dword ptr [esp + 0x34], esi
  W32((uint32_t)(esp+0x34u),esi);
  // 0x5aba6c: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5aba6f: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5aba72: mov dword ptr [esi], 0x58
  W32((uint32_t)(esi),0x58u);
  // 0x5aba78: mov dword ptr [esi + 4], 0x80
  W32((uint32_t)(esi+0x4u),0x80u);
  // 0x5aba7f: mov dword ptr [esi + 8], 0x42
  W32((uint32_t)(esi+0x8u),0x42u);
  // 0x5aba86: mov dword ptr [esi + 0xc], edi
  W32((uint32_t)(esi+0xcu),edi);
  // 0x5aba89: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5aba8c: mov dword ptr [esi], 0x8000
  W32((uint32_t)(esi),0x8000u);
  // 0x5aba92: mov dword ptr [esi + 4], 0x302e4000
  W32((uint32_t)(esi+0x4u),0x302e4000u);
  // 0x5aba99: mov dword ptr [esi + 8], 0x421
  W32((uint32_t)(esi+0x8u),0x421u);
  // 0x5abaa0: mov dword ptr [esi + 0xc], edi
  W32((uint32_t)(esi+0xcu),edi);
  // 0x5abaa3: mov dword ptr [esp + 0x28], edi
  W32((uint32_t)(esp+0x28u),edi);
  // 0x5abaa7: mov edi, dword ptr [ebx + 0x248]
  edi=(uint32_t)(R32((uint32_t)(ebx+0x248u)));
  // 0x5abaad: mov dword ptr [esp + 0x24], esi
  W32((uint32_t)(esp+0x24u),esi);
  // 0x5abab1: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5abab4: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5abab7: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5abab9: mov ebx, 6
  ebx=(uint32_t)(0x6u);
  // 0x5ababe: je 0x5abc50
  if ((fr==0)) goto L_005abc50;
L_005abac4:;
  // 0x5abac4: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5abac7: add eax, 0x20
  { uint32_t a=eax, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5abaca: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5abacb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5abacc: lea edx, [esp + 0x38]
  edx=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x5abad0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5abad1: call 0x62ade0
  esp-=4; W32(esp,0x5abad6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5abad6: fld dword ptr [esp + 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  // 0x5abada: fcomp dword ptr [0x68f10c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f10cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x5abae0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5abae2: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5abae5: jnp 0x5abaf8
  if (!pf) goto L_005abaf8;
  // 0x5abae7: fld dword ptr [esp + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x5abaeb: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5abaf1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5abaf3: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5abaf6: jp 0x5abafb
  if (pf) goto L_005abafb;
L_005abaf8:;
  // 0x5abaf8: or ebx, 1
  { uint32_t r=ebx|0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
L_005abafb:;
  // 0x5abafb: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x5abb01: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5abb02: fdiv dword ptr [esp + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x40u))); y1=y1/v; }
  // 0x5abb06: lea eax, [esp + 0x34]
  eax=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x5abb0a: lea ecx, [esp + 0x34]
  ecx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x5abb0e: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5abb11: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5abb12: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5abb13: call 0x6780d0
  esp-=4; W32(esp,0x5abb18u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006780d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5abb18: fld dword ptr [esp + 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  // 0x5abb1c: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5abb22: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5abb25: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5abb27: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5abb2a: jnp 0x5abb5f
  if (!pf) goto L_005abb5f;
  // 0x5abb2c: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x5abb30: fcomp dword ptr [0x691db0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691db0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5abb36: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5abb38: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5abb3b: je 0x5abb5f
  if ((fr==0)) goto L_005abb5f;
  // 0x5abb3d: fld dword ptr [esp + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x5abb41: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5abb47: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5abb49: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5abb4c: jnp 0x5abb5f
  if (!pf) goto L_005abb5f;
  // 0x5abb4e: fld dword ptr [esp + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x5abb52: fcomp dword ptr [0x691db0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691db0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5abb58: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5abb5a: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5abb5d: jne 0x5abb62
  if ((fr!=0)) goto L_005abb62;
L_005abb5f:;
  // 0x5abb5f: or ebx, 1
  { uint32_t r=ebx|0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
L_005abb62:;
  // 0x5abb62: mov dword ptr [esi], 0x50
  W32((uint32_t)(esi),0x50u);
  // 0x5abb68: mov dword ptr [esi + 4], 0x4b
  W32((uint32_t)(esi+0x4u),0x4bu);
  // 0x5abb6f: mov dword ptr [esi + 8], 0x45
  W32((uint32_t)(esi+0x8u),0x45u);
  // 0x5abb76: fld dword ptr [edi + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x2cu))));
  // 0x5abb79: fmul dword ptr [0x68e758]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e758u))); y1=y1*v; }
  // 0x5abb7f: call 0x662c40
  esp-=4; W32(esp,0x5abb84u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5abb84: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
  // 0x5abb87: mov al, byte ptr [edi + 0x28]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0x28u)))&0xffu);
  // 0x5abb8a: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5abb8d: test al, 1
  { uint32_t r=(eax&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5abb8f: je 0x5abb99
  if ((fr==0)) goto L_005abb99;
  // 0x5abb91: mov dword ptr [esi], 0x3e380000
  W32((uint32_t)(esi),0x3e380000u);
  // 0x5abb97: jmp 0x5abb9f
  goto L_005abb9f;
L_005abb99:;
  // 0x5abb99: mov dword ptr [esi], 0x3b800000
  W32((uint32_t)(esi),0x3b800000u);
L_005abb9f:;
  // 0x5abb9f: movsx edx, word ptr [edi + 0x28]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi+0x28u)));
  // 0x5abba3: mov dword ptr [esp + 0x24], edx
  W32((uint32_t)(esp+0x24u),edx);
  // 0x5abba7: mov dword ptr [esi + 8], 0x3f800000
  W32((uint32_t)(esi+0x8u),0x3f800000u);
  // 0x5abbae: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5abbb1: fild dword ptr [esp + 0x24]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x24u)));
  // 0x5abbb5: fmul dword ptr [0x6977b4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6977b4u))); y1=y1*v; }
  // 0x5abbbb: fadd dword ptr [0x68f1c8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f1c8u))); y1=y1+v; }
  // 0x5abbc1: fstp dword ptr [esi - 0xc]
  W32((uint32_t)(esi+0xfffffff4u), rt_u32f((float)y1)); (void)0;
  // 0x5abbc4: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x5abbc8: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y1=y1*v; }
  // 0x5abbce: fld dword ptr [esp + 0x34]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x5abbd2: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y2=y2*v; }
  // 0x5abbd8: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)y2)); (void)0;
  // 0x5abbdc: fld dword ptr [esp + 0x38]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x5abbe0: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y2=y2*v; }
  // 0x5abbe6: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)y2)); (void)0;
  // 0x5abbea: fld dword ptr [esp + 0x3c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  // 0x5abbee: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y2=y2*v; }
  // 0x5abbf4: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)y2)); (void)0;
  // 0x5abbf8: call 0x662c40
  esp-=4; W32(esp,0x5abbfdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5abbfd: fld dword ptr [esp + 0x44]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x5abc01: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x5abc03: call 0x662c40
  esp-=4; W32(esp,0x5abc08u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5abc08: fld dword ptr [esp + 0x48]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x48u))));
  // 0x5abc0c: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x5abc0f: call 0x662c40
  esp-=4; W32(esp,0x5abc14u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5abc14: fld dword ptr [esp + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4cu))));
  // 0x5abc18: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x5abc1b: call 0x662c40
  esp-=4; W32(esp,0x5abc20u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5abc20: test bl, 7
  { uint32_t r=(ebx&0xffu)&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5abc23: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
  // 0x5abc26: je 0x5abc31
  if ((fr==0)) goto L_005abc31;
  // 0x5abc28: mov dword ptr [esi + 0xc], 0x8800
  W32((uint32_t)(esi+0xcu),0x8800u);
  // 0x5abc2f: jmp 0x5abc40
  goto L_005abc40;
L_005abc31:;
  // 0x5abc31: mov dword ptr [esp + 0x1c], 1
  W32((uint32_t)(esp+0x1cu),0x1u);
  // 0x5abc39: mov dword ptr [esi + 0xc], 0x800
  W32((uint32_t)(esi+0xcu),0x800u);
L_005abc40:;
  // 0x5abc40: mov edi, dword ptr [edi + 0x1c]
  edi=(uint32_t)(R32((uint32_t)(edi+0x1cu)));
  // 0x5abc43: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5abc46: shl ebx, 1
  { uint32_t n=0x1u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x5abc48: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5abc4a: jne 0x5abac4
  if ((fr!=0)) goto L_005abac4;
L_005abc50:;
  // 0x5abc50: mov edi, dword ptr [esp + 0x18]
  edi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5abc54: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x5abc56: sub ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5abc58: sar ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5abc5b: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5abc5c: mov eax, 0x55555556
  eax=(uint32_t)(0x55555556u);
  // 0x5abc61: imul ecx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ecx; eax=(uint32_t)p; edx=(uint32_t)((uint64_t)p>>32); cf=of=(p!=(int32_t)eax); }
  // 0x5abc63: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x5abc65: shr eax, 0x1f
  { uint32_t n=0x1fu, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5abc68: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5abc6a: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5abc6c: or dword ptr [eax], edx
  { uint32_t r=R32((uint32_t)(eax))|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax),r); }
  // 0x5abc6e: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5abc72: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5abc74: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5abc76: jne 0x5abc7c
  if ((fr!=0)) goto L_005abc7c;
  // 0x5abc78: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
L_005abc7c:;
  // 0x5abc7c: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5abc80: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5abc84: add edx, 0x258
  { uint32_t a=edx, b=0x258u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5abc8a: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5abc8b: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x5abc8f: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x5abc93: jne 0x5aba28
  if (!zf) goto L_005aba28;
  // 0x5abc99: mov ecx, dword ptr [esp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x5abc9d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5abc9e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5abc9f: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x5abca1: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5abca2: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5abca4: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5abca5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005abcb0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5abcb0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5abcb1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5abcb2: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5abcb6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5abcb7: mov edi, dword ptr [esp + 0x14]
  edi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5abcbb: lea ebx, [esi + 0x10]
  ebx=(uint32_t)((uint32_t)(esi+0x10u));
  // 0x5abcbe: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5abcbf: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5abcc2: call 0x471800
  esp-=4; W32(esp,0x5abcc7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00471800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5abcc7: lea eax, [esi + 0x20]
  eax=(uint32_t)((uint32_t)(esi+0x20u));
  // 0x5abcca: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5abccb: call 0x43add0
  esp-=4; W32(esp,0x5abcd0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0043add0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5abcd0: lea ecx, [esi + 0x60]
  ecx=(uint32_t)((uint32_t)(esi+0x60u));
  // 0x5abcd3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5abcd4: call 0x43ad50
  esp-=4; W32(esp,0x5abcd9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0043ad50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5abcd9: lea edx, [esi + 0xa0]
  edx=(uint32_t)((uint32_t)(esi+0xa0u));
  // 0x5abcdf: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5abce0: call 0x43ad90
  esp-=4; W32(esp,0x5abce5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0043ad90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5abce5: lea eax, [esi + 0xe0]
  eax=(uint32_t)((uint32_t)(esi+0xe0u));
  // 0x5abceb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5abcec: call 0x4e9ca0
  esp-=4; W32(esp,0x5abcf1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004e9ca0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5abcf1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5abcf2: call 0x5b33e0
  esp-=4; W32(esp,0x5abcf7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005b33e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5abcf7: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5abcf9: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5abcfc: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5abcfe: jne 0x5abd08
  if ((fa!=fb)) goto L_005abd08;
  // 0x5abd00: mov dword ptr [esi + 0x124], ebx
  W32((uint32_t)(esi+0x124u),ebx);
  // 0x5abd06: jmp 0x5abd10
  goto L_005abd10;
L_005abd08:;
  // 0x5abd08: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5abd0a: mov dword ptr [esi + 0x124], ecx
  W32((uint32_t)(esi+0x124u),ecx);
L_005abd10:;
  // 0x5abd10: cmp byte ptr [esi + 8], bl
  { uint32_t a=R8((uint32_t)(esi+0x8u)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5abd13: jne 0x5abd3c
  if ((fa!=fb)) goto L_005abd3c;
  // 0x5abd15: lea edx, [esi + 0x128]
  edx=(uint32_t)((uint32_t)(esi+0x128u));
  // 0x5abd1b: jmp 0x5abd20
  goto L_005abd20;
L_005abd20:;
  // 0x5abd20: mov eax, dword ptr [edi + 8]
  eax=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x5abd23: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5abd24: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5abd25: call 0x5ab060
  esp-=4; W32(esp,0x5abd2au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ab060(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5abd2a: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5abd2d: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5abd2e: add edx, 0x258
  { uint32_t a=edx, b=0x258u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5abd34: cmp ebx, 2
  { uint32_t a=ebx, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5abd37: jl 0x5abd20
  if (((int32_t)fa<(int32_t)fb)) goto L_005abd20;
  // 0x5abd39: inc byte ptr [esi + 8]
  { uint32_t r=(R8((uint32_t)(esi+0x8u))+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(esi+0x8u),r); }
L_005abd3c:;
  // 0x5abd3c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5abd3d: call 0x5ab6a0
  esp-=4; W32(esp,0x5abd42u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ab6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5abd42: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5abd43: call 0x5ab9f0
  esp-=4; W32(esp,0x5abd48u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ab9f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5abd48: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5abd4b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5abd4c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5abd4d: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5abd52: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5abd53: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005abd60(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5abd60: sub esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5abd63: mov eax, dword ptr [esp + 0x44]
  eax=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x5abd67: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5abd69: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x5abd6d: mov eax, dword ptr [esp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x5abd71: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5abd73: mov dword ptr [esp + 8], ecx
  W32((uint32_t)(esp+0x8u),ecx);
  // 0x5abd77: mov dword ptr [esp + 4], 0x2e
  W32((uint32_t)(esp+0x4u),0x2eu);
  // 0x5abd7f: mov word ptr [esp + 0x2c], 0
  W16((uint32_t)(esp+0x2cu),0x0u);
  // 0x5abd86: je 0x5abd9c
  if ((fr==0)) goto L_005abd9c;
  // 0x5abd88: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5abd8a: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5abd8d: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x5abd91: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x5abd94: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x5abd98: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
L_005abd9c:;
  // 0x5abd9c: mov eax, dword ptr [esp + 0x4c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x5abda0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5abda2: je 0x5abdb8
  if ((fr==0)) goto L_005abdb8;
  // 0x5abda4: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5abda6: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5abda9: mov eax, dword ptr [eax + 8]
  eax=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x5abdac: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x5abdb0: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
  // 0x5abdb4: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
L_005abdb8:;
  // 0x5abdb8: mov cx, word ptr [esp + 0x54]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x54u)))&0xffffu);
  // 0x5abdbd: fld dword ptr [esp + 0x50]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x50u))));
  // 0x5abdc1: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x5abdc7: mov edx, dword ptr [esp + 0x58]
  edx=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x5abdcb: mov eax, dword ptr [esp + 0x5c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x5abdcf: mov word ptr [esp + 0x2e], cx
  W16((uint32_t)(esp+0x2eu),(ecx&0xffffu));
  // 0x5abdd4: lea ecx, [esp]
  ecx=(uint32_t)((uint32_t)(esp));
  // 0x5abdd8: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x5abddc: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5abddd: mov dword ptr [esp + 0x34], edx
  W32((uint32_t)(esp+0x34u),edx);
  // 0x5abde1: mov dword ptr [esp + 0x38], eax
  W32((uint32_t)(esp+0x38u),eax);
  // 0x5abde5: call 0x4e9960
  esp-=4; W32(esp,0x5abdeau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004e9960(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5abdea: add esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5abded: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005abe40(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5abe40: sub esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5abe43: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5abe44: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5abe45: mov esi, dword ptr [esp + 0x44]
  esi=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x5abe49: lea eax, [esi - 2]
  eax=(uint32_t)((uint32_t)(esi+0xfffffffeu));
  // 0x5abe4c: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
  // 0x5abe50: fild dword ptr [esp + 0x2c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x2cu)));
  // 0x5abe54: mov ebp, dword ptr [esp + 0x4c]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x5abe58: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5abe5a: cmp esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5abe5c: fdivr dword ptr [0x68f11c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f11cu))); y1=v/y1; }
  // 0x5abe62: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x5abe66: jle 0x5ac139
  if (((int32_t)fa<=(int32_t)fb)) goto L_005ac139;
  // 0x5abe6c: mov edx, dword ptr [esp + 0x48]
  edx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x5abe70: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x5abe76: fsub dword ptr [esp + 0x54]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x54u))); y1=y1-v; }
  // 0x5abe7a: lea ecx, [edx + edx*2]
  ecx=(uint32_t)((uint32_t)(edx+edx*2u));
  // 0x5abe7d: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5abe80: mov dword ptr [esp + 0x38], ecx
  W32((uint32_t)(esp+0x38u),ecx);
  // 0x5abe84: mov ecx, dword ptr [esp + 0x40]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x5abe88: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5abe89: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5abe8a: mov edi, dword ptr [esp + 0x58]
  edi=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x5abe8e: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5abe91: fmul dword ptr [0x68ecf8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf8u))); y1=y1*v; }
  // 0x5abe97: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
  // 0x5abe9b: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x5abe9f: mov dword ptr [esp + 0x34], edi
  W32((uint32_t)(esp+0x34u),edi);
L_005abea3:;
  // 0x5abea3: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5abea4: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x5abea8: fild dword ptr [esp + 0x30]
  y2=((double)(int32_t)R32((uint32_t)(esp+0x30u)));
  // 0x5abeac: mov dword ptr [ecx], edi
  W32((uint32_t)(ecx),edi);
  // 0x5abeae: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5abeb0: cmp edx, 4
  { uint32_t a=edx, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5abeb3: fmul dword ptr [esp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x38u))); y2=y2*v; }
  // 0x5abeb7: mov dword ptr [ecx - 0x10], 0
  W32((uint32_t)(ecx+0xfffffff0u),0x0u);
  // 0x5abebe: mov dword ptr [ecx - 4], edx
  W32((uint32_t)(ecx+0xfffffffcu),edx);
  // 0x5abec1: mov dword ptr [esp + 0x14], edi
  W32((uint32_t)(esp+0x14u),edi);
  // 0x5abec5: fadd st(1)
  { double v=y1; y2=y2+v; }
  // 0x5abec7: fstp dword ptr [ecx - 0xc]
  W32((uint32_t)(ecx+0xfffffff4u), rt_u32f((float)y2)); (void)0;
  // 0x5abeca: jl 0x5ac07b
  if (((int32_t)fa<(int32_t)fb)) goto L_005ac07b;
  // 0x5abed0: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x5abed4: lea edi, [edx - 1]
  edi=(uint32_t)((uint32_t)(edx+0xffffffffu));
  // 0x5abed7: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5abed8: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5abed9: idiv esi
  { int32_t d=(int32_t)esi; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; rt_div0(c, 0x5abed9u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x5abedb: mov dword ptr [esp + 0x10], edi
  W32((uint32_t)(esp+0x10u),edi);
  // 0x5abedf: mov dword ptr [esp + 0x24], 3
  W32((uint32_t)(esp+0x24u),0x3u);
  // 0x5abee7: mov dword ptr [esp + 0x20], 0
  W32((uint32_t)(esp+0x20u),0x0u);
  // 0x5abeef: mov dword ptr [esp + 0x1c], 0x200
  W32((uint32_t)(esp+0x1cu),0x200u);
  // 0x5abef7: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5abef9: mov dword ptr [esp + 0x28], ebx
  W32((uint32_t)(esp+0x28u),ebx);
  // 0x5abefd: jmp 0x5abf03
  goto L_005abf03;
L_005abeff:;
  // 0x5abeff: mov edi, dword ptr [esp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
L_005abf03:;
  // 0x5abf03: mov esi, dword ptr [ecx]
  esi=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x5abf05: add esi, dword ptr [esp + 0x20]
  { uint32_t a=esi, b=R32((uint32_t)(esp+0x20u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5abf09: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5abf0b: jle 0x5abf33
  if (((fr==0||((fr>>31)&1u)))) goto L_005abf33;
  // 0x5abf0d: cmp ebp, 2
  { uint32_t a=ebp, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5abf10: jg 0x5abf33
  if (((int32_t)fa>(int32_t)fb)) goto L_005abf33;
  // 0x5abf12: fild dword ptr [esp + 0x14]
  y2=((double)(int32_t)R32((uint32_t)(esp+0x14u)));
  // 0x5abf16: mov word ptr [esi + 0x10], bx
  W16((uint32_t)(esi+0x10u),(ebx&0xffffu));
  // 0x5abf1a: fmul dword ptr [0x6977c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6977c0u))); y2=y2*v; }
  // 0x5abf20: fidiv dword ptr [esp + 0x10]
  { double v=(double)(int32_t)R32((uint32_t)(esp+0x10u)); y2=y2/v; }
  // 0x5abf24: call 0x662c40
  esp-=4; W32(esp,0x5abf29u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5abf29: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5abf2d: mov word ptr [esi + 0x12], ax
  W16((uint32_t)(esi+0x12u),(eax&0xffffu));
  // 0x5abf31: jmp 0x5abf47
  goto L_005abf47;
L_005abf33:;
  // 0x5abf33: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5abf37: add eax, 0xfffffe00
  { uint32_t a=eax, b=0xfffffe00u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5abf3c: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5abf3d: idiv edi
  { int32_t d=(int32_t)edi; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; rt_div0(c, 0x5abf3du); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x5abf3f: mov word ptr [esi + 0x12], bx
  W16((uint32_t)(esi+0x12u),(ebx&0xffffu));
  // 0x5abf43: mov word ptr [esi + 0x10], ax
  W16((uint32_t)(esi+0x10u),(eax&0xffffu));
L_005abf47:;
  // 0x5abf47: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5abf49: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x5abf4b: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5abf4f: lea esi, [eax + edx + 0x30]
  esi=(uint32_t)((uint32_t)(eax+edx+0x30u));
  // 0x5abf53: jle 0x5abf86
  if (((fr==0||((fr>>31)&1u)))) goto L_005abf86;
  // 0x5abf55: cmp ebp, 2
  { uint32_t a=ebp, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5abf58: jg 0x5abf86
  if (((int32_t)fa>(int32_t)fb)) goto L_005abf86;
  // 0x5abf5a: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5abf5e: add ecx, -2
  { uint32_t a=ecx, b=0xfffffffeu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5abf61: mov dword ptr [esp + 0x3c], ecx
  W32((uint32_t)(esp+0x3cu),ecx);
  // 0x5abf65: fild dword ptr [esp + 0x3c]
  y2=((double)(int32_t)R32((uint32_t)(esp+0x3cu)));
  // 0x5abf69: mov word ptr [esi + 0x10], bx
  W16((uint32_t)(esi+0x10u),(ebx&0xffffu));
  // 0x5abf6d: fmul dword ptr [0x6977c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6977c0u))); y2=y2*v; }
  // 0x5abf73: fidiv dword ptr [esp + 0x10]
  { double v=(double)(int32_t)R32((uint32_t)(esp+0x10u)); y2=y2/v; }
  // 0x5abf77: call 0x662c40
  esp-=4; W32(esp,0x5abf7cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5abf7c: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5abf80: mov word ptr [esi + 0x12], ax
  W16((uint32_t)(esi+0x12u),(eax&0xffffu));
  // 0x5abf84: jmp 0x5abf9a
  goto L_005abf9a;
L_005abf86:;
  // 0x5abf86: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5abf8a: add eax, 0xffffff00
  { uint32_t a=eax, b=0xffffff00u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5abf8f: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5abf90: idiv edi
  { int32_t d=(int32_t)edi; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; rt_div0(c, 0x5abf90u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x5abf92: mov word ptr [esi + 0x12], bx
  W16((uint32_t)(esi+0x12u),(ebx&0xffffu));
  // 0x5abf96: mov word ptr [esi + 0x10], ax
  W16((uint32_t)(esi+0x10u),(eax&0xffffu));
L_005abf9a:;
  // 0x5abf9a: mov edi, dword ptr [esp + 0x20]
  edi=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5abf9e: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x5abfa0: add edi, 0x90
  { uint32_t a=edi, b=0x90u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5abfa6: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5abfa8: lea esi, [edi + edx - 0x30]
  esi=(uint32_t)((uint32_t)(edi+edx+0xffffffd0u));
  // 0x5abfac: jle 0x5abfdd
  if (((fr==0||((fr>>31)&1u)))) goto L_005abfdd;
  // 0x5abfae: cmp ebp, 2
  { uint32_t a=ebp, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5abfb1: jg 0x5abfdd
  if (((int32_t)fa>(int32_t)fb)) goto L_005abfdd;
  // 0x5abfb3: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5abfb7: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5abfb8: mov dword ptr [esp + 0x3c], eax
  W32((uint32_t)(esp+0x3cu),eax);
  // 0x5abfbc: fild dword ptr [esp + 0x3c]
  y2=((double)(int32_t)R32((uint32_t)(esp+0x3cu)));
  // 0x5abfc0: mov word ptr [esi + 0x10], bx
  W16((uint32_t)(esi+0x10u),(ebx&0xffffu));
  // 0x5abfc4: fmul dword ptr [0x6977c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6977c0u))); y2=y2*v; }
  // 0x5abfca: fidiv dword ptr [esp + 0x10]
  { double v=(double)(int32_t)R32((uint32_t)(esp+0x10u)); y2=y2/v; }
  // 0x5abfce: call 0x662c40
  esp-=4; W32(esp,0x5abfd3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5abfd3: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5abfd7: mov word ptr [esi + 0x12], ax
  W16((uint32_t)(esi+0x12u),(eax&0xffffu));
  // 0x5abfdb: jmp 0x5abff2
  goto L_005abff2;
L_005abfdd:;
  // 0x5abfdd: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5abfe1: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5abfe2: idiv dword ptr [esp + 0x10]
  { int32_t d=(int32_t)R32((uint32_t)(esp+0x10u)); if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; rt_div0(c, 0x5abfe2u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x5abfe6: mov ebx, dword ptr [esp + 0x28]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5abfea: mov word ptr [esi + 0x12], bx
  W16((uint32_t)(esi+0x12u),(ebx&0xffffu));
  // 0x5abfee: mov word ptr [esi + 0x10], ax
  W16((uint32_t)(esi+0x10u),(eax&0xffffu));
L_005abff2:;
  // 0x5abff2: mov esi, dword ptr [ecx]
  esi=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x5abff4: add esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5abff6: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5abff8: jle 0x5ac020
  if (((fr==0||((fr>>31)&1u)))) goto L_005ac020;
  // 0x5abffa: cmp ebp, 2
  { uint32_t a=ebp, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5abffd: jg 0x5ac020
  if (((int32_t)fa>(int32_t)fb)) goto L_005ac020;
  // 0x5abfff: fild dword ptr [esp + 0x24]
  y2=((double)(int32_t)R32((uint32_t)(esp+0x24u)));
  // 0x5ac003: mov word ptr [esi + 0x10], bx
  W16((uint32_t)(esi+0x10u),(ebx&0xffffu));
  // 0x5ac007: fmul dword ptr [0x6977c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6977c0u))); y2=y2*v; }
  // 0x5ac00d: fidiv dword ptr [esp + 0x10]
  { double v=(double)(int32_t)R32((uint32_t)(esp+0x10u)); y2=y2/v; }
  // 0x5ac011: call 0x662c40
  esp-=4; W32(esp,0x5ac016u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ac016: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5ac01a: mov word ptr [esi + 0x12], ax
  W16((uint32_t)(esi+0x12u),(eax&0xffffu));
  // 0x5ac01e: jmp 0x5ac036
  goto L_005ac036;
L_005ac020:;
  // 0x5ac020: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5ac024: add eax, 0x100
  { uint32_t a=eax, b=0x100u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ac029: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5ac02a: idiv dword ptr [esp + 0x10]
  { int32_t d=(int32_t)R32((uint32_t)(esp+0x10u)); if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; rt_div0(c, 0x5ac02au); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x5ac02e: mov word ptr [esi + 0x12], bx
  W16((uint32_t)(esi+0x12u),(ebx&0xffffu));
  // 0x5ac032: mov word ptr [esi + 0x10], ax
  W16((uint32_t)(esi+0x10u),(eax&0xffffu));
L_005ac036:;
  // 0x5ac036: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5ac03a: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5ac03e: mov edi, dword ptr [esp + 0x1c]
  edi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5ac042: add eax, 0xc0
  { uint32_t a=eax, b=0xc0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ac047: add edx, 4
  { uint32_t a=edx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5ac04a: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x5ac04e: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5ac052: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x5ac056: mov edx, dword ptr [esp + 0x50]
  edx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x5ac05a: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ac05d: add edi, 0x400
  { uint32_t a=edi, b=0x400u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5ac063: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ac065: mov dword ptr [esp + 0x1c], edi
  W32((uint32_t)(esp+0x1cu),edi);
  // 0x5ac069: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x5ac06d: jl 0x5abeff
  if (((int32_t)fa<(int32_t)fb)) goto L_005abeff;
  // 0x5ac073: mov edi, dword ptr [esp + 0x14]
  edi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5ac077: mov esi, dword ptr [esp + 0x4c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
L_005ac07b:;
  // 0x5ac07b: cmp edi, edx
  { uint32_t a=edi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ac07d: jge 0x5ac109
  if (((int32_t)fa>=(int32_t)fb)) goto L_005ac109;
  // 0x5ac083: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x5ac087: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5ac088: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x5ac08c: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5ac08d: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5ac08e: idiv esi
  { int32_t d=(int32_t)esi; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; rt_div0(c, 0x5ac08eu); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x5ac090: mov ebx, edi
  ebx=(uint32_t)(edi);
  // 0x5ac092: lea edi, [edi + edi*2]
  edi=(uint32_t)((uint32_t)(edi+edi*2u));
  // 0x5ac095: shl ebx, 8
  { uint32_t n=0x8u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x5ac098: shl edi, 4
  { uint32_t n=0x4u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x5ac09b: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x5ac09f: nop 
L_005ac0a0:;
  // 0x5ac0a0: mov esi, dword ptr [ecx]
  esi=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x5ac0a2: add esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5ac0a4: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ac0a6: jle 0x5ac0cf
  if (((fr==0||((fr>>31)&1u)))) goto L_005ac0cf;
  // 0x5ac0a8: cmp ebp, 2
  { uint32_t a=ebp, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ac0ab: jg 0x5ac0cf
  if (((int32_t)fa>(int32_t)fb)) goto L_005ac0cf;
  // 0x5ac0ad: fild dword ptr [esp + 0x14]
  y2=((double)(int32_t)R32((uint32_t)(esp+0x14u)));
  // 0x5ac0b1: mov cx, word ptr [esp + 0x28]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x28u)))&0xffffu);
  // 0x5ac0b6: mov word ptr [esi + 0x10], cx
  W16((uint32_t)(esi+0x10u),(ecx&0xffffu));
  // 0x5ac0ba: fmul dword ptr [0x6977c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6977c0u))); y2=y2*v; }
  // 0x5ac0c0: fidiv dword ptr [esp + 0x10]
  { double v=(double)(int32_t)R32((uint32_t)(esp+0x10u)); y2=y2/v; }
  // 0x5ac0c4: call 0x662c40
  esp-=4; W32(esp,0x5ac0c9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ac0c9: mov word ptr [esi + 0x12], ax
  W16((uint32_t)(esi+0x12u),(eax&0xffffu));
  // 0x5ac0cd: jmp 0x5ac0e3
  goto L_005ac0e3;
L_005ac0cf:;
  // 0x5ac0cf: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5ac0d1: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5ac0d2: idiv dword ptr [esp + 0x10]
  { int32_t d=(int32_t)R32((uint32_t)(esp+0x10u)); if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; rt_div0(c, 0x5ac0d2u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x5ac0d6: mov dx, word ptr [esp + 0x28]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x28u)))&0xffffu);
  // 0x5ac0db: mov word ptr [esi + 0x12], dx
  W16((uint32_t)(esi+0x12u),(edx&0xffffu));
  // 0x5ac0df: mov word ptr [esi + 0x10], ax
  W16((uint32_t)(esi+0x10u),(eax&0xffffu));
L_005ac0e3:;
  // 0x5ac0e3: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5ac0e7: mov ecx, dword ptr [esp + 0x50]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x5ac0eb: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ac0ec: add edi, 0x30
  { uint32_t a=edi, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5ac0ef: add ebx, 0x100
  { uint32_t a=ebx, b=0x100u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5ac0f5: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ac0f7: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5ac0fb: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x5ac0ff: jl 0x5ac0a0
  if (((int32_t)fa<(int32_t)fb)) goto L_005ac0a0;
  // 0x5ac101: mov esi, dword ptr [esp + 0x4c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x5ac105: mov edx, dword ptr [esp + 0x50]
  edx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
L_005ac109:;
  // 0x5ac109: mov edi, dword ptr [esp + 0x34]
  edi=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x5ac10d: mov ebx, dword ptr [esp + 0x40]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x5ac111: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x5ac115: add edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5ac117: mov ebx, dword ptr [esp + 0x2c]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x5ac11b: add ecx, 0x18
  { uint32_t a=ecx, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5ac11e: add ebx, 0x60
  { uint32_t a=ebx, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5ac121: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ac123: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x5ac127: mov dword ptr [esp + 0x34], edi
  W32((uint32_t)(esp+0x34u),edi);
  // 0x5ac12b: mov dword ptr [esp + 0x2c], ebx
  W32((uint32_t)(esp+0x2cu),ebx);
  // 0x5ac12f: jl 0x5abea3
  if (((int32_t)fa<(int32_t)fb)) goto L_005abea3;
  // 0x5ac135: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5ac136: fstp st(0)
  y1=y1; (void)0;
  // 0x5ac138: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_005ac139:;
  // 0x5ac139: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5ac13a: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5ac13b: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ac13e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005ac170(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ac170: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ac171: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5ac175: fld dword ptr [0x6977c4]
  y1=((double)rt_f32(R32((uint32_t)(0x6977c4u))));
  // 0x5ac17b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5ac17c: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5ac17d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ac17e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ac17f: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5ac181: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5ac183: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5ac185: cmp edx, 4
  { uint32_t a=edx, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ac188: mov dword ptr [esp + 0x10], 0xcb189680
  W32((uint32_t)(esp+0x10u),0xcb189680u);
  // 0x5ac190: mov ebp, 2
  ebp=(uint32_t)(0x2u);
  // 0x5ac195: jl 0x5ac2d0
  if (((int32_t)fa<(int32_t)fb)) goto L_005ac2d0;
  // 0x5ac19b: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5ac19f: mov edx, ebp
  edx=(uint32_t)(ebp);
  // 0x5ac1a1: add ecx, 0x34
  { uint32_t a=ecx, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
L_005ac1a4:;
  // 0x5ac1a4: fld dword ptr [ecx - 0x30]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0xffffffd0u))));
  // 0x5ac1a7: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y2, v); (void)0; }
  // 0x5ac1ad: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5ac1af: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ac1b2: jp 0x5ac354
  if (pf) goto L_005ac354;
  // 0x5ac1b8: fcom dword ptr [ecx - 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xffffffd0u))); rt_fcom(c, y1, v);  }
  // 0x5ac1bb: mov dword ptr [ecx - 0x34], 1
  W32((uint32_t)(ecx+0xffffffccu),0x1u);
  // 0x5ac1c2: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5ac1c4: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ac1c7: jp 0x5ac1d0
  if (pf) goto L_005ac1d0;
  // 0x5ac1c9: fstp st(0)
  y1=y1; (void)0;
  // 0x5ac1cb: mov ebx, esi
  ebx=(uint32_t)(esi);
  // 0x5ac1cd: fld dword ptr [ecx - 0x30]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0xffffffd0u))));
L_005ac1d0:;
  // 0x5ac1d0: fld dword ptr [ecx - 0x30]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0xffffffd0u))));
  // 0x5ac1d3: fcomp dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); rt_fcom(c, y2, v); (void)0; }
  // 0x5ac1d7: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5ac1d9: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ac1dc: jne 0x5ac1e7
  if ((fr!=0)) goto L_005ac1e7;
  // 0x5ac1de: mov eax, dword ptr [ecx - 0x30]
  eax=(uint32_t)(R32((uint32_t)(ecx+0xffffffd0u)));
  // 0x5ac1e1: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x5ac1e5: mov edi, esi
  edi=(uint32_t)(esi);
L_005ac1e7:;
  // 0x5ac1e7: fld dword ptr [ecx - 0x18]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0xffffffe8u))));
  // 0x5ac1ea: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y2, v); (void)0; }
  // 0x5ac1f0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5ac1f2: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ac1f5: jp 0x5ac376
  if (pf) goto L_005ac376;
  // 0x5ac1fb: fcom dword ptr [ecx - 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xffffffe8u))); rt_fcom(c, y1, v);  }
  // 0x5ac1fe: mov dword ptr [ecx - 0x1c], 1
  W32((uint32_t)(ecx+0xffffffe4u),0x1u);
  // 0x5ac205: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5ac207: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ac20a: jp 0x5ac214
  if (pf) goto L_005ac214;
  // 0x5ac20c: fstp st(0)
  y1=y1; (void)0;
  // 0x5ac20e: lea ebx, [edx - 1]
  ebx=(uint32_t)((uint32_t)(edx+0xffffffffu));
  // 0x5ac211: fld dword ptr [ecx - 0x18]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0xffffffe8u))));
L_005ac214:;
  // 0x5ac214: fld dword ptr [ecx - 0x18]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0xffffffe8u))));
  // 0x5ac217: fcomp dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); rt_fcom(c, y2, v); (void)0; }
  // 0x5ac21b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5ac21d: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ac220: jne 0x5ac22c
  if ((fr!=0)) goto L_005ac22c;
  // 0x5ac222: mov eax, dword ptr [ecx - 0x18]
  eax=(uint32_t)(R32((uint32_t)(ecx+0xffffffe8u)));
  // 0x5ac225: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x5ac229: lea edi, [edx - 1]
  edi=(uint32_t)((uint32_t)(edx+0xffffffffu));
L_005ac22c:;
  // 0x5ac22c: fld dword ptr [ecx]
  y2=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x5ac22e: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y2, v); (void)0; }
  // 0x5ac234: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5ac236: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ac239: jp 0x5ac398
  if (pf) goto L_005ac398;
  // 0x5ac23f: fcom dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); rt_fcom(c, y1, v);  }
  // 0x5ac241: mov dword ptr [ecx - 4], 1
  W32((uint32_t)(ecx+0xfffffffcu),0x1u);
  // 0x5ac248: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5ac24a: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ac24d: jp 0x5ac255
  if (pf) goto L_005ac255;
  // 0x5ac24f: fstp st(0)
  y1=y1; (void)0;
  // 0x5ac251: mov ebx, edx
  ebx=(uint32_t)(edx);
  // 0x5ac253: fld dword ptr [ecx]
  y1=((double)rt_f32(R32((uint32_t)(ecx))));
L_005ac255:;
  // 0x5ac255: fld dword ptr [ecx]
  y2=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x5ac257: fcomp dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); rt_fcom(c, y2, v); (void)0; }
  // 0x5ac25b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5ac25d: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ac260: jne 0x5ac26a
  if ((fr!=0)) goto L_005ac26a;
  // 0x5ac262: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x5ac264: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x5ac268: mov edi, edx
  edi=(uint32_t)(edx);
L_005ac26a:;
  // 0x5ac26a: fld dword ptr [ecx + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x18u))));
  // 0x5ac26d: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y2, v); (void)0; }
  // 0x5ac273: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5ac275: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ac278: jp 0x5ac3b9
  if (pf) goto L_005ac3b9;
  // 0x5ac27e: fcom dword ptr [ecx + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x18u))); rt_fcom(c, y1, v);  }
  // 0x5ac281: mov dword ptr [ecx + 0x14], 1
  W32((uint32_t)(ecx+0x14u),0x1u);
  // 0x5ac288: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5ac28a: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ac28d: jp 0x5ac297
  if (pf) goto L_005ac297;
  // 0x5ac28f: fstp st(0)
  y1=y1; (void)0;
  // 0x5ac291: lea ebx, [edx + 1]
  ebx=(uint32_t)((uint32_t)(edx+0x1u));
  // 0x5ac294: fld dword ptr [ecx + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x18u))));
L_005ac297:;
  // 0x5ac297: fld dword ptr [ecx + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x18u))));
  // 0x5ac29a: fcomp dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); rt_fcom(c, y2, v); (void)0; }
  // 0x5ac29e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5ac2a0: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ac2a3: jne 0x5ac2af
  if ((fr!=0)) goto L_005ac2af;
  // 0x5ac2a5: mov eax, dword ptr [ecx + 0x18]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x18u)));
  // 0x5ac2a8: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x5ac2ac: lea edi, [edx + 1]
  edi=(uint32_t)((uint32_t)(edx+0x1u));
L_005ac2af:;
  // 0x5ac2af: mov ebp, dword ptr [esp + 0x1c]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5ac2b3: add edx, 4
  { uint32_t a=edx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5ac2b6: lea eax, [edx + 1]
  eax=(uint32_t)((uint32_t)(edx+0x1u));
  // 0x5ac2b9: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5ac2bc: add ecx, 0x60
  { uint32_t a=ecx, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5ac2bf: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ac2c1: mov ebp, 2
  ebp=(uint32_t)(0x2u);
  // 0x5ac2c6: jl 0x5ac1a4
  if (((int32_t)fa<(int32_t)fb)) goto L_005ac1a4;
  // 0x5ac2cc: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
L_005ac2d0:;
  // 0x5ac2d0: cmp esi, edx
  { uint32_t a=esi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ac2d2: jge 0x5ac326
  if (((int32_t)fa>=(int32_t)fb)) goto L_005ac326;
  // 0x5ac2d4: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5ac2d8: lea ecx, [esi + esi*2]
  ecx=(uint32_t)((uint32_t)(esi+esi*2u));
  // 0x5ac2db: lea ecx, [eax + ecx*8 + 4]
  ecx=(uint32_t)((uint32_t)(eax+ecx*8u+0x4u));
  // 0x5ac2df: nop 
L_005ac2e0:;
  // 0x5ac2e0: fld dword ptr [ecx]
  y2=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x5ac2e2: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y2, v); (void)0; }
  // 0x5ac2e8: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5ac2ea: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ac2ed: jp 0x5ac3db
  if (pf) goto L_005ac3db;
  // 0x5ac2f3: fcom dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); rt_fcom(c, y1, v);  }
  // 0x5ac2f5: mov dword ptr [ecx - 4], 1
  W32((uint32_t)(ecx+0xfffffffcu),0x1u);
  // 0x5ac2fc: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5ac2fe: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ac301: jp 0x5ac309
  if (pf) goto L_005ac309;
  // 0x5ac303: fstp st(0)
  y1=y1; (void)0;
  // 0x5ac305: mov ebx, esi
  ebx=(uint32_t)(esi);
  // 0x5ac307: fld dword ptr [ecx]
  y1=((double)rt_f32(R32((uint32_t)(ecx))));
L_005ac309:;
  // 0x5ac309: fld dword ptr [ecx]
  y2=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x5ac30b: fcomp dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); rt_fcom(c, y2, v); (void)0; }
  // 0x5ac30f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5ac311: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ac314: jne 0x5ac31e
  if ((fr!=0)) goto L_005ac31e;
  // 0x5ac316: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x5ac318: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x5ac31c: mov edi, esi
  edi=(uint32_t)(esi);
L_005ac31e:;
  // 0x5ac31e: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5ac31f: add ecx, 0x18
  { uint32_t a=ecx, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5ac322: cmp esi, edx
  { uint32_t a=esi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ac324: jl 0x5ac2e0
  if (((int32_t)fa<(int32_t)fb)) goto L_005ac2e0;
L_005ac326:;
  // 0x5ac326: fcomp dword ptr [0x6977c4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6977c4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5ac32c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5ac32e: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ac331: jnp 0x5ac3fc
  if (!pf) goto L_005ac3fc;
  // 0x5ac337: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5ac33b: lea ecx, [ebx + ebx*2]
  ecx=(uint32_t)((uint32_t)(ebx+ebx*2u));
  // 0x5ac33e: lea eax, [edx + ecx*8 + 0x14]
  eax=(uint32_t)((uint32_t)(edx+ecx*8u+0x14u));
  // 0x5ac342: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5ac344: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5ac348: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5ac349: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5ac34a: or edx, ecx
  { uint32_t r=edx|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5ac34c: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x5ac34e: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5ac34f: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5ac351: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5ac352: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5ac353: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005ac354:;
  // 0x5ac354: fld dword ptr [ecx - 0x30]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0xffffffd0u))));
  // 0x5ac357: fcomp dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); rt_fcom(c, y2, v); (void)0; }
  // 0x5ac35b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5ac35d: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ac360: jp 0x5ac36a
  if (pf) goto L_005ac36a;
  // 0x5ac362: mov dword ptr [ecx - 0x34], ebp
  W32((uint32_t)(ecx+0xffffffccu),ebp);
  // 0x5ac365: jmp 0x5ac1d0
  goto L_005ac1d0;
L_005ac36a:;
  // 0x5ac36a: mov dword ptr [ecx - 0x34], 0
  W32((uint32_t)(ecx+0xffffffccu),0x0u);
  // 0x5ac371: jmp 0x5ac1d0
  goto L_005ac1d0;
L_005ac376:;
  // 0x5ac376: fld dword ptr [ecx - 0x18]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0xffffffe8u))));
  // 0x5ac379: fcomp dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); rt_fcom(c, y2, v); (void)0; }
  // 0x5ac37d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5ac37f: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ac382: jp 0x5ac38c
  if (pf) goto L_005ac38c;
  // 0x5ac384: mov dword ptr [ecx - 0x1c], ebp
  W32((uint32_t)(ecx+0xffffffe4u),ebp);
  // 0x5ac387: jmp 0x5ac214
  goto L_005ac214;
L_005ac38c:;
  // 0x5ac38c: mov dword ptr [ecx - 0x1c], 0
  W32((uint32_t)(ecx+0xffffffe4u),0x0u);
  // 0x5ac393: jmp 0x5ac214
  goto L_005ac214;
L_005ac398:;
  // 0x5ac398: fld dword ptr [ecx]
  y2=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x5ac39a: fcomp dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); rt_fcom(c, y2, v); (void)0; }
  // 0x5ac39e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5ac3a0: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ac3a3: jp 0x5ac3ad
  if (pf) goto L_005ac3ad;
  // 0x5ac3a5: mov dword ptr [ecx - 4], ebp
  W32((uint32_t)(ecx+0xfffffffcu),ebp);
  // 0x5ac3a8: jmp 0x5ac255
  goto L_005ac255;
L_005ac3ad:;
  // 0x5ac3ad: mov dword ptr [ecx - 4], 0
  W32((uint32_t)(ecx+0xfffffffcu),0x0u);
  // 0x5ac3b4: jmp 0x5ac255
  goto L_005ac255;
L_005ac3b9:;
  // 0x5ac3b9: fld dword ptr [ecx + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x18u))));
  // 0x5ac3bc: fcomp dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); rt_fcom(c, y2, v); (void)0; }
  // 0x5ac3c0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5ac3c2: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ac3c5: jp 0x5ac3cf
  if (pf) goto L_005ac3cf;
  // 0x5ac3c7: mov dword ptr [ecx + 0x14], ebp
  W32((uint32_t)(ecx+0x14u),ebp);
  // 0x5ac3ca: jmp 0x5ac297
  goto L_005ac297;
L_005ac3cf:;
  // 0x5ac3cf: mov dword ptr [ecx + 0x14], 0
  W32((uint32_t)(ecx+0x14u),0x0u);
  // 0x5ac3d6: jmp 0x5ac297
  goto L_005ac297;
L_005ac3db:;
  // 0x5ac3db: fld dword ptr [ecx]
  y2=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x5ac3dd: fcomp dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); rt_fcom(c, y2, v); (void)0; }
  // 0x5ac3e1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5ac3e3: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ac3e6: jp 0x5ac3f0
  if (pf) goto L_005ac3f0;
  // 0x5ac3e8: mov dword ptr [ecx - 4], ebp
  W32((uint32_t)(ecx+0xfffffffcu),ebp);
  // 0x5ac3eb: jmp 0x5ac309
  goto L_005ac309;
L_005ac3f0:;
  // 0x5ac3f0: mov dword ptr [ecx - 4], 0
  W32((uint32_t)(ecx+0xfffffffcu),0x0u);
  // 0x5ac3f7: jmp 0x5ac309
  goto L_005ac309;
L_005ac3fc:;
  // 0x5ac3fc: add edx, -2
  { uint32_t a=edx, b=0xfffffffeu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5ac3ff: mov dword ptr [esp + 0x1c], edx
  W32((uint32_t)(esp+0x1cu),edx);
  // 0x5ac403: fild dword ptr [esp + 0x1c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x1cu)));
  // 0x5ac407: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5ac40b: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5ac40f: lea eax, [edi + edi*2]
  eax=(uint32_t)((uint32_t)(edi+edi*2u));
  // 0x5ac412: fdivr dword ptr [0x68f11c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f11cu))); y1=v/y1; }
  // 0x5ac418: lea eax, [ecx + eax*8]
  eax=(uint32_t)((uint32_t)(ecx+eax*8u));
  // 0x5ac41b: mov dword ptr [eax], 1
  W32((uint32_t)(eax),0x1u);
  // 0x5ac421: mov dword ptr [eax + 0x14], edx
  W32((uint32_t)(eax+0x14u),edx);
  // 0x5ac424: fchs 
  y1=-y1;
  // 0x5ac426: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x5ac429: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5ac42b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5ac42c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5ac42d: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5ac42e: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5ac42f: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5ac430: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005ac440(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ac440: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ac441: cmp dword ptr [ecx], 1
  { uint32_t a=R32((uint32_t)(ecx)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ac444: jne 0x5ac474
  if ((fa!=fb)) goto L_005ac474;
  // 0x5ac446: fld dword ptr [esi + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x28u))));
  // 0x5ac449: fcomp dword ptr [0x691f00]
  { double v=(double)rt_f32(R32((uint32_t)(0x691f00u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5ac44f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5ac451: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ac454: jne 0x5ac465
  if ((fr!=0)) goto L_005ac465;
  // 0x5ac456: mov dword ptr [esi + 0x18], 1
  W32((uint32_t)(esi+0x18u),0x1u);
  // 0x5ac45d: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x5ac463: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5ac464: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
L_005ac465:;
  // 0x5ac465: mov dword ptr [esi + 0x18], 0
  W32((uint32_t)(esi+0x18u),0x0u);
  // 0x5ac46c: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x5ac472: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5ac473: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
L_005ac474:;
  // 0x5ac474: fld dword ptr [ecx + 4]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x4u))));
  // 0x5ac477: fcomp dword ptr [0x6977cc]
  { double v=(double)rt_f32(R32((uint32_t)(0x6977ccu))); rt_fcom(c, y1, v); (void)0; }
  // 0x5ac47d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5ac47f: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ac482: jne 0x5ac499
  if ((fr!=0)) goto L_005ac499;
  // 0x5ac484: fld dword ptr [0x68ecf8]
  y1=((double)rt_f32(R32((uint32_t)(0x68ecf8u))));
  // 0x5ac48a: fsub dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y1=y1-v; }
  // 0x5ac48d: fmul dword ptr [0x6977c8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6977c8u))); y1=y1*v; }
  // 0x5ac493: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5ac497: jmp 0x5ac4a1
  goto L_005ac4a1;
L_005ac499:;
  // 0x5ac499: mov dword ptr [esp], 0x3f800000
  W32((uint32_t)(esp),0x3f800000u);
L_005ac4a1:;
  // 0x5ac4a1: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5ac4a5: fld dword ptr [esi + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x5ac4a8: fcomp dword ptr [eax + 0x124]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x124u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5ac4ae: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5ac4b0: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ac4b3: jne 0x5ac4da
  if ((fr!=0)) goto L_005ac4da;
  // 0x5ac4b5: call 0x60d8e0
  esp-=4; W32(esp,0x5ac4bau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ac4ba: fmul dword ptr [0x6900e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900e0u))); y1=y1*v; }
  // 0x5ac4c0: fsubr dword ptr [esi + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x14u))); y1=v-y1; }
  // 0x5ac4c3: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x5ac4c9: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5ac4cb: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ac4ce: jp 0x5ac4e0
  if (pf) goto L_005ac4e0;
  // 0x5ac4d0: fstp st(0)
  y1=y1; (void)0;
  // 0x5ac4d2: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x5ac4d8: jmp 0x5ac4e0
  goto L_005ac4e0;
L_005ac4da:;
  // 0x5ac4da: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
L_005ac4e0:;
  // 0x5ac4e0: fcom dword ptr [esp]
  { double v=(double)rt_f32(R32((uint32_t)(esp))); rt_fcom(c, y1, v);  }
  // 0x5ac4e4: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5ac4e6: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ac4e9: jnp 0x5ac4f1
  if (!pf) goto L_005ac4f1;
  // 0x5ac4eb: fstp st(0)
  y1=y1; (void)0;
  // 0x5ac4ed: fld dword ptr [esp]
  y1=((double)rt_f32(R32((uint32_t)(esp))));
L_005ac4f1:;
  // 0x5ac4f1: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5ac4f2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_005ac530(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ac530: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ac533: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x5ac539: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x5ac53c: fsub dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y1=y1-v; }
  // 0x5ac53f: mov dword ptr [esp], ecx
  W32((uint32_t)(esp),ecx);
  // 0x5ac543: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x5ac547: call 0x60d8e0
  esp-=4; W32(esp,0x5ac54cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ac54c: fld dword ptr [esi + 0x1c]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x1cu))));
  // 0x5ac54f: fadd dword ptr [ebx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0xcu))); y2=y2+v; }
  // 0x5ac552: fmul dword ptr [esp]
  { double v=(double)rt_f32(R32((uint32_t)(esp))); y2=y2*v; }
  // 0x5ac556: fld dword ptr [esp + 4]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x5ac55a: fmul dword ptr [esi + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x24u))); y3=y3*v; }
  // 0x5ac55d: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x5ac55f: fmulp st(1)
  y1=y1*y2; (void)0;
  // 0x5ac561: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1+v; }
  // 0x5ac563: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x5ac565: call 0x60d8e0
  esp-=4; W32(esp,0x5ac56au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ac56a: fmul dword ptr [esi + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x28u))); y1=y1*v; }
  // 0x5ac56d: fadd dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y1=y1+v; }
  // 0x5ac570: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x5ac573: call 0x60d8e0
  esp-=4; W32(esp,0x5ac578u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ac578: fld dword ptr [esi + 0x20]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x20u))));
  // 0x5ac57b: fadd dword ptr [ebx + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x14u))); y2=y2+v; }
  // 0x5ac57e: fmul dword ptr [esp]
  { double v=(double)rt_f32(R32((uint32_t)(esp))); y2=y2*v; }
  // 0x5ac582: fld dword ptr [esp + 4]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x5ac586: fmul dword ptr [esi + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x2cu))); y3=y3*v; }
  // 0x5ac589: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x5ac58b: fmulp st(1)
  y1=y1*y2; (void)0;
  // 0x5ac58d: fadd dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y1=y1+v; }
  // 0x5ac590: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x5ac593: fld dword ptr [esi + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x5ac596: fcomp dword ptr [edi + 0x124]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x124u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5ac59c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5ac59e: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ac5a1: jp 0x5ac5df
  if (pf) goto L_005ac5df;
  // 0x5ac5a3: call 0x60d8e0
  esp-=4; W32(esp,0x5ac5a8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ac5a8: fsubr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=v-y1; }
  // 0x5ac5ae: fmul dword ptr [esi + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x24u))); y1=y1*v; }
  // 0x5ac5b1: fstp dword ptr [esi + 0x24]
  W32((uint32_t)(esi+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x5ac5b4: call 0x60d8e0
  esp-=4; W32(esp,0x5ac5b9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ac5b9: fld dword ptr [0x6908f8]
  y2=((double)rt_f32(R32((uint32_t)(0x6908f8u))));
  // 0x5ac5bf: fsub dword ptr [esi + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x28u))); y2=y2-v; }
  // 0x5ac5c2: fmulp st(1)
  y1=y1*y2; (void)0;
  // 0x5ac5c4: fadd dword ptr [esi + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x28u))); y1=y1+v; }
  // 0x5ac5c7: fstp dword ptr [esi + 0x28]
  W32((uint32_t)(esi+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x5ac5ca: call 0x60d8e0
  esp-=4; W32(esp,0x5ac5cfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ac5cf: fsubr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=v-y1; }
  // 0x5ac5d5: fmul dword ptr [esi + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x2cu))); y1=y1*v; }
  // 0x5ac5d8: fstp dword ptr [esi + 0x2c]
  W32((uint32_t)(esi+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x5ac5db: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ac5de: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005ac5df:;
  // 0x5ac5df: mov edx, dword ptr [edi + 0x124]
  edx=(uint32_t)(R32((uint32_t)(edi+0x124u)));
  // 0x5ac5e5: mov dword ptr [esi + 4], edx
  W32((uint32_t)(esi+0x4u),edx);
  // 0x5ac5e8: fld dword ptr [edi + 0x12c]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x12cu))));
  // 0x5ac5ee: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x5ac5f4: mov dword ptr [esi + 0x28], 0
  W32((uint32_t)(esi+0x28u),0x0u);
  // 0x5ac5fb: fstp dword ptr [esi + 0x24]
  W32((uint32_t)(esi+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x5ac5fe: fld dword ptr [edi + 0x130]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x130u))));
  // 0x5ac604: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x5ac60a: fstp dword ptr [esi + 0x2c]
  W32((uint32_t)(esi+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x5ac60d: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ac610: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005ac620(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ac620: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5ac621: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x5ac623: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x5ac626: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ac629: fld dword ptr [eax]
  y1=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x5ac62b: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y1=y1*v; }
  // 0x5ac631: fld dword ptr [eax + 4]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x5ac634: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y2=y2*v; }
  // 0x5ac63a: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y2)); (void)0;
  // 0x5ac63e: fld dword ptr [eax + 8]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x5ac641: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y2=y2*v; }
  // 0x5ac647: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x5ac64b: fld dword ptr [eax + 0xc]
  y2=((double)rt_f32(R32((uint32_t)(eax+0xcu))));
  // 0x5ac64e: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y2=y2*v; }
  // 0x5ac654: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y2)); (void)0;
  // 0x5ac658: call 0x662c40
  esp-=4; W32(esp,0x5ac65du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ac65d: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x5ac661: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x5ac663: call 0x662c40
  esp-=4; W32(esp,0x5ac668u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ac668: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x5ac66c: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x5ac66f: call 0x662c40
  esp-=4; W32(esp,0x5ac674u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ac674: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x5ac678: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x5ac67b: call 0x662c40
  esp-=4; W32(esp,0x5ac680u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ac680: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
  // 0x5ac683: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5ac685: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5ac686: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005ac710(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ac710: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5ac711: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5ac712: mov ebp, dword ptr [esp + 0xc]
  ebp=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5ac716: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ac717: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ac718: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5ac71a: lea edi, [ebx + 0x298]
  edi=(uint32_t)((uint32_t)(ebx+0x298u));
  // 0x5ac720: mov ecx, 0xa
  ecx=(uint32_t)(0xau);
  // 0x5ac725: mov esi, ebp
  esi=(uint32_t)(ebp);
  // 0x5ac727: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x5ac729: mov eax, dword ptr [ebp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x24u)));
  // 0x5ac72c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ac72d: lea ecx, [ebx + 0x2c0]
  ecx=(uint32_t)((uint32_t)(ebx+0x2c0u));
  // 0x5ac733: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ac734: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5ac736: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x5ac738: lea edx, [ebx + 0x140]
  edx=(uint32_t)((uint32_t)(ebx+0x140u));
  // 0x5ac73e: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x5ac740: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5ac741: call 0x5abe40
  esp-=4; W32(esp,0x5ac746u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005abe40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ac746: mov eax, dword ptr [ebp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x24u)));
  // 0x5ac749: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ac74a: lea ecx, [ebx + 0x1040]
  ecx=(uint32_t)((uint32_t)(ebx+0x1040u));
  // 0x5ac750: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ac751: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5ac753: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x5ac755: lea edx, [ebx + 0x1d8]
  edx=(uint32_t)((uint32_t)(ebx+0x1d8u));
  // 0x5ac75b: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5ac75d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5ac75e: call 0x5abe40
  esp-=4; W32(esp,0x5ac763u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005abe40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ac763: mov eax, dword ptr [ebp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x24u)));
  // 0x5ac766: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ac767: lea ecx, [ebx + 0x14c0]
  ecx=(uint32_t)((uint32_t)(ebx+0x14c0u));
  // 0x5ac76d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ac76e: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5ac770: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x5ac772: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5ac774: add ebx, 0x238
  { uint32_t a=ebx, b=0x238u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5ac77a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5ac77b: call 0x5abe40
  esp-=4; W32(esp,0x5ac780u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005abe40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ac780: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ac783: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5ac784: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5ac785: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5ac786: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5ac787: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005ac790(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ac790: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ac793: fld dword ptr [edx + 8]
  y1=((double)rt_f32(R32((uint32_t)(edx+0x8u))));
  // 0x5ac796: fld dword ptr [edx]
  y2=((double)rt_f32(R32((uint32_t)(edx))));
  // 0x5ac798: fld st(0)
  { double v=y2; y3=(v); }
  // 0x5ac79a: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x5ac79c: fld st(2)
  { double v=y1; y4=(v); }
  // 0x5ac79e: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x5ac7a0: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x5ac7a2: fsqrt 
  y3=sqrt(y3);
  // 0x5ac7a4: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y3)); (void)0;
  // 0x5ac7a8: fstp st(0)
  y2=y2; (void)0;
  // 0x5ac7aa: fstp st(0)
  y1=y1; (void)0;
  // 0x5ac7ac: fld dword ptr [ecx + 8]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x5ac7af: fld dword ptr [ecx]
  y2=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x5ac7b1: fld st(0)
  { double v=y2; y3=(v); }
  // 0x5ac7b3: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x5ac7b5: fld st(2)
  { double v=y1; y4=(v); }
  // 0x5ac7b7: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x5ac7b9: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x5ac7bb: fsqrt 
  y3=sqrt(y3);
  // 0x5ac7bd: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y3)); (void)0;
  // 0x5ac7c1: fstp st(0)
  y2=y2; (void)0;
  // 0x5ac7c3: fstp st(0)
  y1=y1; (void)0;
  // 0x5ac7c5: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x5ac7c9: fcomp dword ptr [esp]
  { double v=(double)rt_f32(R32((uint32_t)(esp))); rt_fcom(c, y1, v); (void)0; }
  // 0x5ac7cd: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5ac7cf: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ac7d2: je 0x5ac810
  if ((fr==0)) goto L_005ac810;
  // 0x5ac7d4: fld dword ptr [esp]
  y1=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x5ac7d8: fcomp dword ptr [0x690270]
  { double v=(double)rt_f32(R32((uint32_t)(0x690270u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5ac7de: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5ac7e0: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ac7e3: jnp 0x5ac810
  if (!pf) goto L_005ac810;
  // 0x5ac7e5: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x5ac7e9: fdiv dword ptr [esp]
  { double v=(double)rt_f32(R32((uint32_t)(esp))); y1=y1/v; }
  // 0x5ac7ed: fcomp dword ptr [0x6977d0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6977d0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5ac7f3: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5ac7f5: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ac7f8: je 0x5ac810
  if ((fr==0)) goto L_005ac810;
  // 0x5ac7fa: fld dword ptr [ecx]
  y1=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x5ac7fc: fmul dword ptr [0x6977d0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6977d0u))); y1=y1*v; }
  // 0x5ac802: fstp dword ptr [edx]
  W32((uint32_t)(edx), rt_u32f((float)y1)); (void)0;
  // 0x5ac804: fld dword ptr [ecx + 8]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x5ac807: fmul dword ptr [0x6977d0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6977d0u))); y1=y1*v; }
  // 0x5ac80d: fstp dword ptr [edx + 8]
  W32((uint32_t)(edx+0x8u), rt_u32f((float)y1)); (void)0;
L_005ac810:;
  // 0x5ac810: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ac813: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005ac850(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ac850: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ac853: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5ac854: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5ac855: mov ebp, dword ptr [esp + 0x1c]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5ac859: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5ac85b: mov eax, dword ptr [ebp]
  eax=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x5ac85e: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ac85f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ac860: mov edi, ecx
  edi=(uint32_t)(ecx);
  // 0x5ac862: je 0x5ac89e
  if (zf) goto L_005ac89e;
  // 0x5ac864: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ac865: jne 0x5aca57
  if (!zf) goto L_005aca57;
  // 0x5ac86b: fld dword ptr [ebp + 4]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x4u))));
  // 0x5ac86e: fcomp dword ptr [0x6977d8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6977d8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5ac874: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5ac876: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ac879: jp 0x5ac884
  if (pf) goto L_005ac884;
  // 0x5ac87b: mov dword ptr [ebp + 8], 0x3f666666
  W32((uint32_t)(ebp+0x8u),0x3f666666u);
  // 0x5ac882: jmp 0x5ac8a5
  goto L_005ac8a5;
L_005ac884:;
  // 0x5ac884: fld dword ptr [ebp + 4]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x4u))));
  // 0x5ac887: fsub dword ptr [0x6977d8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6977d8u))); y1=y1-v; }
  // 0x5ac88d: fmul dword ptr [0x692688]
  { double v=(double)rt_f32(R32((uint32_t)(0x692688u))); y1=y1*v; }
  // 0x5ac893: fsubr dword ptr [0x68eff0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eff0u))); y1=v-y1; }
  // 0x5ac899: fstp dword ptr [ebp + 8]
  W32((uint32_t)(ebp+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x5ac89c: jmp 0x5ac8a5
  goto L_005ac8a5;
L_005ac89e:;
  // 0x5ac89e: mov dword ptr [ebp + 8], 0x3f800000
  W32((uint32_t)(ebp+0x8u),0x3f800000u);
L_005ac8a5:;
  // 0x5ac8a5: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x5ac8a8: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ac8aa: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ac8ac: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x5ac8b0: jle 0x5aca57
  if (((int32_t)fa<=(int32_t)fb)) goto L_005aca57;
  // 0x5ac8b6: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x5ac8ba: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ac8bb: jmp 0x5ac8c0
  goto L_005ac8c0;
L_005ac8c0:;
  // 0x5ac8c0: mov esi, dword ptr [ebp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x5ac8c3: fild dword ptr [esp + 0x18]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x18u)));
  // 0x5ac8c7: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5ac8cb: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x5ac8ce: fmul dword ptr [0x691260]
  { double v=(double)rt_f32(R32((uint32_t)(0x691260u))); y1=y1*v; }
  // 0x5ac8d4: add esi, edx
  { uint32_t a=esi, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5ac8d6: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ac8d7: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x5ac8db: fidiv dword ptr [esp + 0x24]
  { double v=(double)(int32_t)R32((uint32_t)(esp+0x24u)); y1=y1/v; }
  // 0x5ac8df: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ac8e0: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x5ac8e2: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x5ac8e6: call 0x5ac440
  esp-=4; W32(esp,0x5ac8ebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ac440(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ac8eb: fstp dword ptr [esi + 0x14]
  W32((uint32_t)(esi+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x5ac8ee: mov eax, dword ptr [ebp]
  eax=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x5ac8f1: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ac8f4: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ac8f5: je 0x5ac90a
  if (zf) goto L_005ac90a;
  // 0x5ac8f7: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ac8f8: jne 0x5aca37
  if (!zf) goto L_005aca37;
  // 0x5ac8fe: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x5ac900: call 0x5ac530
  esp-=4; W32(esp,0x5ac905u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ac530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ac905: jmp 0x5aca37
  goto L_005aca37;
L_005ac90a:;
  // 0x5ac90a: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5ac90e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ac90f: call 0x60bb60
  esp-=4; W32(esp,0x5ac914u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ac914: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x5ac918: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5ac91c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5ac91d: call 0x60bb70
  esp-=4; W32(esp,0x5ac922u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ac922: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x5ac926: mov eax, dword ptr [edi + 0x134]
  eax=(uint32_t)(R32((uint32_t)(edi+0x134u)));
  // 0x5ac92c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ac92d: call 0x60bb70
  esp-=4; W32(esp,0x5ac932u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ac932: fmul dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1*v; }
  // 0x5ac936: mov ecx, dword ptr [edi + 0x134]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x134u)));
  // 0x5ac93c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ac93d: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x5ac941: call 0x60bb60
  esp-=4; W32(esp,0x5ac946u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ac946: fmul dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); y1=y1*v; }
  // 0x5ac94a: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ac94d: fadd dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1+v; }
  // 0x5ac951: fadd dword ptr [0x68ecf8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf8u))); y1=y1+v; }
  // 0x5ac957: fmul dword ptr [0x6977d4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6977d4u))); y1=y1*v; }
  // 0x5ac95d: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x5ac963: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5ac965: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ac968: jp 0x5ac972
  if (pf) goto L_005ac972;
  // 0x5ac96a: fstp st(0)
  y1=y1; (void)0;
  // 0x5ac96c: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
L_005ac972:;
  // 0x5ac972: fmul dword ptr [0x68ecf8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf8u))); y1=y1*v; }
  // 0x5ac978: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x5ac97c: call 0x60bc10
  esp-=4; W32(esp,0x5ac981u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ac981: fmul dword ptr [0x68f114]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f114u))); y1=y1*v; }
  // 0x5ac987: fadd dword ptr [0x68ecf8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf8u))); y1=y1+v; }
  // 0x5ac98d: fmul dword ptr [ebx + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x18u))); y1=y1*v; }
  // 0x5ac990: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1*v; }
  // 0x5ac994: fadd dword ptr [ebx]
  { double v=(double)rt_f32(R32((uint32_t)(ebx))); y1=y1+v; }
  // 0x5ac996: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x5ac998: mov edx, dword ptr [edi + 0x124]
  edx=(uint32_t)(R32((uint32_t)(edi+0x124u)));
  // 0x5ac99e: mov dword ptr [esi + 4], edx
  W32((uint32_t)(esi+0x4u),edx);
  // 0x5ac9a1: call 0x60bc10
  esp-=4; W32(esp,0x5ac9a6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ac9a6: fmul dword ptr [0x68f114]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f114u))); y1=y1*v; }
  // 0x5ac9ac: fadd dword ptr [0x68ecf8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf8u))); y1=y1+v; }
  // 0x5ac9b2: fmul dword ptr [ebx + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x18u))); y1=y1*v; }
  // 0x5ac9b5: fmul dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1*v; }
  // 0x5ac9b9: fadd dword ptr [ebx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x8u))); y1=y1+v; }
  // 0x5ac9bc: mov dword ptr [esi + 0xc], 0x3f800000
  W32((uint32_t)(esi+0xcu),0x3f800000u);
  // 0x5ac9c3: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x5ac9c6: call 0x60bc10
  esp-=4; W32(esp,0x5ac9cbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ac9cb: fmul dword ptr [0x68f114]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f114u))); y1=y1*v; }
  // 0x5ac9d1: fadd dword ptr [0x68eeb0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eeb0u))); y1=y1+v; }
  // 0x5ac9d7: fmul dword ptr [edi + 0x138]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x138u))); y1=y1*v; }
  // 0x5ac9dd: fmul dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1*v; }
  // 0x5ac9e1: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1*v; }
  // 0x5ac9e5: fstp dword ptr [esi + 0x1c]
  W32((uint32_t)(esi+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x5ac9e8: call 0x60bc10
  esp-=4; W32(esp,0x5ac9edu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ac9ed: fmul dword ptr [0x68f114]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f114u))); y1=y1*v; }
  // 0x5ac9f3: fadd dword ptr [0x68eeb0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eeb0u))); y1=y1+v; }
  // 0x5ac9f9: fmul dword ptr [edi + 0x138]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x138u))); y1=y1*v; }
  // 0x5ac9ff: fmul dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1*v; }
  // 0x5aca03: fmul dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1*v; }
  // 0x5aca07: fstp dword ptr [esi + 0x20]
  W32((uint32_t)(esi+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x5aca0a: fld dword ptr [ebx + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0xcu))));
  // 0x5aca0d: fadd dword ptr [esi + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x1cu))); y1=y1+v; }
  // 0x5aca10: fstp dword ptr [esi + 0x24]
  W32((uint32_t)(esi+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x5aca13: fld dword ptr [ebx + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x14u))));
  // 0x5aca16: fadd dword ptr [esi + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x20u))); y1=y1+v; }
  // 0x5aca19: fstp dword ptr [esi + 0x2c]
  W32((uint32_t)(esi+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x5aca1c: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x5aca20: fmul dword ptr [edi + 0x138]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x138u))); y1=y1*v; }
  // 0x5aca26: fmul dword ptr [0x69103c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69103cu))); y1=y1*v; }
  // 0x5aca2c: fsqrt 
  y1=sqrt(y1);
  // 0x5aca2e: fmul dword ptr [0x6906d8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6906d8u))); y1=y1*v; }
  // 0x5aca34: fstp dword ptr [esi + 0x28]
  W32((uint32_t)(esi+0x28u), rt_u32f((float)y1)); (void)0;
L_005aca37:;
  // 0x5aca37: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5aca3b: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5aca3f: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x5aca42: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5aca43: add edx, 0x30
  { uint32_t a=edx, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5aca46: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5aca48: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x5aca4c: mov dword ptr [esp + 0x1c], edx
  W32((uint32_t)(esp+0x1cu),edx);
  // 0x5aca50: jl 0x5ac8c0
  if (((int32_t)fa<(int32_t)fb)) goto L_005ac8c0;
  // 0x5aca56: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_005aca57:;
  // 0x5aca57: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5aca58: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5aca59: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5aca5a: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5aca5d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005aca60(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5aca60: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5aca63: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5aca64: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5aca65: mov ebp, dword ptr [esp + 0x18]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5aca69: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5aca6b: mov eax, dword ptr [ebp]
  eax=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x5aca6e: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5aca6f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5aca70: mov edi, ecx
  edi=(uint32_t)(ecx);
  // 0x5aca72: mov ecx, 0
  ecx=(uint32_t)(0x0u);
  // 0x5aca77: je 0x5acaa9
  if (zf) goto L_005acaa9;
  // 0x5aca79: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5aca7a: jne 0x5acc26
  if (!zf) goto L_005acc26;
  // 0x5aca80: fld dword ptr [ebp + 4]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x4u))));
  // 0x5aca83: fcomp dword ptr [0x6977e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6977e0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5aca89: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5aca8b: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5aca8e: jne 0x5aca95
  if ((fr!=0)) goto L_005aca95;
  // 0x5aca90: mov dword ptr [ebp + 8], ecx
  W32((uint32_t)(ebp+0x8u),ecx);
  // 0x5aca93: jmp 0x5acab0
  goto L_005acab0;
L_005aca95:;
  // 0x5aca95: fld dword ptr [0x6977e0]
  y1=((double)rt_f32(R32((uint32_t)(0x6977e0u))));
  // 0x5aca9b: fsub dword ptr [ebp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x4u))); y1=y1-v; }
  // 0x5aca9e: fmul dword ptr [0x6977dc]
  { double v=(double)rt_f32(R32((uint32_t)(0x6977dcu))); y1=y1*v; }
  // 0x5acaa4: fstp dword ptr [ebp + 8]
  W32((uint32_t)(ebp+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x5acaa7: jmp 0x5acab0
  goto L_005acab0;
L_005acaa9:;
  // 0x5acaa9: mov dword ptr [ebp + 8], 0x3f800000
  W32((uint32_t)(ebp+0x8u),0x3f800000u);
L_005acab0:;
  // 0x5acab0: cmp dword ptr [ebp + 0xc], ecx
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5acab3: mov dword ptr [esp + 0xc], ecx
  W32((uint32_t)(esp+0xcu),ecx);
  // 0x5acab7: jle 0x5acc26
  if (((int32_t)fa<=(int32_t)fb)) goto L_005acc26;
  // 0x5acabd: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x5acac1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
L_005acac2:;
  // 0x5acac2: mov esi, dword ptr [ebp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x5acac5: add esi, dword ptr [esp + 0x14]
  { uint32_t a=esi, b=R32((uint32_t)(esp+0x14u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5acac9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5acaca: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x5acacc: call 0x5ac440
  esp-=4; W32(esp,0x5acad1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ac440(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5acad1: fstp dword ptr [esi + 0x14]
  W32((uint32_t)(esi+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x5acad4: mov eax, dword ptr [ebp]
  eax=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x5acad7: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5acada: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5acadb: je 0x5acaf0
  if (zf) goto L_005acaf0;
  // 0x5acadd: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5acade: jne 0x5acc25
  if (!zf) goto L_005acc25;
  // 0x5acae4: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x5acae6: call 0x5ac530
  esp-=4; W32(esp,0x5acaebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ac530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5acaeb: jmp 0x5acc06
  goto L_005acc06;
L_005acaf0:;
  // 0x5acaf0: fild dword ptr [esp + 0x10]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x5acaf4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5acaf5: fidiv dword ptr [ebp + 0xc]
  { double v=(double)(int32_t)R32((uint32_t)(ebp+0xcu)); y1=y1/v; }
  // 0x5acaf8: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x5acafe: fadd dword ptr [0x68f110]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f110u))); y1=y1+v; }
  // 0x5acb04: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x5acb08: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x5acb0c: fadd dword ptr [edi + 0x134]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x134u))); y1=y1+v; }
  // 0x5acb12: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5acb15: call 0x60bb60
  esp-=4; W32(esp,0x5acb1au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5acb1a: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x5acb1e: call 0x60bc10
  esp-=4; W32(esp,0x5acb23u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5acb23: fmul dword ptr [0x68f114]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f114u))); y1=y1*v; }
  // 0x5acb29: fadd dword ptr [0x68ecf8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf8u))); y1=y1+v; }
  // 0x5acb2f: fmul dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1*v; }
  // 0x5acb33: fmul dword ptr [ebx + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x18u))); y1=y1*v; }
  // 0x5acb36: fadd dword ptr [ebx]
  { double v=(double)rt_f32(R32((uint32_t)(ebx))); y1=y1+v; }
  // 0x5acb38: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x5acb3a: mov eax, dword ptr [edi + 0x124]
  eax=(uint32_t)(R32((uint32_t)(edi+0x124u)));
  // 0x5acb40: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x5acb44: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x5acb47: fadd dword ptr [edi + 0x134]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x134u))); y1=y1+v; }
  // 0x5acb4d: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5acb50: call 0x60bb70
  esp-=4; W32(esp,0x5acb55u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5acb55: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x5acb59: call 0x60bc10
  esp-=4; W32(esp,0x5acb5eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5acb5e: fmul dword ptr [0x68f114]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f114u))); y1=y1*v; }
  // 0x5acb64: fadd dword ptr [0x68ecf8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf8u))); y1=y1+v; }
  // 0x5acb6a: fmul dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1*v; }
  // 0x5acb6e: fmul dword ptr [ebx + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x18u))); y1=y1*v; }
  // 0x5acb71: fadd dword ptr [ebx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x8u))); y1=y1+v; }
  // 0x5acb74: mov dword ptr [esi + 0xc], 0x3f800000
  W32((uint32_t)(esi+0xcu),0x3f800000u);
  // 0x5acb7b: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x5acb7e: call 0x60bc10
  esp-=4; W32(esp,0x5acb83u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5acb83: fmul dword ptr [0x68eeb0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eeb0u))); y1=y1*v; }
  // 0x5acb89: fsubr dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=v-y1; }
  // 0x5acb8d: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x5acb91: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x5acb95: fadd dword ptr [edi + 0x134]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x134u))); y1=y1+v; }
  // 0x5acb9b: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5acb9e: call 0x60bb60
  esp-=4; W32(esp,0x5acba3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5acba3: fmul dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1*v; }
  // 0x5acba7: fmul dword ptr [edi + 0x138]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x138u))); y1=y1*v; }
  // 0x5acbad: fstp dword ptr [esi + 0x1c]
  W32((uint32_t)(esi+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x5acbb0: call 0x60bc10
  esp-=4; W32(esp,0x5acbb5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5acbb5: fmul dword ptr [0x68eeb0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eeb0u))); y1=y1*v; }
  // 0x5acbbb: fsubr dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=v-y1; }
  // 0x5acbbf: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x5acbc3: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x5acbc7: fadd dword ptr [edi + 0x134]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x134u))); y1=y1+v; }
  // 0x5acbcd: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5acbd0: call 0x60bb70
  esp-=4; W32(esp,0x5acbd5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5acbd5: fmul dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1*v; }
  // 0x5acbd9: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5acbdc: fmul dword ptr [edi + 0x138]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x138u))); y1=y1*v; }
  // 0x5acbe2: fstp dword ptr [esi + 0x20]
  W32((uint32_t)(esi+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x5acbe5: fld dword ptr [ebx + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0xcu))));
  // 0x5acbe8: fadd dword ptr [esi + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x1cu))); y1=y1+v; }
  // 0x5acbeb: fstp dword ptr [esi + 0x24]
  W32((uint32_t)(esi+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x5acbee: fld dword ptr [ebx + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x14u))));
  // 0x5acbf1: fadd dword ptr [esi + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x20u))); y1=y1+v; }
  // 0x5acbf4: fstp dword ptr [esi + 0x2c]
  W32((uint32_t)(esi+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x5acbf7: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x5acbfb: fmul dword ptr [edi + 0x138]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x138u))); y1=y1*v; }
  // 0x5acc01: fchs 
  y1=-y1;
  // 0x5acc03: fstp dword ptr [esi + 0x28]
  W32((uint32_t)(esi+0x28u), rt_u32f((float)y1)); (void)0;
L_005acc06:;
  // 0x5acc06: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5acc0a: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5acc0e: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x5acc11: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5acc12: add edx, 0x30
  { uint32_t a=edx, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5acc15: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5acc17: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x5acc1b: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x5acc1f: jl 0x5acac2
  if (((int32_t)fa<(int32_t)fb)) goto L_005acac2;
L_005acc25:;
  // 0x5acc25: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_005acc26:;
  // 0x5acc26: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5acc27: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5acc28: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5acc29: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5acc2c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005acc30(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5acc30: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5acc31: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x5acc33: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x5acc36: sub esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5acc39: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5acc3a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5acc3b: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5acc3d: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5acc40: mov edx, dword ptr [eax + 0xc]
  edx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x5acc43: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5acc45: cmp edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5acc47: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5acc48: mov dword ptr [esp + 0x24], ecx
  W32((uint32_t)(esp+0x24u),ecx);
  // 0x5acc4c: mov dword ptr [esp + 0x2c], esi
  W32((uint32_t)(esp+0x2cu),esi);
  // 0x5acc50: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x5acc54: mov ebx, 6
  ebx=(uint32_t)(0x6u);
  // 0x5acc59: jle 0x5ace55
  if (((int32_t)fa<=(int32_t)fb)) goto L_005ace55;
  // 0x5acc5f: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5acc61: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x5acc65: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x5acc69: jmp 0x5acc80
  goto L_005acc80;
L_005acc6b:;
  // 0x5acc6b: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5acc6f: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5acc71: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x5acc75: jmp 0x5acc80
  goto L_005acc80;
L_005acc77:;
  // 0x5acc77: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5acc7b: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5acc7d: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_005acc80:;
  // 0x5acc80: cmp dword ptr [esp + 0x1c], ecx
  { uint32_t a=R32((uint32_t)(esp+0x1cu)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5acc84: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5acc87: je 0x5acc8c
  if ((fa==fb)) goto L_005acc8c;
  // 0x5acc89: mov edx, dword ptr [ebp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
L_005acc8c:;
  // 0x5acc8c: mov edi, dword ptr [edx + 0x10]
  edi=(uint32_t)(R32((uint32_t)(edx+0x10u)));
  // 0x5acc8f: add edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5acc91: mov dword ptr [esi], 0xa0
  W32((uint32_t)(esi),0xa0u);
  // 0x5acc97: mov dword ptr [esi + 4], 0x96
  W32((uint32_t)(esi+0x4u),0x96u);
  // 0x5acc9e: mov dword ptr [esi + 8], 0x8b
  W32((uint32_t)(esi+0x8u),0x8bu);
  // 0x5acca5: cmp dword ptr [edi + 0x18], ecx
  { uint32_t a=R32((uint32_t)(edi+0x18u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5acca8: je 0x5accaf
  if ((fa==fb)) goto L_005accaf;
  // 0x5accaa: mov dword ptr [esi + 0xc], ecx
  W32((uint32_t)(esi+0xcu),ecx);
  // 0x5accad: jmp 0x5accc3
  goto L_005accc3;
L_005accaf:;
  // 0x5accaf: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x5accb2: fild dword ptr [eax + 0x128]
  y1=((double)(int32_t)R32((uint32_t)(eax+0x128u)));
  // 0x5accb8: fmul dword ptr [edi + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x14u))); y1=y1*v; }
  // 0x5accbb: call 0x662c40
  esp-=4; W32(esp,0x5accc0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5accc0: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
L_005accc3:;
  // 0x5accc3: movsx ecx, word ptr [edi + 0x10]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi+0x10u)));
  // 0x5accc7: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x5accca: mov dword ptr [esp + 0x28], ecx
  W32((uint32_t)(esp+0x28u),ecx);
  // 0x5accce: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5accd1: add eax, 0x54
  { uint32_t a=eax, b=0x54u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5accd4: fild dword ptr [esp + 0x28]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x28u)));
  // 0x5accd8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5accd9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5accda: lea eax, [esp + 0x38]
  eax=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x5accde: fmul dword ptr [0x68e85c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e85cu))); y1=y1*v; }
  // 0x5acce4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5acce5: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5acce8: fstp dword ptr [esi - 0x10]
  W32((uint32_t)(esi+0xfffffff0u), rt_u32f((float)y1)); (void)0;
  // 0x5acceb: movsx edx, word ptr [edi + 0x12]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi+0x12u)));
  // 0x5accef: mov dword ptr [esp + 0x34], edx
  W32((uint32_t)(esp+0x34u),edx);
  // 0x5accf3: mov dword ptr [esi - 8], 0x3f800000
  W32((uint32_t)(esi+0xfffffff8u),0x3f800000u);
  // 0x5accfa: fild dword ptr [esp + 0x34]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x34u)));
  // 0x5accfe: fmul dword ptr [0x68e85c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e85cu))); y1=y1*v; }
  // 0x5acd04: fstp dword ptr [esi - 0xc]
  W32((uint32_t)(esi+0xfffffff4u), rt_u32f((float)y1)); (void)0;
  // 0x5acd07: call 0x62ade0
  esp-=4; W32(esp,0x5acd0cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5acd0c: fld dword ptr [esp + 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  // 0x5acd10: fcomp dword ptr [0x68f10c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f10cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x5acd16: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5acd18: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5acd1b: jnp 0x5acd2e
  if (!pf) goto L_005acd2e;
  // 0x5acd1d: fld dword ptr [esp + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x5acd21: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5acd27: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5acd29: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5acd2c: jp 0x5acd31
  if (pf) goto L_005acd31;
L_005acd2e:;
  // 0x5acd2e: or ebx, 1
  { uint32_t r=ebx|0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
L_005acd31:;
  // 0x5acd31: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x5acd37: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5acd38: fdiv dword ptr [esp + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x40u))); y1=y1/v; }
  // 0x5acd3c: lea ecx, [esp + 0x34]
  ecx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x5acd40: lea edx, [esp + 0x34]
  edx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x5acd44: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5acd47: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5acd48: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5acd49: call 0x6780d0
  esp-=4; W32(esp,0x5acd4eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006780d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5acd4e: fld dword ptr [esp + 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  // 0x5acd52: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5acd58: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5acd5b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5acd5d: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5acd60: jnp 0x5acd95
  if (!pf) goto L_005acd95;
  // 0x5acd62: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x5acd66: fcomp dword ptr [0x691db0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691db0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5acd6c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5acd6e: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5acd71: je 0x5acd95
  if ((fr==0)) goto L_005acd95;
  // 0x5acd73: fld dword ptr [esp + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x5acd77: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5acd7d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5acd7f: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5acd82: jnp 0x5acd95
  if (!pf) goto L_005acd95;
  // 0x5acd84: fld dword ptr [esp + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x5acd88: fcomp dword ptr [0x691db0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691db0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5acd8e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5acd90: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5acd93: jne 0x5acd98
  if ((fr!=0)) goto L_005acd98;
L_005acd95:;
  // 0x5acd95: or ebx, 1
  { uint32_t r=ebx|0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
L_005acd98:;
  // 0x5acd98: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x5acd9c: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y1=y1*v; }
  // 0x5acda2: fld dword ptr [esp + 0x34]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x5acda6: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y2=y2*v; }
  // 0x5acdac: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)y2)); (void)0;
  // 0x5acdb0: fld dword ptr [esp + 0x38]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x5acdb4: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y2=y2*v; }
  // 0x5acdba: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)y2)); (void)0;
  // 0x5acdbe: fld dword ptr [esp + 0x3c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  // 0x5acdc2: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y2=y2*v; }
  // 0x5acdc8: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)y2)); (void)0;
  // 0x5acdcc: call 0x662c40
  esp-=4; W32(esp,0x5acdd1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5acdd1: fld dword ptr [esp + 0x44]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x5acdd5: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x5acdd7: call 0x662c40
  esp-=4; W32(esp,0x5acddcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5acddc: fld dword ptr [esp + 0x48]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x48u))));
  // 0x5acde0: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x5acde3: call 0x662c40
  esp-=4; W32(esp,0x5acde8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5acde8: fld dword ptr [esp + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4cu))));
  // 0x5acdec: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x5acdef: call 0x662c40
  esp-=4; W32(esp,0x5acdf4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5acdf4: test bl, 7
  { uint32_t r=(ebx&0xffu)&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5acdf7: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
  // 0x5acdfa: je 0x5ace05
  if ((fr==0)) goto L_005ace05;
  // 0x5acdfc: mov dword ptr [esi + 0xc], 0x8800
  W32((uint32_t)(esi+0xcu),0x8800u);
  // 0x5ace03: jmp 0x5ace14
  goto L_005ace14;
L_005ace05:;
  // 0x5ace05: mov dword ptr [esi + 0xc], 0x800
  W32((uint32_t)(esi+0xcu),0x800u);
  // 0x5ace0c: mov dword ptr [esp + 0x24], 1
  W32((uint32_t)(esp+0x24u),0x1u);
L_005ace14:;
  // 0x5ace14: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5ace18: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5ace1b: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ace1c: shl ebx, 1
  { uint32_t n=0x1u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x5ace1e: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ace21: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x5ace25: jl 0x5acc77
  if (((int32_t)fa<(int32_t)fb)) goto L_005acc77;
  // 0x5ace2b: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5ace2f: mov edi, dword ptr [esp + 0x18]
  edi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5ace33: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5ace36: mov edx, dword ptr [ecx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x5ace39: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ace3a: add edi, 0x30
  { uint32_t a=edi, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5ace3d: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ace3f: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x5ace43: mov dword ptr [esp + 0x18], edi
  W32((uint32_t)(esp+0x18u),edi);
  // 0x5ace47: jl 0x5acc6b
  if (((int32_t)fa<(int32_t)fb)) goto L_005acc6b;
  // 0x5ace4d: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5ace51: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ace53: jne 0x5ace60
  if ((fr!=0)) goto L_005ace60;
L_005ace55:;
  // 0x5ace55: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x5ace59: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5ace5a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5ace5b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5ace5c: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5ace5e: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5ace5f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005ace60:;
  // 0x5ace60: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5ace61: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5ace63: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5ace64: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5ace65: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5ace67: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5ace68: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005ace70(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ace70: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ace71: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5ace72: mov ebp, dword ptr [esp + 0x14]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5ace76: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ace77: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5ace79: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5ace7d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ace7f: mov dword ptr [esp + 8], 0
  W32((uint32_t)(esp+0x8u),0x0u);
  // 0x5ace87: jle 0x5acf0e
  if (((fr==0||((fr>>31)&1u)))) goto L_005acf0e;
  // 0x5ace8d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ace8e: mov edi, edi
  edi=(uint32_t)(edi);
L_005ace90:;
  // 0x5ace90: cmp edi, dword ptr [esp + 0x18]
  { uint32_t a=edi, b=R32((uint32_t)(esp+0x18u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ace94: jne 0x5ace98
  if ((fa!=fb)) goto L_005ace98;
  // 0x5ace96: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_005ace98:;
  // 0x5ace98: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5ace9c: lea eax, [edi + edi*2]
  eax=(uint32_t)((uint32_t)(edi+edi*2u));
  // 0x5ace9f: lea esi, [ecx + eax*8]
  esi=(uint32_t)((uint32_t)(ecx+eax*8u));
  // 0x5acea2: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5acea6: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5acea9: je 0x5acee3
  if ((fa==fb)) goto L_005acee3;
  // 0x5aceab: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5aceac: je 0x5aceca
  if (zf) goto L_005aceca;
  // 0x5aceae: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5aceaf: jne 0x5acf0d
  if (!zf) goto L_005acf0d;
  // 0x5aceb1: push 0xc0278d36
  { uint32_t v=0xc0278d36u; esp-=4; W32(esp,v); }
  // 0x5aceb6: push 0xbf5f66f3
  { uint32_t v=0xbf5f66f3u; esp-=4; W32(esp,v); }
  // 0x5acebb: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5acebc: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5acebe: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x5acec0: call 0x5aca60
  esp-=4; W32(esp,0x5acec5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005aca60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5acec5: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5acec8: jmp 0x5acef0
  goto L_005acef0;
L_005aceca:;
  // 0x5aceca: push 0x40278d36
  { uint32_t v=0x40278d36u; esp-=4; W32(esp,v); }
  // 0x5acecf: push 0x3f5f66f3
  { uint32_t v=0x3f5f66f3u; esp-=4; W32(esp,v); }
  // 0x5aced4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5aced5: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5aced7: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x5aced9: call 0x5aca60
  esp-=4; W32(esp,0x5acedeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005aca60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5acede: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5acee1: jmp 0x5acef0
  goto L_005acef0;
L_005acee3:;
  // 0x5acee3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5acee4: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5acee6: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x5acee8: call 0x5ac850
  esp-=4; W32(esp,0x5aceedu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ac850(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5aceed: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005acef0:;
  // 0x5acef0: call 0x60d8e0
  esp-=4; W32(esp,0x5acef5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5acef5: fadd dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y1=y1+v; }
  // 0x5acef8: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5acefc: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5acf00: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5acf01: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x5acf04: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5acf05: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5acf07: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x5acf0b: jl 0x5ace90
  if (((int32_t)fa<(int32_t)fb)) goto L_005ace90;
L_005acf0d:;
  // 0x5acf0d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_005acf0e:;
  // 0x5acf0e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5acf0f: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5acf10: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5acf11: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005acf20(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5acf20: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5acf23: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5acf24: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5acf25: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5acf26: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5acf27: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5acf29: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5acf2b: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5acf2d: call 0x5f6630
  esp-=4; W32(esp,0x5acf32u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f6630(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5acf32: mov edx, dword ptr [esp + 0x30]
  edx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x5acf36: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5acf38: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5acf3a: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5acf3c: mov dword ptr [ecx], 1
  W32((uint32_t)(ecx),0x1u);
  // 0x5acf42: mov dword ptr [ecx + 4], 0x20000000
  W32((uint32_t)(ecx+0x4u),0x20000000u);
  // 0x5acf49: mov dword ptr [ecx + 8], 0xeeeeeeee
  W32((uint32_t)(ecx+0x8u),0xeeeeeeeeu);
  // 0x5acf50: mov dword ptr [ecx + 0xc], ebx
  W32((uint32_t)(ecx+0xcu),ebx);
  // 0x5acf53: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5acf56: mov dword ptr [ecx], ebx
  W32((uint32_t)(ecx),ebx);
  // 0x5acf58: mov dword ptr [ecx + 4], ebx
  W32((uint32_t)(ecx+0x4u),ebx);
  // 0x5acf5b: mov dword ptr [ecx + 8], 8
  W32((uint32_t)(ecx+0x8u),0x8u);
  // 0x5acf62: mov dword ptr [ecx + 0xc], ebx
  W32((uint32_t)(ecx+0xcu),ebx);
  // 0x5acf65: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5acf68: mov dword ptr [ecx], 0x44
  W32((uint32_t)(ecx),0x44u);
  // 0x5acf6e: mov dword ptr [ecx + 4], 0x80
  W32((uint32_t)(ecx+0x4u),0x80u);
  // 0x5acf75: mov dword ptr [ecx + 8], 0x42
  W32((uint32_t)(ecx+0x8u),0x42u);
  // 0x5acf7c: mov dword ptr [ecx + 0xc], ebx
  W32((uint32_t)(ecx+0xcu),ebx);
  // 0x5acf7f: lea eax, [edx - 2]
  eax=(uint32_t)((uint32_t)(edx+0xfffffffeu));
  // 0x5acf82: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5acf85: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5acf88: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5acf8a: mov dword ptr [esp + 0x1c], edi
  W32((uint32_t)(esp+0x1cu),edi);
  // 0x5acf8e: mov dword ptr [esp + 0x10], esi
  W32((uint32_t)(esp+0x10u),esi);
  // 0x5acf92: lea ebp, [esi + 1]
  ebp=(uint32_t)((uint32_t)(esi+0x1u));
  // 0x5acf95: jle 0x5ad073
  if (((int32_t)fa<=(int32_t)fb)) goto L_005ad073;
  // 0x5acf9b: mov ebx, dword ptr [esp + 0x24]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5acf9f: lea edi, [edx + edx*2]
  edi=(uint32_t)((uint32_t)(edx+edx*2u));
  // 0x5acfa2: shl edi, 3
  { uint32_t n=0x3u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x5acfa5: lea esi, [esi + esi*2]
  esi=(uint32_t)((uint32_t)(esi+esi*2u));
  // 0x5acfa8: mov dword ptr [esp + 0x14], edi
  W32((uint32_t)(esp+0x14u),edi);
  // 0x5acfac: lea edi, [ebx + esi*8]
  edi=(uint32_t)((uint32_t)(ebx+esi*8u));
  // 0x5acfaf: lea esi, [ebp + ebp*2]
  esi=(uint32_t)((uint32_t)(ebp+ebp*2u));
  // 0x5acfb3: lea ebx, [ebx + esi*8]
  ebx=(uint32_t)((uint32_t)(ebx+esi*8u));
  // 0x5acfb6: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x5acfba: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_005acfc0:;
  // 0x5acfc0: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5acfc4: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5acfc6: jl 0x5acfd6
  if (((int32_t)fa<(int32_t)fb)) goto L_005acfd6;
  // 0x5acfc8: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5acfca: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5acfce: sub esi, edx
  { uint32_t a=esi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5acfd0: mov dword ptr [esp + 0x10], esi
  W32((uint32_t)(esp+0x10u),esi);
  // 0x5acfd4: sub edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
L_005acfd6:;
  // 0x5acfd6: cmp ebp, edx
  { uint32_t a=ebp, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5acfd8: jl 0x5acfe2
  if (((int32_t)fa<(int32_t)fb)) goto L_005acfe2;
  // 0x5acfda: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5acfde: sub ebp, edx
  { uint32_t a=ebp, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x5acfe0: sub ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
L_005acfe2:;
  // 0x5acfe2: mov eax, dword ptr [edi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x5acfe5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5acfe7: jne 0x5ad04b
  if ((fr!=0)) goto L_005ad04b;
  // 0x5acfe9: mov eax, dword ptr [ebx + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x5acfec: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5acfee: jne 0x5ad04b
  if ((fr!=0)) goto L_005ad04b;
  // 0x5acff0: cmp dword ptr [edi], 0
  { uint32_t a=R32((uint32_t)(edi)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5acff3: je 0x5ad04b
  if ((fa==fb)) goto L_005ad04b;
  // 0x5acff5: cmp dword ptr [ebx], 0
  { uint32_t a=R32((uint32_t)(ebx)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5acff8: je 0x5ad04b
  if ((fa==fb)) goto L_005ad04b;
  // 0x5acffa: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x5acffc: mov dword ptr [ecx], 0x8000
  W32((uint32_t)(ecx),0x8000u);
  // 0x5ad002: mov dword ptr [ecx + 4], 0x302e4000
  W32((uint32_t)(ecx+0x4u),0x302e4000u);
  // 0x5ad009: mov dword ptr [ecx + 8], 0x421
  W32((uint32_t)(ecx+0x8u),0x421u);
  // 0x5ad010: mov dword ptr [ecx + 0xc], 0
  W32((uint32_t)(ecx+0xcu),0x0u);
  // 0x5ad017: lea eax, [ecx + 0x10]
  eax=(uint32_t)((uint32_t)(ecx+0x10u));
  // 0x5ad01a: mov ecx, dword ptr [esp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x5ad01e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ad01f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5ad020: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ad021: call 0x5acc30
  esp-=4; W32(esp,0x5ad026u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005acc30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ad026: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x5ad028: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x5ad02a: sub edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5ad02c: sar edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5ad02f: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ad032: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5ad033: mov eax, 0x55555556
  eax=(uint32_t)(0x55555556u);
  // 0x5ad038: imul edx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)edx; eax=(uint32_t)p; edx=(uint32_t)((uint64_t)p>>32); cf=of=(p!=(int32_t)eax); }
  // 0x5ad03a: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x5ad03c: shr eax, 0x1f
  { uint32_t n=0x1fu, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5ad03f: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5ad041: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5ad043: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ad045: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5ad049: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
L_005ad04b:;
  // 0x5ad04b: inc dword ptr [esp + 0x10]
  { uint32_t r=(R32((uint32_t)(esp+0x10u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esp+0x10u),r); }
  // 0x5ad04f: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5ad053: add edi, 0x18
  { uint32_t a=edi, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5ad056: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5ad057: add ebx, 0x18
  { uint32_t a=ebx, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5ad05a: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ad05b: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x5ad05f: jne 0x5acfc0
  if (!zf) goto L_005acfc0;
  // 0x5ad065: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5ad069: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5ad06a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5ad06b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5ad06c: mov dword ptr [edx], ecx
  W32((uint32_t)(edx),ecx);
  // 0x5ad06e: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5ad06f: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ad072: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005ad073:;
  // 0x5ad073: mov dword ptr [edi], ecx
  W32((uint32_t)(edi),ecx);
  // 0x5ad075: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5ad076: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5ad077: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5ad078: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5ad079: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ad07c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005ad080(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ad080: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ad081: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5ad082: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5ad084: movsx eax, word ptr [ebx + 0x1c]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ebx+0x1cu)));
  // 0x5ad088: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ad089: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ad08a: push 0x3f4ccccd
  { uint32_t v=0x3f4ccccdu; esp-=4; W32(esp,v); }
  // 0x5ad08f: lea edi, [esi + 0x140]
  edi=(uint32_t)((uint32_t)(esi+0x140u));
  // 0x5ad095: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x5ad097: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ad098: call 0x5ac170
  esp-=4; W32(esp,0x5ad09du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ac170(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ad09d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5ad09f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ad0a0: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x5ad0a2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ad0a3: mov dword ptr [esi + 0x13c], eax
  W32((uint32_t)(esi+0x13cu),eax);
  // 0x5ad0a9: call 0x5ace70
  esp-=4; W32(esp,0x5ad0aeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ace70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ad0ae: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ad0b1: cmp word ptr [ebx + 0x1e], 0
  { uint32_t a=R16((uint32_t)(ebx+0x1eu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ad0b6: je 0x5ad1a1
  if ((fa==fb)) goto L_005ad1a1;
  // 0x5ad0bc: movsx ecx, word ptr [ebx + 0x1c]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ebx+0x1cu)));
  // 0x5ad0c0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5ad0c1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ad0c2: push 0x3f4ccccd
  { uint32_t v=0x3f4ccccdu; esp-=4; W32(esp,v); }
  // 0x5ad0c7: lea edx, [esi + 0x1d8]
  edx=(uint32_t)((uint32_t)(esi+0x1d8u));
  // 0x5ad0cd: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5ad0cf: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5ad0d0: call 0x5ac170
  esp-=4; W32(esp,0x5ad0d5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ac170(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ad0d5: mov dword ptr [esi + 0x1d0], eax
  W32((uint32_t)(esi+0x1d0u),eax);
  // 0x5ad0db: movsx eax, word ptr [ebx + 0x1c]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ebx+0x1cu)));
  // 0x5ad0df: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ad0e0: push 0x3f4ccccd
  { uint32_t v=0x3f4ccccdu; esp-=4; W32(esp,v); }
  // 0x5ad0e5: lea ecx, [esi + 0x238]
  ecx=(uint32_t)((uint32_t)(esi+0x238u));
  // 0x5ad0eb: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5ad0ed: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ad0ee: call 0x5ac170
  esp-=4; W32(esp,0x5ad0f3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ac170(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ad0f3: mov ebp, dword ptr [esi + 0x1d0]
  ebp=(uint32_t)(R32((uint32_t)(esi+0x1d0u)));
  // 0x5ad0f9: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ad0fc: mov dword ptr [esi + 0x1d4], eax
  W32((uint32_t)(esi+0x1d4u),eax);
  // 0x5ad102: mov dword ptr [esp + 0xc], 4
  W32((uint32_t)(esp+0xcu),0x4u);
  // 0x5ad10a: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_005ad110:;
  // 0x5ad110: cmp ebp, 4
  { uint32_t a=ebp, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ad113: jne 0x5ad117
  if ((fa!=fb)) goto L_005ad117;
  // 0x5ad115: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
L_005ad117:;
  // 0x5ad117: lea edx, [ebp + ebp*2]
  edx=(uint32_t)((uint32_t)(ebp+ebp*2u));
  // 0x5ad11b: push 0x40278d36
  { uint32_t v=0x40278d36u; esp-=4; W32(esp,v); }
  // 0x5ad120: lea edi, [esi + edx*8 + 0x1d8]
  edi=(uint32_t)((uint32_t)(esi+edx*8u+0x1d8u));
  // 0x5ad127: push 0x3f5f66f3
  { uint32_t v=0x3f5f66f3u; esp-=4; W32(esp,v); }
  // 0x5ad12c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ad12d: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5ad12f: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x5ad131: call 0x5aca60
  esp-=4; W32(esp,0x5ad136u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005aca60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ad136: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ad139: call 0x60d8e0
  esp-=4; W32(esp,0x5ad13eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ad13e: fadd dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y1=y1+v; }
  // 0x5ad141: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5ad145: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5ad146: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ad147: fstp dword ptr [edi + 4]
  W32((uint32_t)(edi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x5ad14a: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x5ad14e: jne 0x5ad110
  if (!zf) goto L_005ad110;
  // 0x5ad150: mov ebp, dword ptr [esi + 0x1d4]
  ebp=(uint32_t)(R32((uint32_t)(esi+0x1d4u)));
  // 0x5ad156: mov dword ptr [esp + 0xc], 4
  W32((uint32_t)(esp+0xcu),0x4u);
  // 0x5ad15e: mov edi, edi
  edi=(uint32_t)(edi);
L_005ad160:;
  // 0x5ad160: cmp ebp, 4
  { uint32_t a=ebp, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ad163: jne 0x5ad167
  if ((fa!=fb)) goto L_005ad167;
  // 0x5ad165: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
L_005ad167:;
  // 0x5ad167: lea eax, [ebp + ebp*2]
  eax=(uint32_t)((uint32_t)(ebp+ebp*2u));
  // 0x5ad16b: push 0xc0278d36
  { uint32_t v=0xc0278d36u; esp-=4; W32(esp,v); }
  // 0x5ad170: lea edi, [esi + eax*8 + 0x238]
  edi=(uint32_t)((uint32_t)(esi+eax*8u+0x238u));
  // 0x5ad177: push 0xbf5f66f3
  { uint32_t v=0xbf5f66f3u; esp-=4; W32(esp,v); }
  // 0x5ad17c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ad17d: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5ad17f: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x5ad181: call 0x5aca60
  esp-=4; W32(esp,0x5ad186u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005aca60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ad186: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ad189: call 0x60d8e0
  esp-=4; W32(esp,0x5ad18eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ad18e: fadd dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y1=y1+v; }
  // 0x5ad191: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5ad195: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5ad196: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ad197: fstp dword ptr [edi + 4]
  W32((uint32_t)(edi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x5ad19a: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x5ad19e: jne 0x5ad160
  if (!zf) goto L_005ad160;
  // 0x5ad1a0: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
L_005ad1a1:;
  // 0x5ad1a1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5ad1a2: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5ad1a3: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5ad1a4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005ad1b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ad1b0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ad1b1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ad1b2: lea eax, [esi + 0x140]
  eax=(uint32_t)((uint32_t)(esi+0x140u));
  // 0x5ad1b8: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x5ad1ba: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ad1bb: mov eax, dword ptr [esi + 0x13c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x13cu)));
  // 0x5ad1c1: call 0x5acf20
  esp-=4; W32(esp,0x5ad1c6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005acf20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ad1c6: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ad1c9: cmp word ptr [edi + 0x1e], 0
  { uint32_t a=R16((uint32_t)(edi+0x1eu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ad1ce: je 0x5ad1ff
  if ((fa==fb)) goto L_005ad1ff;
  // 0x5ad1d0: mov eax, dword ptr [esi + 0x1d0]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1d0u)));
  // 0x5ad1d6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ad1d7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ad1d8: lea ecx, [esi + 0x1d8]
  ecx=(uint32_t)((uint32_t)(esi+0x1d8u));
  // 0x5ad1de: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5ad1e0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ad1e1: call 0x5acf20
  esp-=4; W32(esp,0x5ad1e6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005acf20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ad1e6: mov eax, dword ptr [esi + 0x1d4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1d4u)));
  // 0x5ad1ec: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ad1ed: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ad1ee: lea edx, [esi + 0x238]
  edx=(uint32_t)((uint32_t)(esi+0x238u));
  // 0x5ad1f4: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5ad1f6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5ad1f7: call 0x5acf20
  esp-=4; W32(esp,0x5ad1fcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005acf20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ad1fc: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005ad1ff:;
  // 0x5ad1ff: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005ad200(CPU *c) {
  uint32_t ft0=c->ftop; double y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ad200: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ad203: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5ad204: mov ebp, dword ptr [esp + 0x1c]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5ad208: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ad209: mov esi, dword ptr [esp + 0x1c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5ad20d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ad20e: lea edi, [esi + 0x10]
  edi=(uint32_t)((uint32_t)(esi+0x10u));
  // 0x5ad211: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ad212: add ebp, 0x10
  { uint32_t a=ebp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x5ad215: call 0x4e9ca0
  esp-=4; W32(esp,0x5ad21au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004e9ca0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ad21a: mov eax, dword ptr [ebp]
  eax=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x5ad21d: mov ecx, dword ptr [ebp + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x4u)));
  // 0x5ad220: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5ad223: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ad224: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x5ad228: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x5ad22c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5ad22e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ad22f: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x5ad233: mov dword ptr [esp + 0x24], edx
  W32((uint32_t)(esp+0x24u),edx);
  // 0x5ad237: mov dword ptr [esp + 0x28], 0x3f800000
  W32((uint32_t)(esp+0x28u),0x3f800000u);
  // 0x5ad23f: call 0x4ea190
  esp-=4; W32(esp,0x5ad244u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ea190(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ad244: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ad247: cmp eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ad24a: mov dword ptr [esi + 0x128], eax
  W32((uint32_t)(esi+0x128u),eax);
  // 0x5ad250: jge 0x5ad25c
  if (((int32_t)fa>=(int32_t)fb)) goto L_005ad25c;
  // 0x5ad252: mov dword ptr [esi + 0x128], 0x10
  W32((uint32_t)(esi+0x128u),0x10u);
L_005ad25c:;
  // 0x5ad25c: lea ecx, [esi + 0x54]
  ecx=(uint32_t)((uint32_t)(esi+0x54u));
  // 0x5ad25f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ad260: call 0x43add0
  esp-=4; W32(esp,0x5ad265u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043add0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ad265: lea edx, [esi + 0x94]
  edx=(uint32_t)((uint32_t)(esi+0x94u));
  // 0x5ad26b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5ad26c: call 0x43ad50
  esp-=4; W32(esp,0x5ad271u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043ad50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ad271: lea eax, [esi + 0xd4]
  eax=(uint32_t)((uint32_t)(esi+0xd4u));
  // 0x5ad277: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ad278: call 0x43ad90
  esp-=4; W32(esp,0x5ad27du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043ad90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ad27d: lea edi, [esi + 0x114]
  edi=(uint32_t)((uint32_t)(esi+0x114u));
  // 0x5ad283: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ad284: call 0x471800
  esp-=4; W32(esp,0x5ad289u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00471800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ad289: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ad28a: call 0x5b33e0
  esp-=4; W32(esp,0x5ad28fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b33e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ad28f: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ad292: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ad294: jne 0x5ad29e
  if ((fr!=0)) goto L_005ad29e;
  // 0x5ad296: mov dword ptr [esi + 0x124], eax
  W32((uint32_t)(esi+0x124u),eax);
  // 0x5ad29c: jmp 0x5ad2a6
  goto L_005ad2a6;
L_005ad29e:;
  // 0x5ad29e: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5ad2a0: mov dword ptr [esi + 0x124], ecx
  W32((uint32_t)(esi+0x124u),ecx);
L_005ad2a6:;
  // 0x5ad2a6: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5ad2a9: mov eax, dword ptr [ebp]
  eax=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x5ad2ac: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5ad2ad: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5ad2ae: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ad2af: lea ebx, [esi + 0x130]
  ebx=(uint32_t)((uint32_t)(esi+0x130u));
  // 0x5ad2b5: lea edi, [esi + 0x12c]
  edi=(uint32_t)((uint32_t)(esi+0x12cu));
  // 0x5ad2bb: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5ad2bc: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ad2bd: call 0x5b4960
  esp-=4; W32(esp,0x5ad2c2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b4960(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ad2c2: fld dword ptr [edi]
  y1=((double)rt_f32(R32((uint32_t)(edi))));
  // 0x5ad2c4: fmul dword ptr [ebp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x20u))); y1=y1*v; }
  // 0x5ad2c7: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y1)); (void)0;
  // 0x5ad2c9: fld dword ptr [ebp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x20u))));
  // 0x5ad2cc: fmul dword ptr [ebx]
  { double v=(double)rt_f32(R32((uint32_t)(ebx))); y1=y1*v; }
  // 0x5ad2ce: fstp dword ptr [ebx]
  W32((uint32_t)(ebx), rt_u32f((float)y1)); (void)0;
  // 0x5ad2d0: lea ebx, [ebp + 0xc]
  ebx=(uint32_t)((uint32_t)(ebp+0xcu));
  // 0x5ad2d3: fld dword ptr [ebx]
  y1=((double)rt_f32(R32((uint32_t)(ebx))));
  // 0x5ad2d5: fsub dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1-v; }
  // 0x5ad2d7: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x5ad2db: fld dword ptr [ebp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x14u))));
  // 0x5ad2de: mov ecx, dword ptr [esp + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x5ad2e2: fsub dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y1=y1-v; }
  // 0x5ad2e5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ad2e6: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x5ad2ea: mov edx, dword ptr [esp + 0x3c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x5ad2ee: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5ad2ef: call 0x60baf0
  esp-=4; W32(esp,0x5ad2f4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ad2f4: fstp dword ptr [esi + 0x134]
  W32((uint32_t)(esi+0x134u), rt_u32f((float)y1)); (void)0;
  // 0x5ad2fa: fld dword ptr [esp + 0x40]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x40u))));
  // 0x5ad2fe: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ad301: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=y1*v; }
  // 0x5ad305: fld dword ptr [esp + 0x24]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x5ad309: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y2=y2*v; }
  // 0x5ad30d: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x5ad30f: fsqrt 
  y1=sqrt(y1);
  // 0x5ad311: fstp dword ptr [esi + 0x138]
  W32((uint32_t)(esi+0x138u), rt_u32f((float)y1)); (void)0;
  // 0x5ad317: cmp word ptr [ebp + 0x1c], 0
  { uint32_t a=R16((uint32_t)(ebp+0x1cu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ad31c: je 0x5ad356
  if ((fa==fb)) goto L_005ad356;
  // 0x5ad31e: fld dword ptr [ebx]
  y1=((double)rt_f32(R32((uint32_t)(ebx))));
  // 0x5ad320: mov dword ptr [ebp + 0x10], 0
  W32((uint32_t)(ebp+0x10u),0x0u);
  // 0x5ad327: fmul dword ptr [0x68ecf8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf8u))); y1=y1*v; }
  // 0x5ad32d: fstp dword ptr [ebx]
  W32((uint32_t)(ebx), rt_u32f((float)y1)); (void)0;
  // 0x5ad32f: fld dword ptr [ebp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x14u))));
  // 0x5ad332: fmul dword ptr [0x68ecf8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf8u))); y1=y1*v; }
  // 0x5ad338: fstp dword ptr [ebp + 0x14]
  W32((uint32_t)(ebp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x5ad33b: call 0x60d8e0
  esp-=4; W32(esp,0x5ad340u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ad340: fmul dword ptr [ebx]
  { double v=(double)rt_f32(R32((uint32_t)(ebx))); y1=y1*v; }
  // 0x5ad342: fadd dword ptr [ebp]
  { double v=(double)rt_f32(R32((uint32_t)(ebp))); y1=y1+v; }
  // 0x5ad345: fstp dword ptr [ebp]
  W32((uint32_t)(ebp), rt_u32f((float)y1)); (void)0;
  // 0x5ad348: call 0x60d8e0
  esp-=4; W32(esp,0x5ad34du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ad34d: fmul dword ptr [ebp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x14u))); y1=y1*v; }
  // 0x5ad350: fadd dword ptr [ebp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x8u))); y1=y1+v; }
  // 0x5ad353: fstp dword ptr [ebp + 8]
  W32((uint32_t)(ebp+0x8u), rt_u32f((float)y1)); (void)0;
L_005ad356:;
  // 0x5ad356: mov al, byte ptr [esi + 8]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x8u)))&0xffu);
  // 0x5ad359: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ad35b: je 0x5ad3aa
  if ((fr==0)) goto L_005ad3aa;
  // 0x5ad35d: fld dword ptr [esi + 0x298]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x298u))));
  // 0x5ad363: fsub dword ptr [ebp]
  { double v=(double)rt_f32(R32((uint32_t)(ebp))); y1=y1-v; }
  // 0x5ad366: fld dword ptr [esi + 0x29c]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x29cu))));
  // 0x5ad36c: fsub dword ptr [ebp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x4u))); y2=y2-v; }
  // 0x5ad36f: fld dword ptr [esi + 0x2a0]
  y3=((double)rt_f32(R32((uint32_t)(esi+0x2a0u))));
  // 0x5ad375: fsub dword ptr [ebp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x8u))); y3=y3-v; }
  // 0x5ad378: fld st(0)
  { double v=y3; y4=(v); }
  // 0x5ad37a: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x5ad37c: fld st(2)
  { double v=y2; y5=(v); }
  // 0x5ad37e: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x5ad380: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x5ad382: fld st(3)
  { double v=y1; y5=(v); }
  // 0x5ad384: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x5ad386: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x5ad388: fsqrt 
  y4=sqrt(y4);
  // 0x5ad38a: fstp st(3)
  y1=y4; (void)0;
  // 0x5ad38c: fstp st(0)
  y3=y3; (void)0;
  // 0x5ad38e: fstp st(0)
  y2=y2; (void)0;
  // 0x5ad390: fcomp dword ptr [0x68f048]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f048u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5ad396: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5ad398: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ad39b: jne 0x5ad3c7
  if ((fr!=0)) goto L_005ad3c7;
  // 0x5ad39d: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5ad39e: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5ad3a0: call 0x5ac710
  esp-=4; W32(esp,0x5ad3a5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ac710(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ad3a5: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ad3a8: jmp 0x5ad3c7
  goto L_005ad3c7;
L_005ad3aa:;
  // 0x5ad3aa: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5ad3ab: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5ad3ad: call 0x5ac710
  esp-=4; W32(esp,0x5ad3b2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ac710(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ad3b2: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ad3b5: call 0x5cce00
  esp-=4; W32(esp,0x5ad3bau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005cce00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ad3ba: call 0x5ccf60
  esp-=4; W32(esp,0x5ad3bfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ccf60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ad3bf: call 0x5ccea0
  esp-=4; W32(esp,0x5ad3c4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ccea0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ad3c4: inc byte ptr [esi + 8]
  { uint32_t r=(R8((uint32_t)(esi+0x8u))+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(esi+0x8u),r); }
L_005ad3c7:;
  // 0x5ad3c7: lea ecx, [esi + 0x2a4]
  ecx=(uint32_t)((uint32_t)(esi+0x2a4u));
  // 0x5ad3cd: mov edx, ebx
  edx=(uint32_t)(ebx);
  // 0x5ad3cf: call 0x5ac790
  esp-=4; W32(esp,0x5ad3d4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ac790(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ad3d4: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x5ad3d6: call 0x5ad080
  esp-=4; W32(esp,0x5ad3dbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ad080(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ad3db: mov edi, ebp
  edi=(uint32_t)(ebp);
  // 0x5ad3dd: call 0x5ad1b0
  esp-=4; W32(esp,0x5ad3e2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ad1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ad3e2: cmp word ptr [ebp + 0x1c], 0
  { uint32_t a=R16((uint32_t)(ebp+0x1cu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ad3e7: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5ad3ec: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5ad3ed: jne 0x5ad3f3
  if ((fa!=fb)) goto L_005ad3f3;
  // 0x5ad3ef: mov word ptr [ebp + 0x1c], ax
  W16((uint32_t)(ebp+0x1cu),(eax&0xffffu));
L_005ad3f3:;
  // 0x5ad3f3: lea edi, [esi + 0x298]
  edi=(uint32_t)((uint32_t)(esi+0x298u));
  // 0x5ad3f9: mov esi, ebp
  esi=(uint32_t)(ebp);
  // 0x5ad3fb: mov ecx, 0xa
  ecx=(uint32_t)(0xau);
  // 0x5ad400: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x5ad402: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5ad403: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5ad404: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5ad405: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ad408: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005ad410(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ad410: mov dword ptr [0xbcb374], 1
  W32((uint32_t)(0xbcb374u),0x1u);
  // 0x5ad41a: mov dword ptr [0xbcb378], 0
  W32((uint32_t)(0xbcb378u),0x0u);
  // 0x5ad424: jmp 0x5e9da0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e9da0(c); return;
}

void F_005ad440(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ad440: sub esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ad443: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5ad447: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ad448: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5ad44a: push 0x3e99999a
  { uint32_t v=0x3e99999au; esp-=4; W32(esp,v); }
  // 0x5ad44f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ad450: push 0x459c4000
  { uint32_t v=0x459c4000u; esp-=4; W32(esp,v); }
  // 0x5ad455: lea edx, [esp + 0x24]
  edx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x5ad459: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5ad45a: lea eax, [esp + 0x18]
  eax=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x5ad45e: push 0x42fa0000
  { uint32_t v=0x42fa0000u; esp-=4; W32(esp,v); }
  // 0x5ad463: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ad464: mov dword ptr [esp + 0x20], 0xc7c59b80
  W32((uint32_t)(esp+0x20u),0xc7c59b80u);
  // 0x5ad46c: mov dword ptr [esp + 0x24], 0x43480000
  W32((uint32_t)(esp+0x24u),0x43480000u);
  // 0x5ad474: mov dword ptr [esp + 0x28], 0x4768d000
  W32((uint32_t)(esp+0x28u),0x4768d000u);
  // 0x5ad47c: mov dword ptr [esp + 0x2c], 0x3f800000
  W32((uint32_t)(esp+0x2cu),0x3f800000u);
  // 0x5ad484: mov dword ptr [esp + 0x30], 0x447a0000
  W32((uint32_t)(esp+0x30u),0x447a0000u);
  // 0x5ad48c: mov dword ptr [esp + 0x34], 0x44bb8000
  W32((uint32_t)(esp+0x34u),0x44bb8000u);
  // 0x5ad494: mov dword ptr [esp + 0x38], 0x43fa0000
  W32((uint32_t)(esp+0x38u),0x43fa0000u);
  // 0x5ad49c: call 0x5b1250
  esp-=4; W32(esp,0x5ad4a1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005b1250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ad4a1: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ad4a4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005ad520(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ad520: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ad523: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5ad524: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5ad525: mov ebp, dword ptr [esp + 0x28]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5ad529: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5ad52b: cmp ebp, ebx
  { uint32_t a=ebp, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ad52d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ad52e: mov edi, dword ptr [esp + 0x20]
  edi=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5ad532: jne 0x5ad540
  if ((fa!=fb)) goto L_005ad540;
  // 0x5ad534: mov dword ptr [edi + 0x110], 0x50
  W32((uint32_t)(edi+0x110u),0x50u);
  // 0x5ad53e: jmp 0x5ad54e
  goto L_005ad54e;
L_005ad540:;
  // 0x5ad540: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5ad544: mov dword ptr [eax + 0x110], 4
  W32((uint32_t)(eax+0x110u),0x4u);
L_005ad54e:;
  // 0x5ad54e: cmp dword ptr [edi + 0x110], ebx
  { uint32_t a=R32((uint32_t)(edi+0x110u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ad554: mov dword ptr [esp + 0x10], ebx
  W32((uint32_t)(esp+0x10u),ebx);
  // 0x5ad558: jle 0x5ad8c5
  if (((int32_t)fa<=(int32_t)fb)) goto L_005ad8c5;
  // 0x5ad55e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ad55f: lea esi, [edi + 0x136]
  esi=(uint32_t)((uint32_t)(edi+0x136u));
  // 0x5ad565: jmp 0x5ad570
  goto L_005ad570;
L_005ad567:;
  // 0x5ad567: mov edi, dword ptr [esp + 0x24]
  edi=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5ad56b: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5ad56d: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_005ad570:;
  // 0x5ad570: cmp ebp, ebx
  { uint32_t a=ebp, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ad572: jne 0x5ad652
  if ((fa!=fb)) goto L_005ad652;
  // 0x5ad578: call 0x60b3b0
  esp-=4; W32(esp,0x5ad57du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ad57d: and eax, 7
  { uint32_t r=eax&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ad580: cmp al, 7
  { uint32_t a=(eax&0xffu), b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ad582: jne 0x5ad633
  if ((fa!=fb)) goto L_005ad633;
  // 0x5ad588: mov dword ptr [esi - 0x22], 1
  W32((uint32_t)(esi+0xffffffdeu),0x1u);
  // 0x5ad58f: call 0x60bc10
  esp-=4; W32(esp,0x5ad594u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ad594: fmul dword ptr [0x69060c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69060cu))); y1=y1*v; }
  // 0x5ad59a: fadd dword ptr [0x68efe0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efe0u))); y1=y1+v; }
L_005ad5a0:;
  // 0x5ad5a0: fstp dword ptr [esi + 6]
  W32((uint32_t)(esi+0x6u), rt_u32f((float)y1)); (void)0;
  // 0x5ad5a3: call 0x60bc10
  esp-=4; W32(esp,0x5ad5a8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ad5a8: fmul dword ptr [0x690270]
  { double v=(double)rt_f32(R32((uint32_t)(0x690270u))); y1=y1*v; }
  // 0x5ad5ae: fadd dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1+v; }
  // 0x5ad5b4: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x5ad5b8: call 0x60bc10
  esp-=4; W32(esp,0x5ad5bdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ad5bd: fmul dword ptr [0x6977e8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6977e8u))); y1=y1*v; }
  // 0x5ad5c3: fsub dword ptr [0x691ee4]
  { double v=(double)rt_f32(R32((uint32_t)(0x691ee4u))); y1=y1-v; }
  // 0x5ad5c9: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x5ad5cd: call 0x60bc10
  esp-=4; W32(esp,0x5ad5d2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ad5d2: fmul dword ptr [0x6900cc]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900ccu))); y1=y1*v; }
  // 0x5ad5d8: fsubr dword ptr [0x6977e4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6977e4u))); y1=v-y1; }
  // 0x5ad5de: fstp dword ptr [esi - 0x1e]
  W32((uint32_t)(esi+0xffffffe2u), rt_u32f((float)y1)); (void)0;
  // 0x5ad5e1: fld dword ptr [0x68ed18]
  y1=((double)rt_f32(R32((uint32_t)(0x68ed18u))));
  // 0x5ad5e7: fsub dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); y1=y1-v; }
  // 0x5ad5eb: fmul dword ptr [0x69288c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69288cu))); y1=y1*v; }
  // 0x5ad5f1: fadd dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y1=y1+v; }
  // 0x5ad5f5: fsub dword ptr [0x690270]
  { double v=(double)rt_f32(R32((uint32_t)(0x690270u))); y1=y1-v; }
  // 0x5ad5fb: fst dword ptr [esi - 0x16]
  W32((uint32_t)(esi+0xffffffeau), rt_u32f((float)y1));
  // 0x5ad5fe: fld dword ptr [esp + 0x2c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x5ad602: fadd dword ptr [0x6900e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900e0u))); y2=y2+v; }
  // 0x5ad608: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x5ad60a: fcompp 
  rt_fcom(c, y2, y1); (void)0; (void)0;
  // 0x5ad60c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5ad60e: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ad611: jp 0x5ad62b
  if (pf) goto L_005ad62b;
  // 0x5ad613: call 0x60bc10
  esp-=4; W32(esp,0x5ad618u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ad618: fmul dword ptr [0x694c3c]
  { double v=(double)rt_f32(R32((uint32_t)(0x694c3cu))); y1=y1*v; }
  // 0x5ad61e: fadd dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y1=y1+v; }
  // 0x5ad622: fadd dword ptr [0x6900e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900e0u))); y1=y1+v; }
  // 0x5ad628: fstp dword ptr [esi - 0x16]
  W32((uint32_t)(esi+0xffffffeau), rt_u32f((float)y1)); (void)0;
L_005ad62b:;
  // 0x5ad62b: mov byte ptr [esi], 0x64
  W8((uint32_t)(esi),0x64u);
  // 0x5ad62e: jmp 0x5ad6bb
  goto L_005ad6bb;
L_005ad633:;
  // 0x5ad633: mov dword ptr [esi - 0x22], ebx
  W32((uint32_t)(esi+0xffffffdeu),ebx);
  // 0x5ad636: call 0x60bc10
  esp-=4; W32(esp,0x5ad63bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ad63b: fmul dword ptr [0x68ebfc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebfcu))); y1=y1*v; }
  // 0x5ad641: fadd dword ptr [0x694e4c]
  { double v=(double)rt_f32(R32((uint32_t)(0x694e4cu))); y1=y1+v; }
  // 0x5ad647: fmul dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); y1=y1*v; }
  // 0x5ad64d: jmp 0x5ad5a0
  goto L_005ad5a0;
L_005ad652:;
  // 0x5ad652: mov dword ptr [esi - 0x22], ebx
  W32((uint32_t)(esi+0xffffffdeu),ebx);
  // 0x5ad655: call 0x60bc10
  esp-=4; W32(esp,0x5ad65au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ad65a: fmul dword ptr [0x694e4c]
  { double v=(double)rt_f32(R32((uint32_t)(0x694e4cu))); y1=y1*v; }
  // 0x5ad660: fadd dword ptr [0x692778]
  { double v=(double)rt_f32(R32((uint32_t)(0x692778u))); y1=y1+v; }
  // 0x5ad666: fmul dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); y1=y1*v; }
  // 0x5ad66c: fstp dword ptr [esi + 6]
  W32((uint32_t)(esi+0x6u), rt_u32f((float)y1)); (void)0;
  // 0x5ad66f: call 0x60bc10
  esp-=4; W32(esp,0x5ad674u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ad674: fmul dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1*v; }
  // 0x5ad67a: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x5ad67e: call 0x60bc10
  esp-=4; W32(esp,0x5ad683u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ad683: fmul dword ptr [0x691260]
  { double v=(double)rt_f32(R32((uint32_t)(0x691260u))); y1=y1*v; }
  // 0x5ad689: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x5ad68d: call 0x60bc10
  esp-=4; W32(esp,0x5ad692u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ad692: fmul dword ptr [0x68ee94]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee94u))); y1=y1*v; }
  // 0x5ad698: fstp dword ptr [esi - 0x1e]
  W32((uint32_t)(esi+0xffffffe2u), rt_u32f((float)y1)); (void)0;
  // 0x5ad69b: fild dword ptr [esp + 0x14]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x14u)));
  // 0x5ad69f: fmul dword ptr [0x69458c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69458cu))); y1=y1*v; }
  // 0x5ad6a5: fidiv dword ptr [edi + 0x110]
  { double v=(double)(int32_t)R32((uint32_t)(edi+0x110u)); y1=y1/v; }
  // 0x5ad6ab: mov byte ptr [esi], 0x40
  W8((uint32_t)(esi),0x40u);
  // 0x5ad6ae: fadd dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y1=y1+v; }
  // 0x5ad6b2: fadd dword ptr [0x69060c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69060cu))); y1=y1+v; }
  // 0x5ad6b8: fstp dword ptr [esi - 0x16]
  W32((uint32_t)(esi+0xffffffeau), rt_u32f((float)y1)); (void)0;
L_005ad6bb:;
  // 0x5ad6bb: mov edi, dword ptr [esp + 0x18]
  edi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5ad6bf: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ad6c0: call 0x60bb60
  esp-=4; W32(esp,0x5ad6c5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ad6c5: fmul dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); y1=y1*v; }
  // 0x5ad6c9: mov ebx, dword ptr [esp + 0x2c]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x5ad6cd: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ad6ce: fadd dword ptr [ebx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x4u))); y1=y1+v; }
  // 0x5ad6d1: fstp dword ptr [esi - 0x1a]
  W32((uint32_t)(esi+0xffffffe6u), rt_u32f((float)y1)); (void)0;
  // 0x5ad6d4: call 0x60bb70
  esp-=4; W32(esp,0x5ad6d9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ad6d9: fmul dword ptr [esp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x38u))); y1=y1*v; }
  // 0x5ad6dd: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ad6e0: fadd dword ptr [ebx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0xcu))); y1=y1+v; }
  // 0x5ad6e3: fstp dword ptr [esi - 0x12]
  W32((uint32_t)(esi+0xffffffeeu), rt_u32f((float)y1)); (void)0;
  // 0x5ad6e6: call 0x60b3b0
  esp-=4; W32(esp,0x5ad6ebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ad6eb: and eax, 0xff
  { uint32_t r=eax&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ad6f0: lea ecx, [eax + eax*2]
  ecx=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x5ad6f3: sar ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5ad6f6: mov word ptr [esi - 2], cx
  W16((uint32_t)(esi+0xfffffffeu),(ecx&0xffffu));
  // 0x5ad6fa: call 0x60bc10
  esp-=4; W32(esp,0x5ad6ffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ad6ff: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x5ad705: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5ad707: mov dword ptr [esi - 0xa], ebx
  W32((uint32_t)(esi+0xfffffff6u),ebx);
  // 0x5ad70a: fmul dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); y1=y1*v; }
  // 0x5ad710: fstp dword ptr [esi - 0xe]
  W32((uint32_t)(esi+0xfffffff2u), rt_u32f((float)y1)); (void)0;
  // 0x5ad713: call 0x60bc10
  esp-=4; W32(esp,0x5ad718u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ad718: cmp ebp, ebx
  { uint32_t a=ebp, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ad71a: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x5ad720: fmul dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); y1=y1*v; }
  // 0x5ad726: fst dword ptr [esi - 6]
  W32((uint32_t)(esi+0xfffffffau), rt_u32f((float)y1));
  // 0x5ad729: je 0x5ad742
  if ((fa==fb)) goto L_005ad742;
  // 0x5ad72b: fld dword ptr [esi - 0xe]
  y2=((double)rt_f32(R32((uint32_t)(esi+0xfffffff2u))));
  // 0x5ad72e: fmul dword ptr [0x691da4]
  { double v=(double)rt_f32(R32((uint32_t)(0x691da4u))); y2=y2*v; }
  // 0x5ad734: fstp dword ptr [esi - 0xe]
  W32((uint32_t)(esi+0xfffffff2u), rt_u32f((float)y2)); (void)0;
  // 0x5ad737: fmul dword ptr [0x691da4]
  { double v=(double)rt_f32(R32((uint32_t)(0x691da4u))); y1=y1*v; }
  // 0x5ad73d: fstp dword ptr [esi - 6]
  W32((uint32_t)(esi+0xfffffffau), rt_u32f((float)y1)); (void)0;
  // 0x5ad740: jmp 0x5ad744
  goto L_005ad744;
L_005ad742:;
  // 0x5ad742: fstp st(0)
  y1=y1; (void)0;
L_005ad744:;
  // 0x5ad744: call 0x60bc10
  esp-=4; W32(esp,0x5ad749u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ad749: fstp dword ptr [esi + 0xa]
  W32((uint32_t)(esi+0xau), rt_u32f((float)y1)); (void)0;
  // 0x5ad74c: lea edi, [esi + 0x28]
  edi=(uint32_t)((uint32_t)(esi+0x28u));
  // 0x5ad74f: nop 
L_005ad750:;
  // 0x5ad750: mov eax, dword ptr [esi - 0x22]
  eax=(uint32_t)(R32((uint32_t)(esi+0xffffffdeu)));
  // 0x5ad753: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ad755: je 0x5ad7a4
  if ((fr==0)) goto L_005ad7a4;
  // 0x5ad757: test bl, 1
  { uint32_t r=(ebx&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ad75a: je 0x5ad77e
  if ((fr==0)) goto L_005ad77e;
  // 0x5ad75c: mov word ptr [edi - 2], 3
  W16((uint32_t)(edi+0xfffffffeu),0x3u);
  // 0x5ad762: call 0x60bc10
  esp-=4; W32(esp,0x5ad767u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ad767: fmul dword ptr [0x69459c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69459cu))); y1=y1*v; }
  // 0x5ad76d: fadd dword ptr [0x68ee94]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee94u))); y1=y1+v; }
  // 0x5ad773: fmul dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); y1=y1*v; }
  // 0x5ad779: fstp dword ptr [edi + 6]
  W32((uint32_t)(edi+0x6u), rt_u32f((float)y1)); (void)0;
  // 0x5ad77c: jmp 0x5ad792
  goto L_005ad792;
L_005ad77e:;
  // 0x5ad77e: call 0x60b3b0
  esp-=4; W32(esp,0x5ad783u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ad783: and eax, 0xff
  { uint32_t r=eax&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ad788: lea edx, [eax + eax*2]
  edx=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x5ad78b: sar edx, 8
  { uint32_t n=0x8u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5ad78e: mov word ptr [edi - 2], dx
  W16((uint32_t)(edi+0xfffffffeu),(edx&0xffffu));
L_005ad792:;
  // 0x5ad792: mov dword ptr [esp + 0x10], 0x3f000000
  W32((uint32_t)(esp+0x10u),0x3f000000u);
  // 0x5ad79a: mov dword ptr [esp + 0x1c], 0x3f99999a
  W32((uint32_t)(esp+0x1cu),0x3f99999au);
  // 0x5ad7a2: jmp 0x5ad7e2
  goto L_005ad7e2;
L_005ad7a4:;
  // 0x5ad7a4: call 0x60b3b0
  esp-=4; W32(esp,0x5ad7a9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ad7a9: and eax, 0xff
  { uint32_t r=eax&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ad7ae: lea eax, [eax + eax*2]
  eax=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x5ad7b1: sar eax, 8
  { uint32_t n=0x8u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5ad7b4: mov word ptr [edi - 2], ax
  W16((uint32_t)(edi+0xfffffffeu),(eax&0xffffu));
  // 0x5ad7b8: call 0x60bc10
  esp-=4; W32(esp,0x5ad7bdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ad7bd: fmul dword ptr [0x694e4c]
  { double v=(double)rt_f32(R32((uint32_t)(0x694e4cu))); y1=y1*v; }
  // 0x5ad7c3: mov dword ptr [esp + 0x10], 0x40200000
  W32((uint32_t)(esp+0x10u),0x40200000u);
  // 0x5ad7cb: mov dword ptr [esp + 0x1c], 0x41900000
  W32((uint32_t)(esp+0x1cu),0x41900000u);
  // 0x5ad7d3: fadd dword ptr [0x68f20c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f20cu))); y1=y1+v; }
  // 0x5ad7d9: fmul dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); y1=y1*v; }
  // 0x5ad7df: fstp dword ptr [edi + 6]
  W32((uint32_t)(edi+0x6u), rt_u32f((float)y1)); (void)0;
L_005ad7e2:;
  // 0x5ad7e2: call 0x60bc10
  esp-=4; W32(esp,0x5ad7e7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ad7e7: fmul dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1*v; }
  // 0x5ad7eb: fmul dword ptr [esi + 6]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x6u))); y1=y1*v; }
  // 0x5ad7ee: fadd dword ptr [esi - 0x1a]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xffffffe6u))); y1=y1+v; }
  // 0x5ad7f1: fstp dword ptr [edi - 0x1a]
  W32((uint32_t)(edi+0xffffffe6u), rt_u32f((float)y1)); (void)0;
  // 0x5ad7f4: call 0x60bc10
  esp-=4; W32(esp,0x5ad7f9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ad7f9: fmul dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1*v; }
  // 0x5ad7fd: fmul dword ptr [esi + 6]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x6u))); y1=y1*v; }
  // 0x5ad800: fadd dword ptr [esi - 0x12]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xffffffeeu))); y1=y1+v; }
  // 0x5ad803: fstp dword ptr [edi - 0x12]
  W32((uint32_t)(edi+0xffffffeeu), rt_u32f((float)y1)); (void)0;
  // 0x5ad806: call 0x60bc10
  esp-=4; W32(esp,0x5ad80bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ad80b: fmul dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1*v; }
  // 0x5ad80f: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ad811: setne cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fr!=0)?1u:0u))&0xffu);
  // 0x5ad814: dec cl
  { uint32_t a=(ecx&0xffu); uint32_t r=(a-1u)&0xffu; of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5ad816: fmul dword ptr [esi + 6]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x6u))); y1=y1*v; }
  // 0x5ad819: and cl, 0x24
  { uint32_t r=(ecx&0xffu)&0x24u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5ad81c: add cl, 0x40
  { uint32_t a=(ecx&0xffu), b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5ad81f: cmp word ptr [edi - 2], 3
  { uint32_t a=R16((uint32_t)(edi+0xfffffffeu)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ad824: fadd dword ptr [esi - 0x16]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xffffffeau))); y1=y1+v; }
  // 0x5ad827: mov byte ptr [edi], cl
  W8((uint32_t)(edi),(ecx&0xffu));
  // 0x5ad829: fstp dword ptr [edi - 0x16]
  W32((uint32_t)(edi+0xffffffeau), rt_u32f((float)y1)); (void)0;
  // 0x5ad82c: fld dword ptr [edi + 6]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x6u))));
  // 0x5ad82f: fdiv dword ptr [esi + 6]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x6u))); y1=y1/v; }
  // 0x5ad832: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x5ad836: jne 0x5ad846
  if ((fa!=fb)) goto L_005ad846;
  // 0x5ad838: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x5ad83c: fmul dword ptr [0x68ec00]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ec00u))); y1=y1*v; }
  // 0x5ad842: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y1)); (void)0;
L_005ad846:;
  // 0x5ad846: call 0x60bc10
  esp-=4; W32(esp,0x5ad84bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ad84b: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x5ad851: fmul dword ptr [0x68f114]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f114u))); y1=y1*v; }
  // 0x5ad857: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x5ad85d: fmul dword ptr [esi - 0xe]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xfffffff2u))); y1=y1*v; }
  // 0x5ad860: fmul dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); y1=y1*v; }
  // 0x5ad864: fstp dword ptr [edi - 0xe]
  W32((uint32_t)(edi+0xfffffff2u), rt_u32f((float)y1)); (void)0;
  // 0x5ad867: mov edx, dword ptr [esi - 0xa]
  edx=(uint32_t)(R32((uint32_t)(esi+0xfffffff6u)));
  // 0x5ad86a: mov dword ptr [edi - 0xa], edx
  W32((uint32_t)(edi+0xfffffff6u),edx);
  // 0x5ad86d: call 0x60bc10
  esp-=4; W32(esp,0x5ad872u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ad872: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x5ad878: fmul dword ptr [0x68f114]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f114u))); y1=y1*v; }
  // 0x5ad87e: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x5ad884: fmul dword ptr [esi - 6]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xfffffffau))); y1=y1*v; }
  // 0x5ad887: fmul dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); y1=y1*v; }
  // 0x5ad88b: fstp dword ptr [edi - 6]
  W32((uint32_t)(edi+0xfffffffau), rt_u32f((float)y1)); (void)0;
  // 0x5ad88e: call 0x60bc10
  esp-=4; W32(esp,0x5ad893u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ad893: fstp dword ptr [edi + 0xa]
  W32((uint32_t)(edi+0xau), rt_u32f((float)y1)); (void)0;
  // 0x5ad896: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5ad897: add edi, 0x28
  { uint32_t a=edi, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5ad89a: cmp ebx, 7
  { uint32_t a=ebx, b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ad89d: jl 0x5ad750
  if (((int32_t)fa<(int32_t)fb)) goto L_005ad750;
  // 0x5ad8a3: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5ad8a7: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5ad8ab: mov edx, dword ptr [ecx + 0x110]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x110u)));
  // 0x5ad8b1: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ad8b2: add esi, 0x148
  { uint32_t a=esi, b=0x148u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5ad8b8: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ad8ba: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x5ad8be: jl 0x5ad567
  if (((int32_t)fa<(int32_t)fb)) goto L_005ad567;
  // 0x5ad8c4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_005ad8c5:;
  // 0x5ad8c5: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5ad8c6: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5ad8c7: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5ad8c8: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ad8cb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005ad8d0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ad8d0: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ad8d3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5ad8d4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5ad8d5: mov ebp, dword ptr [esp + 0x24]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5ad8d9: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5ad8db: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ad8dc: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5ad8de: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ad8df: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x5ad8e3: jmp 0x5ad8f0
  goto L_005ad8f0;
L_005ad8e5:;
  // 0x5ad8e5: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5ad8e9: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_005ad8f0:;
  // 0x5ad8f0: fild dword ptr [esp + 0x14]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x14u)));
  // 0x5ad8f4: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5ad8f8: fld dword ptr [0x68a754]
  y2=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x5ad8fe: mov esi, dword ptr [esp + 0x34]
  esi=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x5ad902: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x5ad904: imul eax, eax, 0x59c
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x59cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x5ad90a: fadd st(1)
  { double v=y1; y2=y2+v; }
  // 0x5ad90c: fmul dword ptr [0x694c3c]
  { double v=(double)rt_f32(R32((uint32_t)(0x694c3cu))); y2=y2*v; }
  // 0x5ad912: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y2)); (void)0;
  // 0x5ad916: lea eax, [eax + ecx + 0x6794]
  eax=(uint32_t)((uint32_t)(eax+ecx+0x6794u));
  // 0x5ad91d: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x5ad91f: sub ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5ad921: mov dword ptr [eax + 0x588], ebx
  W32((uint32_t)(eax+0x588u),ebx);
  // 0x5ad927: mov dword ptr [eax + 0x58c], ebx
  W32((uint32_t)(eax+0x58cu),ebx);
  // 0x5ad92d: mov dword ptr [eax + 0x590], ebx
  W32((uint32_t)(eax+0x590u),ebx);
  // 0x5ad933: mov dword ptr [eax + 0x598], 0x3f800000
  W32((uint32_t)(eax+0x598u),0x3f800000u);
  // 0x5ad93d: mov dword ptr [eax + 0x594], ebx
  W32((uint32_t)(eax+0x594u),ebx);
  // 0x5ad943: mov dword ptr [eax + 0x584], 0x43000000
  W32((uint32_t)(eax+0x584u),0x43000000u);
  // 0x5ad94d: je 0x5ad981
  if ((fa==fb)) goto L_005ad981;
  // 0x5ad94f: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5ad950: je 0x5ad977
  if (zf) goto L_005ad977;
  // 0x5ad952: mov ecx, 0xd
  ecx=(uint32_t)(0xdu);
  // 0x5ad957: sub ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5ad959: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x5ad95d: fild dword ptr [esp + 0x1c]
  y2=((double)(int32_t)R32((uint32_t)(esp+0x1cu)));
  // 0x5ad961: mov dword ptr [esp + 0x10], 0x3f800000
  W32((uint32_t)(esp+0x10u),0x3f800000u);
  // 0x5ad969: fmul dword ptr [0x6977f4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6977f4u))); y2=y2*v; }
  // 0x5ad96f: fstp dword ptr [eax + 0x580]
  W32((uint32_t)(eax+0x580u), rt_u32f((float)y2)); (void)0;
  // 0x5ad975: jmp 0x5ad98f
  goto L_005ad98f;
L_005ad977:;
  // 0x5ad977: mov dword ptr [esp + 0x10], 0x3f4ccccd
  W32((uint32_t)(esp+0x10u),0x3f4ccccdu);
  // 0x5ad97f: jmp 0x5ad989
  goto L_005ad989;
L_005ad981:;
  // 0x5ad981: mov dword ptr [esp + 0x10], 0x3f000000
  W32((uint32_t)(esp+0x10u),0x3f000000u);
L_005ad989:;
  // 0x5ad989: mov dword ptr [eax + 0x580], ebx
  W32((uint32_t)(eax+0x580u),ebx);
L_005ad98f:;
  // 0x5ad98f: cmp esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ad991: jne 0x5ad99b
  if ((fa!=fb)) goto L_005ad99b;
  // 0x5ad993: mov dword ptr [esp + 0x10], 0x3e99999a
  W32((uint32_t)(esp+0x10u),0x3e99999au);
L_005ad99b:;
  // 0x5ad99b: fmul dword ptr [0x6977f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6977f0u))); y1=y1*v; }
  // 0x5ad9a1: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5ad9a3: mov dword ptr [esp + 0x1c], edi
  W32((uint32_t)(esp+0x1cu),edi);
  // 0x5ad9a7: lea esi, [eax + 0x18]
  esi=(uint32_t)((uint32_t)(eax+0x18u));
  // 0x5ad9aa: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x5ad9ae: mov edi, edi
  edi=(uint32_t)(edi);
L_005ad9b0:;
  // 0x5ad9b0: fild dword ptr [esp + 0x1c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x1cu)));
  // 0x5ad9b4: fmul dword ptr [0x6977ec]
  { double v=(double)rt_f32(R32((uint32_t)(0x6977ecu))); y1=y1*v; }
  // 0x5ad9ba: fstp dword ptr [esi - 8]
  W32((uint32_t)(esi+0xfffffff8u), rt_u32f((float)y1)); (void)0;
  // 0x5ad9bd: call 0x60bc10
  esp-=4; W32(esp,0x5ad9c2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ad9c2: mov eax, dword ptr [esi - 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffff8u)));
  // 0x5ad9c5: fstp dword ptr [esi - 4]
  W32((uint32_t)(esi+0xfffffffcu), rt_u32f((float)y1)); (void)0;
  // 0x5ad9c8: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5ad9cc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ad9cd: mov dword ptr [esi], edx
  W32((uint32_t)(esi),edx);
  // 0x5ad9cf: call 0x60bb60
  esp-=4; W32(esp,0x5ad9d4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ad9d4: fmul dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1*v; }
  // 0x5ad9d8: mov ecx, dword ptr [esi - 8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xfffffff8u)));
  // 0x5ad9db: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ad9dc: fadd dword ptr [ebp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x4u))); y1=y1+v; }
  // 0x5ad9df: mov dword ptr [esi - 0x14], ebx
  W32((uint32_t)(esi+0xffffffecu),ebx);
  // 0x5ad9e2: fstp dword ptr [esi - 0x18]
  W32((uint32_t)(esi+0xffffffe8u), rt_u32f((float)y1)); (void)0;
  // 0x5ad9e5: call 0x60bb70
  esp-=4; W32(esp,0x5ad9eau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ad9ea: fmul dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1*v; }
  // 0x5ad9ee: mov edx, dword ptr [esi - 8]
  edx=(uint32_t)(R32((uint32_t)(esi+0xfffffff8u)));
  // 0x5ad9f1: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5ad9f2: fadd dword ptr [ebp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xcu))); y1=y1+v; }
  // 0x5ad9f5: mov dword ptr [esi - 0xc], 0x3f800000
  W32((uint32_t)(esi+0xfffffff4u),0x3f800000u);
  // 0x5ad9fc: fstp dword ptr [esi - 0x10]
  W32((uint32_t)(esi+0xfffffff0u), rt_u32f((float)y1)); (void)0;
  // 0x5ad9ff: call 0x60bb60
  esp-=4; W32(esp,0x5ada04u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ada04: fmul dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1*v; }
  // 0x5ada08: mov eax, dword ptr [esi - 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffff8u)));
  // 0x5ada0b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ada0c: fmul dword ptr [0x691600]
  { double v=(double)rt_f32(R32((uint32_t)(0x691600u))); y1=y1*v; }
  // 0x5ada12: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x5ada15: call 0x60bb70
  esp-=4; W32(esp,0x5ada1au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ada1a: fmul dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1*v; }
  // 0x5ada1e: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ada21: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5ada22: add esi, 0x2c
  { uint32_t a=esi, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5ada25: cmp edi, 0x20
  { uint32_t a=edi, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ada28: fmul dword ptr [0x691600]
  { double v=(double)rt_f32(R32((uint32_t)(0x691600u))); y1=y1*v; }
  // 0x5ada2e: mov dword ptr [esp + 0x1c], edi
  W32((uint32_t)(esp+0x1cu),edi);
  // 0x5ada32: fstp dword ptr [esi - 0x24]
  W32((uint32_t)(esi+0xffffffdcu), rt_u32f((float)y1)); (void)0;
  // 0x5ada35: jl 0x5ad9b0
  if (((int32_t)fa<(int32_t)fb)) goto L_005ad9b0;
  // 0x5ada3b: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5ada3f: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ada40: cmp eax, 0xe
  { uint32_t a=eax, b=0xeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ada43: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x5ada47: jl 0x5ad8e5
  if (((int32_t)fa<(int32_t)fb)) goto L_005ad8e5;
  // 0x5ada4d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5ada4e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5ada4f: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5ada50: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5ada51: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ada54: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005ada60(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ada60: sub esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ada63: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5ada64: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5ada65: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ada66: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5ada68: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ada69: add ebx, 0xb680
  { uint32_t a=ebx, b=0xb680u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5ada6f: mov dword ptr [esp + 0x38], 0x50
  W32((uint32_t)(esp+0x38u),0x50u);
L_005ada77:;
  // 0x5ada77: call 0x60bc10
  esp-=4; W32(esp,0x5ada7cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ada7c: fmul dword ptr [0x691260]
  { double v=(double)rt_f32(R32((uint32_t)(0x691260u))); y1=y1*v; }
  // 0x5ada82: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x5ada86: call 0x60bc10
  esp-=4; W32(esp,0x5ada8bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ada8b: fmul dword ptr [0x68f048]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f048u))); y1=y1*v; }
  // 0x5ada91: mov dword ptr [ebx], 0xc3480000
  W32((uint32_t)(ebx),0xc3480000u);
  // 0x5ada97: fadd dword ptr [esp + 0x4c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4cu))); y1=y1+v; }
  // 0x5ada9b: fadd dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1+v; }
  // 0x5adaa1: fst dword ptr [ebx - 4]
  W32((uint32_t)(ebx+0xfffffffcu), rt_u32f((float)y1));
  // 0x5adaa4: fsub dword ptr [esp + 0x4c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4cu))); y1=y1-v; }
  // 0x5adaa8: fmul dword ptr [0x68eeb0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eeb0u))); y1=y1*v; }
  // 0x5adaae: fadd dword ptr [0x691600]
  { double v=(double)rt_f32(R32((uint32_t)(0x691600u))); y1=y1+v; }
  // 0x5adab4: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x5adab8: call 0x60bc10
  esp-=4; W32(esp,0x5adabdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5adabd: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x5adac3: mov esi, dword ptr [esp + 0x48]
  esi=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x5adac7: fmul dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); y1=y1*v; }
  // 0x5adacd: fadd dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y1=y1+v; }
  // 0x5adad0: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x5adad4: call 0x60bc10
  esp-=4; W32(esp,0x5adad9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5adad9: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x5adadf: fmul dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); y1=y1*v; }
  // 0x5adae5: fadd dword ptr [esi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xcu))); y1=y1+v; }
  // 0x5adae8: fstp dword ptr [esp + 0x40]
  W32((uint32_t)(esp+0x40u), rt_u32f((float)y1)); (void)0;
  // 0x5adaec: call 0x60bc10
  esp-=4; W32(esp,0x5adaf1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5adaf1: fstp dword ptr [ebx + 8]
  W32((uint32_t)(ebx+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x5adaf4: call 0x60b3b0
  esp-=4; W32(esp,0x5adaf9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5adaf9: and eax, 3
  { uint32_t r=eax&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5adafc: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5adaff: ja 0x5adb46
  if ((fa>fb)) goto L_005adb46;
  // 0x5adb01: jmp dword ptr [eax*4 + 0x5adccc]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5adcccu)); switch (t) { case 0x5adb08u: goto L_005adb08; case 0x5adb1au: goto L_005adb1a; case 0x5adb24u: goto L_005adb24; case 0x5adb36u: goto L_005adb36; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_005adb08:;
  // 0x5adb08: mov dword ptr [esp + 0x2c], 0x43c00000
  W32((uint32_t)(esp+0x2cu),0x43c00000u);
  // 0x5adb10: mov dword ptr [esp + 0x34], 0x43000000
  W32((uint32_t)(esp+0x34u),0x43000000u);
  // 0x5adb18: jmp 0x5adb46
  goto L_005adb46;
L_005adb1a:;
  // 0x5adb1a: mov dword ptr [esp + 0x34], 0x43000000
  W32((uint32_t)(esp+0x34u),0x43000000u);
  // 0x5adb22: jmp 0x5adb3e
  goto L_005adb3e;
L_005adb24:;
  // 0x5adb24: mov dword ptr [esp + 0x2c], 0x43c00000
  W32((uint32_t)(esp+0x2cu),0x43c00000u);
  // 0x5adb2c: mov dword ptr [esp + 0x34], 0x43200000
  W32((uint32_t)(esp+0x34u),0x43200000u);
  // 0x5adb34: jmp 0x5adb46
  goto L_005adb46;
L_005adb36:;
  // 0x5adb36: mov dword ptr [esp + 0x34], 0x43200000
  W32((uint32_t)(esp+0x34u),0x43200000u);
L_005adb3e:;
  // 0x5adb3e: mov dword ptr [esp + 0x2c], 0x43d00000
  W32((uint32_t)(esp+0x2cu),0x43d00000u);
L_005adb46:;
  // 0x5adb46: mov ebp, dword ptr [esp + 0x24]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5adb4a: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5adb4c: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_005adb50:;
  // 0x5adb50: cmp edi, 3
  { uint32_t a=edi, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5adb53: lea eax, [edi + edi*2]
  eax=(uint32_t)((uint32_t)(edi+edi*2u));
  // 0x5adb56: lea esi, [ebx + eax*8 - 0x64]
  esi=(uint32_t)((uint32_t)(ebx+eax*8u+0xffffff9cu));
  // 0x5adb5a: ja 0x5adbee
  if ((fa>fb)) goto L_005adbee;
  // 0x5adb60: jmp dword ptr [edi*4 + 0x5adcdc]
  { uint32_t t=R32((uint32_t)(edi*4u+0x5adcdcu)); switch (t) { case 0x5adb67u: goto L_005adb67; case 0x5adb8au: goto L_005adb8a; case 0x5adbbau: goto L_005adbba; case 0x5adbeeu: goto L_005adbee; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_005adb67:;
  // 0x5adb67: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5adb6b: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x5adb6d: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x5adb71: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x5adb75: mov dword ptr [esp + 0x20], 0x42480000
  W32((uint32_t)(esp+0x20u),0x42480000u);
  // 0x5adb7d: mov dword ptr [esp + 0x28], 0x41f00000
  W32((uint32_t)(esp+0x28u),0x41f00000u);
  // 0x5adb85: jmp 0x5adc10
  goto L_005adc10;
L_005adb8a:;
  // 0x5adb8a: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5adb8e: mov dword ptr [esp + 0x20], 0xc2480000
  W32((uint32_t)(esp+0x20u),0xc2480000u);
  // 0x5adb96: fchs 
  y1=-y1;
  // 0x5adb98: mov dword ptr [esp + 0x1c], 0xc2480000
  W32((uint32_t)(esp+0x1cu),0xc2480000u);
  // 0x5adba0: fst dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1));
  // 0x5adba4: mov dword ptr [esp + 0x28], 0x3f800000
  W32((uint32_t)(esp+0x28u),0x3f800000u);
  // 0x5adbac: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x5adbb0: mov dword ptr [esp + 0x30], 0x41f00000
  W32((uint32_t)(esp+0x30u),0x41f00000u);
  // 0x5adbb8: jmp 0x5adc20
  goto L_005adc20;
L_005adbba:;
  // 0x5adbba: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5adbbe: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5adbc2: fchs 
  y1=-y1;
  // 0x5adbc4: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x5adbc8: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x5adbcc: mov dword ptr [esp + 0x20], 0x42480000
  W32((uint32_t)(esp+0x20u),0x42480000u);
  // 0x5adbd4: mov dword ptr [esp + 0x1c], 0xc2480000
  W32((uint32_t)(esp+0x1cu),0xc2480000u);
  // 0x5adbdc: mov dword ptr [esp + 0x28], 0x41f00000
  W32((uint32_t)(esp+0x28u),0x41f00000u);
  // 0x5adbe4: mov dword ptr [esp + 0x30], 0x41f00000
  W32((uint32_t)(esp+0x30u),0x41f00000u);
  // 0x5adbec: jmp 0x5adc20
  goto L_005adc20;
L_005adbee:;
  // 0x5adbee: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5adbf2: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5adbf6: fchs 
  y1=-y1;
  // 0x5adbf8: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x5adbfc: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x5adc00: mov dword ptr [esp + 0x20], 0xc2480000
  W32((uint32_t)(esp+0x20u),0xc2480000u);
  // 0x5adc08: mov dword ptr [esp + 0x28], 0x3f800000
  W32((uint32_t)(esp+0x28u),0x3f800000u);
L_005adc10:;
  // 0x5adc10: mov dword ptr [esp + 0x1c], 0x42480000
  W32((uint32_t)(esp+0x1cu),0x42480000u);
  // 0x5adc18: mov dword ptr [esp + 0x30], 0x3f800000
  W32((uint32_t)(esp+0x30u),0x3f800000u);
L_005adc20:;
  // 0x5adc20: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5adc21: call 0x60bb60
  esp-=4; W32(esp,0x5adc26u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5adc26: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x5adc2a: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5adc2b: call 0x60bb70
  esp-=4; W32(esp,0x5adc30u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5adc30: fld dword ptr [esp + 0x2c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x5adc34: fmul dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y2=y2*v; }
  // 0x5adc38: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5adc3b: fld st(1)
  { double v=y1; y3=(v); }
  // 0x5adc3d: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5adc3e: cmp edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5adc41: fmul dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y3=y3*v; }
  // 0x5adc45: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x5adc47: fadd dword ptr [esp + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x3cu))); y2=y2+v; }
  // 0x5adc4b: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y2)); (void)0;
  // 0x5adc4d: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x5adc51: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5adc53: fld dword ptr [esp + 0x24]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x5adc57: fmul dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y3=y3*v; }
  // 0x5adc5b: fsubp st(1)
  y2=y2-y3; (void)0;
  // 0x5adc5d: fadd dword ptr [esp + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x40u))); y2=y2+v; }
  // 0x5adc61: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y2)); (void)0;
  // 0x5adc64: fld dword ptr [esp + 0x24]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x5adc68: fmul dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y2=y2*v; }
  // 0x5adc6c: fld st(1)
  { double v=y1; y3=(v); }
  // 0x5adc6e: fmul dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y3=y3*v; }
  // 0x5adc72: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x5adc74: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x5adc77: fmul dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1*v; }
  // 0x5adc7b: fld dword ptr [esp + 0x24]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x5adc7f: fmul dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y2=y2*v; }
  // 0x5adc83: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x5adc85: fstp dword ptr [esi + 0xc]
  W32((uint32_t)(esi+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x5adc88: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x5adc8c: fadd dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y1=y1+v; }
  // 0x5adc90: fmul dword ptr [0x68e6d4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6d4u))); y1=y1*v; }
  // 0x5adc96: fstp dword ptr [esi + 0x10]
  W32((uint32_t)(esi+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x5adc99: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x5adc9d: fadd dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); y1=y1+v; }
  // 0x5adca1: fmul dword ptr [0x68e6d4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6d4u))); y1=y1*v; }
  // 0x5adca7: fstp dword ptr [esi + 0x14]
  W32((uint32_t)(esi+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x5adcaa: jl 0x5adb50
  if (((int32_t)fa<(int32_t)fb)) goto L_005adb50;
  // 0x5adcb0: mov eax, dword ptr [esp + 0x38]
  eax=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x5adcb4: add ebx, 0x70
  { uint32_t a=ebx, b=0x70u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5adcb7: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5adcb8: mov dword ptr [esp + 0x38], eax
  W32((uint32_t)(esp+0x38u),eax);
  // 0x5adcbc: jne 0x5ada77
  if (!zf) goto L_005ada77;
  // 0x5adcc2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5adcc3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5adcc4: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5adcc5: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5adcc6: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5adcc9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005adcf0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5adcf0: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5adcf3: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x5adcf7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5adcf8: fadd dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1+v; }
  // 0x5adcfe: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5adcff: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5add00: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5add01: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5add03: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x5add07: add edi, 0xb67c
  { uint32_t a=edi, b=0xb67cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5add0d: mov ebp, 0x50
  ebp=(uint32_t)(0x50u);
L_005add12:;
  // 0x5add12: fld dword ptr [edi]
  y1=((double)rt_f32(R32((uint32_t)(edi))));
  // 0x5add14: fsub dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1-v; }
  // 0x5add18: fld dword ptr [0x69026c]
  y2=((double)rt_f32(R32((uint32_t)(0x69026cu))));
  // 0x5add1e: fadd st(1)
  { double v=y1; y2=y2+v; }
  // 0x5add20: fdivr dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); y2=v/y2; }
  // 0x5add26: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y2)); (void)0;
  // 0x5add2a: fadd dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); y1=y1+v; }
  // 0x5add30: fdivr dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); y1=v/y1; }
  // 0x5add36: fstp dword ptr [edi + 8]
  W32((uint32_t)(edi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x5add39: fld dword ptr [edi]
  y1=((double)rt_f32(R32((uint32_t)(edi))));
  // 0x5add3b: fcomp dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5add3f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5add41: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5add44: jp 0x5add5e
  if (pf) goto L_005add5e;
  // 0x5add46: call 0x60d8e0
  esp-=4; W32(esp,0x5add4bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5add4b: fld dword ptr [esp + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5add4f: fsub dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y2=y2-v; }
  // 0x5add51: fmulp st(1)
  y1=y1*y2; (void)0;
  // 0x5add53: fmul dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y1=y1*v; }
  // 0x5add56: fmul dword ptr [0x6977f8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6977f8u))); y1=y1*v; }
  // 0x5add5c: jmp 0x5add66
  goto L_005add66;
L_005add5e:;
  // 0x5add5e: call 0x60d8e0
  esp-=4; W32(esp,0x5add63u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5add63: fmul dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y1=y1*v; }
L_005add66:;
  // 0x5add66: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1+v; }
  // 0x5add68: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y1)); (void)0;
  // 0x5add6a: fld dword ptr [edi]
  y1=((double)rt_f32(R32((uint32_t)(edi))));
  // 0x5add6c: fcomp dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5add70: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5add72: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5add75: jp 0x5add7d
  if (pf) goto L_005add7d;
  // 0x5add77: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5add7b: mov dword ptr [edi], eax
  W32((uint32_t)(edi),eax);
L_005add7d:;
  // 0x5add7d: lea esi, [edi - 0x5c]
  esi=(uint32_t)((uint32_t)(edi+0xffffffa4u));
  // 0x5add80: mov ebx, 4
  ebx=(uint32_t)(0x4u);
L_005add85:;
  // 0x5add85: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5add87: mov edx, dword ptr [esi - 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0xfffffffcu)));
  // 0x5add8a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5add8b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5add8c: lea eax, [esp + 0x24]
  eax=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x5add90: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5add91: lea ecx, [esp + 0x24]
  ecx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x5add95: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5add96: call 0x5b4960
  esp-=4; W32(esp,0x5add9bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b4960(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5add9b: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5add9e: call 0x60d8e0
  esp-=4; W32(esp,0x5adda3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5adda3: fld dword ptr [esp + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5adda7: fadd dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y2=y2+v; }
  // 0x5addaa: fmulp st(1)
  y1=y1*y2; (void)0;
  // 0x5addac: fmul dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1*v; }
  // 0x5addb0: fadd dword ptr [esi - 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xfffffffcu))); y1=y1+v; }
  // 0x5addb3: fstp dword ptr [esi - 4]
  W32((uint32_t)(esi+0xfffffffcu), rt_u32f((float)y1)); (void)0;
  // 0x5addb6: call 0x60d8e0
  esp-=4; W32(esp,0x5addbbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5addbb: fld dword ptr [esp + 0x1c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x5addbf: add esi, 0x18
  { uint32_t a=esi, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5addc2: dec ebx
  { uint32_t a=ebx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5addc3: fadd dword ptr [esi - 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xfffffff0u))); y2=y2+v; }
  // 0x5addc6: fmulp st(1)
  y1=y1*y2; (void)0;
  // 0x5addc8: fmul dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1*v; }
  // 0x5addcc: fadd dword ptr [esi - 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xffffffe8u))); y1=y1+v; }
  // 0x5addcf: fstp dword ptr [esi - 0x18]
  W32((uint32_t)(esi+0xffffffe8u), rt_u32f((float)y1)); (void)0;
  // 0x5addd2: jne 0x5add85
  if (!zf) goto L_005add85;
  // 0x5addd4: add edi, 0x70
  { uint32_t a=edi, b=0x70u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5addd7: dec ebp
  { uint32_t a=ebp; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5addd8: jne 0x5add12
  if (!zf) goto L_005add12;
  // 0x5addde: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5adddf: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5adde0: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5adde1: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5adde2: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5adde5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005ade70(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ade70: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5ade71: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x5ade73: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x5ade76: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ade79: fld dword ptr [eax]
  y1=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x5ade7b: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y1=y1*v; }
  // 0x5ade81: fld dword ptr [eax + 4]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x5ade84: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y2=y2*v; }
  // 0x5ade8a: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y2)); (void)0;
  // 0x5ade8e: fld dword ptr [eax + 8]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x5ade91: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y2=y2*v; }
  // 0x5ade97: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x5ade9b: fld dword ptr [eax + 0xc]
  y2=((double)rt_f32(R32((uint32_t)(eax+0xcu))));
  // 0x5ade9e: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y2=y2*v; }
  // 0x5adea4: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y2)); (void)0;
  // 0x5adea8: call 0x662c40
  esp-=4; W32(esp,0x5adeadu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5adead: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x5adeb1: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x5adeb3: call 0x662c40
  esp-=4; W32(esp,0x5adeb8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5adeb8: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x5adebc: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x5adebf: call 0x662c40
  esp-=4; W32(esp,0x5adec4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5adec4: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x5adec8: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x5adecb: call 0x662c40
  esp-=4; W32(esp,0x5aded0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5aded0: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
  // 0x5aded3: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5aded5: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5aded6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005adf20(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5adf20: sub esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5adf23: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5adf25: mov dword ptr [esp + 8], eax
  W32((uint32_t)(esp+0x8u),eax);
  // 0x5adf29: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x5adf2d: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x5adf31: push 0x713644
  { uint32_t v=0x713644u; esp-=4; W32(esp,v); }
  // 0x5adf36: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5adf37: mov dword ptr [esp + 0xc], 0x2d
  W32((uint32_t)(esp+0xcu),0x2du);
  // 0x5adf3f: mov dword ptr [esp + 0x18], 1
  W32((uint32_t)(esp+0x18u),0x1u);
  // 0x5adf47: call 0x678050
  esp-=4; W32(esp,0x5adf4cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5adf4c: lea ecx, [esp + 8]
  ecx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x5adf50: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5adf51: mov dword ptr [esp + 0x2c], 0x3f800000
  W32((uint32_t)(esp+0x2cu),0x3f800000u);
  // 0x5adf59: call 0x4e9960
  esp-=4; W32(esp,0x5adf5eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004e9960(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5adf5e: add esp, 0x4c
  { uint32_t a=esp, b=0x4cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5adf61: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005adf70(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5adf70: sub esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5adf73: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5adf75: mov dword ptr [esp + 8], eax
  W32((uint32_t)(esp+0x8u),eax);
  // 0x5adf79: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x5adf7d: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x5adf81: push 0x713654
  { uint32_t v=0x713654u; esp-=4; W32(esp,v); }
  // 0x5adf86: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5adf87: mov dword ptr [esp + 0xc], 0x2d
  W32((uint32_t)(esp+0xcu),0x2du);
  // 0x5adf8f: mov dword ptr [esp + 0x18], 2
  W32((uint32_t)(esp+0x18u),0x2u);
  // 0x5adf97: call 0x678050
  esp-=4; W32(esp,0x5adf9cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5adf9c: lea ecx, [esp + 8]
  ecx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x5adfa0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5adfa1: mov dword ptr [esp + 0x2c], 0x3f800000
  W32((uint32_t)(esp+0x2cu),0x3f800000u);
  // 0x5adfa9: call 0x4e9960
  esp-=4; W32(esp,0x5adfaeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004e9960(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5adfae: add esp, 0x4c
  { uint32_t a=esp, b=0x4cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5adfb1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005adfc0(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5adfc0: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x5adfc4: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5adfca: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5adfcc: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5adfcf: jne 0x5ae009
  if ((fr!=0)) goto L_005ae009;
  // 0x5adfd1: call 0x60d8e0
  esp-=4; W32(esp,0x5adfd6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5adfd6: fmul dword ptr [0x69458c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69458cu))); y1=y1*v; }
  // 0x5adfdc: fsubr dword ptr [esi + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x10u))); y1=v-y1; }
  // 0x5adfdf: fst dword ptr [esi + 0x10]
  W32((uint32_t)(esi+0x10u), rt_u32f((float)y1));
  // 0x5adfe2: fld dword ptr [esi + 0x20]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x20u))));
  // 0x5adfe5: fadd dword ptr [0x691600]
  { double v=(double)rt_f32(R32((uint32_t)(0x691600u))); y2=y2+v; }
  // 0x5adfeb: fmul dword ptr [0x697800]
  { double v=(double)rt_f32(R32((uint32_t)(0x697800u))); y2=y2*v; }
  // 0x5adff1: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y2)); (void)0;
  // 0x5adff5: fcomp dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5adff9: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5adffb: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5adffe: jp 0x5ae010
  if (pf) goto L_005ae010;
  // 0x5ae000: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5ae004: mov dword ptr [esi + 0x10], eax
  W32((uint32_t)(esi+0x10u),eax);
  // 0x5ae007: jmp 0x5ae010
  goto L_005ae010;
L_005ae009:;
  // 0x5ae009: mov dword ptr [esi + 0x10], 0x43960000
  W32((uint32_t)(esi+0x10u),0x43960000u);
L_005ae010:;
  // 0x5ae010: fld dword ptr [esi + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x14u))));
  // 0x5ae013: fld dword ptr [esi + 0xc]
  y2=((double)rt_f32(R32((uint32_t)(esi+0xcu))));
  // 0x5ae016: fld st(0)
  { double v=y2; y3=(v); }
  // 0x5ae018: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x5ae01a: fld st(2)
  { double v=y1; y4=(v); }
  // 0x5ae01c: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x5ae01e: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x5ae020: fsqrt 
  y3=sqrt(y3);
  // 0x5ae022: fstp st(2)
  y1=y3; (void)0;
  // 0x5ae024: fstp st(0)
  y2=y2; (void)0;
  // 0x5ae026: fmul dword ptr [0x6977fc]
  { double v=(double)rt_f32(R32((uint32_t)(0x6977fcu))); y1=y1*v; }
  // 0x5ae02c: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x5ae030: call 0x60d8e0
  esp-=4; W32(esp,0x5ae035u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ae035: fmul dword ptr [esi + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x14u))); y1=y1*v; }
  // 0x5ae038: fmul dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y1=y1*v; }
  // 0x5ae03c: fsubr dword ptr [esi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xcu))); y1=v-y1; }
  // 0x5ae03f: fstp dword ptr [esi + 0xc]
  W32((uint32_t)(esi+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x5ae042: call 0x60d8e0
  esp-=4; W32(esp,0x5ae047u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ae047: fmul dword ptr [esi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xcu))); y1=y1*v; }
  // 0x5ae04a: fmul dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y1=y1*v; }
  // 0x5ae04e: fadd dword ptr [esi + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x14u))); y1=y1+v; }
  // 0x5ae051: fstp dword ptr [esi + 0x14]
  W32((uint32_t)(esi+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x5ae054: call 0x60d8e0
  esp-=4; W32(esp,0x5ae059u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ae059: fmul dword ptr [esi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xcu))); y1=y1*v; }
  // 0x5ae05c: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1+v; }
  // 0x5ae05e: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x5ae060: call 0x60d8e0
  esp-=4; W32(esp,0x5ae065u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ae065: fmul dword ptr [esi + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x10u))); y1=y1*v; }
  // 0x5ae068: fadd dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y1=y1+v; }
  // 0x5ae06b: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x5ae06e: call 0x60d8e0
  esp-=4; W32(esp,0x5ae073u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ae073: fmul dword ptr [esi + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x14u))); y1=y1*v; }
  // 0x5ae076: fadd dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y1=y1+v; }
  // 0x5ae079: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x5ae07c: fld dword ptr [esi + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x5ae07f: fcomp dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5ae083: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5ae085: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ae088: jp 0x5ae0b9
  if (pf) goto L_005ae0b9;
  // 0x5ae08a: fld dword ptr [esi + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x1cu))));
  // 0x5ae08d: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5ae091: fsub dword ptr [0x68f110]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f110u))); y1=y1-v; }
  // 0x5ae097: mov dword ptr [esi + 4], ecx
  W32((uint32_t)(esi+0x4u),ecx);
  // 0x5ae09a: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5ae09c: mov dword ptr [esi + 0xc], ecx
  W32((uint32_t)(esi+0xcu),ecx);
  // 0x5ae09f: fst dword ptr [esi + 0x1c]
  W32((uint32_t)(esi+0x1cu), rt_u32f((float)y1));
  // 0x5ae0a2: mov dword ptr [esi + 0x10], ecx
  W32((uint32_t)(esi+0x10u),ecx);
  // 0x5ae0a5: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5ae0ab: mov dword ptr [esi + 0x14], ecx
  W32((uint32_t)(esi+0x14u),ecx);
  // 0x5ae0ae: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5ae0b0: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ae0b3: jp 0x5ae0cf
  if (pf) goto L_005ae0cf;
  // 0x5ae0b5: mov dword ptr [esi + 0x1c], ecx
  W32((uint32_t)(esi+0x1cu),ecx);
  // 0x5ae0b8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005ae0b9:;
  // 0x5ae0b9: fld dword ptr [esi + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x5ae0bc: fsub dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); y1=y1-v; }
  // 0x5ae0c0: fadd dword ptr [0x68f10c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f10cu))); y1=y1+v; }
  // 0x5ae0c6: fdivr dword ptr [0x68f10c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f10cu))); y1=v/y1; }
  // 0x5ae0cc: fstp dword ptr [esi + 0x1c]
  W32((uint32_t)(esi+0x1cu), rt_u32f((float)y1)); (void)0;
L_005ae0cf:;
  // 0x5ae0cf: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005ae0d0(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ae0d0: sub esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ae0d3: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5ae0d4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ae0d5: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5ae0d7: fld dword ptr [esi + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x1cu))));
  // 0x5ae0da: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5ae0e0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5ae0e2: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ae0e5: jnp 0x5ae3be
  if (!pf) goto L_005ae3be;
  // 0x5ae0eb: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5ae0ed: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5ae0f0: mov edx, dword ptr [esi + 8]
  edx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x5ae0f3: mov dword ptr [esp + 0x3c], eax
  W32((uint32_t)(esp+0x3cu),eax);
  // 0x5ae0f7: mov eax, dword ptr [esp + 0x50]
  eax=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x5ae0fb: mov dword ptr [esp + 0x40], ecx
  W32((uint32_t)(esp+0x40u),ecx);
  // 0x5ae0ff: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ae100: lea ecx, [esp + 0x40]
  ecx=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x5ae104: mov dword ptr [esp + 0x48], edx
  W32((uint32_t)(esp+0x48u),edx);
  // 0x5ae108: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ae109: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x5ae10d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5ae10e: mov dword ptr [esp + 0x54], 0x3f800000
  W32((uint32_t)(esp+0x54u),0x3f800000u);
  // 0x5ae116: call 0x62ade0
  esp-=4; W32(esp,0x5ae11bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ae11b: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5ae11f: fcomp dword ptr [0x68f10c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f10cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x5ae125: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5ae127: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ae12a: jnp 0x5ae3be
  if (!pf) goto L_005ae3be;
  // 0x5ae130: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x5ae134: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5ae13a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5ae13c: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ae13f: jnp 0x5ae3be
  if (!pf) goto L_005ae3be;
  // 0x5ae145: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x5ae14b: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x5ae14f: fdiv dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1/v; }
  // 0x5ae153: lea ecx, [esp + 0xc]
  ecx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x5ae157: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x5ae15b: mov ebp, dword ptr [esp + 8]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5ae15f: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5ae160: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ae161: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ae162: call 0x6780d0
  esp-=4; W32(esp,0x5ae167u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006780d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ae167: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5ae16b: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5ae171: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ae174: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5ae176: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ae179: jnp 0x5ae3be
  if (!pf) goto L_005ae3be;
  // 0x5ae17f: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x5ae183: fcomp dword ptr [0x691db0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691db0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5ae189: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5ae18b: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ae18e: je 0x5ae3be
  if ((fr==0)) goto L_005ae3be;
  // 0x5ae194: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5ae198: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5ae19e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5ae1a0: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ae1a3: jnp 0x5ae3be
  if (!pf) goto L_005ae3be;
  // 0x5ae1a9: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5ae1ad: fcomp dword ptr [0x691db0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691db0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5ae1b3: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5ae1b5: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ae1b8: je 0x5ae3be
  if ((fr==0)) goto L_005ae3be;
  // 0x5ae1be: cmp word ptr [esi + 0x18], 3
  { uint32_t a=R16((uint32_t)(esi+0x18u)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ae1c3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5ae1c4: mov ebx, dword ptr [esp + 0x60]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x60u)));
  // 0x5ae1c8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5ae1c9: jne 0x5ae1f7
  if ((fa!=fb)) goto L_005ae1f7;
  // 0x5ae1cb: call 0x60bb60
  esp-=4; W32(esp,0x5ae1d0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ae1d0: fmul dword ptr [0x68f030]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f030u))); y1=y1*v; }
  // 0x5ae1d6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5ae1d7: fadd dword ptr [0x68f11c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f11cu))); y1=y1+v; }
  // 0x5ae1dd: fmul dword ptr [esi + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x20u))); y1=y1*v; }
  // 0x5ae1e0: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x5ae1e4: call 0x60bb70
  esp-=4; W32(esp,0x5ae1e9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ae1e9: fmul dword ptr [0x68eeb0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eeb0u))); y1=y1*v; }
  // 0x5ae1ef: fadd dword ptr [0x68eff0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eff0u))); y1=y1+v; }
  // 0x5ae1f5: jmp 0x5ae221
  goto L_005ae221;
L_005ae1f7:;
  // 0x5ae1f7: call 0x60bb60
  esp-=4; W32(esp,0x5ae1fcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ae1fc: fmul dword ptr [0x68ec00]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ec00u))); y1=y1*v; }
  // 0x5ae202: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5ae203: fadd dword ptr [0x68f144]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f144u))); y1=y1+v; }
  // 0x5ae209: fmul dword ptr [esi + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x20u))); y1=y1*v; }
  // 0x5ae20c: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x5ae210: call 0x60bb70
  esp-=4; W32(esp,0x5ae215u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ae215: fmul dword ptr [0x68f030]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f030u))); y1=y1*v; }
  // 0x5ae21b: fadd dword ptr [0x68f11c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f11cu))); y1=y1+v; }
L_005ae221:;
  // 0x5ae221: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5ae225: mov eax, dword ptr [esp + 0x64]
  eax=(uint32_t)(R32((uint32_t)(esp+0x64u)));
  // 0x5ae229: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ae22c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ae22d: lea ecx, [esp + 0x34]
  ecx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x5ae231: fmul dword ptr [esi + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x20u))); y1=y1*v; }
  // 0x5ae234: mov dword ptr [esp + 0x3c], edx
  W32((uint32_t)(esp+0x3cu),edx);
  // 0x5ae238: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ae239: lea edx, [esp + 0x28]
  edx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x5ae23d: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x5ae241: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5ae242: mov dword ptr [esp + 0x48], 0x3f800000
  W32((uint32_t)(esp+0x48u),0x3f800000u);
  // 0x5ae24a: call 0x62ade0
  esp-=4; W32(esp,0x5ae24fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ae24f: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5ae250: lea eax, [esp + 0x24]
  eax=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x5ae254: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ae255: lea ecx, [esp + 0x28]
  ecx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x5ae259: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ae25a: call 0x6780d0
  esp-=4; W32(esp,0x5ae25fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006780d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ae25f: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x5ae263: fsub dword ptr [0x68e6dc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6dcu))); y1=y1-v; }
  // 0x5ae269: mov dword ptr [edi], 0x5e
  W32((uint32_t)(edi),0x5eu);
  // 0x5ae26f: mov dword ptr [edi + 4], 0
  W32((uint32_t)(edi+0x4u),0x0u);
  // 0x5ae276: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ae279: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x5ae27d: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x5ae281: fsub dword ptr [0x68e6dc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6dcu))); y1=y1-v; }
  // 0x5ae287: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x5ae28b: fld dword ptr [esi + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x1cu))));
  // 0x5ae28e: fmul dword ptr [0x68eac4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eac4u))); y1=y1*v; }
  // 0x5ae294: call 0x662c40
  esp-=4; W32(esp,0x5ae299u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ae299: mov dword ptr [edi + 0x10], eax
  W32((uint32_t)(edi+0x10u),eax);
  // 0x5ae29c: fld dword ptr [esi + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x1cu))));
  // 0x5ae29f: fmul dword ptr [0x697818]
  { double v=(double)rt_f32(R32((uint32_t)(0x697818u))); y1=y1*v; }
  // 0x5ae2a5: call 0x662c40
  esp-=4; W32(esp,0x5ae2aau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ae2aa: mov dword ptr [edi + 0x14], eax
  W32((uint32_t)(edi+0x14u),eax);
  // 0x5ae2ad: fld dword ptr [esi + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x1cu))));
  // 0x5ae2b0: fmul dword ptr [0x68eac4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eac4u))); y1=y1*v; }
  // 0x5ae2b6: call 0x662c40
  esp-=4; W32(esp,0x5ae2bbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ae2bb: mov dword ptr [edi + 0x18], eax
  W32((uint32_t)(edi+0x18u),eax);
  // 0x5ae2be: movzx edx, byte ptr [esi + 0x1a]
  edx=(uint32_t)(R8((uint32_t)(esi+0x1au)));
  // 0x5ae2c2: mov dword ptr [edi + 0x1c], edx
  W32((uint32_t)(edi+0x1cu),edx);
  // 0x5ae2c5: movsx eax, word ptr [esi + 0x18]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0x18u)));
  // 0x5ae2c9: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ae2cc: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5ae2cd: ja 0x5ae2fa
  if ((fa>fb)) goto L_005ae2fa;
  // 0x5ae2cf: jmp dword ptr [eax*4 + 0x5ae3c8]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5ae3c8u)); switch (t) { case 0x5ae2d6u: goto L_005ae2d6; case 0x5ae2deu: goto L_005ae2de; case 0x5ae2ecu: goto L_005ae2ec; case 0x5ae2fau: goto L_005ae2fa; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_005ae2d6:;
  // 0x5ae2d6: fld dword ptr [0x697814]
  y1=((double)rt_f32(R32((uint32_t)(0x697814u))));
  // 0x5ae2dc: jmp 0x5ae300
  goto L_005ae300;
L_005ae2de:;
  // 0x5ae2de: fld dword ptr [0x697810]
  y1=((double)rt_f32(R32((uint32_t)(0x697810u))));
  // 0x5ae2e4: fld dword ptr [0x69780c]
  y2=((double)rt_f32(R32((uint32_t)(0x69780cu))));
  // 0x5ae2ea: jmp 0x5ae306
  goto L_005ae306;
L_005ae2ec:;
  // 0x5ae2ec: fld dword ptr [0x697814]
  y1=((double)rt_f32(R32((uint32_t)(0x697814u))));
  // 0x5ae2f2: fld dword ptr [0x69780c]
  y2=((double)rt_f32(R32((uint32_t)(0x69780cu))));
  // 0x5ae2f8: jmp 0x5ae306
  goto L_005ae306;
L_005ae2fa:;
  // 0x5ae2fa: fld dword ptr [0x697810]
  y1=((double)rt_f32(R32((uint32_t)(0x697810u))));
L_005ae300:;
  // 0x5ae300: fld dword ptr [0x697808]
  y2=((double)rt_f32(R32((uint32_t)(0x697808u))));
L_005ae306:;
  // 0x5ae306: fld st(1)
  { double v=y1; y3=(v); }
  // 0x5ae308: mov eax, 0x3f800000
  eax=(uint32_t)(0x3f800000u);
  // 0x5ae30d: fstp dword ptr [edi + 0x20]
  W32((uint32_t)(edi+0x20u), rt_u32f((float)y3)); (void)0;
  // 0x5ae310: mov dword ptr [edi + 0x28], eax
  W32((uint32_t)(edi+0x28u),eax);
  // 0x5ae313: mov dword ptr [edi + 0x48], eax
  W32((uint32_t)(edi+0x48u),eax);
  // 0x5ae316: fst dword ptr [edi + 0x24]
  W32((uint32_t)(edi+0x24u), rt_u32f((float)y2));
  // 0x5ae319: lea esi, [edi + 0x30]
  esi=(uint32_t)((uint32_t)(edi+0x30u));
  // 0x5ae31c: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x5ae31e: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x5ae322: fadd dword ptr [0x697804]
  { double v=(double)rt_f32(R32((uint32_t)(0x697804u))); y2=y2+v; }
  // 0x5ae328: fstp dword ptr [edi + 0x40]
  W32((uint32_t)(edi+0x40u), rt_u32f((float)y2)); (void)0;
  // 0x5ae32b: fadd dword ptr [0x697804]
  { double v=(double)rt_f32(R32((uint32_t)(0x697804u))); y1=y1+v; }
  // 0x5ae331: fstp dword ptr [edi + 0x44]
  W32((uint32_t)(edi+0x44u), rt_u32f((float)y1)); (void)0;
  // 0x5ae334: call 0x5ade70
  esp-=4; W32(esp,0x5ae339u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ade70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ae339: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x5ae33d: fsub dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1-v; }
  // 0x5ae341: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y1=y1*v; }
  // 0x5ae347: call 0x662c40
  esp-=4; W32(esp,0x5ae34cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ae34c: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5ae350: fsub dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1-v; }
  // 0x5ae354: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x5ae356: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y1=y1*v; }
  // 0x5ae35c: call 0x662c40
  esp-=4; W32(esp,0x5ae361u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ae361: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x5ae365: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y1=y1*v; }
  // 0x5ae36b: mov dword ptr [edi + 0x34], eax
  W32((uint32_t)(edi+0x34u),eax);
  // 0x5ae36e: call 0x662c40
  esp-=4; W32(esp,0x5ae373u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ae373: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x5ae377: fadd dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=y1+v; }
  // 0x5ae37b: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5ae37d: mov dword ptr [edi + 0x38], esi
  W32((uint32_t)(edi+0x38u),esi);
  // 0x5ae380: mov dword ptr [edi + 0x3c], 0x8800
  W32((uint32_t)(edi+0x3cu),0x8800u);
  // 0x5ae387: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y1=y1*v; }
  // 0x5ae38d: call 0x662c40
  esp-=4; W32(esp,0x5ae392u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ae392: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x5ae396: fadd dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1+v; }
  // 0x5ae39a: mov dword ptr [edi + 0x50], eax
  W32((uint32_t)(edi+0x50u),eax);
  // 0x5ae39d: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y1=y1*v; }
  // 0x5ae3a3: call 0x662c40
  esp-=4; W32(esp,0x5ae3a8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ae3a8: mov dword ptr [edi + 0x58], esi
  W32((uint32_t)(edi+0x58u),esi);
  // 0x5ae3ab: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5ae3ac: mov dword ptr [edi + 0x54], eax
  W32((uint32_t)(edi+0x54u),eax);
  // 0x5ae3af: mov dword ptr [edi + 0x5c], 0x800
  W32((uint32_t)(edi+0x5cu),0x800u);
  // 0x5ae3b6: lea eax, [edi + 0x60]
  eax=(uint32_t)((uint32_t)(edi+0x60u));
  // 0x5ae3b9: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5ae3ba: add esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ae3bd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005ae3be:;
  // 0x5ae3be: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5ae3bf: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5ae3c1: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5ae3c2: add esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ae3c5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005ae3e0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ae3e0: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ae3e3: fld dword ptr [esi + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x14u))));
  // 0x5ae3e6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ae3e7: fmul dword ptr [0x697750]
  { double v=(double)rt_f32(R32((uint32_t)(0x697750u))); y1=y1*v; }
  // 0x5ae3ed: fadd dword ptr [esi + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x18u))); y1=y1+v; }
  // 0x5ae3f0: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5ae3f3: call 0x60bb60
  esp-=4; W32(esp,0x5ae3f8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ae3f8: mov eax, dword ptr [esi + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x5ae3fb: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x5ae3ff: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ae400: call 0x60bb60
  esp-=4; W32(esp,0x5ae405u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ae405: fmul dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); y1=y1*v; }
  // 0x5ae409: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ae40c: fmul dword ptr [0x68eff0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eff0u))); y1=y1*v; }
  // 0x5ae412: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x5ae416: fld dword ptr [esi + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x18u))));
  // 0x5ae419: fmul dword ptr [0x6900e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900e0u))); y1=y1*v; }
  // 0x5ae41f: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5ae422: call 0x60bb60
  esp-=4; W32(esp,0x5ae427u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ae427: fmul dword ptr [0x68eeb0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eeb0u))); y1=y1*v; }
  // 0x5ae42d: fadd dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y1=y1+v; }
  // 0x5ae431: fst dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1));
  // 0x5ae435: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y1)); (void)0;
  // 0x5ae437: fld dword ptr [esi + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x14u))));
  // 0x5ae43a: fmul dword ptr [0x697750]
  { double v=(double)rt_f32(R32((uint32_t)(0x697750u))); y1=y1*v; }
  // 0x5ae440: fadd dword ptr [esi + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x18u))); y1=y1+v; }
  // 0x5ae443: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5ae446: call 0x60bb60
  esp-=4; W32(esp,0x5ae44bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ae44b: mov ecx, dword ptr [esi + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x5ae44e: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x5ae452: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ae453: call 0x60bb70
  esp-=4; W32(esp,0x5ae458u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ae458: fmul dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=y1*v; }
  // 0x5ae45c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ae45f: fmul dword ptr [0x68eff0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eff0u))); y1=y1*v; }
  // 0x5ae465: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x5ae469: fld dword ptr [esi + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x18u))));
  // 0x5ae46c: fmul dword ptr [0x6900e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900e0u))); y1=y1*v; }
  // 0x5ae472: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5ae475: call 0x60bb70
  esp-=4; W32(esp,0x5ae47au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ae47a: fmul dword ptr [0x68eeb0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eeb0u))); y1=y1*v; }
  // 0x5ae480: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ae483: fadd dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y1=y1+v; }
  // 0x5ae487: fst dword ptr [edi + 8]
  W32((uint32_t)(edi+0x8u), rt_u32f((float)y1));
  // 0x5ae48a: fld st(0)
  { double v=y1; y2=(v); }
  // 0x5ae48c: fmulp st(1)
  y1=y1*y2; (void)0;
  // 0x5ae48e: fld dword ptr [esp]
  y2=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x5ae492: fmul dword ptr [esp]
  { double v=(double)rt_f32(R32((uint32_t)(esp))); y2=y2*v; }
  // 0x5ae496: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x5ae498: fsubr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=v-y1; }
  // 0x5ae49e: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x5ae4a4: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5ae4a6: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ae4a9: jp 0x5ae4b3
  if (pf) goto L_005ae4b3;
  // 0x5ae4ab: fstp st(0)
  y1=y1; (void)0;
  // 0x5ae4ad: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
L_005ae4b3:;
  // 0x5ae4b3: fsqrt 
  y1=sqrt(y1);
  // 0x5ae4b5: mov dword ptr [edi + 0xc], 0x3f800000
  W32((uint32_t)(edi+0xcu),0x3f800000u);
  // 0x5ae4bc: fstp dword ptr [edi + 4]
  W32((uint32_t)(edi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x5ae4bf: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ae4c2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005ae4d0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ae4d0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5ae4d1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x5ae4d3: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x5ae4d6: sub esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ae4d9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5ae4da: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ae4db: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ae4dc: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5ae4de: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x5ae4e0: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5ae4e2: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5ae4e4: call 0x5f65d0
  esp-=4; W32(esp,0x5ae4e9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f65d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ae4e9: mov esi, dword ptr [eax]
  esi=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5ae4eb: mov dword ptr [esi], 1
  W32((uint32_t)(esi),0x1u);
  // 0x5ae4f1: mov dword ptr [esi + 4], 0x20000000
  W32((uint32_t)(esi+0x4u),0x20000000u);
  // 0x5ae4f8: mov dword ptr [esi + 8], 0xeeeeee
  W32((uint32_t)(esi+0x8u),0xeeeeeeu);
  // 0x5ae4ff: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5ae501: mov dword ptr [esi + 0xc], edi
  W32((uint32_t)(esi+0xcu),edi);
  // 0x5ae504: mov dword ptr [esi + 0x10], 0xff001fff
  W32((uint32_t)(esi+0x10u),0xff001fffu);
  // 0x5ae50b: mov dword ptr [esi + 0x14], 1
  W32((uint32_t)(esi+0x14u),0x1u);
  // 0x5ae512: mov dword ptr [esi + 0x18], 8
  W32((uint32_t)(esi+0x18u),0x8u);
  // 0x5ae519: mov dword ptr [esi + 0x1c], edi
  W32((uint32_t)(esi+0x1cu),edi);
  // 0x5ae51c: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5ae51f: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5ae522: mov dword ptr [esi], 0x44
  W32((uint32_t)(esi),0x44u);
  // 0x5ae528: mov dword ptr [esi + 4], 0x40
  W32((uint32_t)(esi+0x4u),0x40u);
  // 0x5ae52f: mov dword ptr [esi + 8], 0x42
  W32((uint32_t)(esi+0x8u),0x42u);
  // 0x5ae536: mov dword ptr [esi + 0xc], edi
  W32((uint32_t)(esi+0xcu),edi);
  // 0x5ae539: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5ae53c: mov dword ptr [esp + 0x38], eax
  W32((uint32_t)(esp+0x38u),eax);
  // 0x5ae540: lea eax, [ebx + 0x6794]
  eax=(uint32_t)((uint32_t)(ebx+0x6794u));
  // 0x5ae546: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x5ae54a: mov dword ptr [esp + 0x34], esi
  W32((uint32_t)(esp+0x34u),esi);
  // 0x5ae54e: mov dword ptr [esi], 0x8000
  W32((uint32_t)(esi),0x8000u);
  // 0x5ae554: mov dword ptr [esi + 4], 0x302e4000
  W32((uint32_t)(esi+0x4u),0x302e4000u);
  // 0x5ae55b: mov dword ptr [esi + 8], 0x421
  W32((uint32_t)(esi+0x8u),0x421u);
  // 0x5ae562: mov dword ptr [esi + 0xc], edi
  W32((uint32_t)(esi+0xcu),edi);
  // 0x5ae565: mov eax, 0xffff92e8
  eax=(uint32_t)(0xffff92e8u);
  // 0x5ae56a: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ae56d: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5ae570: sub eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ae572: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x5ae576: mov dword ptr [esp + 0x24], 0xd
  W32((uint32_t)(esp+0x24u),0xdu);
  // 0x5ae57e: mov dword ptr [esp + 0x14], edi
  W32((uint32_t)(esp+0x14u),edi);
  // 0x5ae582: mov dword ptr [esp + 0x10], 6
  W32((uint32_t)(esp+0x10u),0x6u);
  // 0x5ae58a: jmp 0x5ae5a0
  goto L_005ae5a0;
L_005ae58c:;
  // 0x5ae58c: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5ae58e: mov dword ptr [esp + 0x14], edi
  W32((uint32_t)(esp+0x14u),edi);
  // 0x5ae592: mov dword ptr [esp + 0x10], 6
  W32((uint32_t)(esp+0x10u),0x6u);
  // 0x5ae59a: jmp 0x5ae5a0
  goto L_005ae5a0;
L_005ae59c:;
  // 0x5ae59c: mov edi, dword ptr [esp + 0x14]
  edi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
L_005ae5a0:;
  // 0x5ae5a0: mov ebx, dword ptr [esp + 0x18]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5ae5a4: add ebx, 0x584
  { uint32_t a=ebx, b=0x584u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5ae5aa: mov dword ptr [esp + 0x20], 2
  W32((uint32_t)(esp+0x20u),0x2u);
  // 0x5ae5b2: jmp 0x5ae5b8
  goto L_005ae5b8;
L_005ae5b4:;
  // 0x5ae5b4: mov edi, dword ptr [esp + 0x14]
  edi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
L_005ae5b8:;
  // 0x5ae5b8: cmp edi, 0x20
  { uint32_t a=edi, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ae5bb: jne 0x5ae5c5
  if ((fa!=fb)) goto L_005ae5c5;
  // 0x5ae5bd: lea edi, [ebx - 0x584]
  edi=(uint32_t)((uint32_t)(ebx+0xfffffa7cu));
  // 0x5ae5c3: jmp 0x5ae5d6
  goto L_005ae5d6;
L_005ae5c5:;
  // 0x5ae5c5: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5ae5c9: imul edi, edi, 0x2c
  { int64_t p=(int64_t)(int32_t)edi*(int32_t)0x2cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edi=(uint32_t)(r); }
  // 0x5ae5cc: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5ae5d0: add edi, edx
  { uint32_t a=edi, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5ae5d2: add edi, ecx
  { uint32_t a=edi, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5ae5d4: add edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
L_005ae5d6:;
  // 0x5ae5d6: fld dword ptr [ebx]
  y1=((double)rt_f32(R32((uint32_t)(ebx))));
  // 0x5ae5d8: call 0x662c40
  esp-=4; W32(esp,0x5ae5ddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ae5dd: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x5ae5df: fld dword ptr [ebx]
  y1=((double)rt_f32(R32((uint32_t)(ebx))));
  // 0x5ae5e1: call 0x662c40
  esp-=4; W32(esp,0x5ae5e6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ae5e6: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x5ae5e9: fld dword ptr [ebx]
  y1=((double)rt_f32(R32((uint32_t)(ebx))));
  // 0x5ae5eb: call 0x662c40
  esp-=4; W32(esp,0x5ae5f0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ae5f0: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x5ae5f3: fld dword ptr [ebx - 4]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0xfffffffcu))));
  // 0x5ae5f6: call 0x662c40
  esp-=4; W32(esp,0x5ae5fbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ae5fb: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
  // 0x5ae5fe: mov ecx, dword ptr [edi + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x24u)));
  // 0x5ae601: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5ae604: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5ae607: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
  // 0x5ae609: mov edx, dword ptr [edi + 0x28]
  edx=(uint32_t)(R32((uint32_t)(edi+0x28u)));
  // 0x5ae60c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ae60d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ae60e: lea ecx, [esp + 0x38]
  ecx=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x5ae612: mov dword ptr [esi + 4], edx
  W32((uint32_t)(esi+0x4u),edx);
  // 0x5ae615: mov dword ptr [esi + 8], 0x3f800000
  W32((uint32_t)(esi+0x8u),0x3f800000u);
  // 0x5ae61c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ae61d: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5ae620: call 0x62ade0
  esp-=4; W32(esp,0x5ae625u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ae625: fld dword ptr [esp + 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  // 0x5ae629: fcomp dword ptr [0x68f10c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f10cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x5ae62f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5ae631: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ae634: jnp 0x5ae647
  if (!pf) goto L_005ae647;
  // 0x5ae636: fld dword ptr [esp + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x5ae63a: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5ae640: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5ae642: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ae645: jp 0x5ae64c
  if (pf) goto L_005ae64c;
L_005ae647:;
  // 0x5ae647: or dword ptr [esp + 0x10], 1
  { uint32_t r=R32((uint32_t)(esp+0x10u))|0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esp+0x10u),r); }
L_005ae64c:;
  // 0x5ae64c: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x5ae652: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ae653: fdiv dword ptr [esp + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x40u))); y1=y1/v; }
  // 0x5ae657: lea edx, [esp + 0x34]
  edx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x5ae65b: lea eax, [esp + 0x34]
  eax=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x5ae65f: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5ae662: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5ae663: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ae664: call 0x6780d0
  esp-=4; W32(esp,0x5ae669u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006780d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ae669: fld dword ptr [esp + 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  // 0x5ae66d: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5ae673: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ae676: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5ae678: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ae67b: jnp 0x5ae6b0
  if (!pf) goto L_005ae6b0;
  // 0x5ae67d: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x5ae681: fcomp dword ptr [0x691db0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691db0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5ae687: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5ae689: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ae68c: je 0x5ae6b0
  if ((fr==0)) goto L_005ae6b0;
  // 0x5ae68e: fld dword ptr [esp + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x5ae692: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5ae698: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5ae69a: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ae69d: jnp 0x5ae6b0
  if (!pf) goto L_005ae6b0;
  // 0x5ae69f: fld dword ptr [esp + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x5ae6a3: fcomp dword ptr [0x691db0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691db0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5ae6a9: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5ae6ab: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ae6ae: jne 0x5ae6b5
  if ((fr!=0)) goto L_005ae6b5;
L_005ae6b0:;
  // 0x5ae6b0: or dword ptr [esp + 0x10], 1
  { uint32_t r=R32((uint32_t)(esp+0x10u))|0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esp+0x10u),r); }
L_005ae6b5:;
  // 0x5ae6b5: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x5ae6b9: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y1=y1*v; }
  // 0x5ae6bf: fld dword ptr [esp + 0x34]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x5ae6c3: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y2=y2*v; }
  // 0x5ae6c9: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)y2)); (void)0;
  // 0x5ae6cd: fld dword ptr [esp + 0x38]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x5ae6d1: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y2=y2*v; }
  // 0x5ae6d7: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)y2)); (void)0;
  // 0x5ae6db: fld dword ptr [esp + 0x3c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  // 0x5ae6df: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y2=y2*v; }
  // 0x5ae6e5: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)y2)); (void)0;
  // 0x5ae6e9: call 0x662c40
  esp-=4; W32(esp,0x5ae6eeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ae6ee: fld dword ptr [esp + 0x44]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x5ae6f2: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x5ae6f4: call 0x662c40
  esp-=4; W32(esp,0x5ae6f9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ae6f9: fld dword ptr [esp + 0x48]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x48u))));
  // 0x5ae6fd: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x5ae700: call 0x662c40
  esp-=4; W32(esp,0x5ae705u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ae705: fld dword ptr [esp + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4cu))));
  // 0x5ae709: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x5ae70c: call 0x662c40
  esp-=4; W32(esp,0x5ae711u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ae711: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
  // 0x5ae714: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5ae718: mov cl, al
  ecx=(ecx&0xffffff00u)|((uint32_t)((eax&0xffu))&0xffu);
  // 0x5ae71a: and cl, 7
  { uint32_t r=(ecx&0xffu)&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5ae71d: neg cl
  { uint32_t a=(ecx&0xffu); uint32_t r=(0u-a)&0xffu; cf=(a!=0); of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5ae71f: sbb ecx, ecx
  { uint32_t a=ecx, b=ecx; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5ae721: and ecx, 0x8000
  { uint32_t r=ecx&0x8000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5ae727: shl eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5ae729: add ecx, 0x800
  { uint32_t a=ecx, b=0x800u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5ae72f: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x5ae733: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5ae737: mov dword ptr [esi + 0xc], ecx
  W32((uint32_t)(esi+0xcu),ecx);
  // 0x5ae73a: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5ae73d: add ebx, 0x59c
  { uint32_t a=ebx, b=0x59cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5ae743: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ae744: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x5ae748: jne 0x5ae5b4
  if (!zf) goto L_005ae5b4;
  // 0x5ae74e: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5ae752: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ae753: cmp eax, 0x20
  { uint32_t a=eax, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ae756: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x5ae75a: jle 0x5ae59c
  if (((int32_t)fa<=(int32_t)fb)) goto L_005ae59c;
  // 0x5ae760: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5ae764: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5ae768: mov eax, 0x59c
  eax=(uint32_t)(0x59cu);
  // 0x5ae76d: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5ae76f: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5ae771: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5ae775: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ae776: mov dword ptr [esp + 0x1c], edx
  W32((uint32_t)(esp+0x1cu),edx);
  // 0x5ae77a: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x5ae77e: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x5ae782: jne 0x5ae58c
  if (!zf) goto L_005ae58c;
  // 0x5ae788: mov edi, dword ptr [esp + 0x28]
  edi=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5ae78c: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x5ae78e: sub ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5ae790: sar ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5ae793: mov eax, 0x55555556
  eax=(uint32_t)(0x55555556u);
  // 0x5ae798: imul ecx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ecx; eax=(uint32_t)p; edx=(uint32_t)((uint64_t)p>>32); cf=of=(p!=(int32_t)eax); }
  // 0x5ae79a: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x5ae79c: shr ecx, 0x1f
  { uint32_t n=0x1fu, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5ae79f: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x5ae7a1: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ae7a3: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5ae7a5: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5ae7a6: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5ae7a8: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5ae7ab: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ae7ad: mov edx, dword ptr [esp + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x5ae7b1: mov dword ptr [edi], ecx
  W32((uint32_t)(edi),ecx);
  // 0x5ae7b3: mov dword ptr [edi + 4], eax
  W32((uint32_t)(edi+0x4u),eax);
  // 0x5ae7b6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5ae7b7: mov dword ptr [edx], esi
  W32((uint32_t)(edx),esi);
  // 0x5ae7b9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5ae7ba: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5ae7bb: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5ae7bd: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5ae7be: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}
