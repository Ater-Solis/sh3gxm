#include "x86rt.h"
#include "x86_funcs.h"

void F_0044bdd0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x44bdd0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x44bdd4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x44bdd5: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x44bdd7: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x44bdd9: sub ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x44bddb: mov byte ptr [0x81fab5], al
  W8((uint32_t)(0x81fab5u),(eax&0xffu));
  // 0x44bde0: mov byte ptr [0x81fab4], al
  W8((uint32_t)(0x81fab4u),(eax&0xffu));
  // 0x44bde5: je 0x44be34
  if ((fa==fb)) goto L_0044be34;
  // 0x44bde7: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x44bde8: je 0x44be1c
  if (zf) goto L_0044be1c;
  // 0x44bdea: sub ecx, 2
  { uint32_t a=ecx, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x44bded: je 0x44be02
  if ((fa==fb)) goto L_0044be02;
  // 0x44bdef: call 0x44b9c0
  esp-=4; W32(esp,0x44bdf4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0044b9c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44bdf4: mov dword ptr [0x81fab0], esi
  W32((uint32_t)(0x81fab0u),esi);
  // 0x44bdfa: mov dword ptr [0x7f78a8], esi
  W32((uint32_t)(0x7f78a8u),esi);
  // 0x44be00: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x44be01: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0044be02:;
  // 0x44be02: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x44be03: mov edi, 3
  edi=(uint32_t)(0x3u);
  // 0x44be08: call 0x44bc00
  esp-=4; W32(esp,0x44be0du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0044bc00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44be0d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x44be0e: mov dword ptr [0x81fab0], esi
  W32((uint32_t)(0x81fab0u),esi);
  // 0x44be14: mov dword ptr [0x7f78a8], esi
  W32((uint32_t)(0x7f78a8u),esi);
  // 0x44be1a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x44be1b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0044be1c:;
  // 0x44be1c: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x44be21: call 0x44b740
  esp-=4; W32(esp,0x44be26u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0044b740(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44be26: mov dword ptr [0x81fab0], esi
  W32((uint32_t)(0x81fab0u),esi);
  // 0x44be2c: mov dword ptr [0x7f78a8], esi
  W32((uint32_t)(0x7f78a8u),esi);
  // 0x44be32: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x44be33: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0044be34:;
  // 0x44be34: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44be36: call 0x44b4c0
  esp-=4; W32(esp,0x44be3bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0044b4c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44be3b: mov dword ptr [0x81fab0], esi
  W32((uint32_t)(0x81fab0u),esi);
  // 0x44be41: mov dword ptr [0x7f78a8], esi
  W32((uint32_t)(0x7f78a8u),esi);
  // 0x44be47: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x44be48: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0044bec0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x44bec0: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44bec3: push 0x437f0000
  { uint32_t v=0x437f0000u; esp-=4; W32(esp,v); }
  // 0x44bec8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x44beca: push 0x45ea6000
  { uint32_t v=0x45ea6000u; esp-=4; W32(esp,v); }
  // 0x44becf: push 0x453b8000
  { uint32_t v=0x453b8000u; esp-=4; W32(esp,v); }
  // 0x44bed4: call 0x43a8e0
  esp-=4; W32(esp,0x44bed9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043a8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44bed9: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44bedb: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x44bedf: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x44bee3: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x44bee7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44bee8: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x44beec: mov dword ptr [esp + 0x20], 0x3f800000
  W32((uint32_t)(esp+0x20u),0x3f800000u);
  // 0x44bef4: call 0x43a9b0
  esp-=4; W32(esp,0x44bef9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043a9b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44bef9: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x44befb: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x44beff: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x44bf03: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x44bf07: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44bf08: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
  // 0x44bf0c: call 0x43aa90
  esp-=4; W32(esp,0x44bf11u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043aa90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44bf11: mov ecx, 0x3e19999a
  ecx=(uint32_t)(0x3e19999au);
  // 0x44bf16: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x44bf1a: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x44bf1e: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x44bf22: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x44bf23: mov dword ptr [esp + 0x24], ecx
  W32((uint32_t)(esp+0x24u),ecx);
  // 0x44bf27: mov dword ptr [esp + 0x28], 0
  W32((uint32_t)(esp+0x28u),0x0u);
  // 0x44bf2f: call 0x43a7e0
  esp-=4; W32(esp,0x44bf34u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043a7e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44bf34: lea eax, [esp + 0x1c]
  eax=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x44bf38: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44bf39: call 0x43aab0
  esp-=4; W32(esp,0x44bf3eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043aab0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44bf3e: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x44bf42: call 0x662c40
  esp-=4; W32(esp,0x44bf47u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44bf47: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x44bf4b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44bf4c: call 0x662c40
  esp-=4; W32(esp,0x44bf51u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44bf51: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x44bf55: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44bf56: call 0x662c40
  esp-=4; W32(esp,0x44bf5bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44bf5b: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x44bf5f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44bf60: call 0x662c40
  esp-=4; W32(esp,0x44bf65u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44bf65: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44bf66: call 0x445c00
  esp-=4; W32(esp,0x44bf6bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00445c00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44bf6b: lea ecx, [esp + 0x30]
  ecx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x44bf6f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44bf70: call 0x43a9d0
  esp-=4; W32(esp,0x44bf75u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043a9d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44bf75: add esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44bf78: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0044bf80(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x44bf80: sub esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44bf83: mov eax, dword ptr [0x6b2940]
  eax=(uint32_t)(R32((uint32_t)(0x6b2940u)));
  // 0x44bf88: mov dword ptr [esp + 8], eax
  W32((uint32_t)(esp+0x8u),eax);
  // 0x44bf8c: lea ecx, [esp + 8]
  ecx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x44bf90: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x44bf94: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44bf95: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x44bf99: mov dword ptr [esp + 0x18], 0x3f800000
  W32((uint32_t)(esp+0x18u),0x3f800000u);
  // 0x44bfa1: call 0x43a9b0
  esp-=4; W32(esp,0x44bfa6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043a9b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44bfa6: mov edx, dword ptr [0x6b2940]
  edx=(uint32_t)(R32((uint32_t)(0x6b2940u)));
  // 0x44bfac: mov dword ptr [esp + 0xc], edx
  W32((uint32_t)(esp+0xcu),edx);
  // 0x44bfb0: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x44bfb4: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x44bfb8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44bfb9: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x44bfbd: call 0x43aa90
  esp-=4; W32(esp,0x44bfc2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043aa90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44bfc2: mov ecx, 0x3f266666
  ecx=(uint32_t)(0x3f266666u);
  // 0x44bfc7: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x44bfcb: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x44bfcf: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x44bfd3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x44bfd4: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x44bfd8: mov dword ptr [esp + 0x20], 0
  W32((uint32_t)(esp+0x20u),0x0u);
  // 0x44bfe0: call 0x43a7e0
  esp-=4; W32(esp,0x44bfe5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043a7e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44bfe5: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x44bfe9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44bfea: call 0x43aab0
  esp-=4; W32(esp,0x44bfefu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043aab0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44bfef: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x44bff3: call 0x662c40
  esp-=4; W32(esp,0x44bff8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44bff8: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x44bffc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44bffd: call 0x662c40
  esp-=4; W32(esp,0x44c002u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44c002: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x44c006: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44c007: call 0x662c40
  esp-=4; W32(esp,0x44c00cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44c00c: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x44c010: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44c011: call 0x662c40
  esp-=4; W32(esp,0x44c016u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44c016: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44c017: call 0x445c00
  esp-=4; W32(esp,0x44c01cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00445c00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44c01c: lea ecx, [esp + 0x28]
  ecx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x44c020: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44c021: call 0x43a9d0
  esp-=4; W32(esp,0x44c026u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043a9d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44c026: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x44c028: call 0x465280
  esp-=4; W32(esp,0x44c02du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00465280(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44c02d: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44c030: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x44c032: je 0x44c11f
  if ((fr==0)) goto L_0044c11f;
  // 0x44c038: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x44c039: call 0x46a630
  esp-=4; W32(esp,0x44c03eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046a630(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44c03e: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x44c040: push 0x6b2944
  { uint32_t v=0x6b2944u; esp-=4; W32(esp,v); }
  // 0x44c045: push 0x6b2954
  { uint32_t v=0x6b2954u; esp-=4; W32(esp,v); }
  // 0x44c04a: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x44c04c: call 0x441e20
  esp-=4; W32(esp,0x44c051u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00441e20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44c051: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x44c054: mov eax, dword ptr [0x6b2938]
  eax=(uint32_t)(R32((uint32_t)(0x6b2938u)));
  // 0x44c059: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x44c05a: push 0x453b8000
  { uint32_t v=0x453b8000u; esp-=4; W32(esp,v); }
  // 0x44c05f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44c060: push 0xc4b54000
  { uint32_t v=0xc4b54000u; esp-=4; W32(esp,v); }
  // 0x44c065: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x44c067: call 0x43cc60
  esp-=4; W32(esp,0x44c06cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043cc60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x44c06c: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x44c070: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x44c073: mov edx, dword ptr [0x6b293c]
  edx=(uint32_t)(R32((uint32_t)(0x6b293cu)));
  // 0x44c079: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44c07a: push 0x45dac000
  { uint32_t v=0x45dac000u; esp-=4; W32(esp,v); }
  // 0x44c07f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x44c080: push 0xc4b54000
  { uint32_t v=0xc4b54000u; esp-=4; W32(esp,v); }
  // 0x44c085: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x44c087: call 0x43cc60
  esp-=4; W32(esp,0x44c08cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043cc60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x44c08c: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x44c090: mov eax, dword ptr [esp + 0x38]
  eax=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x44c094: mov ecx, dword ptr [esp + 0x3c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x44c098: push 0x436b0000
  { uint32_t v=0x436b0000u; esp-=4; W32(esp,v); }
  // 0x44c09d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x44c09f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44c0a0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44c0a1: call 0x43a8e0
  esp-=4; W32(esp,0x44c0a6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043a8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44c0a6: add esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44c0a9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x44c0ab: call 0x42ba20
  esp-=4; W32(esp,0x44c0b0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0042ba20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44c0b0: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44c0b3: call 0x426e20
  esp-=4; W32(esp,0x44c0b8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00426e20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44c0b8: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44c0bb: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x44c0bc: mov eax, 0xb4
  eax=(uint32_t)(0xb4u);
  // 0x44c0c1: ja 0x44c0d3
  if ((fa>fb)) goto L_0044c0d3;
  // 0x44c0c3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44c0c4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44c0c5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44c0c6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44c0c7: call 0x476770
  esp-=4; W32(esp,0x44c0ccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00476770(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44c0cc: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44c0cf: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44c0d2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0044c0d3:;
  // 0x44c0d3: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x44c0d7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x44c0d8: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x44c0dc: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x44c0e0: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x44c0e4: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x44c0e8: call 0x426060
  esp-=4; W32(esp,0x44c0edu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00426060(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44c0ed: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x44c0f1: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x44c0f5: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x44c0f9: shr eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x44c0fb: add al, 0x5a
  { uint32_t a=(eax&0xffu), b=0x5au; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x44c0fd: shr ecx, 1
  { uint32_t n=0x1u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x44c0ff: shr edx, 1
  { uint32_t n=0x1u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x44c101: add cl, 0x5a
  { uint32_t a=(ecx&0xffu), b=0x5au; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x44c104: add dl, 0x5a
  { uint32_t a=(edx&0xffu), b=0x5au; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(edx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x44c107: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44c108: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x44c10c: shr eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x44c10e: add al, 0x5a
  { uint32_t a=(eax&0xffu), b=0x5au; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x44c110: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44c111: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x44c112: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44c113: call 0x476770
  esp-=4; W32(esp,0x44c118u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00476770(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44c118: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44c11b: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44c11e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0044c11f:;
  // 0x44c11f: mov ecx, dword ptr [0x6b293c]
  ecx=(uint32_t)(R32((uint32_t)(0x6b293cu)));
  // 0x44c125: mov edx, dword ptr [0x6b2938]
  edx=(uint32_t)(R32((uint32_t)(0x6b2938u)));
  // 0x44c12b: push 0x436b0000
  { uint32_t v=0x436b0000u; esp-=4; W32(esp,v); }
  // 0x44c130: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x44c132: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44c133: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x44c134: call 0x43a8e0
  esp-=4; W32(esp,0x44c139u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043a8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44c139: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44c13c: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44c13f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0044c000(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x44c000: and dword ptr [eax], eax
  { uint32_t r=R32((uint32_t)(eax))&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax),r); }
  // 0x44c002: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x44c006: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44c007: call 0x662c40
  esp-=4; W32(esp,0x44c00cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44c00c: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x44c010: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44c011: call 0x662c40
  esp-=4; W32(esp,0x44c016u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44c016: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44c017: call 0x445c00
  esp-=4; W32(esp,0x44c01cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00445c00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44c01c: lea ecx, [esp + 0x28]
  ecx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x44c020: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44c021: call 0x43a9d0
  esp-=4; W32(esp,0x44c026u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043a9d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44c026: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x44c028: call 0x465280
  esp-=4; W32(esp,0x44c02du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00465280(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44c02d: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44c030: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x44c032: je 0x44c11f
  if ((fr==0)) goto L_0044c11f;
  // 0x44c038: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x44c039: call 0x46a630
  esp-=4; W32(esp,0x44c03eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046a630(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44c03e: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x44c040: push 0x6b2944
  { uint32_t v=0x6b2944u; esp-=4; W32(esp,v); }
  // 0x44c045: push 0x6b2954
  { uint32_t v=0x6b2954u; esp-=4; W32(esp,v); }
  // 0x44c04a: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x44c04c: call 0x441e20
  esp-=4; W32(esp,0x44c051u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00441e20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44c051: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x44c054: mov eax, dword ptr [0x6b2938]
  eax=(uint32_t)(R32((uint32_t)(0x6b2938u)));
  // 0x44c059: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x44c05a: push 0x453b8000
  { uint32_t v=0x453b8000u; esp-=4; W32(esp,v); }
  // 0x44c05f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44c060: push 0xc4b54000
  { uint32_t v=0xc4b54000u; esp-=4; W32(esp,v); }
  // 0x44c065: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x44c067: call 0x43cc60
  esp-=4; W32(esp,0x44c06cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043cc60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x44c06c: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x44c070: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x44c073: mov edx, dword ptr [0x6b293c]
  edx=(uint32_t)(R32((uint32_t)(0x6b293cu)));
  // 0x44c079: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44c07a: push 0x45dac000
  { uint32_t v=0x45dac000u; esp-=4; W32(esp,v); }
  // 0x44c07f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x44c080: push 0xc4b54000
  { uint32_t v=0xc4b54000u; esp-=4; W32(esp,v); }
  // 0x44c085: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x44c087: call 0x43cc60
  esp-=4; W32(esp,0x44c08cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043cc60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x44c08c: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x44c090: mov eax, dword ptr [esp + 0x38]
  eax=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x44c094: mov ecx, dword ptr [esp + 0x3c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x44c098: push 0x436b0000
  { uint32_t v=0x436b0000u; esp-=4; W32(esp,v); }
  // 0x44c09d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x44c09f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44c0a0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44c0a1: call 0x43a8e0
  esp-=4; W32(esp,0x44c0a6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043a8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44c0a6: add esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44c0a9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x44c0ab: call 0x42ba20
  esp-=4; W32(esp,0x44c0b0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0042ba20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44c0b0: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44c0b3: call 0x426e20
  esp-=4; W32(esp,0x44c0b8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00426e20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44c0b8: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44c0bb: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x44c0bc: mov eax, 0xb4
  eax=(uint32_t)(0xb4u);
  // 0x44c0c1: ja 0x44c0d3
  if ((fa>fb)) goto L_0044c0d3;
  // 0x44c0c3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44c0c4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44c0c5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44c0c6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44c0c7: call 0x476770
  esp-=4; W32(esp,0x44c0ccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00476770(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44c0cc: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44c0cf: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44c0d2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0044c0d3:;
  // 0x44c0d3: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x44c0d7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x44c0d8: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x44c0dc: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x44c0e0: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x44c0e4: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x44c0e8: call 0x426060
  esp-=4; W32(esp,0x44c0edu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00426060(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44c0ed: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x44c0f1: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x44c0f5: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x44c0f9: shr eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x44c0fb: add al, 0x5a
  { uint32_t a=(eax&0xffu), b=0x5au; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x44c0fd: shr ecx, 1
  { uint32_t n=0x1u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x44c0ff: shr edx, 1
  { uint32_t n=0x1u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x44c101: add cl, 0x5a
  { uint32_t a=(ecx&0xffu), b=0x5au; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x44c104: add dl, 0x5a
  { uint32_t a=(edx&0xffu), b=0x5au; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(edx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x44c107: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44c108: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x44c10c: shr eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x44c10e: add al, 0x5a
  { uint32_t a=(eax&0xffu), b=0x5au; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x44c110: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44c111: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x44c112: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44c113: call 0x476770
  esp-=4; W32(esp,0x44c118u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00476770(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44c118: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44c11b: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44c11e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0044c11f:;
  // 0x44c11f: mov ecx, dword ptr [0x6b293c]
  ecx=(uint32_t)(R32((uint32_t)(0x6b293cu)));
  // 0x44c125: mov edx, dword ptr [0x6b2938]
  edx=(uint32_t)(R32((uint32_t)(0x6b2938u)));
  // 0x44c12b: push 0x436b0000
  { uint32_t v=0x436b0000u; esp-=4; W32(esp,v); }
  // 0x44c130: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x44c132: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44c133: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x44c134: call 0x43a8e0
  esp-=4; W32(esp,0x44c139u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043a8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44c139: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44c13c: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44c13f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0044c420(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x44c420: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x44c421: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x44c423: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44c424: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x44c425: call 0x62a5f0
  esp-=4; W32(esp,0x44c42au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44c42a: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x44c42e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44c42f: lea edx, [esi + 0x10]
  edx=(uint32_t)((uint32_t)(esi+0x10u));
  // 0x44c432: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x44c433: call 0x62a5f0
  esp-=4; W32(esp,0x44c438u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44c438: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x44c43c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44c43d: lea ecx, [esi + 0x20]
  ecx=(uint32_t)((uint32_t)(esi+0x20u));
  // 0x44c440: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44c441: call 0x62a5f0
  esp-=4; W32(esp,0x44c446u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44c446: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x44c447: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x44c448: call 0x62b1e5
  esp-=4; W32(esp,0x44c44du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062b1e5(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44c44d: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x44c451: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x44c452: add esi, 0x30
  { uint32_t a=esi, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44c455: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x44c456: call 0x678050
  esp-=4; W32(esp,0x44c45bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44c45b: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44c45e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x44c45f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0044c460(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x44c460: lea eax, [edi + 0xa0]
  eax=(uint32_t)((uint32_t)(edi+0xa0u));
  // 0x44c466: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x44c467: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44c468: call 0x457150
  esp-=4; W32(esp,0x44c46du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00457150(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44c46d: lea ecx, [edi + 0x90]
  ecx=(uint32_t)((uint32_t)(edi+0x90u));
  // 0x44c473: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44c474: call 0x457170
  esp-=4; W32(esp,0x44c479u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00457170(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44c479: lea esi, [edi + 0x80]
  esi=(uint32_t)((uint32_t)(edi+0x80u));
  // 0x44c47f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x44c480: call 0x4570f0
  esp-=4; W32(esp,0x44c485u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004570f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44c485: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x44c487: fmul dword ptr [0x68efa0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efa0u))); y1=y1*v; }
  // 0x44c48d: lea edx, [edi + 0xb0]
  edx=(uint32_t)((uint32_t)(edi+0xb0u));
  // 0x44c493: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x44c494: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x44c496: fld dword ptr [esi + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x44c499: fmul dword ptr [0x68efa0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efa0u))); y1=y1*v; }
  // 0x44c49f: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x44c4a2: fld dword ptr [esi + 8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x44c4a5: fmul dword ptr [0x68efa0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efa0u))); y1=y1*v; }
  // 0x44c4ab: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x44c4ae: fld dword ptr [esi + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xcu))));
  // 0x44c4b1: fmul dword ptr [0x68efa0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efa0u))); y1=y1*v; }
  // 0x44c4b7: fstp dword ptr [esi + 0xc]
  W32((uint32_t)(esi+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x44c4ba: call 0x457130
  esp-=4; W32(esp,0x44c4bfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00457130(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44c4bf: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44c4c1: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44c4c4: mov dword ptr [edi + 0xac], 0x42fe0000
  W32((uint32_t)(edi+0xacu),0x42fe0000u);
  // 0x44c4ce: mov dword ptr [edi + 0x9c], eax
  W32((uint32_t)(edi+0x9cu),eax);
  // 0x44c4d4: mov dword ptr [edi + 0x8c], eax
  W32((uint32_t)(edi+0x8cu),eax);
  // 0x44c4da: mov dword ptr [edi + 0xbc], eax
  W32((uint32_t)(edi+0xbcu),eax);
  // 0x44c4e0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x44c4e1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0044c4f0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x44c4f0: sub esp, 0xc4
  { uint32_t a=esp, b=0xc4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44c4f6: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x44c4f7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x44c4f8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x44c4f9: call 0x442c80
  esp-=4; W32(esp,0x44c4feu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00442c80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44c4fe: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x44c500: lea eax, [esp + 0x60]
  eax=(uint32_t)((uint32_t)(esp+0x60u));
  // 0x44c504: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44c505: lea ecx, [esp + 0x74]
  ecx=(uint32_t)((uint32_t)(esp+0x74u));
  // 0x44c509: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44c50a: call 0x441f90
  esp-=4; W32(esp,0x44c50fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00441f90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44c50f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44c512: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x44c514: jle 0x44c587
  if (((fr==0||((fr>>31)&1u)))) goto L_0044c587;
  // 0x44c516: mov edi, dword ptr [esp + 0xdc]
  edi=(uint32_t)(R32((uint32_t)(esp+0xdcu)));
  // 0x44c51d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x44c51e: lea ebx, [esp + 0x14]
  ebx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x44c522: lea esi, [esp + 0x7c]
  esi=(uint32_t)((uint32_t)(esp+0x7cu));
  // 0x44c526: add edi, 0x48
  { uint32_t a=edi, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x44c529: mov dword ptr [esp + 0x10], ebp
  W32((uint32_t)(esp+0x10u),ebp);
  // 0x44c52d: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_0044c530:;
  // 0x44c530: mov edx, dword ptr [esp + 0xdc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xdcu)));
  // 0x44c537: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x44c538: lea eax, [esi + 8]
  eax=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x44c53b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44c53c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x44c53d: call 0x62ade0
  esp-=4; W32(esp,0x44c542u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44c542: fld dword ptr [esi - 8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xfffffff8u))));
  // 0x44c545: fmul dword ptr [0x68efa0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efa0u))); y1=y1*v; }
  // 0x44c54b: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x44c54f: add ebx, 0x10
  { uint32_t a=ebx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x44c552: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x44c555: fstp dword ptr [edi - 0x18]
  W32((uint32_t)(edi+0xffffffe8u), rt_u32f((float)y1)); (void)0;
  // 0x44c558: add esi, 0x20
  { uint32_t a=esi, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44c55b: fld dword ptr [esi - 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xffffffdcu))));
  // 0x44c55e: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44c55f: fmul dword ptr [0x68efa0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efa0u))); y1=y1*v; }
  // 0x44c565: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x44c569: fstp dword ptr [edi - 0x14]
  W32((uint32_t)(edi+0xffffffecu), rt_u32f((float)y1)); (void)0;
  // 0x44c56c: fld dword ptr [esi - 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xffffffe0u))));
  // 0x44c56f: fmul dword ptr [0x68efa0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efa0u))); y1=y1*v; }
  // 0x44c575: fstp dword ptr [edi - 0x10]
  W32((uint32_t)(edi+0xfffffff0u), rt_u32f((float)y1)); (void)0;
  // 0x44c578: fld dword ptr [esi - 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xffffffe4u))));
  // 0x44c57b: fmul dword ptr [0x68efa0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efa0u))); y1=y1*v; }
  // 0x44c581: fstp dword ptr [edi - 0xc]
  W32((uint32_t)(edi+0xfffffff4u), rt_u32f((float)y1)); (void)0;
  // 0x44c584: jne 0x44c530
  if (!zf) goto L_0044c530;
  // 0x44c586: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_0044c587:;
  // 0x44c587: cmp ebp, 3
  { uint32_t a=ebp, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44c58a: mov esi, dword ptr [esp + 0xdc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xdcu)));
  // 0x44c591: jge 0x44c617
  if (((int32_t)fa>=(int32_t)fb)) goto L_0044c617;
  // 0x44c597: shl ebp, 4
  { uint32_t n=0x4u, a=ebp, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); } }
  // 0x44c59a: lea ecx, [esi + ebp + 0x48]
  ecx=(uint32_t)((uint32_t)(esi+ebp+0x48u));
  // 0x44c59e: mov eax, ebp
  eax=(uint32_t)(ebp);
L_0044c5a0:;
  // 0x44c5a0: fld dword ptr [esp + eax + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+eax+0x10u))));
  // 0x44c5a4: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x44c5a7: fmul dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); y1=y1*v; }
  // 0x44c5ad: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x44c5b0: cmp eax, 0x30
  { uint32_t a=eax, b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44c5b3: fstp dword ptr [ecx - 0x18]
  W32((uint32_t)(ecx+0xffffffe8u), rt_u32f((float)y1)); (void)0;
  // 0x44c5b6: fld dword ptr [esp + eax + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+eax+0x4u))));
  // 0x44c5ba: fmul dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); y1=y1*v; }
  // 0x44c5c0: fstp dword ptr [ecx - 0x14]
  W32((uint32_t)(ecx+0xffffffecu), rt_u32f((float)y1)); (void)0;
  // 0x44c5c3: fld dword ptr [esp + eax + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+eax+0x8u))));
  // 0x44c5c7: fmul dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); y1=y1*v; }
  // 0x44c5cd: fstp dword ptr [ecx - 0x10]
  W32((uint32_t)(ecx+0xfffffff0u), rt_u32f((float)y1)); (void)0;
  // 0x44c5d0: fld dword ptr [esp + eax + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+eax+0xcu))));
  // 0x44c5d4: fmul dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); y1=y1*v; }
  // 0x44c5da: fstp dword ptr [ecx - 0xc]
  W32((uint32_t)(ecx+0xfffffff4u), rt_u32f((float)y1)); (void)0;
  // 0x44c5dd: fld dword ptr [esp + eax]
  y1=((double)rt_f32(R32((uint32_t)(esp+eax))));
  // 0x44c5e1: fmul dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); y1=y1*v; }
  // 0x44c5e7: fstp dword ptr [esp + eax]
  W32((uint32_t)(esp+eax), rt_u32f((float)y1)); (void)0;
  // 0x44c5eb: fld dword ptr [esp + eax + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+eax+0x4u))));
  // 0x44c5ef: fmul dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); y1=y1*v; }
  // 0x44c5f5: fstp dword ptr [esp + eax + 4]
  W32((uint32_t)(esp+eax+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x44c5f9: fld dword ptr [esp + eax + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+eax+0x8u))));
  // 0x44c5fd: fmul dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); y1=y1*v; }
  // 0x44c603: fstp dword ptr [esp + eax + 8]
  W32((uint32_t)(esp+eax+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x44c607: fld dword ptr [esp + eax + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+eax+0xcu))));
  // 0x44c60b: fmul dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); y1=y1*v; }
  // 0x44c611: fstp dword ptr [esp + eax + 0xc]
  W32((uint32_t)(esp+eax+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x44c615: jl 0x44c5a0
  if (((int32_t)fa<(int32_t)fb)) goto L_0044c5a0;
L_0044c617:;
  // 0x44c617: lea ecx, [esp + 0x40]
  ecx=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x44c61b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44c61c: call 0x43a760
  esp-=4; W32(esp,0x44c621u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043a760(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44c621: mov edi, dword ptr [esp + 0xdc]
  edi=(uint32_t)(R32((uint32_t)(esp+0xdcu)));
  // 0x44c628: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44c62b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x44c62c: lea edx, [esp + 0x44]
  edx=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x44c630: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x44c631: lea eax, [esp + 0x48]
  eax=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x44c635: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44c636: mov dword ptr [esp + 0x58], 0
  W32((uint32_t)(esp+0x58u),0x0u);
  // 0x44c63e: call 0x62ade0
  esp-=4; W32(esp,0x44c643u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44c643: lea ecx, [esp + 0x50]
  ecx=(uint32_t)((uint32_t)(esp+0x50u));
  // 0x44c647: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44c648: call 0x43a720
  esp-=4; W32(esp,0x44c64du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043a720(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44c64d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44c650: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x44c651: lea edx, [esp + 0x54]
  edx=(uint32_t)((uint32_t)(esp+0x54u));
  // 0x44c655: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x44c656: lea eax, [esi + 0x70]
  eax=(uint32_t)((uint32_t)(esi+0x70u));
  // 0x44c659: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44c65a: mov dword ptr [esp + 0x68], 0x3f800000
  W32((uint32_t)(esp+0x68u),0x3f800000u);
  // 0x44c662: call 0x62ade0
  esp-=4; W32(esp,0x44c667u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44c667: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x44c66b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44c66c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x44c66d: call 0x62a5f0
  esp-=4; W32(esp,0x44c672u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44c672: lea edx, [esp + 0x20]
  edx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x44c676: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x44c677: lea eax, [esi + 0x10]
  eax=(uint32_t)((uint32_t)(esi+0x10u));
  // 0x44c67a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44c67b: call 0x62a5f0
  esp-=4; W32(esp,0x44c680u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44c680: lea ecx, [esp + 0x30]
  ecx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x44c684: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44c685: lea edx, [esi + 0x20]
  edx=(uint32_t)((uint32_t)(esi+0x20u));
  // 0x44c688: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x44c689: call 0x62a5f0
  esp-=4; W32(esp,0x44c68eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44c68e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x44c68f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x44c690: call 0x62b1e5
  esp-=4; W32(esp,0x44c695u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062b1e5(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44c695: lea eax, [esp + 0x40]
  eax=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x44c699: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44c69a: add esi, 0x30
  { uint32_t a=esi, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44c69d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x44c69e: call 0x678050
  esp-=4; W32(esp,0x44c6a3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44c6a3: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44c6a6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x44c6a7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x44c6a8: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x44c6a9: add esp, 0xc4
  { uint32_t a=esp, b=0xc4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44c6af: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0044c6b0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x44c6b0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x44c6b1: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x44c6b2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x44c6b3: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x44c6b5: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x44c6b7: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x44c6bb: lea eax, [edi + 6]
  eax=(uint32_t)((uint32_t)(edi+0x6u));
  // 0x44c6be: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44c6bf: shl eax, 6
  { uint32_t n=0x6u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x44c6c2: lea edx, [esi + 0x30]
  edx=(uint32_t)((uint32_t)(esi+0x30u));
  // 0x44c6c5: lea ebp, [eax + ebx]
  ebp=(uint32_t)((uint32_t)(eax+ebx));
  // 0x44c6c8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x44c6c9: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x44c6ca: mov dword ptr [esi + 0x3c], 0
  W32((uint32_t)(esi+0x3cu),0x0u);
  // 0x44c6d1: call 0x62ade0
  esp-=4; W32(esp,0x44c6d6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44c6d6: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x44c6d8: fmul dword ptr [0x68efa0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efa0u))); y1=y1*v; }
  // 0x44c6de: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x44c6e2: shl edi, 6
  { uint32_t n=0x6u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x44c6e5: add edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x44c6e7: fstp dword ptr [edi + 0x150]
  W32((uint32_t)(edi+0x150u), rt_u32f((float)y1)); (void)0;
  // 0x44c6ed: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44c6ee: fld dword ptr [esi + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x44c6f1: lea edx, [esi + 0x20]
  edx=(uint32_t)((uint32_t)(esi+0x20u));
  // 0x44c6f4: fmul dword ptr [0x68efa0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efa0u))); y1=y1*v; }
  // 0x44c6fa: lea eax, [edi + 0x170]
  eax=(uint32_t)((uint32_t)(edi+0x170u));
  // 0x44c700: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x44c701: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44c702: fstp dword ptr [edi + 0x154]
  W32((uint32_t)(edi+0x154u), rt_u32f((float)y1)); (void)0;
  // 0x44c708: fld dword ptr [esi + 8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x44c70b: fmul dword ptr [0x68efa0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efa0u))); y1=y1*v; }
  // 0x44c711: fstp dword ptr [edi + 0x158]
  W32((uint32_t)(edi+0x158u), rt_u32f((float)y1)); (void)0;
  // 0x44c717: fld dword ptr [esi + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xcu))));
  // 0x44c71a: fmul dword ptr [0x68efa0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efa0u))); y1=y1*v; }
  // 0x44c720: fstp dword ptr [edi + 0x15c]
  W32((uint32_t)(edi+0x15cu), rt_u32f((float)y1)); (void)0;
  // 0x44c726: mov dword ptr [edi + 0x15c], 0x3f800000
  W32((uint32_t)(edi+0x15cu),0x3f800000u);
  // 0x44c730: call 0x62ade0
  esp-=4; W32(esp,0x44c735u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44c735: fld dword ptr [esi + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x18u))));
  // 0x44c738: fmul dword ptr [esi + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x10u))); y1=y1*v; }
  // 0x44c73b: fld dword ptr [esi + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x18u))));
  // 0x44c73e: fsub dword ptr [esi + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x10u))); y2=y2-v; }
  // 0x44c741: fdivp st(1)
  y1=y1/y2; (void)0;
  // 0x44c743: fst dword ptr [edi + 0x160]
  W32((uint32_t)(edi+0x160u), rt_u32f((float)y1));
  // 0x44c749: fdiv dword ptr [esi + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x18u))); y1=y1/v; }
  // 0x44c74c: fchs 
  y1=-y1;
  // 0x44c74e: fstp dword ptr [edi + 0x164]
  W32((uint32_t)(edi+0x164u), rt_u32f((float)y1)); (void)0;
  // 0x44c754: mov eax, dword ptr [esi + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x44c757: mov ecx, dword ptr [esi + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x44c75a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44c75b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44c75c: lea eax, [edi + 0x170]
  eax=(uint32_t)((uint32_t)(edi+0x170u));
  // 0x44c762: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x44c763: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44c764: call 0x4575a0
  esp-=4; W32(esp,0x44c769u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004575a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44c769: add ebx, 0x1d0
  { uint32_t a=ebx, b=0x1d0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x44c76f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x44c770: call 0x457090
  esp-=4; W32(esp,0x44c775u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00457090(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44c775: fld dword ptr [esi + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x1cu))));
  // 0x44c778: fsub dword ptr [esi + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x14u))); y1=y1-v; }
  // 0x44c77b: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44c77e: fdivr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=v/y1; }
  // 0x44c784: fst dword ptr [edi + 0x168]
  W32((uint32_t)(edi+0x168u), rt_u32f((float)y1));
  // 0x44c78a: fmul dword ptr [esi + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x14u))); y1=y1*v; }
  // 0x44c78d: fchs 
  y1=-y1;
  // 0x44c78f: fstp dword ptr [edi + 0x16c]
  W32((uint32_t)(edi+0x16cu), rt_u32f((float)y1)); (void)0;
  // 0x44c795: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x44c796: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x44c797: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x44c798: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0044c7a0(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x44c7a0: sub esp, 0x9c
  { uint32_t a=esp, b=0x9cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44c7a6: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x44c7a7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x44c7a8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x44c7a9: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x44c7ad: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44c7ae: lea ecx, [esp + 0x1c]
  ecx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x44c7b2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44c7b3: call 0x4422b0
  esp-=4; W32(esp,0x44c7b8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004422b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44c7b8: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x44c7ba: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x44c7bc: call 0x60b330
  esp-=4; W32(esp,0x44c7c1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b330(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44c7c1: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44c7c4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x44c7c6: je 0x44c861
  if ((fr==0)) goto L_0044c861;
  // 0x44c7cc: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x44c7ce: jle 0x44c8f1
  if (((fr==0||((fr>>31)&1u)))) goto L_0044c8f1;
  // 0x44c7d4: lea edi, [esp + 0x20]
  edi=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x44c7d8: lea esi, [ebx + 0xc8]
  esi=(uint32_t)((uint32_t)(ebx+0xc8u));
  // 0x44c7de: mov edi, edi
  edi=(uint32_t)(edi);
L_0044c7e0:;
  // 0x44c7e0: fld dword ptr [edi - 8]
  y1=((double)rt_f32(R32((uint32_t)(edi+0xfffffff8u))));
  // 0x44c7e3: mov edx, dword ptr [esp + 0xb0]
  edx=(uint32_t)(R32((uint32_t)(esp+0xb0u)));
  // 0x44c7ea: fmul dword ptr [0x68efa0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efa0u))); y1=y1*v; }
  // 0x44c7f0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x44c7f1: lea eax, [edi + 0x18]
  eax=(uint32_t)((uint32_t)(edi+0x18u));
  // 0x44c7f4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44c7f5: fstp dword ptr [esi - 8]
  W32((uint32_t)(esi+0xfffffff8u), rt_u32f((float)y1)); (void)0;
  // 0x44c7f8: lea ecx, [esi + 0x18]
  ecx=(uint32_t)((uint32_t)(esi+0x18u));
  // 0x44c7fb: fld dword ptr [edi - 4]
  y1=((double)rt_f32(R32((uint32_t)(edi+0xfffffffcu))));
  // 0x44c7fe: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44c7ff: fmul dword ptr [0x68efa0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efa0u))); y1=y1*v; }
  // 0x44c805: fstp dword ptr [esi - 4]
  W32((uint32_t)(esi+0xfffffffcu), rt_u32f((float)y1)); (void)0;
  // 0x44c808: fld dword ptr [edi]
  y1=((double)rt_f32(R32((uint32_t)(edi))));
  // 0x44c80a: fmul dword ptr [0x68efa0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efa0u))); y1=y1*v; }
  // 0x44c810: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x44c812: fld dword ptr [edi + 4]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x4u))));
  // 0x44c815: fmul dword ptr [0x68efa0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efa0u))); y1=y1*v; }
  // 0x44c81b: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x44c81e: mov dword ptr [esi + 4], 0
  W32((uint32_t)(esi+0x4u),0x0u);
  // 0x44c825: fld dword ptr [edi + 8]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x8u))));
  // 0x44c828: fld dword ptr [edi + 0xc]
  y2=((double)rt_f32(R32((uint32_t)(edi+0xcu))));
  // 0x44c82b: fld st(0)
  { double v=y2; y3=(v); }
  // 0x44c82d: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x44c82f: fld st(1)
  { double v=y2; y4=(v); }
  // 0x44c831: fsub st(3)
  { double v=y1; y4=y4-v; }
  // 0x44c833: fdivp st(1)
  y3=y3/y4; (void)0;
  // 0x44c835: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y3)); (void)0;
  // 0x44c838: fld dword ptr [ebx + 0xd0]
  y3=((double)rt_f32(R32((uint32_t)(ebx+0xd0u))));
  // 0x44c83e: fdiv st(1)
  { double v=y2; y3=y3/v; }
  // 0x44c840: fchs 
  y3=-y3;
  // 0x44c842: fstp dword ptr [esi + 0xc]
  W32((uint32_t)(esi+0xcu), rt_u32f((float)y3)); (void)0;
  // 0x44c845: fstp st(0)
  y2=y2; (void)0;
  // 0x44c847: fstp st(0)
  y1=y1; (void)0;
  // 0x44c849: call 0x62ade0
  esp-=4; W32(esp,0x44c84eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44c84e: add edi, 0x30
  { uint32_t a=edi, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x44c851: add esi, 0x30
  { uint32_t a=esi, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44c854: dec ebp
  { uint32_t a=ebp; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x44c855: jne 0x44c7e0
  if (!zf) goto L_0044c7e0;
  // 0x44c857: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x44c858: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x44c859: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x44c85a: add esp, 0x9c
  { uint32_t a=esp, b=0x9cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44c860: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0044c861:;
  // 0x44c861: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x44c863: jle 0x44c8f1
  if (((fr==0||((fr>>31)&1u)))) goto L_0044c8f1;
  // 0x44c869: lea edi, [esp + 0x20]
  edi=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x44c86d: lea esi, [ebx + 0xc8]
  esi=(uint32_t)((uint32_t)(ebx+0xc8u));
  // 0x44c873: jmp 0x44c880
  goto L_0044c880;
L_0044c880:;
  // 0x44c880: fld dword ptr [edi - 8]
  y1=((double)rt_f32(R32((uint32_t)(edi+0xfffffff8u))));
  // 0x44c883: mov edx, dword ptr [esp + 0xb0]
  edx=(uint32_t)(R32((uint32_t)(esp+0xb0u)));
  // 0x44c88a: fmul dword ptr [0x68efa0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efa0u))); y1=y1*v; }
  // 0x44c890: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x44c891: lea eax, [edi + 0x18]
  eax=(uint32_t)((uint32_t)(edi+0x18u));
  // 0x44c894: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44c895: fstp dword ptr [esi - 8]
  W32((uint32_t)(esi+0xfffffff8u), rt_u32f((float)y1)); (void)0;
  // 0x44c898: lea ecx, [esi + 0x18]
  ecx=(uint32_t)((uint32_t)(esi+0x18u));
  // 0x44c89b: fld dword ptr [edi - 4]
  y1=((double)rt_f32(R32((uint32_t)(edi+0xfffffffcu))));
  // 0x44c89e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44c89f: fmul dword ptr [0x68efa0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efa0u))); y1=y1*v; }
  // 0x44c8a5: fstp dword ptr [esi - 4]
  W32((uint32_t)(esi+0xfffffffcu), rt_u32f((float)y1)); (void)0;
  // 0x44c8a8: fld dword ptr [edi]
  y1=((double)rt_f32(R32((uint32_t)(edi))));
  // 0x44c8aa: fmul dword ptr [0x68efa0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efa0u))); y1=y1*v; }
  // 0x44c8b0: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x44c8b2: fld dword ptr [edi + 4]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x4u))));
  // 0x44c8b5: fmul dword ptr [0x68efa0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efa0u))); y1=y1*v; }
  // 0x44c8bb: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x44c8be: mov dword ptr [esi + 4], 0
  W32((uint32_t)(esi+0x4u),0x0u);
  // 0x44c8c5: fld dword ptr [edi + 8]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x8u))));
  // 0x44c8c8: fld dword ptr [edi + 0xc]
  y2=((double)rt_f32(R32((uint32_t)(edi+0xcu))));
  // 0x44c8cb: fld st(0)
  { double v=y2; y3=(v); }
  // 0x44c8cd: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x44c8cf: fld st(1)
  { double v=y2; y4=(v); }
  // 0x44c8d1: fsub st(3)
  { double v=y1; y4=y4-v; }
  // 0x44c8d3: fdivp st(1)
  y3=y3/y4; (void)0;
  // 0x44c8d5: fst dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y3));
  // 0x44c8d8: fdiv st(1)
  { double v=y2; y3=y3/v; }
  // 0x44c8da: fchs 
  y3=-y3;
  // 0x44c8dc: fstp dword ptr [esi + 0xc]
  W32((uint32_t)(esi+0xcu), rt_u32f((float)y3)); (void)0;
  // 0x44c8df: fstp st(0)
  y2=y2; (void)0;
  // 0x44c8e1: fstp st(0)
  y1=y1; (void)0;
  // 0x44c8e3: call 0x62ade0
  esp-=4; W32(esp,0x44c8e8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44c8e8: add edi, 0x30
  { uint32_t a=edi, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x44c8eb: add esi, 0x30
  { uint32_t a=esi, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44c8ee: dec ebp
  { uint32_t a=ebp; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x44c8ef: jne 0x44c880
  if (!zf) goto L_0044c880;
L_0044c8f1:;
  // 0x44c8f1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x44c8f2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x44c8f3: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x44c8f4: add esp, 0x9c
  { uint32_t a=esp, b=0x9cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44c8fa: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0044c900(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x44c900: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x44c901: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x44c902: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x44c904: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44c905: mov edi, edx
  edi=(uint32_t)(edx);
  // 0x44c907: lea ecx, [esi + 0x20]
  ecx=(uint32_t)((uint32_t)(esi+0x20u));
  // 0x44c90a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44c90b: lea edx, [edi + 0x210]
  edx=(uint32_t)((uint32_t)(edi+0x210u));
  // 0x44c911: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x44c912: mov dword ptr [esi + 0x2c], 0x3f800000
  W32((uint32_t)(esi+0x2cu),0x3f800000u);
  // 0x44c919: call 0x62ade0
  esp-=4; W32(esp,0x44c91eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44c91e: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44c921: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x44c923: add edi, 0x220
  { uint32_t a=edi, b=0x220u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x44c929: mov dword ptr [edi], eax
  W32((uint32_t)(edi),eax);
  // 0x44c92b: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x44c92e: mov dword ptr [edi + 4], ecx
  W32((uint32_t)(edi+0x4u),ecx);
  // 0x44c931: mov edx, dword ptr [esi + 8]
  edx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x44c934: mov dword ptr [edi + 8], edx
  W32((uint32_t)(edi+0x8u),edx);
  // 0x44c937: mov eax, dword ptr [esi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x44c93a: mov dword ptr [edi + 0xc], eax
  W32((uint32_t)(edi+0xcu),eax);
  // 0x44c93d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x44c93e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x44c93f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0044c970(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x44c970: sub esp, 0x54
  { uint32_t a=esp, b=0x54u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44c973: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x44c974: mov ebx, dword ptr [esp + 0x5c]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x44c978: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x44c979: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x44c97a: mov esi, dword ptr [esp + 0x68]
  esi=(uint32_t)(R32((uint32_t)(esp+0x68u)));
  // 0x44c97e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x44c97f: mov edi, dword ptr [esp + 0x70]
  edi=(uint32_t)(R32((uint32_t)(esp+0x70u)));
  // 0x44c983: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x44c984: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x44c985: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x44c986: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x44c988: call 0x44c4f0
  esp-=4; W32(esp,0x44c98du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0044c4f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44c98d: call 0x44c460
  esp-=4; W32(esp,0x44c992u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0044c460(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44c992: lea eax, [esp + 0x20]
  eax=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x44c996: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44c997: call 0x457190
  esp-=4; W32(esp,0x44c99cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00457190(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44c99c: lea ecx, [esp + 0x24]
  ecx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x44c9a0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44c9a1: call 0x456b80
  esp-=4; W32(esp,0x44c9a6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00456b80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44c9a6: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44c9a9: call 0x442c10
  esp-=4; W32(esp,0x44c9aeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00442c10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44c9ae: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x44c9b0: je 0x44c9c2
  if ((fr==0)) goto L_0044c9c2;
  // 0x44c9b2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x44c9b3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x44c9b4: mov ebx, edi
  ebx=(uint32_t)(edi);
  // 0x44c9b6: call 0x44c7a0
  esp-=4; W32(esp,0x44c9bbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0044c7a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44c9bb: mov ebx, dword ptr [esp + 0x70]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x70u)));
  // 0x44c9bf: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0044c9c2:;
  // 0x44c9c2: call 0x442c00
  esp-=4; W32(esp,0x44c9c7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00442c00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44c9c7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x44c9c9: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x44c9cd: je 0x44ca26
  if ((fr==0)) goto L_0044ca26;
  // 0x44c9cf: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x44c9d1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x44c9d3: mov dword ptr [esp + 0x70], ecx
  W32((uint32_t)(esp+0x70u),ecx);
  // 0x44c9d7: jle 0x44ca26
  if (((fr==0||((fr>>31)&1u)))) goto L_0044ca26;
  // 0x44c9d9: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_0044c9e0:;
  // 0x44c9e0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44c9e1: lea edx, [esp + 0x28]
  edx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x44c9e5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x44c9e6: call 0x4427c0
  esp-=4; W32(esp,0x44c9ebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004427c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44c9eb: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44c9ee: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x44c9f0: je 0x44ca15
  if ((fr==0)) goto L_0044ca15;
  // 0x44c9f2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x44c9f3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x44c9f4: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x44c9f6: lea esi, [esp + 0x2c]
  esi=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x44c9fa: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x44c9fc: mov dword ptr [esp + 0x58], 0x3f800000
  W32((uint32_t)(esp+0x58u),0x3f800000u);
  // 0x44ca04: call 0x44c6b0
  esp-=4; W32(esp,0x44ca09u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0044c6b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44ca09: mov esi, dword ptr [esp + 0x74]
  esi=(uint32_t)(R32((uint32_t)(esp+0x74u)));
  // 0x44ca0d: mov ebx, dword ptr [esp + 0x70]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x70u)));
  // 0x44ca11: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44ca14: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
L_0044ca15:;
  // 0x44ca15: mov ecx, dword ptr [esp + 0x70]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x70u)));
  // 0x44ca19: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x44ca1d: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x44ca1e: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44ca20: mov dword ptr [esp + 0x70], ecx
  W32((uint32_t)(esp+0x70u),ecx);
  // 0x44ca24: jl 0x44c9e0
  if (((int32_t)fa<(int32_t)fb)) goto L_0044c9e0;
L_0044ca26:;
  // 0x44ca26: call 0x457980
  esp-=4; W32(esp,0x44ca2bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00457980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44ca2b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x44ca2d: je 0x44ca54
  if ((fr==0)) goto L_0044ca54;
  // 0x44ca2f: cmp ebp, 2
  { uint32_t a=ebp, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44ca32: jge 0x44ca54
  if (((int32_t)fa>=(int32_t)fb)) goto L_0044ca54;
  // 0x44ca34: lea eax, [esp + 0x24]
  eax=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x44ca38: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44ca39: call 0x457d60
  esp-=4; W32(esp,0x44ca3eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00457d60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44ca3e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x44ca3f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x44ca40: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x44ca42: lea esi, [esp + 0x30]
  esi=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x44ca46: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x44ca48: call 0x44c6b0
  esp-=4; W32(esp,0x44ca4du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0044c6b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44ca4d: mov esi, dword ptr [esp + 0x78]
  esi=(uint32_t)(R32((uint32_t)(esp+0x78u)));
  // 0x44ca51: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0044ca54:;
  // 0x44ca54: call 0x442cf0
  esp-=4; W32(esp,0x44ca59u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00442cf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44ca59: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x44ca5b: je 0x44caaa
  if ((fr==0)) goto L_0044caaa;
  // 0x44ca5d: lea ecx, [esp + 0x70]
  ecx=(uint32_t)((uint32_t)(esp+0x70u));
  // 0x44ca61: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44ca62: lea edx, [esp + 0x28]
  edx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x44ca66: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x44ca67: call 0x442af0
  esp-=4; W32(esp,0x44ca6cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00442af0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44ca6c: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44ca6f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x44ca70: lea eax, [esp + 0x48]
  eax=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x44ca74: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44ca75: lea ecx, [edi + 0x210]
  ecx=(uint32_t)((uint32_t)(edi+0x210u));
  // 0x44ca7b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44ca7c: mov dword ptr [esp + 0x5c], 0x3f800000
  W32((uint32_t)(esp+0x5cu),0x3f800000u);
  // 0x44ca84: call 0x62ade0
  esp-=4; W32(esp,0x44ca89u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44ca89: mov edx, dword ptr [esp + 0x34]
  edx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x44ca8d: mov eax, dword ptr [esp + 0x38]
  eax=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x44ca91: mov ecx, dword ptr [esp + 0x3c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x44ca95: add edi, 0x220
  { uint32_t a=edi, b=0x220u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x44ca9b: mov dword ptr [edi], edx
  W32((uint32_t)(edi),edx);
  // 0x44ca9d: mov edx, dword ptr [esp + 0x40]
  edx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x44caa1: mov dword ptr [edi + 4], eax
  W32((uint32_t)(edi+0x4u),eax);
  // 0x44caa4: mov dword ptr [edi + 8], ecx
  W32((uint32_t)(edi+0x8u),ecx);
  // 0x44caa7: mov dword ptr [edi + 0xc], edx
  W32((uint32_t)(edi+0xcu),edx);
L_0044caaa:;
  // 0x44caaa: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x44caab: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x44caac: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x44caad: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x44caae: add esp, 0x54
  { uint32_t a=esp, b=0x54u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44cab1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0044cac0(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x44cac0: sub esp, 0xac
  { uint32_t a=esp, b=0xacu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44cac6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x44cac7: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x44cac8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x44cac9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x44caca: call 0x442c80
  esp-=4; W32(esp,0x44cacfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00442c80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44cacf: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x44cad1: lea eax, [esp + 0xac]
  eax=(uint32_t)((uint32_t)(esp+0xacu));
  // 0x44cad8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44cad9: lea ecx, [esp + 0x20]
  ecx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x44cadd: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44cade: mov dword ptr [esp + 0x18], edi
  W32((uint32_t)(esp+0x18u),edi);
  // 0x44cae2: call 0x441f90
  esp-=4; W32(esp,0x44cae7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00441f90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44cae7: mov esi, dword ptr [esp + 0xc8]
  esi=(uint32_t)(R32((uint32_t)(esp+0xc8u)));
  // 0x44caee: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x44caf0: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44caf3: cmp edi, ebp
  { uint32_t a=edi, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44caf5: jle 0x44cb5e
  if (((int32_t)fa<=(int32_t)fb)) goto L_0044cb5e;
  // 0x44caf7: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x44cafb: lea ebx, [esp + 0x30]
  ebx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x44caff: lea edi, [esi + 8]
  edi=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x44cb02: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
L_0044cb06:;
  // 0x44cb06: mov ecx, dword ptr [ebx - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0xfffffffcu)));
  // 0x44cb09: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x44cb0b: lea eax, [edi - 8]
  eax=(uint32_t)((uint32_t)(edi+0xfffffff8u));
  // 0x44cb0e: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x44cb10: mov ecx, dword ptr [ebx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x44cb13: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44cb14: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44cb15: mov dword ptr [edi - 4], edx
  W32((uint32_t)(edi+0xfffffffcu),edx);
  // 0x44cb18: mov dword ptr [edi], ecx
  W32((uint32_t)(edi),ecx);
  // 0x44cb1a: mov dword ptr [edi + 4], ebp
  W32((uint32_t)(edi+0x4u),ebp);
  // 0x44cb1d: call 0x62a5f0
  esp-=4; W32(esp,0x44cb22u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44cb22: fld dword ptr [ebx - 0x14]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0xffffffecu))));
  // 0x44cb25: fmul dword ptr [0x68efa0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efa0u))); y1=y1*v; }
  // 0x44cb2b: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x44cb2f: mov dword ptr [edi + 0x44], ebp
  W32((uint32_t)(edi+0x44u),ebp);
  // 0x44cb32: add ebx, 0x20
  { uint32_t a=ebx, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x44cb35: fstp dword ptr [edi + 0x38]
  W32((uint32_t)(edi+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x44cb38: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x44cb3b: fld dword ptr [ebx - 0x30]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0xffffffd0u))));
  // 0x44cb3e: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44cb3f: fmul dword ptr [0x68efa0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efa0u))); y1=y1*v; }
  // 0x44cb45: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x44cb49: fstp dword ptr [edi + 0x2c]
  W32((uint32_t)(edi+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x44cb4c: fld dword ptr [ebx - 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0xffffffd4u))));
  // 0x44cb4f: fmul dword ptr [0x68efa0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efa0u))); y1=y1*v; }
  // 0x44cb55: fstp dword ptr [edi + 0x30]
  W32((uint32_t)(edi+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x44cb58: jne 0x44cb06
  if (!zf) goto L_0044cb06;
  // 0x44cb5a: mov edi, dword ptr [esp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
L_0044cb5e:;
  // 0x44cb5e: cmp edi, 3
  { uint32_t a=edi, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44cb61: jge 0x44cb90
  if (((int32_t)fa>=(int32_t)fb)) goto L_0044cb90;
  // 0x44cb63: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x44cb65: shl edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x44cb68: mov ecx, 3
  ecx=(uint32_t)(0x3u);
  // 0x44cb6d: lea eax, [edx + esi + 8]
  eax=(uint32_t)((uint32_t)(edx+esi+0x8u));
  // 0x44cb71: sub ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
L_0044cb73:;
  // 0x44cb73: mov dword ptr [eax - 8], ebp
  W32((uint32_t)(eax+0xfffffff8u),ebp);
  // 0x44cb76: mov dword ptr [eax - 4], ebp
  W32((uint32_t)(eax+0xfffffffcu),ebp);
  // 0x44cb79: mov dword ptr [eax], ebp
  W32((uint32_t)(eax),ebp);
  // 0x44cb7b: mov dword ptr [eax + 4], ebp
  W32((uint32_t)(eax+0x4u),ebp);
  // 0x44cb7e: mov dword ptr [eax + 0x38], ebp
  W32((uint32_t)(eax+0x38u),ebp);
  // 0x44cb81: mov dword ptr [eax + 0x3c], ebp
  W32((uint32_t)(eax+0x3cu),ebp);
  // 0x44cb84: mov dword ptr [eax + 0x40], ebp
  W32((uint32_t)(eax+0x40u),ebp);
  // 0x44cb87: mov dword ptr [eax + 0x44], ebp
  W32((uint32_t)(eax+0x44u),ebp);
  // 0x44cb8a: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x44cb8d: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x44cb8e: jne 0x44cb73
  if (!zf) goto L_0044cb73;
L_0044cb90:;
  // 0x44cb90: lea edi, [esi + 0x30]
  edi=(uint32_t)((uint32_t)(esi+0x30u));
  // 0x44cb93: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x44cb94: call 0x43a760
  esp-=4; W32(esp,0x44cb99u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043a760(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44cb99: lea eax, [esi + 0x70]
  eax=(uint32_t)((uint32_t)(esi+0x70u));
  // 0x44cb9c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44cb9d: mov dword ptr [esi + 0x3c], ebp
  W32((uint32_t)(esi+0x3cu),ebp);
  // 0x44cba0: call 0x43a720
  esp-=4; W32(esp,0x44cba5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043a720(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44cba5: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44cba8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x44cba9: mov ebx, 0x3f800000
  ebx=(uint32_t)(0x3f800000u);
  // 0x44cbae: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x44cbaf: mov dword ptr [esi + 0x7c], ebx
  W32((uint32_t)(esi+0x7cu),ebx);
  // 0x44cbb2: call 0x62b1e5
  esp-=4; W32(esp,0x44cbb7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062b1e5(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44cbb7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x44cbb8: call 0x43a760
  esp-=4; W32(esp,0x44cbbdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043a760(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44cbbd: lea edi, [esi + 0xa0]
  edi=(uint32_t)((uint32_t)(esi+0xa0u));
  // 0x44cbc3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x44cbc4: mov dword ptr [esi + 0x3c], ebp
  W32((uint32_t)(esi+0x3cu),ebp);
  // 0x44cbc7: call 0x457150
  esp-=4; W32(esp,0x44cbccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00457150(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44cbcc: fld dword ptr [edi]
  y1=((double)rt_f32(R32((uint32_t)(edi))));
  // 0x44cbce: fmul dword ptr [0x68f1f8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f1f8u))); y1=y1*v; }
  // 0x44cbd4: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y1)); (void)0;
  // 0x44cbd6: fld dword ptr [edi + 4]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x4u))));
  // 0x44cbd9: fmul dword ptr [0x68f1f8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f1f8u))); y1=y1*v; }
  // 0x44cbdf: fstp dword ptr [edi + 4]
  W32((uint32_t)(edi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x44cbe2: fld dword ptr [edi + 8]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x8u))));
  // 0x44cbe5: fmul dword ptr [0x68f1f8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f1f8u))); y1=y1*v; }
  // 0x44cbeb: fstp dword ptr [edi + 8]
  W32((uint32_t)(edi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x44cbee: fld dword ptr [edi + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(edi+0xcu))));
  // 0x44cbf1: fmul dword ptr [0x68f1f8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f1f8u))); y1=y1*v; }
  // 0x44cbf7: fstp dword ptr [edi + 0xc]
  W32((uint32_t)(edi+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x44cbfa: lea edi, [esi + 0x90]
  edi=(uint32_t)((uint32_t)(esi+0x90u));
  // 0x44cc00: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x44cc01: mov dword ptr [esi + 0xac], ebx
  W32((uint32_t)(esi+0xacu),ebx);
  // 0x44cc07: call 0x457170
  esp-=4; W32(esp,0x44cc0cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00457170(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44cc0c: fld dword ptr [edi]
  y1=((double)rt_f32(R32((uint32_t)(edi))));
  // 0x44cc0e: fmul dword ptr [0x68f030]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f030u))); y1=y1*v; }
  // 0x44cc14: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y1)); (void)0;
  // 0x44cc16: fld dword ptr [edi + 4]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x4u))));
  // 0x44cc19: fmul dword ptr [0x68f030]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f030u))); y1=y1*v; }
  // 0x44cc1f: fstp dword ptr [edi + 4]
  W32((uint32_t)(edi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x44cc22: fld dword ptr [edi + 8]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x8u))));
  // 0x44cc25: fmul dword ptr [0x68f030]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f030u))); y1=y1*v; }
  // 0x44cc2b: fstp dword ptr [edi + 8]
  W32((uint32_t)(edi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x44cc2e: fld dword ptr [edi + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(edi+0xcu))));
  // 0x44cc31: fmul dword ptr [0x68f030]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f030u))); y1=y1*v; }
  // 0x44cc37: fstp dword ptr [edi + 0xc]
  W32((uint32_t)(edi+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x44cc3a: lea edi, [esi + 0x80]
  edi=(uint32_t)((uint32_t)(esi+0x80u));
  // 0x44cc40: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x44cc41: mov dword ptr [esi + 0x9c], ebp
  W32((uint32_t)(esi+0x9cu),ebp);
  // 0x44cc47: call 0x4570f0
  esp-=4; W32(esp,0x44cc4cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004570f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44cc4c: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x44cc4e: mov dword ptr [edi], ecx
  W32((uint32_t)(edi),ecx);
  // 0x44cc50: mov edx, dword ptr [edi + 4]
  edx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x44cc53: mov dword ptr [edi + 4], edx
  W32((uint32_t)(edi+0x4u),edx);
  // 0x44cc56: mov eax, dword ptr [edi + 8]
  eax=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x44cc59: mov dword ptr [edi + 8], eax
  W32((uint32_t)(edi+0x8u),eax);
  // 0x44cc5c: mov ecx, dword ptr [edi + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(edi+0xcu)));
  // 0x44cc5f: mov dword ptr [edi + 0xc], ecx
  W32((uint32_t)(edi+0xcu),ecx);
  // 0x44cc62: lea edi, [esi + 0xb0]
  edi=(uint32_t)((uint32_t)(esi+0xb0u));
  // 0x44cc68: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x44cc69: mov dword ptr [esi + 0x8c], ebp
  W32((uint32_t)(esi+0x8cu),ebp);
  // 0x44cc6f: call 0x457130
  esp-=4; W32(esp,0x44cc74u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00457130(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44cc74: fld dword ptr [edi]
  y1=((double)rt_f32(R32((uint32_t)(edi))));
  // 0x44cc76: fmul dword ptr [0x68f030]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f030u))); y1=y1*v; }
  // 0x44cc7c: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44cc7f: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y1)); (void)0;
  // 0x44cc81: fld dword ptr [edi + 4]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x4u))));
  // 0x44cc84: fmul dword ptr [0x68f030]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f030u))); y1=y1*v; }
  // 0x44cc8a: fstp dword ptr [edi + 4]
  W32((uint32_t)(edi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x44cc8d: fld dword ptr [edi + 8]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x8u))));
  // 0x44cc90: fmul dword ptr [0x68f030]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f030u))); y1=y1*v; }
  // 0x44cc96: fstp dword ptr [edi + 8]
  W32((uint32_t)(edi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x44cc99: fld dword ptr [edi + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(edi+0xcu))));
  // 0x44cc9c: fmul dword ptr [0x68f030]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f030u))); y1=y1*v; }
  // 0x44cca2: fstp dword ptr [edi + 0xc]
  W32((uint32_t)(edi+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x44cca5: mov dword ptr [esi + 0xbc], ebp
  W32((uint32_t)(esi+0xbcu),ebp);
  // 0x44ccab: call 0x442c10
  esp-=4; W32(esp,0x44ccb0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00442c10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44ccb0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x44ccb2: je 0x44cdd9
  if ((fr==0)) goto L_0044cdd9;
  // 0x44ccb8: lea edx, [esp + 0xac]
  edx=(uint32_t)((uint32_t)(esp+0xacu));
  // 0x44ccbf: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x44ccc0: lea eax, [esp + 0x20]
  eax=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x44ccc4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44ccc5: call 0x4422b0
  esp-=4; W32(esp,0x44cccau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004422b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44ccca: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x44cccc: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x44ccce: mov dword ptr [esp + 0x1c], edi
  W32((uint32_t)(esp+0x1cu),edi);
  // 0x44ccd2: call 0x60b330
  esp-=4; W32(esp,0x44ccd7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b330(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44ccd7: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44ccda: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x44ccdc: je 0x44cd6c
  if ((fr==0)) goto L_0044cd6c;
  // 0x44cce2: cmp edi, ebp
  { uint32_t a=edi, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44cce4: jle 0x44cdd9
  if (((int32_t)fa<=(int32_t)fb)) goto L_0044cdd9;
  // 0x44ccea: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x44ccee: lea ebx, [esp + 0x24]
  ebx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x44ccf2: lea edi, [esi + 0xc8]
  edi=(uint32_t)((uint32_t)(esi+0xc8u));
  // 0x44ccf8: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x44ccfc: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_0044cd00:;
  // 0x44cd00: fld dword ptr [ebx - 8]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0xfffffff8u))));
  // 0x44cd03: mov dword ptr [edi + 4], ebp
  W32((uint32_t)(edi+0x4u),ebp);
  // 0x44cd06: fmul dword ptr [0x68efa0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efa0u))); y1=y1*v; }
  // 0x44cd0c: lea edx, [ebx + 0x18]
  edx=(uint32_t)((uint32_t)(ebx+0x18u));
  // 0x44cd0f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x44cd10: lea eax, [edi + 0x18]
  eax=(uint32_t)((uint32_t)(edi+0x18u));
  // 0x44cd13: fstp dword ptr [edi - 8]
  W32((uint32_t)(edi+0xfffffff8u), rt_u32f((float)y1)); (void)0;
  // 0x44cd16: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44cd17: fld dword ptr [ebx - 4]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0xfffffffcu))));
  // 0x44cd1a: fmul dword ptr [0x68efa0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efa0u))); y1=y1*v; }
  // 0x44cd20: fstp dword ptr [edi - 4]
  W32((uint32_t)(edi+0xfffffffcu), rt_u32f((float)y1)); (void)0;
  // 0x44cd23: fld dword ptr [ebx]
  y1=((double)rt_f32(R32((uint32_t)(ebx))));
  // 0x44cd25: fmul dword ptr [0x68efa0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efa0u))); y1=y1*v; }
  // 0x44cd2b: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y1)); (void)0;
  // 0x44cd2d: fld dword ptr [ebx + 8]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x44cd30: fld dword ptr [ebx + 0xc]
  y2=((double)rt_f32(R32((uint32_t)(ebx+0xcu))));
  // 0x44cd33: fld st(0)
  { double v=y2; y3=(v); }
  // 0x44cd35: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x44cd37: fld st(1)
  { double v=y2; y4=(v); }
  // 0x44cd39: fsub st(3)
  { double v=y1; y4=y4-v; }
  // 0x44cd3b: fdivp st(1)
  y3=y3/y4; (void)0;
  // 0x44cd3d: fstp dword ptr [edi + 8]
  W32((uint32_t)(edi+0x8u), rt_u32f((float)y3)); (void)0;
  // 0x44cd40: fld dword ptr [esi + 0xd0]
  y3=((double)rt_f32(R32((uint32_t)(esi+0xd0u))));
  // 0x44cd46: fdiv st(1)
  { double v=y2; y3=y3/v; }
  // 0x44cd48: fchs 
  y3=-y3;
  // 0x44cd4a: fstp dword ptr [edi + 0xc]
  W32((uint32_t)(edi+0xcu), rt_u32f((float)y3)); (void)0;
  // 0x44cd4d: fstp st(0)
  y2=y2; (void)0;
  // 0x44cd4f: fstp st(0)
  y1=y1; (void)0;
  // 0x44cd51: call 0x678050
  esp-=4; W32(esp,0x44cd56u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44cd56: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x44cd5a: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44cd5d: add edi, 0x30
  { uint32_t a=edi, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x44cd60: add ebx, 0x30
  { uint32_t a=ebx, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x44cd63: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44cd64: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x44cd68: jne 0x44cd00
  if (!zf) goto L_0044cd00;
  // 0x44cd6a: jmp 0x44cdd4
  goto L_0044cdd4;
L_0044cd6c:;
  // 0x44cd6c: cmp edi, ebp
  { uint32_t a=edi, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44cd6e: jle 0x44cdd9
  if (((int32_t)fa<=(int32_t)fb)) goto L_0044cdd9;
  // 0x44cd70: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x44cd74: lea ebx, [esp + 0x24]
  ebx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x44cd78: lea edi, [esi + 0xc8]
  edi=(uint32_t)((uint32_t)(esi+0xc8u));
  // 0x44cd7e: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
L_0044cd82:;
  // 0x44cd82: fld dword ptr [ebx + 8]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x44cd85: mov edx, dword ptr [ebx - 8]
  edx=(uint32_t)(R32((uint32_t)(ebx+0xfffffff8u)));
  // 0x44cd88: fld dword ptr [ebx + 0xc]
  y2=((double)rt_f32(R32((uint32_t)(ebx+0xcu))));
  // 0x44cd8b: mov eax, dword ptr [ebx - 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0xfffffffcu)));
  // 0x44cd8e: fld st(0)
  { double v=y2; y3=(v); }
  // 0x44cd90: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x44cd92: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x44cd94: mov dword ptr [edi - 8], edx
  W32((uint32_t)(edi+0xfffffff8u),edx);
  // 0x44cd97: fld st(1)
  { double v=y2; y4=(v); }
  // 0x44cd99: lea edx, [ebx + 0x18]
  edx=(uint32_t)((uint32_t)(ebx+0x18u));
  // 0x44cd9c: fsub st(3)
  { double v=y1; y4=y4-v; }
  // 0x44cd9e: mov dword ptr [edi - 4], eax
  W32((uint32_t)(edi+0xfffffffcu),eax);
  // 0x44cda1: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x44cda2: lea eax, [edi + 0x18]
  eax=(uint32_t)((uint32_t)(edi+0x18u));
  // 0x44cda5: fdivp st(1)
  y3=y3/y4; (void)0;
  // 0x44cda7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44cda8: mov dword ptr [edi], ecx
  W32((uint32_t)(edi),ecx);
  // 0x44cdaa: mov dword ptr [edi + 4], ebp
  W32((uint32_t)(edi+0x4u),ebp);
  // 0x44cdad: fst dword ptr [edi + 8]
  W32((uint32_t)(edi+0x8u), rt_u32f((float)y3));
  // 0x44cdb0: fdiv st(1)
  { double v=y2; y3=y3/v; }
  // 0x44cdb2: fchs 
  y3=-y3;
  // 0x44cdb4: fstp dword ptr [edi + 0xc]
  W32((uint32_t)(edi+0xcu), rt_u32f((float)y3)); (void)0;
  // 0x44cdb7: fstp st(0)
  y2=y2; (void)0;
  // 0x44cdb9: fstp st(0)
  y1=y1; (void)0;
  // 0x44cdbb: call 0x678050
  esp-=4; W32(esp,0x44cdc0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44cdc0: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x44cdc4: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44cdc7: add edi, 0x30
  { uint32_t a=edi, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x44cdca: add ebx, 0x30
  { uint32_t a=ebx, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x44cdcd: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44cdce: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x44cdd2: jne 0x44cd82
  if (!zf) goto L_0044cd82;
L_0044cdd4:;
  // 0x44cdd4: mov ebx, 0x3f800000
  ebx=(uint32_t)(0x3f800000u);
L_0044cdd9:;
  // 0x44cdd9: call 0x442c00
  esp-=4; W32(esp,0x44cddeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00442c00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44cdde: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44cde0: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x44cde4: mov dword ptr [esp + 0x14], ebp
  W32((uint32_t)(esp+0x14u),ebp);
  // 0x44cde8: je 0x44cee0
  if ((fa==fb)) goto L_0044cee0;
  // 0x44cdee: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x44cdf0: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44cdf2: mov dword ptr [esp + 0x10], ebx
  W32((uint32_t)(esp+0x10u),ebx);
  // 0x44cdf6: jle 0x44cedb
  if (((int32_t)fa<=(int32_t)fb)) goto L_0044cedb;
  // 0x44cdfc: lea edi, [esi + 0x158]
  edi=(uint32_t)((uint32_t)(esi+0x158u));
L_0044ce02:;
  // 0x44ce02: lea ecx, [esp + 0x1c]
  ecx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x44ce06: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x44ce07: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44ce08: call 0x4427c0
  esp-=4; W32(esp,0x44ce0du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004427c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44ce0d: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44ce10: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x44ce12: je 0x44cec7
  if ((fr==0)) goto L_0044cec7;
  // 0x44ce18: lea edx, [esp + 0x4c]
  edx=(uint32_t)((uint32_t)(esp+0x4cu));
  // 0x44ce1c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x44ce1d: lea ebx, [edi + 0x28]
  ebx=(uint32_t)((uint32_t)(edi+0x28u));
  // 0x44ce20: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x44ce21: mov dword ptr [esp + 0x50], 0x3f800000
  W32((uint32_t)(esp+0x50u),0x3f800000u);
  // 0x44ce29: mov dword ptr [esp + 0x60], 0
  W32((uint32_t)(esp+0x60u),0x0u);
  // 0x44ce31: call 0x678050
  esp-=4; W32(esp,0x44ce36u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44ce36: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x44ce3a: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x44ce3e: mov edx, dword ptr [esp + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x44ce42: mov dword ptr [edi - 4], ecx
  W32((uint32_t)(edi+0xfffffffcu),ecx);
  // 0x44ce45: lea ecx, [esp + 0x44]
  ecx=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x44ce49: mov dword ptr [edi - 8], eax
  W32((uint32_t)(edi+0xfffffff8u),eax);
  // 0x44ce4c: lea eax, [edi + 0x18]
  eax=(uint32_t)((uint32_t)(edi+0x18u));
  // 0x44ce4f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44ce50: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44ce51: mov dword ptr [edi], edx
  W32((uint32_t)(edi),edx);
  // 0x44ce53: mov dword ptr [edi + 4], 0x3f800000
  W32((uint32_t)(edi+0x4u),0x3f800000u);
  // 0x44ce5a: call 0x678050
  esp-=4; W32(esp,0x44ce5fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44ce5f: fld dword ptr [esp + 0x44]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x44ce63: fmul dword ptr [esp + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x3cu))); y1=y1*v; }
  // 0x44ce67: mov edx, dword ptr [esp + 0x44]
  edx=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x44ce6b: fld dword ptr [esp + 0x44]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x44ce6f: mov eax, dword ptr [esp + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x44ce73: fsub dword ptr [esp + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x3cu))); y2=y2-v; }
  // 0x44ce77: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x44ce78: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44ce79: lea eax, [edi + 0x18]
  eax=(uint32_t)((uint32_t)(edi+0x18u));
  // 0x44ce7c: fdivp st(1)
  y1=y1/y2; (void)0;
  // 0x44ce7e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x44ce7f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44ce80: fst dword ptr [edi + 8]
  W32((uint32_t)(edi+0x8u), rt_u32f((float)y1));
  // 0x44ce83: fdiv dword ptr [esp + 0x54]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x54u))); y1=y1/v; }
  // 0x44ce87: fchs 
  y1=-y1;
  // 0x44ce89: fstp dword ptr [edi + 0xc]
  W32((uint32_t)(edi+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x44ce8c: call 0x4575a0
  esp-=4; W32(esp,0x44ce91u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004575a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44ce91: lea ecx, [esi + 0x210]
  ecx=(uint32_t)((uint32_t)(esi+0x210u));
  // 0x44ce97: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44ce98: call 0x457090
  esp-=4; W32(esp,0x44ce9du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00457090(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44ce9d: fld dword ptr [esp + 0x5c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x5cu))));
  // 0x44cea1: fsub dword ptr [esp + 0x54]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x54u))); y1=y1-v; }
  // 0x44cea5: mov eax, dword ptr [esp + 0x38]
  eax=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x44cea9: mov ebx, dword ptr [esp + 0x34]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x44cead: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44ceb0: fdivr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=v/y1; }
  // 0x44ceb6: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44ceb7: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x44cebb: fst dword ptr [edi + 0x10]
  W32((uint32_t)(edi+0x10u), rt_u32f((float)y1));
  // 0x44cebe: fmul dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); y1=y1*v; }
  // 0x44cec2: fchs 
  y1=-y1;
  // 0x44cec4: fstp dword ptr [edi + 0x14]
  W32((uint32_t)(edi+0x14u), rt_u32f((float)y1)); (void)0;
L_0044cec7:;
  // 0x44cec7: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x44cecb: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x44cecc: add edi, 0x40
  { uint32_t a=edi, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x44cecf: cmp ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44ced1: mov dword ptr [esp + 0x10], ebx
  W32((uint32_t)(esp+0x10u),ebx);
  // 0x44ced5: jl 0x44ce02
  if (((int32_t)fa<(int32_t)fb)) goto L_0044ce02;
L_0044cedb:;
  // 0x44cedb: mov ebx, 0x3f800000
  ebx=(uint32_t)(0x3f800000u);
L_0044cee0:;
  // 0x44cee0: call 0x457980
  esp-=4; W32(esp,0x44cee5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00457980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44cee5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x44cee7: je 0x44cfbe
  if ((fr==0)) goto L_0044cfbe;
  // 0x44ceed: cmp dword ptr [esp + 0x14], 2
  { uint32_t a=R32((uint32_t)(esp+0x14u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44cef2: jge 0x44cfbe
  if (((int32_t)fa>=(int32_t)fb)) goto L_0044cfbe;
  // 0x44cef8: lea edx, [esp + 0x1c]
  edx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x44cefc: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x44cefd: call 0x457d60
  esp-=4; W32(esp,0x44cf02u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00457d60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44cf02: lea eax, [esp + 0x50]
  eax=(uint32_t)((uint32_t)(esp+0x50u));
  // 0x44cf06: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44cf07: lea edi, [esi + 0x200]
  edi=(uint32_t)((uint32_t)(esi+0x200u));
  // 0x44cf0d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x44cf0e: mov dword ptr [esp + 0x54], 0x3f800000
  W32((uint32_t)(esp+0x54u),0x3f800000u);
  // 0x44cf16: mov dword ptr [esp + 0x64], 0
  W32((uint32_t)(esp+0x64u),0x0u);
  // 0x44cf1e: call 0x678050
  esp-=4; W32(esp,0x44cf23u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44cf23: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x44cf27: mov edx, dword ptr [esp + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x44cf2b: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x44cf2f: mov dword ptr [esi + 0x1d0], ecx
  W32((uint32_t)(esi+0x1d0u),ecx);
  // 0x44cf35: lea ecx, [esp + 0x48]
  ecx=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x44cf39: mov dword ptr [esi + 0x1dc], ebx
  W32((uint32_t)(esi+0x1dcu),ebx);
  // 0x44cf3f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44cf40: lea ebx, [esi + 0x1f0]
  ebx=(uint32_t)((uint32_t)(esi+0x1f0u));
  // 0x44cf46: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x44cf47: mov dword ptr [esi + 0x1d4], edx
  W32((uint32_t)(esi+0x1d4u),edx);
  // 0x44cf4d: mov dword ptr [esi + 0x1d8], eax
  W32((uint32_t)(esi+0x1d8u),eax);
  // 0x44cf53: call 0x678050
  esp-=4; W32(esp,0x44cf58u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44cf58: fld dword ptr [esp + 0x48]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x48u))));
  // 0x44cf5c: fmul dword ptr [esp + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x40u))); y1=y1*v; }
  // 0x44cf60: mov edx, dword ptr [esp + 0x48]
  edx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x44cf64: fld dword ptr [esp + 0x48]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x48u))));
  // 0x44cf68: mov eax, dword ptr [esp + 0x40]
  eax=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x44cf6c: fsub dword ptr [esp + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x40u))); y2=y2-v; }
  // 0x44cf70: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x44cf71: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44cf72: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x44cf73: fdivp st(1)
  y1=y1/y2; (void)0;
  // 0x44cf75: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x44cf76: fst dword ptr [esi + 0x1e0]
  W32((uint32_t)(esi+0x1e0u), rt_u32f((float)y1));
  // 0x44cf7c: fdiv dword ptr [esp + 0x58]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x58u))); y1=y1/v; }
  // 0x44cf80: fchs 
  y1=-y1;
  // 0x44cf82: fstp dword ptr [esi + 0x1e4]
  W32((uint32_t)(esi+0x1e4u), rt_u32f((float)y1)); (void)0;
  // 0x44cf88: call 0x4575a0
  esp-=4; W32(esp,0x44cf8du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004575a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44cf8d: lea ecx, [esi + 0x210]
  ecx=(uint32_t)((uint32_t)(esi+0x210u));
  // 0x44cf93: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44cf94: call 0x457090
  esp-=4; W32(esp,0x44cf99u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00457090(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44cf99: fld dword ptr [esp + 0x60]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x60u))));
  // 0x44cf9d: fsub dword ptr [esp + 0x58]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x58u))); y1=y1-v; }
  // 0x44cfa1: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44cfa4: fdivr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=v/y1; }
  // 0x44cfaa: fst dword ptr [esi + 0x1e8]
  W32((uint32_t)(esi+0x1e8u), rt_u32f((float)y1));
  // 0x44cfb0: fmul dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); y1=y1*v; }
  // 0x44cfb4: fchs 
  y1=-y1;
  // 0x44cfb6: fstp dword ptr [esi + 0x1ec]
  W32((uint32_t)(esi+0x1ecu), rt_u32f((float)y1)); (void)0;
  // 0x44cfbc: jmp 0x44d01e
  goto L_0044d01e;
L_0044cfbe:;
  // 0x44cfbe: mov dword ptr [esi + 0x1f0], ebp
  W32((uint32_t)(esi+0x1f0u),ebp);
  // 0x44cfc4: mov dword ptr [esi + 0x1f4], ebp
  W32((uint32_t)(esi+0x1f4u),ebp);
  // 0x44cfca: mov dword ptr [esi + 0x1f8], ebp
  W32((uint32_t)(esi+0x1f8u),ebp);
  // 0x44cfd0: mov dword ptr [esi + 0x1fc], ebx
  W32((uint32_t)(esi+0x1fcu),ebx);
  // 0x44cfd6: mov dword ptr [esi + 0x200], ebp
  W32((uint32_t)(esi+0x200u),ebp);
  // 0x44cfdc: mov dword ptr [esi + 0x204], ebx
  W32((uint32_t)(esi+0x204u),ebx);
  // 0x44cfe2: mov dword ptr [esi + 0x208], ebp
  W32((uint32_t)(esi+0x208u),ebp);
  // 0x44cfe8: mov dword ptr [esi + 0x20c], ebp
  W32((uint32_t)(esi+0x20cu),ebp);
  // 0x44cfee: mov dword ptr [esi + 0x1d0], ebp
  W32((uint32_t)(esi+0x1d0u),ebp);
  // 0x44cff4: mov dword ptr [esi + 0x1d4], ebp
  W32((uint32_t)(esi+0x1d4u),ebp);
  // 0x44cffa: mov dword ptr [esi + 0x1d8], ebp
  W32((uint32_t)(esi+0x1d8u),ebp);
  // 0x44d000: mov dword ptr [esi + 0x1dc], ebx
  W32((uint32_t)(esi+0x1dcu),ebx);
  // 0x44d006: mov dword ptr [esi + 0x1e0], ebp
  W32((uint32_t)(esi+0x1e0u),ebp);
  // 0x44d00c: mov dword ptr [esi + 0x1e4], ebp
  W32((uint32_t)(esi+0x1e4u),ebp);
  // 0x44d012: mov dword ptr [esi + 0x1e8], ebp
  W32((uint32_t)(esi+0x1e8u),ebp);
  // 0x44d018: mov dword ptr [esi + 0x1ec], ebp
  W32((uint32_t)(esi+0x1ecu),ebp);
L_0044d01e:;
  // 0x44d01e: call 0x442cf0
  esp-=4; W32(esp,0x44d023u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00442cf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44d023: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x44d025: je 0x44d093
  if ((fr==0)) goto L_0044d093;
  // 0x44d027: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x44d02b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x44d02c: lea eax, [esp + 0x20]
  eax=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x44d030: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44d031: call 0x442af0
  esp-=4; W32(esp,0x44d036u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00442af0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44d036: fld dword ptr [esp + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x44d03a: fmul dword ptr [0x68ee90]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee90u))); y1=y1*v; }
  // 0x44d040: lea ecx, [esp + 0x44]
  ecx=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x44d044: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44d045: lea edx, [esi + 0x250]
  edx=(uint32_t)((uint32_t)(esi+0x250u));
  // 0x44d04b: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x44d04f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x44d050: fld dword ptr [esp + 0x40]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x40u))));
  // 0x44d054: fmul dword ptr [0x68ee90]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee90u))); y1=y1*v; }
  // 0x44d05a: fstp dword ptr [esp + 0x40]
  W32((uint32_t)(esp+0x40u), rt_u32f((float)y1)); (void)0;
  // 0x44d05e: fld dword ptr [esp + 0x44]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x44d062: fmul dword ptr [0x68ee90]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee90u))); y1=y1*v; }
  // 0x44d068: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)y1)); (void)0;
  // 0x44d06c: fld dword ptr [esp + 0x48]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x48u))));
  // 0x44d070: fmul dword ptr [0x68ee90]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee90u))); y1=y1*v; }
  // 0x44d076: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x44d07a: call 0x678050
  esp-=4; W32(esp,0x44d07fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44d07f: lea eax, [esp + 0x3c]
  eax=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x44d083: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44d084: add esi, 0x260
  { uint32_t a=esi, b=0x260u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44d08a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x44d08b: call 0x678050
  esp-=4; W32(esp,0x44d090u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44d090: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0044d093:;
  // 0x44d093: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x44d094: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x44d095: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x44d096: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x44d097: add esp, 0xac
  { uint32_t a=esp, b=0xacu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44d09d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0044d0a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x44d0a0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x44d0a4: imul eax, eax, 0x838
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x838u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x44d0aa: add eax, 0x81fcf0
  { uint32_t a=eax, b=0x81fcf0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x44d0af: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0044d0b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x44d0b0: mov eax, dword ptr [0x82051c]
  eax=(uint32_t)(R32((uint32_t)(0x82051cu)));
  // 0x44d0b5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0044d0c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x44d0c0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x44d0c4: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x44d0c6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0044d0d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x44d0d0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x44d0d4: mov eax, dword ptr [eax + 8]
  eax=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x44d0d7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0044d0e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x44d0e0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x44d0e4: imul eax, eax, 0x838
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x838u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x44d0ea: mov eax, dword ptr [eax + 0x81fcf0]
  eax=(uint32_t)(R32((uint32_t)(eax+0x81fcf0u)));
  // 0x44d0f0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0044d100(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x44d100: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x44d104: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x44d108: mov eax, dword ptr [ecx + eax*4 + 0x28]
  eax=(uint32_t)(R32((uint32_t)(ecx+eax*4u+0x28u)));
  // 0x44d10c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0044d130(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x44d130: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x44d134: movsx eax, word ptr [eax + 0x784]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax+0x784u)));
  // 0x44d13b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0044d140(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x44d140: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x44d144: imul eax, eax, 0x838
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x838u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x44d14a: mov eax, dword ptr [eax + 0x820460]
  eax=(uint32_t)(R32((uint32_t)(eax+0x820460u)));
  // 0x44d150: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0044d180(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x44d180: mov eax, dword ptr [0x821dd0]
  eax=(uint32_t)(R32((uint32_t)(0x821dd0u)));
  // 0x44d185: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x44d187: je 0x44d1a8
  if ((fr==0)) goto L_0044d1a8;
  // 0x44d189: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x44d18a: mov esi, 0x81fcf0
  esi=(uint32_t)(0x81fcf0u);
  // 0x44d18f: nop 
L_0044d190:;
  // 0x44d190: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x44d191: call 0x458300
  esp-=4; W32(esp,0x44d196u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00458300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44d196: add esi, 0x838
  { uint32_t a=esi, b=0x838u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44d19c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44d19f: cmp esi, 0x821dd0
  { uint32_t a=esi, b=0x821dd0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44d1a5: jl 0x44d190
  if (((int32_t)fa<(int32_t)fb)) goto L_0044d190;
  // 0x44d1a7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_0044d1a8:;
  // 0x44d1a8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x44d1a9: mov ecx, 0x838
  ecx=(uint32_t)(0x838u);
  // 0x44d1ae: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44d1b0: mov edi, 0x81fcf0
  edi=(uint32_t)(0x81fcf0u);
  // 0x44d1b5: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x44d1b7: mov dword ptr [0x821dd0], 1
  W32((uint32_t)(0x821dd0u),0x1u);
  // 0x44d1c1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x44d1c2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0044d200(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x44d200: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44d201: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x44d202: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x44d203: mov ebp, dword ptr [esp + 0x10]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x44d207: imul ebp, ebp, 0x838
  { int64_t p=(int64_t)(int32_t)ebp*(int32_t)0x838u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebp=(uint32_t)(r); }
  // 0x44d20d: mov eax, dword ptr [ebp + 0x820460]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x820460u)));
  // 0x44d213: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x44d215: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x44d216: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x44d217: mov dword ptr [esp + 0x10], ebp
  W32((uint32_t)(esp+0x10u),ebp);
  // 0x44d21b: je 0x44d230
  if ((fr==0)) goto L_0044d230;
  // 0x44d21d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44d21e: call 0x453630
  esp-=4; W32(esp,0x44d223u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00453630(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44d223: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44d226: mov dword ptr [ebp + 0x820460], 0
  W32((uint32_t)(ebp+0x820460u),0x0u);
L_0044d230:;
  // 0x44d230: lea edi, [ebp + 0x81fd9c]
  edi=(uint32_t)((uint32_t)(ebp+0x81fd9cu));
  // 0x44d236: lea esi, [ebp + 0x81fe5c]
  esi=(uint32_t)((uint32_t)(ebp+0x81fe5cu));
  // 0x44d23c: mov dword ptr [esp + 0x18], 8
  W32((uint32_t)(esp+0x18u),0x8u);
L_0044d244:;
  // 0x44d244: mov ebx, 0x10
  ebx=(uint32_t)(0x10u);
  // 0x44d249: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_0044d250:;
  // 0x44d250: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x44d252: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x44d254: je 0x44d265
  if ((fr==0)) goto L_0044d265;
  // 0x44d256: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44d257: call 0x4537b0
  esp-=4; W32(esp,0x44d25cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004537b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44d25c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44d25f: mov dword ptr [esi], 0
  W32((uint32_t)(esi),0x0u);
L_0044d265:;
  // 0x44d265: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44d268: dec ebx
  { uint32_t a=ebx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x44d269: jne 0x44d250
  if (!zf) goto L_0044d250;
  // 0x44d26b: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x44d26f: mov dword ptr [edi - 0x60], 0
  W32((uint32_t)(edi+0xffffffa0u),0x0u);
  // 0x44d276: mov dword ptr [edi], 0
  W32((uint32_t)(edi),0x0u);
  // 0x44d27c: add edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x44d27f: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44d280: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x44d284: jne 0x44d244
  if (!zf) goto L_0044d244;
  // 0x44d286: lea edi, [ebp + 0x81fdbc]
  edi=(uint32_t)((uint32_t)(ebp+0x81fdbcu));
  // 0x44d28c: lea esi, [ebp + 0x82005c]
  esi=(uint32_t)((uint32_t)(ebp+0x82005cu));
  // 0x44d292: mov ebp, 0x10
  ebp=(uint32_t)(0x10u);
L_0044d297:;
  // 0x44d297: mov ebx, 0x10
  ebx=(uint32_t)(0x10u);
  // 0x44d29c: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_0044d2a0:;
  // 0x44d2a0: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x44d2a2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x44d2a4: je 0x44d2b5
  if ((fr==0)) goto L_0044d2b5;
  // 0x44d2a6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44d2a7: call 0x4537b0
  esp-=4; W32(esp,0x44d2acu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004537b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44d2ac: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44d2af: mov dword ptr [esi], 0
  W32((uint32_t)(esi),0x0u);
L_0044d2b5:;
  // 0x44d2b5: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44d2b8: dec ebx
  { uint32_t a=ebx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x44d2b9: jne 0x44d2a0
  if (!zf) goto L_0044d2a0;
  // 0x44d2bb: mov dword ptr [edi - 0x60], 0
  W32((uint32_t)(edi+0xffffffa0u),0x0u);
  // 0x44d2c2: mov dword ptr [edi], 0
  W32((uint32_t)(edi),0x0u);
  // 0x44d2c8: add edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x44d2cb: dec ebp
  { uint32_t a=ebp; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x44d2cc: jne 0x44d297
  if (!zf) goto L_0044d297;
  // 0x44d2ce: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x44d2d2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x44d2d3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x44d2d4: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x44d2d5: lea eax, [eax + 0x81fcf0]
  eax=(uint32_t)((uint32_t)(eax+0x81fcf0u));
  // 0x44d2db: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x44d2dc: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x44d2dd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0044d2e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x44d2e0: mov dword ptr [eax], 0x10000002
  W32((uint32_t)(eax),0x10000002u);
  // 0x44d2e6: mov dword ptr [eax + 8], 0x11000000
  W32((uint32_t)(eax+0x8u),0x11000000u);
  // 0x44d2ed: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x44d2ee: lea esi, [eax + 0x10]
  esi=(uint32_t)((uint32_t)(eax+0x10u));
  // 0x44d2f1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x44d2f2: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x44d2f4: mov dword ptr [eax + 4], edi
  W32((uint32_t)(eax+0x4u),edi);
  // 0x44d2f7: mov ecx, 0x50000002
  ecx=(uint32_t)(0x50000002u);
  // 0x44d2fc: mov dword ptr [eax + 0xc], ecx
  W32((uint32_t)(eax+0xcu),ecx);
  // 0x44d2ff: mov dword ptr [esi + 0xc], edi
  W32((uint32_t)(esi+0xcu),edi);
  // 0x44d302: mov dword ptr [esi + 8], 0xe
  W32((uint32_t)(esi+0x8u),0xeu);
  // 0x44d309: mov dword ptr [esi + 4], 0x10000000
  W32((uint32_t)(esi+0x4u),0x10000000u);
  // 0x44d310: mov dword ptr [esi], 0x8001
  W32((uint32_t)(esi),0x8001u);
  // 0x44d316: mov dword ptr [esi + 0x18], 0x3f
  W32((uint32_t)(esi+0x18u),0x3fu);
  // 0x44d31d: mov dword ptr [esi + 0x1c], edi
  W32((uint32_t)(esi+0x1cu),edi);
  // 0x44d320: mov dword ptr [esi + 0x10], edi
  W32((uint32_t)(esi+0x10u),edi);
  // 0x44d323: mov dword ptr [esi + 0x14], edi
  W32((uint32_t)(esi+0x14u),edi);
  // 0x44d326: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44d329: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44d32c: mov dword ptr [esi], 0x30000002
  W32((uint32_t)(esi),0x30000002u);
  // 0x44d332: mov dword ptr [esi + 8], edi
  W32((uint32_t)(esi+0x8u),edi);
  // 0x44d335: mov dword ptr [esi + 0xc], ecx
  W32((uint32_t)(esi+0xcu),ecx);
  // 0x44d338: lea eax, [ebx - 0x10]
  eax=(uint32_t)((uint32_t)(ebx+0xfffffff0u));
  // 0x44d33b: and eax, 0x7fffffff
  { uint32_t r=eax&0x7fffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44d340: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x44d343: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44d346: mov dword ptr [0x6b29a8], 8
  W32((uint32_t)(0x6b29a8u),0x8u);
  // 0x44d350: mov dword ptr [0x6b29ac], edi
  W32((uint32_t)(0x6b29acu),edi);
  // 0x44d356: mov dword ptr [0x6b29a0], 5
  W32((uint32_t)(0x6b29a0u),0x5u);
  // 0x44d360: mov dword ptr [0x6b29a4], edi
  W32((uint32_t)(0x6b29a4u),edi);
  // 0x44d366: call 0x446310
  esp-=4; W32(esp,0x44d36bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00446310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44d36b: mov dword ptr [0x6b29b0], eax
  W32((uint32_t)(0x6b29b0u),eax);
  // 0x44d370: mov dword ptr [0x6b29b4], edi
  W32((uint32_t)(0x6b29b4u),edi);
  // 0x44d376: mov dword ptr [esi], 0x30000006
  W32((uint32_t)(esi),0x30000006u);
  // 0x44d37c: mov dword ptr [esi + 0xc], 0x6c060055
  W32((uint32_t)(esi+0xcu),0x6c060055u);
  // 0x44d383: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44d386: mov ecx, 0x6b2980
  ecx=(uint32_t)(0x6b2980u);
  // 0x44d38b: and ecx, 0x7fffffff
  { uint32_t r=ecx&0x7fffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x44d391: mov dword ptr [esi - 0xc], ecx
  W32((uint32_t)(esi+0xfffffff4u),ecx);
  // 0x44d394: mov ecx, 0x1000101
  ecx=(uint32_t)(0x1000101u);
  // 0x44d399: mov dword ptr [esi - 8], ecx
  W32((uint32_t)(esi+0xfffffff8u),ecx);
  // 0x44d39c: mov dword ptr [esi + 8], ecx
  W32((uint32_t)(esi+0x8u),ecx);
  // 0x44d39f: mov dword ptr [esi], 0x30000001
  W32((uint32_t)(esi),0x30000001u);
  // 0x44d3a5: mov dword ptr [esi + 0xc], 0x6c01005b
  W32((uint32_t)(esi+0xcu),0x6c01005bu);
  // 0x44d3ac: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44d3af: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x44d3b1: and eax, 0x7fffffff
  { uint32_t r=eax&0x7fffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44d3b6: mov dword ptr [esi - 0xc], eax
  W32((uint32_t)(esi+0xfffffff4u),eax);
  // 0x44d3b9: mov dword ptr [esi], 0x30000003
  W32((uint32_t)(esi),0x30000003u);
  // 0x44d3bf: mov dword ptr [esi + 8], edi
  W32((uint32_t)(esi+0x8u),edi);
  // 0x44d3c2: mov dword ptr [esi + 0xc], 0x6c03005c
  W32((uint32_t)(esi+0xcu),0x6c03005cu);
  // 0x44d3c9: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44d3cc: mov edx, 0x6b29f0
  edx=(uint32_t)(0x6b29f0u);
  // 0x44d3d1: and edx, 0x7fffffff
  { uint32_t r=edx&0x7fffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x44d3d7: mov dword ptr [esi - 0xc], edx
  W32((uint32_t)(esi+0xfffffff4u),edx);
  // 0x44d3da: mov dword ptr [esi], 0x30000001
  W32((uint32_t)(esi),0x30000001u);
  // 0x44d3e0: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x44d3e3: mov dword ptr [esi + 8], edi
  W32((uint32_t)(esi+0x8u),edi);
  // 0x44d3e6: mov dword ptr [esi + 0xc], 0x6c01005f
  W32((uint32_t)(esi+0xcu),0x6c01005fu);
  // 0x44d3ed: mov dword ptr [esi + 0x10], 0x30000002
  W32((uint32_t)(esi+0x10u),0x30000002u);
  // 0x44d3f4: mov dword ptr [esi + 0x18], edi
  W32((uint32_t)(esi+0x18u),edi);
  // 0x44d3f7: mov dword ptr [esi + 0x1c], 0x6c020060
  W32((uint32_t)(esi+0x1cu),0x6c020060u);
  // 0x44d3fe: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44d401: mov ecx, 0x6b2a30
  ecx=(uint32_t)(0x6b2a30u);
  // 0x44d406: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44d409: and ecx, 0x7fffffff
  { uint32_t r=ecx&0x7fffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x44d40f: mov dword ptr [esi - 0xc], ecx
  W32((uint32_t)(esi+0xfffffff4u),ecx);
  // 0x44d412: mov dword ptr [esi], 0x30000001
  W32((uint32_t)(esi),0x30000001u);
  // 0x44d418: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x44d41b: mov dword ptr [esi + 8], edi
  W32((uint32_t)(esi+0x8u),edi);
  // 0x44d41e: mov dword ptr [esi + 0xc], 0x6c010062
  W32((uint32_t)(esi+0xcu),0x6c010062u);
  // 0x44d425: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44d428: mov edx, 0x6b2a60
  edx=(uint32_t)(0x6b2a60u);
  // 0x44d42d: and edx, 0x7fffffff
  { uint32_t r=edx&0x7fffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x44d433: mov dword ptr [esi], 0x30000002
  W32((uint32_t)(esi),0x30000002u);
  // 0x44d439: mov dword ptr [esi + 4], edx
  W32((uint32_t)(esi+0x4u),edx);
  // 0x44d43c: mov dword ptr [esi + 8], edi
  W32((uint32_t)(esi+0x8u),edi);
  // 0x44d43f: mov dword ptr [esi + 0xc], 0x6c020063
  W32((uint32_t)(esi+0xcu),0x6c020063u);
  // 0x44d446: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44d449: mov dword ptr [esi], 0x30000001
  W32((uint32_t)(esi),0x30000001u);
  // 0x44d44f: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x44d452: mov dword ptr [esi + 8], edi
  W32((uint32_t)(esi+0x8u),edi);
  // 0x44d455: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x44d456: mov dword ptr [esi + 0xc], 0x6c010065
  W32((uint32_t)(esi+0xcu),0x6c010065u);
  // 0x44d45d: lea eax, [esi + 0x10]
  eax=(uint32_t)((uint32_t)(esi+0x10u));
  // 0x44d460: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x44d461: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0044d5a0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x44d5a0: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x44d5a4: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44d5a7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x44d5a8: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x44d5a9: mov ebp, dword ptr [esp + 0x20]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x44d5ad: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x44d5ae: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x44d5b0: movsx eax, word ptr [ebp + 0x10]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ebp+0x10u)));
  // 0x44d5b4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44d5b5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44d5b6: call 0x45b260
  esp-=4; W32(esp,0x44d5bbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0045b260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44d5bb: mov dword ptr [0x81fcd0], edi
  W32((uint32_t)(0x81fcd0u),edi);
  // 0x44d5c1: mov dword ptr [esi], 0x10000002
  W32((uint32_t)(esi),0x10000002u);
  // 0x44d5c7: mov dword ptr [esi + 0xc], 0x50000002
  W32((uint32_t)(esi+0xcu),0x50000002u);
  // 0x44d5ce: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x44d5d0: mov dword ptr [esi + 4], ebx
  W32((uint32_t)(esi+0x4u),ebx);
  // 0x44d5d3: mov eax, 0x10000000
  eax=(uint32_t)(0x10000000u);
  // 0x44d5d8: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x44d5db: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44d5de: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x44d5e1: mov dword ptr [esi + 0xc], ebx
  W32((uint32_t)(esi+0xcu),ebx);
  // 0x44d5e4: mov dword ptr [esi + 8], 0xe
  W32((uint32_t)(esi+0x8u),0xeu);
  // 0x44d5eb: mov dword ptr [esi], 0x8001
  W32((uint32_t)(esi),0x8001u);
  // 0x44d5f1: movsx eax, word ptr [ebp + 0x16]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ebp+0x16u)));
  // 0x44d5f5: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44d5f8: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44d5fb: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44d5fc: mov dword ptr [esi + 0xc], ebx
  W32((uint32_t)(esi+0xcu),ebx);
  // 0x44d5ff: mov dword ptr [esi + 4], ebx
  W32((uint32_t)(esi+0x4u),ebx);
  // 0x44d602: je 0x44d620
  if (zf) goto L_0044d620;
  // 0x44d604: sub eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x44d607: mov dword ptr [esi + 8], 0x47
  W32((uint32_t)(esi+0x8u),0x47u);
  // 0x44d60e: je 0x44d618
  if ((fa==fb)) goto L_0044d618;
  // 0x44d610: mov dword ptr [esi], 0x5800c
  W32((uint32_t)(esi),0x5800cu);
  // 0x44d616: jmp 0x44d62d
  goto L_0044d62d;
L_0044d618:;
  // 0x44d618: mov dword ptr [esi], 0x5800d
  W32((uint32_t)(esi),0x5800du);
  // 0x44d61e: jmp 0x44d62d
  goto L_0044d62d;
L_0044d620:;
  // 0x44d620: mov dword ptr [esi + 8], 0x42
  W32((uint32_t)(esi+0x8u),0x42u);
  // 0x44d627: mov dword ptr [esi], 0x44
  W32((uint32_t)(esi),0x44u);
L_0044d62d:;
  // 0x44d62d: mov ax, word ptr [ebp + 0x16]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x16u)))&0xffffu);
  // 0x44d631: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44d634: cmp ax, 2
  { uint32_t a=(eax&0xffffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44d638: je 0x44d646
  if ((fa==fb)) goto L_0044d646;
  // 0x44d63a: cmp ax, 4
  { uint32_t a=(eax&0xffffu), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44d63e: mov byte ptr [0x81fcde], bl
  W8((uint32_t)(0x81fcdeu),(ebx&0xffu));
  // 0x44d644: jne 0x44d64d
  if ((fa!=fb)) goto L_0044d64d;
L_0044d646:;
  // 0x44d646: mov byte ptr [0x81fcde], 1
  W8((uint32_t)(0x81fcdeu),0x1u);
L_0044d64d:;
  // 0x44d64d: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x44d651: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x44d652: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x44d653: call 0x456d30
  esp-=4; W32(esp,0x44d658u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00456d30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44d658: mov ecx, dword ptr [esp + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x44d65c: fld dword ptr [ecx + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x20u))));
  // 0x44d65f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44d662: fst dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1));
  // 0x44d666: fld dword ptr [ecx + 0x24]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x24u))));
  // 0x44d669: mov dword ptr [edi + 0x88], 0x3f000000
  W32((uint32_t)(edi+0x88u),0x3f000000u);
  // 0x44d673: fmul dword ptr [0x68f030]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f030u))); y2=y2*v; }
  // 0x44d679: mov dword ptr [edi + 0x8c], 0x3a83126f
  W32((uint32_t)(edi+0x8cu),0x3a83126fu);
  // 0x44d683: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x44d685: fstp dword ptr [edi + 0x64]
  W32((uint32_t)(edi+0x64u), rt_u32f((float)y2)); (void)0;
  // 0x44d688: fmul dword ptr [0x68ee94]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee94u))); y1=y1*v; }
  // 0x44d68e: fst dword ptr [edi + 0x60]
  W32((uint32_t)(edi+0x60u), rt_u32f((float)y1));
  // 0x44d691: fld dword ptr [esp + 0xc]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x44d695: fmul dword ptr [0x68f214]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f214u))); y2=y2*v; }
  // 0x44d69b: fst dword ptr [edi + 0x6c]
  W32((uint32_t)(edi+0x6cu), rt_u32f((float)y2));
  // 0x44d69e: fmul dword ptr [0x68f210]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f210u))); y2=y2*v; }
  // 0x44d6a4: fstp dword ptr [edi + 0x68]
  W32((uint32_t)(edi+0x68u), rt_u32f((float)y2)); (void)0;
  // 0x44d6a7: fst dword ptr [edi + 0x80]
  W32((uint32_t)(edi+0x80u), rt_u32f((float)y1));
  // 0x44d6ad: fstp dword ptr [edi + 0x84]
  W32((uint32_t)(edi+0x84u), rt_u32f((float)y1)); (void)0;
  // 0x44d6b3: cmp word ptr [ebp + 0x16], 9
  { uint32_t a=R16((uint32_t)(ebp+0x16u)), b=0x9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44d6b8: je 0x44d6c4
  if ((fa==fb)) goto L_0044d6c4;
  // 0x44d6ba: cmp dword ptr [ecx + 0x10], 4
  { uint32_t a=R32((uint32_t)(ecx+0x10u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44d6be: jne 0x44d778
  if ((fa!=fb)) goto L_0044d778;
L_0044d6c4:;
  // 0x44d6c4: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x44d6c8: mov dword ptr [esi], 0x10000002
  W32((uint32_t)(esi),0x10000002u);
  // 0x44d6ce: mov dword ptr [esi + 4], ebx
  W32((uint32_t)(esi+0x4u),ebx);
  // 0x44d6d1: mov dword ptr [esi + 8], 0x11000000
  W32((uint32_t)(esi+0x8u),0x11000000u);
  // 0x44d6d8: mov dword ptr [esi + 0xc], 0x50000002
  W32((uint32_t)(esi+0xcu),0x50000002u);
  // 0x44d6df: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44d6e2: mov dword ptr [esi + 0xc], ebx
  W32((uint32_t)(esi+0xcu),ebx);
  // 0x44d6e5: mov dword ptr [esi + 8], 0xe
  W32((uint32_t)(esi+0x8u),0xeu);
  // 0x44d6ec: mov dword ptr [esi + 4], 0x10000000
  W32((uint32_t)(esi+0x4u),0x10000000u);
  // 0x44d6f3: mov dword ptr [esi], 0x8001
  W32((uint32_t)(esi),0x8001u);
  // 0x44d6f9: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44d6fc: mov dword ptr [esi], 0x30000001
  W32((uint32_t)(esi),0x30000001u);
  // 0x44d702: movsx eax, word ptr [ebp + 0x10]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ebp+0x10u)));
  // 0x44d706: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x44d708: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44d709: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44d70a: call 0x45b200
  esp-=4; W32(esp,0x44d70fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0045b200(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44d70f: mov ecx, dword ptr [esp + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x44d713: mov dword ptr [esi + 8], ebx
  W32((uint32_t)(esi+0x8u),ebx);
  // 0x44d716: mov dword ptr [esi + 0xc], 0x50000001
  W32((uint32_t)(esi+0xcu),0x50000001u);
  // 0x44d71d: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44d720: and eax, 0x7fffffff
  { uint32_t r=eax&0x7fffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44d725: mov dword ptr [esi - 0xc], eax
  W32((uint32_t)(esi+0xfffffff4u),eax);
  // 0x44d728: mov dword ptr [esi], 0x10000002
  W32((uint32_t)(esi),0x10000002u);
  // 0x44d72e: mov dword ptr [esi + 4], ebx
  W32((uint32_t)(esi+0x4u),ebx);
  // 0x44d731: mov dword ptr [esi + 8], 0x11000000
  W32((uint32_t)(esi+0x8u),0x11000000u);
  // 0x44d738: mov dword ptr [esi + 0xc], 0x50000002
  W32((uint32_t)(esi+0xcu),0x50000002u);
  // 0x44d73f: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44d742: mov dword ptr [esi + 0xc], ebx
  W32((uint32_t)(esi+0xcu),ebx);
  // 0x44d745: mov dword ptr [esi + 8], 0xe
  W32((uint32_t)(esi+0x8u),0xeu);
  // 0x44d74c: mov dword ptr [esi + 4], 0x10000000
  W32((uint32_t)(esi+0x4u),0x10000000u);
  // 0x44d753: mov dword ptr [esi], 0x8001
  W32((uint32_t)(esi),0x8001u);
  // 0x44d759: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44d75c: mov dword ptr [esi + 8], 0x3f
  W32((uint32_t)(esi+0x8u),0x3fu);
  // 0x44d763: mov dword ptr [esi + 0xc], ebx
  W32((uint32_t)(esi+0xcu),ebx);
  // 0x44d766: mov dword ptr [esi], ebx
  W32((uint32_t)(esi),ebx);
  // 0x44d768: mov dword ptr [esi + 4], ebx
  W32((uint32_t)(esi+0x4u),ebx);
  // 0x44d76b: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44d76e: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44d771: mov byte ptr [0x81fcdc], 1
  W8((uint32_t)(0x81fcdcu),0x1u);
L_0044d778:;
  // 0x44d778: mov ax, word ptr [ebp + 0x16]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x16u)))&0xffffu);
  // 0x44d77c: cmp ax, 1
  { uint32_t a=(eax&0xffffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44d780: je 0x44d79c
  if ((fa==fb)) goto L_0044d79c;
  // 0x44d782: cmp ax, 7
  { uint32_t a=(eax&0xffffu), b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44d786: je 0x44d79c
  if ((fa==fb)) goto L_0044d79c;
  // 0x44d788: cmp ax, 2
  { uint32_t a=(eax&0xffffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44d78c: jne 0x44d794
  if ((fa!=fb)) goto L_0044d794;
  // 0x44d78e: cmp dword ptr [ecx + 0x10], 2
  { uint32_t a=R32((uint32_t)(ecx+0x10u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44d792: jne 0x44d79c
  if ((fa!=fb)) goto L_0044d79c;
L_0044d794:;
  // 0x44d794: mov byte ptr [0x81fcdd], bl
  W8((uint32_t)(0x81fcddu),(ebx&0xffu));
  // 0x44d79a: jmp 0x44d7a3
  goto L_0044d7a3;
L_0044d79c:;
  // 0x44d79c: mov byte ptr [0x81fcdd], 1
  W8((uint32_t)(0x81fcddu),0x1u);
L_0044d7a3:;
  // 0x44d7a3: mov dx, word ptr [ebp + 0x16]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x16u)))&0xffffu);
  // 0x44d7a7: cmp dx, 9
  { uint32_t a=(edx&0xffffu), b=0x9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44d7ab: je 0x44d811
  if ((fa==fb)) goto L_0044d811;
  // 0x44d7ad: mov eax, dword ptr [ecx + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x10u)));
  // 0x44d7b0: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44d7b3: je 0x44d811
  if ((fa==fb)) goto L_0044d811;
  // 0x44d7b5: cmp dx, 6
  { uint32_t a=(edx&0xffffu), b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44d7b9: je 0x44d7c4
  if ((fa==fb)) goto L_0044d7c4;
  // 0x44d7bb: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44d7be: jne 0x44d859
  if ((fa!=fb)) goto L_0044d859;
L_0044d7c4:;
  // 0x44d7c4: mov edx, dword ptr [ecx + 0x20]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x20u)));
  // 0x44d7c7: mov dword ptr [edi + 0x64], edx
  W32((uint32_t)(edi+0x64u),edx);
  // 0x44d7ca: fld dword ptr [ecx + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x24u))));
  // 0x44d7cd: fmul dword ptr [0x68ee94]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee94u))); y1=y1*v; }
  // 0x44d7d3: mov edx, 0x3c23d70a
  edx=(uint32_t)(0x3c23d70au);
  // 0x44d7d8: mov dword ptr [edi + 0x88], 0x3f000000
  W32((uint32_t)(edi+0x88u),0x3f000000u);
  // 0x44d7e2: mov dword ptr [edi + 0x8c], edx
  W32((uint32_t)(edi+0x8cu),edx);
  // 0x44d7e8: fstp dword ptr [edi + 0x60]
  W32((uint32_t)(edi+0x60u), rt_u32f((float)y1)); (void)0;
  // 0x44d7eb: mov eax, dword ptr [edi + 0x60]
  eax=(uint32_t)(R32((uint32_t)(edi+0x60u)));
  // 0x44d7ee: fld dword ptr [edi + 0x64]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x64u))));
  // 0x44d7f1: mov dword ptr [edi + 0x80], eax
  W32((uint32_t)(edi+0x80u),eax);
  // 0x44d7f7: fmul dword ptr [0x68f200]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f200u))); y1=y1*v; }
  // 0x44d7fd: mov dword ptr [edi + 0x84], eax
  W32((uint32_t)(edi+0x84u),eax);
  // 0x44d803: fst dword ptr [edi + 0x6c]
  W32((uint32_t)(edi+0x6cu), rt_u32f((float)y1));
  // 0x44d806: fmul dword ptr [0x68f1fc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f1fcu))); y1=y1*v; }
  // 0x44d80c: fstp dword ptr [edi + 0x68]
  W32((uint32_t)(edi+0x68u), rt_u32f((float)y1)); (void)0;
  // 0x44d80f: jmp 0x44d85e
  goto L_0044d85e;
L_0044d811:;
  // 0x44d811: fld dword ptr [ecx + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x20u))));
  // 0x44d814: fmul dword ptr [0x68e6fc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6fcu))); y1=y1*v; }
  // 0x44d81a: fst dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1));
  // 0x44d81e: fstp dword ptr [edi + 0x64]
  W32((uint32_t)(edi+0x64u), rt_u32f((float)y1)); (void)0;
  // 0x44d821: mov edx, dword ptr [edi + 0x64]
  edx=(uint32_t)(R32((uint32_t)(edi+0x64u)));
  // 0x44d824: fld dword ptr [ecx + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x24u))));
  // 0x44d827: mov dword ptr [edi + 0x88], 0x3f800000
  W32((uint32_t)(edi+0x88u),0x3f800000u);
  // 0x44d831: fmul dword ptr [0x68eff4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eff4u))); y1=y1*v; }
  // 0x44d837: mov dword ptr [edi + 0x84], edx
  W32((uint32_t)(edi+0x84u),edx);
  // 0x44d83d: fld dword ptr [0x68a754]
  y2=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x44d843: fsub st(1)
  { double v=y1; y2=y2-v; }
  // 0x44d845: fdivr dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y2=v/y2; }
  // 0x44d849: fst dword ptr [edi + 0x6c]
  W32((uint32_t)(edi+0x6cu), rt_u32f((float)y2));
  // 0x44d84c: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x44d84e: fchs 
  y2=-y2;
  // 0x44d850: fstp dword ptr [edi + 0x68]
  W32((uint32_t)(edi+0x68u), rt_u32f((float)y2)); (void)0;
  // 0x44d853: fstp dword ptr [edi + 0x8c]
  W32((uint32_t)(edi+0x8cu), rt_u32f((float)y1)); (void)0;
L_0044d859:;
  // 0x44d859: mov edx, 0x3c23d70a
  edx=(uint32_t)(0x3c23d70au);
L_0044d85e:;
  // 0x44d85e: mov ax, word ptr [ebp + 0x16]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x16u)))&0xffffu);
  // 0x44d862: cmp ax, 2
  { uint32_t a=(eax&0xffffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44d866: jne 0x44d883
  if ((fa!=fb)) goto L_0044d883;
  // 0x44d868: fld dword ptr [ecx + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x28u))));
  // 0x44d86b: fmul dword ptr [0x68f20c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f20cu))); y1=y1*v; }
  // 0x44d871: fcom dword ptr [0x68f02c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f02cu))); rt_fcom(c, y1, v);  }
  // 0x44d877: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x44d879: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x44d87c: jne 0x44d8ea
  if ((fr!=0)) goto L_0044d8ea;
  // 0x44d87e: fstp dword ptr [edi + 0x70]
  W32((uint32_t)(edi+0x70u), rt_u32f((float)y1)); (void)0;
  // 0x44d881: jmp 0x44d8ef
  goto L_0044d8ef;
L_0044d883:;
  // 0x44d883: cmp ax, 4
  { uint32_t a=(eax&0xffffu), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44d887: jne 0x44d907
  if ((fa!=fb)) goto L_0044d907;
  // 0x44d889: mov eax, dword ptr [ecx + 0x20]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x20u)));
  // 0x44d88c: mov dword ptr [edi + 0x64], eax
  W32((uint32_t)(edi+0x64u),eax);
  // 0x44d88f: fld dword ptr [ecx + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x24u))));
  // 0x44d892: fmul dword ptr [0x68ee94]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee94u))); y1=y1*v; }
  // 0x44d898: mov dword ptr [edi + 0x88], 0x3f000000
  W32((uint32_t)(edi+0x88u),0x3f000000u);
  // 0x44d8a2: mov dword ptr [edi + 0x8c], edx
  W32((uint32_t)(edi+0x8cu),edx);
  // 0x44d8a8: fstp dword ptr [edi + 0x60]
  W32((uint32_t)(edi+0x60u), rt_u32f((float)y1)); (void)0;
  // 0x44d8ab: mov eax, dword ptr [edi + 0x60]
  eax=(uint32_t)(R32((uint32_t)(edi+0x60u)));
  // 0x44d8ae: fld dword ptr [edi + 0x64]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x64u))));
  // 0x44d8b1: mov dword ptr [edi + 0x80], eax
  W32((uint32_t)(edi+0x80u),eax);
  // 0x44d8b7: fmul dword ptr [0x68f200]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f200u))); y1=y1*v; }
  // 0x44d8bd: mov dword ptr [edi + 0x84], eax
  W32((uint32_t)(edi+0x84u),eax);
  // 0x44d8c3: fst dword ptr [edi + 0x6c]
  W32((uint32_t)(edi+0x6cu), rt_u32f((float)y1));
  // 0x44d8c6: fmul dword ptr [0x68f1fc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f1fcu))); y1=y1*v; }
  // 0x44d8cc: fstp dword ptr [edi + 0x68]
  W32((uint32_t)(edi+0x68u), rt_u32f((float)y1)); (void)0;
  // 0x44d8cf: fld dword ptr [ecx + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x28u))));
  // 0x44d8d2: fmul dword ptr [0x68f20c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f20cu))); y1=y1*v; }
  // 0x44d8d8: fcom dword ptr [0x68f02c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f02cu))); rt_fcom(c, y1, v);  }
  // 0x44d8de: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x44d8e0: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x44d8e3: jne 0x44d8ea
  if ((fr!=0)) goto L_0044d8ea;
  // 0x44d8e5: fstp dword ptr [edi + 0x70]
  W32((uint32_t)(edi+0x70u), rt_u32f((float)y1)); (void)0;
  // 0x44d8e8: jmp 0x44d8ef
  goto L_0044d8ef;
L_0044d8ea:;
  // 0x44d8ea: mov dword ptr [edi + 0x70], edx
  W32((uint32_t)(edi+0x70u),edx);
  // 0x44d8ed: fstp st(0)
  y1=y1; (void)0;
L_0044d8ef:;
  // 0x44d8ef: fld dword ptr [ecx + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x2cu))));
  // 0x44d8f2: fst dword ptr [edi + 0x74]
  W32((uint32_t)(edi+0x74u), rt_u32f((float)y1));
  // 0x44d8f5: fmul dword ptr [0x68f208]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f208u))); y1=y1*v; }
  // 0x44d8fb: fst dword ptr [edi + 0x7c]
  W32((uint32_t)(edi+0x7cu), rt_u32f((float)y1));
  // 0x44d8fe: fmul dword ptr [0x68f204]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f204u))); y1=y1*v; }
  // 0x44d904: fstp dword ptr [edi + 0x78]
  W32((uint32_t)(edi+0x78u), rt_u32f((float)y1)); (void)0;
L_0044d907:;
  // 0x44d907: mov dword ptr [esi], 0x10000000
  W32((uint32_t)(esi),0x10000000u);
  // 0x44d90d: mov dword ptr [esi + 4], ebx
  W32((uint32_t)(esi+0x4u),ebx);
  // 0x44d910: mov dword ptr [esi + 8], 0x3000078
  W32((uint32_t)(esi+0x8u),0x3000078u);
  // 0x44d917: mov dword ptr [esi + 0xc], 0x20001c4
  W32((uint32_t)(esi+0xcu),0x20001c4u);
  // 0x44d91e: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44d921: lea ecx, [edi + 0x20]
  ecx=(uint32_t)((uint32_t)(edi+0x20u));
  // 0x44d924: and ecx, 0x7fffffff
  { uint32_t r=ecx&0x7fffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x44d92a: mov dword ptr [esi], 0x30000004
  W32((uint32_t)(esi),0x30000004u);
  // 0x44d930: mov dword ptr [esi + 4], ecx
  W32((uint32_t)(esi+0x4u),ecx);
  // 0x44d933: mov dword ptr [esi + 8], 0x1000101
  W32((uint32_t)(esi+0x8u),0x1000101u);
  // 0x44d93a: mov dword ptr [esi + 0xc], 0x6c040044
  W32((uint32_t)(esi+0xcu),0x6c040044u);
  // 0x44d941: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x44d942: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44d945: call 0x42d000
  esp-=4; W32(esp,0x44d94au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0042d000(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44d94a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44d94b: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
  // 0x44d94f: call 0x42d520
  esp-=4; W32(esp,0x44d954u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0042d520(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44d954: mov ecx, dword ptr [esp + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x44d958: mov byte ptr [ecx + 0x1f], al
  W8((uint32_t)(ecx+0x1fu),(eax&0xffu));
  // 0x44d95b: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x44d95f: mov dword ptr [ecx + 0x18], edi
  W32((uint32_t)(ecx+0x18u),edi);
  // 0x44d962: mov dword ptr [esi], 0x30000006
  W32((uint32_t)(esi),0x30000006u);
  // 0x44d968: mov dword ptr [esi + 8], ebx
  W32((uint32_t)(esi+0x8u),ebx);
  // 0x44d96b: mov dword ptr [esi + 0xc], 0x6c06004d
  W32((uint32_t)(esi+0xcu),0x6c06004du);
  // 0x44d972: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x44d974: and edx, 0x7fffffff
  { uint32_t r=edx&0x7fffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x44d97a: mov dword ptr [esi + 4], edx
  W32((uint32_t)(esi+0x4u),edx);
  // 0x44d97d: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44d980: mov dword ptr [esi], 0x30000004
  W32((uint32_t)(esi),0x30000004u);
  // 0x44d986: add eax, 0x60
  { uint32_t a=eax, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x44d989: mov dword ptr [esi + 8], ebx
  W32((uint32_t)(esi+0x8u),ebx);
  // 0x44d98c: mov dword ptr [esi + 0xc], 0x6c040067
  W32((uint32_t)(esi+0xcu),0x6c040067u);
  // 0x44d993: and eax, 0x7fffffff
  { uint32_t r=eax&0x7fffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44d998: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x44d99b: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44d99e: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44d9a1: mov dword ptr [0x81fce0], 0x10000000
  W32((uint32_t)(0x81fce0u),0x10000000u);
  // 0x44d9ab: mov dword ptr [0x81fce4], ebx
  W32((uint32_t)(0x81fce4u),ebx);
  // 0x44d9b1: mov dword ptr [0x81fce8], ebx
  W32((uint32_t)(0x81fce8u),ebx);
  // 0x44d9b7: mov dword ptr [0x81fcec], ebx
  W32((uint32_t)(0x81fcecu),ebx);
  // 0x44d9bd: call 0x45a620
  esp-=4; W32(esp,0x44d9c2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0045a620(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44d9c2: or eax, 0x14000000
  { uint32_t r=eax|0x14000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44d9c7: mov dword ptr [0x81fce8], eax
  W32((uint32_t)(0x81fce8u),eax);
  // 0x44d9cc: mov dword ptr [0x81fcec], 0x11000000
  W32((uint32_t)(0x81fcecu),0x11000000u);
  // 0x44d9d6: cmp word ptr [ebp + 0x16], 8
  { uint32_t a=R16((uint32_t)(ebp+0x16u)), b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44d9db: jne 0x44d9e2
  if ((fa!=fb)) goto L_0044d9e2;
  // 0x44d9dd: call 0x41b6f0
  esp-=4; W32(esp,0x44d9e2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041b6f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_0044d9e2:;
  // 0x44d9e2: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x44d9e4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x44d9e5: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x44d9e6: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x44d9e7: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44d9ea: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0044d9f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x44d9f0: sub esp, 0x9c
  { uint32_t a=esp, b=0x9cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44d9f6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x44d9f7: mov ebx, dword ptr [eax + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(eax+0x10u)));
  // 0x44d9fa: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x44d9fb: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x44d9fc: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x44d9fe: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x44da01: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x44da03: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x44da04: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x44da0c: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x44da10: call 0x456df0
  esp-=4; W32(esp,0x44da15u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00456df0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44da15: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x44da17: call 0x456e00
  esp-=4; W32(esp,0x44da1cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00456e00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44da1c: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x44da20: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x44da22: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x44da23: lea ecx, [edi - 1]
  ecx=(uint32_t)((uint32_t)(edi+0xffffffffu));
  // 0x44da26: idiv ecx
  { int32_t d=(int32_t)ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x44da26u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x44da28: cmp edx, 2
  { uint32_t a=edx, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44da2b: jg 0x44da30
  if (((int32_t)fa>(int32_t)fb)) goto L_0044da30;
  // 0x44da2d: sub edi, 2
  { uint32_t a=edi, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
L_0044da30:;
  // 0x44da30: lea edx, [edi + edi]
  edx=(uint32_t)((uint32_t)(edi+edi));
  // 0x44da33: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x44da37: call 0x456e10
  esp-=4; W32(esp,0x44da3cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00456e10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44da3c: movzx ebp, byte ptr [0x81fcdd]
  ebp=(uint32_t)(R8((uint32_t)(0x81fcddu)));
  // 0x44da43: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x44da47: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x44da49: or eax, 0x30000000
  { uint32_t r=eax|0x30000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44da4e: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x44da52: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x44da56: shl eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x44da59: or eax, 0x6d008006
  { uint32_t r=eax|0x6d008006u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44da5e: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x44da62: shl ebp, 0x15
  { uint32_t n=0x15u, a=ebp, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); } }
  // 0x44da65: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x44da67: or eax, 0x8000
  { uint32_t r=eax|0x8000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44da6c: mov ecx, 0x412
  ecx=(uint32_t)(0x412u);
  // 0x44da71: or ebp, 0x301e4000
  { uint32_t r=ebp|0x301e4000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x44da77: cmp edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44da79: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x44da7d: mov dword ptr [esp + 0x84], ecx
  W32((uint32_t)(esp+0x84u),ecx);
  // 0x44da84: jg 0x44dccc
  if (((int32_t)fa>(int32_t)fb)) goto L_0044dccc;
  // 0x44da8a: mov dword ptr [esi], 0x10000003
  W32((uint32_t)(esi),0x10000003u);
  // 0x44da90: mov dword ptr [esi + 4], 0
  W32((uint32_t)(esi+0x4u),0x0u);
  // 0x44da97: mov dword ptr [esi + 8], 0x1000101
  W32((uint32_t)(esi+0x8u),0x1000101u);
  // 0x44da9e: mov dword ptr [esi + 0xc], 0x6c038000
  W32((uint32_t)(esi+0xcu),0x6c038000u);
  // 0x44daa5: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44daa8: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x44daaa: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x44daac: mov dword ptr [edx + 4], ebp
  W32((uint32_t)(edx+0x4u),ebp);
  // 0x44daaf: mov dword ptr [edx + 8], ecx
  W32((uint32_t)(edx+0x8u),ecx);
  // 0x44dab2: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x44dab4: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x44dab7: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x44dabb: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44dabe: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x44dac0: mov dword ptr [edx], ecx
  W32((uint32_t)(edx),ecx);
  // 0x44dac2: mov ecx, dword ptr [esp + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x44dac6: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x44dac9: mov dword ptr [edx + 8], edi
  W32((uint32_t)(edx+0x8u),edi);
  // 0x44dacc: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x44dace: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x44dad1: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44dad4: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x44dad6: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x44dad8: mov eax, 0x303e4000
  eax=(uint32_t)(0x303e4000u);
  // 0x44dadd: mov dword ptr [edx + 4], eax
  W32((uint32_t)(edx+0x4u),eax);
  // 0x44dae0: mov eax, dword ptr [esp + 0x84]
  eax=(uint32_t)(R32((uint32_t)(esp+0x84u)));
  // 0x44dae7: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x44daea: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44daec: mov dword ptr [edx + 0xc], eax
  W32((uint32_t)(edx+0xcu),eax);
  // 0x44daef: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44daf2: mov dword ptr [esi], 0x30000003
  W32((uint32_t)(esi),0x30000003u);
  // 0x44daf8: mov ecx, dword ptr [0x81fcd0]
  ecx=(uint32_t)(R32((uint32_t)(0x81fcd0u)));
  // 0x44dafe: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44daff: call 0x453770
  esp-=4; W32(esp,0x44db04u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00453770(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44db04: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x44db08: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x44db0c: mov dword ptr [esi + 8], 0
  W32((uint32_t)(esi+0x8u),0x0u);
  // 0x44db13: mov dword ptr [esi + 0xc], 0x6c038003
  W32((uint32_t)(esi+0xcu),0x6c038003u);
  // 0x44db1a: and eax, 0x7fffffff
  { uint32_t r=eax&0x7fffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44db1f: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x44db22: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x44db26: mov dword ptr [esi + 0x14], eax
  W32((uint32_t)(esi+0x14u),eax);
  // 0x44db29: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44db2c: mov dword ptr [esi], edx
  W32((uint32_t)(esi),edx);
  // 0x44db2e: mov dword ptr [esi + 8], 0x1000203
  W32((uint32_t)(esi+0x8u),0x1000203u);
  // 0x44db35: mov dword ptr [esi + 0xc], ecx
  W32((uint32_t)(esi+0xcu),ecx);
  // 0x44db38: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44db3b: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x44db3d: mov eax, 0x10000000
  eax=(uint32_t)(0x10000000u);
  // 0x44db42: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x44db44: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44db46: mov dword ptr [edx + 4], eax
  W32((uint32_t)(edx+0x4u),eax);
  // 0x44db49: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x44db4c: mov eax, 0x17000000
  eax=(uint32_t)(0x17000000u);
  // 0x44db51: mov dword ptr [edx + 0xc], eax
  W32((uint32_t)(edx+0xcu),eax);
  // 0x44db54: sub ebx, edi
  { uint32_t a=ebx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x44db56: lea eax, [edi - 2]
  eax=(uint32_t)((uint32_t)(edi+0xfffffffeu));
  // 0x44db59: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x44db5c: add ebx, 2
  { uint32_t a=ebx, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x44db5f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44db62: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44db65: cmp ebx, edi
  { uint32_t a=ebx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44db67: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x44db6b: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x44db6f: jle 0x44dccc
  if (((int32_t)fa<=(int32_t)fb)) goto L_0044dccc;
  // 0x44db75: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x44db79: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x44db7d: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x44db7f: mov dword ptr [esi], 0x10000003
  W32((uint32_t)(esi),0x10000003u);
  // 0x44db85: mov dword ptr [esi + 4], 0
  W32((uint32_t)(esi+0x4u),0x0u);
  // 0x44db8c: mov dword ptr [esi + 8], 0x1000101
  W32((uint32_t)(esi+0x8u),0x1000101u);
  // 0x44db93: mov dword ptr [esi + 0xc], 0x6c038000
  W32((uint32_t)(esi+0xcu),0x6c038000u);
  // 0x44db9a: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x44db9e: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44dba1: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x44dba3: mov dword ptr [edx], ecx
  W32((uint32_t)(edx),ecx);
  // 0x44dba5: mov dword ptr [edx + 4], ebp
  W32((uint32_t)(edx+0x4u),ebp);
  // 0x44dba8: mov eax, 0x412
  eax=(uint32_t)(0x412u);
  // 0x44dbad: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x44dbb0: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44dbb2: mov dword ptr [edx + 0xc], eax
  W32((uint32_t)(edx+0xcu),eax);
  // 0x44dbb5: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x44dbb9: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44dbbc: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x44dbbe: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x44dbc0: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x44dbc4: mov dword ptr [edx + 4], eax
  W32((uint32_t)(edx+0x4u),eax);
  // 0x44dbc7: mov dword ptr [edx + 8], edi
  W32((uint32_t)(edx+0x8u),edi);
  // 0x44dbca: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44dbcc: mov dword ptr [edx + 0xc], eax
  W32((uint32_t)(edx+0xcu),eax);
  // 0x44dbcf: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44dbd2: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x44dbd4: mov dword ptr [edx], ecx
  W32((uint32_t)(edx),ecx);
  // 0x44dbd6: mov eax, 0x303e4000
  eax=(uint32_t)(0x303e4000u);
  // 0x44dbdb: mov dword ptr [edx + 4], eax
  W32((uint32_t)(edx+0x4u),eax);
  // 0x44dbde: mov eax, dword ptr [esp + 0x84]
  eax=(uint32_t)(R32((uint32_t)(esp+0x84u)));
  // 0x44dbe5: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x44dbe8: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44dbea: mov dword ptr [edx + 0xc], eax
  W32((uint32_t)(edx+0xcu),eax);
  // 0x44dbed: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44dbf0: mov dword ptr [esi], 0x30000003
  W32((uint32_t)(esi),0x30000003u);
  // 0x44dbf6: mov ecx, dword ptr [0x81fcd0]
  ecx=(uint32_t)(R32((uint32_t)(0x81fcd0u)));
  // 0x44dbfc: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44dbfd: call 0x453770
  esp-=4; W32(esp,0x44dc02u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00453770(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44dc02: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x44dc06: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x44dc0a: mov dword ptr [esi + 8], 0
  W32((uint32_t)(esi+0x8u),0x0u);
  // 0x44dc11: mov dword ptr [esi + 0xc], 0x6c038003
  W32((uint32_t)(esi+0xcu),0x6c038003u);
  // 0x44dc18: and eax, 0x7fffffff
  { uint32_t r=eax&0x7fffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44dc1d: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x44dc20: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x44dc24: mov dword ptr [esi + 0x14], eax
  W32((uint32_t)(esi+0x14u),eax);
  // 0x44dc27: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44dc2a: mov dword ptr [esi + 0xc], ecx
  W32((uint32_t)(esi+0xcu),ecx);
  // 0x44dc2d: mov dword ptr [esi], edx
  W32((uint32_t)(esi),edx);
  // 0x44dc2f: mov dword ptr [esi + 8], 0x1000203
  W32((uint32_t)(esi+0x8u),0x1000203u);
  // 0x44dc36: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44dc39: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x44dc3b: mov eax, 0x10000000
  eax=(uint32_t)(0x10000000u);
  // 0x44dc40: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x44dc42: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44dc44: mov dword ptr [edx + 4], eax
  W32((uint32_t)(edx+0x4u),eax);
  // 0x44dc47: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x44dc4a: mov ecx, 2
  ecx=(uint32_t)(0x2u);
  // 0x44dc4f: mov eax, 0x17000000
  eax=(uint32_t)(0x17000000u);
  // 0x44dc54: sub ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x44dc56: mov dword ptr [edx + 0xc], eax
  W32((uint32_t)(edx+0xcu),eax);
  // 0x44dc59: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x44dc5d: add ebx, ecx
  { uint32_t a=ebx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x44dc5f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44dc62: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44dc65: cmp ebx, edi
  { uint32_t a=ebx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44dc67: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x44dc6b: jle 0x44dccc
  if (((int32_t)fa<=(int32_t)fb)) goto L_0044dccc;
  // 0x44dc6d: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_0044dc70:;
  // 0x44dc70: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x44dc74: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x44dc78: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x44dc7a: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x44dc7e: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x44dc80: mov dword ptr [edx], ecx
  W32((uint32_t)(edx),ecx);
  // 0x44dc82: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x44dc84: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x44dc87: mov dword ptr [edx + 8], ecx
  W32((uint32_t)(edx+0x8u),ecx);
  // 0x44dc8a: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x44dc8e: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x44dc91: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x44dc94: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x44dc98: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44dc9b: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x44dc9d: mov eax, 0x10000000
  eax=(uint32_t)(0x10000000u);
  // 0x44dca2: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x44dca4: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44dca6: mov dword ptr [edx + 4], eax
  W32((uint32_t)(edx+0x4u),eax);
  // 0x44dca9: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x44dcac: mov ecx, 2
  ecx=(uint32_t)(0x2u);
  // 0x44dcb1: mov eax, 0x17000000
  eax=(uint32_t)(0x17000000u);
  // 0x44dcb6: sub ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x44dcb8: mov dword ptr [edx + 0xc], eax
  W32((uint32_t)(edx+0xcu),eax);
  // 0x44dcbb: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x44dcbf: add ebx, ecx
  { uint32_t a=ebx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x44dcc1: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44dcc4: cmp ebx, edi
  { uint32_t a=ebx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44dcc6: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x44dcca: jg 0x44dc70
  if (((int32_t)fa>(int32_t)fb)) goto L_0044dc70;
L_0044dccc:;
  // 0x44dccc: mov dword ptr [esi], 0x10000003
  W32((uint32_t)(esi),0x10000003u);
  // 0x44dcd2: mov dword ptr [esi + 4], 0
  W32((uint32_t)(esi+0x4u),0x0u);
  // 0x44dcd9: mov dword ptr [esi + 8], 0x1000101
  W32((uint32_t)(esi+0x8u),0x1000101u);
  // 0x44dce0: mov dword ptr [esi + 0xc], 0x6c038000
  W32((uint32_t)(esi+0xcu),0x6c038000u);
  // 0x44dce7: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44dcea: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x44dcec: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x44dcee: or eax, 0x8000
  { uint32_t r=eax|0x8000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44dcf3: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x44dcf5: mov dword ptr [edx + 4], ebp
  W32((uint32_t)(edx+0x4u),ebp);
  // 0x44dcf8: mov ecx, 0x412
  ecx=(uint32_t)(0x412u);
  // 0x44dcfd: mov dword ptr [edx + 8], ecx
  W32((uint32_t)(edx+0x8u),ecx);
  // 0x44dd00: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x44dd02: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x44dd05: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x44dd09: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44dd0c: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x44dd0e: mov dword ptr [edx], ecx
  W32((uint32_t)(edx),ecx);
  // 0x44dd10: mov ecx, dword ptr [esp + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x44dd14: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x44dd17: mov dword ptr [edx + 8], edi
  W32((uint32_t)(edx+0x8u),edi);
  // 0x44dd1a: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x44dd1c: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x44dd1f: mov dword ptr [esi + 8], ebx
  W32((uint32_t)(esi+0x8u),ebx);
  // 0x44dd22: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44dd25: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x44dd27: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x44dd29: mov eax, 0x303e4000
  eax=(uint32_t)(0x303e4000u);
  // 0x44dd2e: mov dword ptr [edx + 4], eax
  W32((uint32_t)(edx+0x4u),eax);
  // 0x44dd31: mov eax, dword ptr [esp + 0x84]
  eax=(uint32_t)(R32((uint32_t)(esp+0x84u)));
  // 0x44dd38: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x44dd3b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44dd3d: mov dword ptr [edx + 0xc], eax
  W32((uint32_t)(edx+0xcu),eax);
  // 0x44dd40: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44dd43: mov dword ptr [esi], 0x30000003
  W32((uint32_t)(esi),0x30000003u);
  // 0x44dd49: mov ecx, dword ptr [0x81fcd0]
  ecx=(uint32_t)(R32((uint32_t)(0x81fcd0u)));
  // 0x44dd4f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44dd50: call 0x453770
  esp-=4; W32(esp,0x44dd55u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00453770(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44dd55: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x44dd59: mov dword ptr [esi + 8], 0
  W32((uint32_t)(esi+0x8u),0x0u);
  // 0x44dd60: mov dword ptr [esi + 0xc], 0x6c038003
  W32((uint32_t)(esi+0xcu),0x6c038003u);
  // 0x44dd67: and eax, 0x7fffffff
  { uint32_t r=eax&0x7fffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44dd6c: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x44dd6f: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x44dd73: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x44dd75: mov dword ptr [esi + 0x14], eax
  W32((uint32_t)(esi+0x14u),eax);
  // 0x44dd78: mov dword ptr [esi + 0x18], 0x1000203
  W32((uint32_t)(esi+0x18u),0x1000203u);
  // 0x44dd7f: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44dd82: mov edx, ebx
  edx=(uint32_t)(ebx);
  // 0x44dd84: or edx, 0x30000000
  { uint32_t r=edx|0x30000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x44dd8a: mov dword ptr [esi], edx
  W32((uint32_t)(esi),edx);
  // 0x44dd8c: shl ebx, 0x11
  { uint32_t n=0x11u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x44dd8f: or ebx, 0x6d008006
  { uint32_t r=ebx|0x6d008006u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x44dd95: mov dword ptr [esi + 0xc], ebx
  W32((uint32_t)(esi+0xcu),ebx);
  // 0x44dd98: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44dd9b: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x44dd9d: mov eax, 0x10000000
  eax=(uint32_t)(0x10000000u);
  // 0x44dda2: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x44dda4: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44dda6: mov dword ptr [edx + 4], eax
  W32((uint32_t)(edx+0x4u),eax);
  // 0x44dda9: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x44ddac: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44ddaf: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44ddb2: mov eax, 0x17000000
  eax=(uint32_t)(0x17000000u);
  // 0x44ddb7: mov dword ptr [edx + 0xc], eax
  W32((uint32_t)(edx+0xcu),eax);
  // 0x44ddba: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44ddbc: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x44ddbe: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x44ddc0: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x44ddc3: mov dword ptr [ecx + 8], eax
  W32((uint32_t)(ecx+0x8u),eax);
  // 0x44ddc6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x44ddc7: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x44ddca: mov dword ptr [esi], 0x60000000
  W32((uint32_t)(esi),0x60000000u);
  // 0x44ddd0: lea eax, [esi + 0x10]
  eax=(uint32_t)((uint32_t)(esi+0x10u));
  // 0x44ddd3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x44ddd4: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x44ddd5: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x44ddd6: add esp, 0x9c
  { uint32_t a=esp, b=0x9cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44dddc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0044dde0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x44dde0: sub esp, 0x78
  { uint32_t a=esp, b=0x78u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44dde3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x44dde4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x44dde5: mov ebp, dword ptr [esp + 0x88]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x88u)));
  // 0x44ddec: mov eax, dword ptr [ebp + 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x4u)));
  // 0x44ddef: mov ebx, dword ptr [ebp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x44ddf2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x44ddf3: mov esi, dword ptr [esp + 0x90]
  esi=(uint32_t)(R32((uint32_t)(esp+0x90u)));
  // 0x44ddfa: add eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x44ddfc: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x44ddfd: mov dword ptr [esp + 0x18], 0
  W32((uint32_t)(esp+0x18u),0x0u);
  // 0x44de05: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x44de09: call 0x456df0
  esp-=4; W32(esp,0x44de0eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00456df0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44de0e: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x44de10: call 0x456e00
  esp-=4; W32(esp,0x44de15u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00456e00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44de15: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
  // 0x44de19: mov eax, dword ptr [ebp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x24u)));
  // 0x44de1c: add eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x44de1e: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x44de22: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x44de24: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x44de25: lea ecx, [edi - 1]
  ecx=(uint32_t)((uint32_t)(edi+0xffffffffu));
  // 0x44de28: idiv ecx
  { int32_t d=(int32_t)ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x44de28u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x44de2a: cmp edx, 2
  { uint32_t a=edx, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44de2d: jg 0x44de32
  if (((int32_t)fa>(int32_t)fb)) goto L_0044de32;
  // 0x44de2f: sub edi, 2
  { uint32_t a=edi, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
L_0044de32:;
  // 0x44de32: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x44de34: and eax, 0x80000003
  { uint32_t r=eax&0x80000003u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44de39: jns 0x44de40
  if ((!((fr>>31)&1u))) goto L_0044de40;
  // 0x44de3b: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44de3c: or eax, 0xfffffffc
  { uint32_t r=eax|0xfffffffcu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44de3f: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0044de40:;
  // 0x44de40: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x44de43: je 0x44de55
  if ((fa==fb)) goto L_0044de55;
  // 0x44de45: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44de46: je 0x44de50
  if (zf) goto L_0044de50;
  // 0x44de48: sub eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x44de4b: jne 0x44de58
  if ((fa!=fb)) goto L_0044de58;
  // 0x44de4d: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x44de4e: jmp 0x44de58
  goto L_0044de58;
L_0044de50:;
  // 0x44de50: sub edi, 3
  { uint32_t a=edi, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x44de53: jmp 0x44de58
  goto L_0044de58;
L_0044de55:;
  // 0x44de55: sub edi, 2
  { uint32_t a=edi, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
L_0044de58:;
  // 0x44de58: lea edx, [edi + edi]
  edx=(uint32_t)((uint32_t)(edi+edi));
  // 0x44de5b: mov dword ptr [esp + 0x28], edx
  W32((uint32_t)(esp+0x28u),edx);
  // 0x44de5f: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x44de61: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x44de62: and edx, 3
  { uint32_t r=edx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x44de65: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x44de67: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x44de69: sar ebp, 2
  { uint32_t n=0x2u, a=ebp, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); } }
  // 0x44de6c: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x44de6d: call 0x456e10
  esp-=4; W32(esp,0x44de72u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00456e10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44de72: mov dword ptr [esp + 0x3c], eax
  W32((uint32_t)(esp+0x3cu),eax);
  // 0x44de76: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x44de78: or eax, 0x30000000
  { uint32_t r=eax|0x30000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44de7d: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x44de81: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x44de85: shl eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x44de88: or eax, 0x6d008006
  { uint32_t r=eax|0x6d008006u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44de8d: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x44de91: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x44de93: or eax, 0x30000000
  { uint32_t r=eax|0x30000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44de98: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x44de9c: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x44de9e: shl eax, 0x12
  { uint32_t n=0x12u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x44dea1: or eax, 0x6e008008
  { uint32_t r=eax|0x6e008008u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44dea6: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x44deaa: movzx eax, byte ptr [0x81fcdd]
  eax=(uint32_t)(R8((uint32_t)(0x81fcddu)));
  // 0x44deb1: shl eax, 0x15
  { uint32_t n=0x15u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x44deb4: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x44deb6: or eax, 0x301e4000
  { uint32_t r=eax|0x301e4000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44debb: or ecx, 0x8000
  { uint32_t r=ecx|0x8000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x44dec1: cmp edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44dec3: mov dword ptr [esp + 0x4c], eax
  W32((uint32_t)(esp+0x4cu),eax);
  // 0x44dec7: mov dword ptr [esp + 0x30], ecx
  W32((uint32_t)(esp+0x30u),ecx);
  // 0x44decb: mov dword ptr [esp + 0x60], 0x412
  W32((uint32_t)(esp+0x60u),0x412u);
  // 0x44ded3: jg 0x44e1b7
  if (((int32_t)fa>(int32_t)fb)) goto L_0044e1b7;
  // 0x44ded9: mov esi, dword ptr [esp + 0x94]
  esi=(uint32_t)(R32((uint32_t)(esp+0x94u)));
  // 0x44dee0: mov dword ptr [esi], 0x10000003
  W32((uint32_t)(esi),0x10000003u);
  // 0x44dee6: mov dword ptr [esi + 4], 0
  W32((uint32_t)(esi+0x4u),0x0u);
  // 0x44deed: mov dword ptr [esi + 8], 0x1000101
  W32((uint32_t)(esi+0x8u),0x1000101u);
  // 0x44def4: mov dword ptr [esi + 0xc], 0x6c038000
  W32((uint32_t)(esi+0xcu),0x6c038000u);
  // 0x44defb: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44defe: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x44df00: mov dword ptr [edx], ecx
  W32((uint32_t)(edx),ecx);
  // 0x44df02: mov dword ptr [edx + 4], eax
  W32((uint32_t)(edx+0x4u),eax);
  // 0x44df05: mov eax, 0x412
  eax=(uint32_t)(0x412u);
  // 0x44df0a: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x44df0d: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44df0f: mov dword ptr [edx + 0xc], eax
  W32((uint32_t)(edx+0xcu),eax);
  // 0x44df12: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x44df16: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44df19: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x44df1b: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x44df1d: mov eax, dword ptr [esp + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x44df21: mov dword ptr [edx + 4], eax
  W32((uint32_t)(edx+0x4u),eax);
  // 0x44df24: mov dword ptr [edx + 8], edi
  W32((uint32_t)(edx+0x8u),edi);
  // 0x44df27: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44df29: mov dword ptr [edx + 0xc], eax
  W32((uint32_t)(edx+0xcu),eax);
  // 0x44df2c: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44df2f: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x44df31: mov dword ptr [edx], ecx
  W32((uint32_t)(edx),ecx);
  // 0x44df33: mov eax, 0x303e4000
  eax=(uint32_t)(0x303e4000u);
  // 0x44df38: mov dword ptr [edx + 4], eax
  W32((uint32_t)(edx+0x4u),eax);
  // 0x44df3b: mov eax, dword ptr [esp + 0x60]
  eax=(uint32_t)(R32((uint32_t)(esp+0x60u)));
  // 0x44df3f: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x44df42: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44df44: mov dword ptr [edx + 0xc], eax
  W32((uint32_t)(edx+0xcu),eax);
  // 0x44df47: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44df4a: mov dword ptr [esi], 0x30000003
  W32((uint32_t)(esi),0x30000003u);
  // 0x44df50: mov ecx, dword ptr [0x81fcd0]
  ecx=(uint32_t)(R32((uint32_t)(0x81fcd0u)));
  // 0x44df56: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44df57: call 0x453770
  esp-=4; W32(esp,0x44df5cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00453770(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44df5c: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x44df60: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x44df64: mov dword ptr [esi + 8], 0
  W32((uint32_t)(esi+0x8u),0x0u);
  // 0x44df6b: mov dword ptr [esi + 0xc], 0x6c038003
  W32((uint32_t)(esi+0xcu),0x6c038003u);
  // 0x44df72: and eax, 0x7fffffff
  { uint32_t r=eax&0x7fffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44df77: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x44df7a: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x44df7e: mov dword ptr [esi + 0x14], eax
  W32((uint32_t)(esi+0x14u),eax);
  // 0x44df81: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x44df85: mov dword ptr [esi + 0x10], edx
  W32((uint32_t)(esi+0x10u),edx);
  // 0x44df88: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x44df8c: mov dword ptr [esi + 0x1c], ecx
  W32((uint32_t)(esi+0x1cu),ecx);
  // 0x44df8f: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x44df93: mov dword ptr [esi + 0x18], 0x1000203
  W32((uint32_t)(esi+0x18u),0x1000203u);
  // 0x44df9a: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44df9d: mov dword ptr [esi + 0x1c], eax
  W32((uint32_t)(esi+0x1cu),eax);
  // 0x44dfa0: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44dfa3: mov dword ptr [esi], edx
  W32((uint32_t)(esi),edx);
  // 0x44dfa5: mov dword ptr [esi + 4], ecx
  W32((uint32_t)(esi+0x4u),ecx);
  // 0x44dfa8: mov dword ptr [esi + 8], 0x1000103
  W32((uint32_t)(esi+0x8u),0x1000103u);
  // 0x44dfaf: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44dfb2: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x44dfb4: mov eax, 0x10000000
  eax=(uint32_t)(0x10000000u);
  // 0x44dfb9: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x44dfbb: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44dfbd: mov dword ptr [edx + 4], eax
  W32((uint32_t)(edx+0x4u),eax);
  // 0x44dfc0: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x44dfc3: mov eax, 0x17000000
  eax=(uint32_t)(0x17000000u);
  // 0x44dfc8: mov dword ptr [edx + 0xc], eax
  W32((uint32_t)(edx+0xcu),eax);
  // 0x44dfcb: sub ebx, edi
  { uint32_t a=ebx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x44dfcd: shl ebp, 4
  { uint32_t n=0x4u, a=ebp, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); } }
  // 0x44dfd0: lea eax, [edi - 2]
  eax=(uint32_t)((uint32_t)(edi+0xfffffffeu));
  // 0x44dfd3: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x44dfd6: add ebx, 2
  { uint32_t a=ebx, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x44dfd9: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44dfdc: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44dfdf: cmp ebx, edi
  { uint32_t a=ebx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44dfe1: lea ecx, [ecx + ebp - 0x10]
  ecx=(uint32_t)((uint32_t)(ecx+ebp+0xfffffff0u));
  // 0x44dfe5: mov dword ptr [esp + 0x34], eax
  W32((uint32_t)(esp+0x34u),eax);
  // 0x44dfe9: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x44dfed: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x44dff1: jle 0x44e1b3
  if (((int32_t)fa<=(int32_t)fb)) goto L_0044e1b3;
  // 0x44dff7: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x44dffb: mov ecx, dword ptr [esp + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x44dfff: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x44e001: mov eax, dword ptr [esp + 0x4c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x44e005: mov dword ptr [esi], 0x10000003
  W32((uint32_t)(esi),0x10000003u);
  // 0x44e00b: mov dword ptr [esi + 4], 0
  W32((uint32_t)(esi+0x4u),0x0u);
  // 0x44e012: mov dword ptr [esi + 8], 0x1000101
  W32((uint32_t)(esi+0x8u),0x1000101u);
  // 0x44e019: mov dword ptr [esi + 0xc], 0x6c038000
  W32((uint32_t)(esi+0xcu),0x6c038000u);
  // 0x44e020: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x44e024: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44e027: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x44e029: mov dword ptr [edx], ecx
  W32((uint32_t)(edx),ecx);
  // 0x44e02b: mov dword ptr [edx + 4], eax
  W32((uint32_t)(edx+0x4u),eax);
  // 0x44e02e: mov eax, 0x412
  eax=(uint32_t)(0x412u);
  // 0x44e033: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x44e036: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44e038: mov dword ptr [edx + 0xc], eax
  W32((uint32_t)(edx+0xcu),eax);
  // 0x44e03b: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x44e03f: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44e042: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x44e044: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x44e046: mov eax, dword ptr [esp + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x44e04a: mov dword ptr [edx + 4], eax
  W32((uint32_t)(edx+0x4u),eax);
  // 0x44e04d: mov dword ptr [edx + 8], edi
  W32((uint32_t)(edx+0x8u),edi);
  // 0x44e050: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44e052: mov dword ptr [edx + 0xc], eax
  W32((uint32_t)(edx+0xcu),eax);
  // 0x44e055: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44e058: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x44e05a: mov dword ptr [edx], ecx
  W32((uint32_t)(edx),ecx);
  // 0x44e05c: mov eax, 0x303e4000
  eax=(uint32_t)(0x303e4000u);
  // 0x44e061: mov dword ptr [edx + 4], eax
  W32((uint32_t)(edx+0x4u),eax);
  // 0x44e064: mov eax, dword ptr [esp + 0x60]
  eax=(uint32_t)(R32((uint32_t)(esp+0x60u)));
  // 0x44e068: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x44e06b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44e06d: mov dword ptr [edx + 0xc], eax
  W32((uint32_t)(edx+0xcu),eax);
  // 0x44e070: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44e073: mov dword ptr [esi], 0x30000003
  W32((uint32_t)(esi),0x30000003u);
  // 0x44e079: mov ecx, dword ptr [0x81fcd0]
  ecx=(uint32_t)(R32((uint32_t)(0x81fcd0u)));
  // 0x44e07f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44e080: call 0x453770
  esp-=4; W32(esp,0x44e085u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00453770(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44e085: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x44e089: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x44e08d: mov dword ptr [esi + 8], 0
  W32((uint32_t)(esi+0x8u),0x0u);
  // 0x44e094: mov dword ptr [esi + 0xc], 0x6c038003
  W32((uint32_t)(esi+0xcu),0x6c038003u);
  // 0x44e09b: and eax, 0x7fffffff
  { uint32_t r=eax&0x7fffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44e0a0: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x44e0a3: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x44e0a7: mov dword ptr [esi + 0x14], eax
  W32((uint32_t)(esi+0x14u),eax);
  // 0x44e0aa: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x44e0ae: mov dword ptr [esi + 0x10], edx
  W32((uint32_t)(esi+0x10u),edx);
  // 0x44e0b1: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x44e0b5: mov dword ptr [esi + 0x1c], ecx
  W32((uint32_t)(esi+0x1cu),ecx);
  // 0x44e0b8: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x44e0bc: mov dword ptr [esi + 0x18], 0x1000203
  W32((uint32_t)(esi+0x18u),0x1000203u);
  // 0x44e0c3: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44e0c6: mov dword ptr [esi + 0x1c], eax
  W32((uint32_t)(esi+0x1cu),eax);
  // 0x44e0c9: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44e0cc: mov dword ptr [esi], edx
  W32((uint32_t)(esi),edx);
  // 0x44e0ce: mov dword ptr [esi + 4], ecx
  W32((uint32_t)(esi+0x4u),ecx);
  // 0x44e0d1: mov dword ptr [esi + 8], 0x1000103
  W32((uint32_t)(esi+0x8u),0x1000103u);
  // 0x44e0d8: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44e0db: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x44e0dd: mov eax, 0x10000000
  eax=(uint32_t)(0x10000000u);
  // 0x44e0e2: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x44e0e4: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44e0e6: mov dword ptr [edx + 4], eax
  W32((uint32_t)(edx+0x4u),eax);
  // 0x44e0e9: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x44e0ec: mov eax, 0x17000000
  eax=(uint32_t)(0x17000000u);
  // 0x44e0f1: mov dword ptr [edx + 0xc], eax
  W32((uint32_t)(edx+0xcu),eax);
  // 0x44e0f4: mov edx, dword ptr [esp + 0x38]
  edx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x44e0f8: mov eax, 2
  eax=(uint32_t)(0x2u);
  // 0x44e0fd: sub eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x44e0ff: add ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x44e101: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44e104: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44e107: cmp ebx, edi
  { uint32_t a=ebx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44e109: lea ecx, [ecx + ebp - 0x10]
  ecx=(uint32_t)((uint32_t)(ecx+ebp+0xfffffff0u));
  // 0x44e10d: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x44e111: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x44e115: jle 0x44e1b3
  if (((int32_t)fa<=(int32_t)fb)) goto L_0044e1b3;
  // 0x44e11b: add ebp, -0x10
  { uint32_t a=ebp, b=0xfffffff0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x44e11e: mov dword ptr [esp + 0x34], ebp
  W32((uint32_t)(esp+0x34u),ebp);
L_0044e122:;
  // 0x44e122: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x44e126: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x44e12a: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x44e12c: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x44e130: mov ebp, esi
  ebp=(uint32_t)(esi);
  // 0x44e132: mov dword ptr [ebp], ecx
  W32((uint32_t)(ebp),ecx);
  // 0x44e135: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x44e137: mov dword ptr [ebp + 4], ecx
  W32((uint32_t)(ebp+0x4u),ecx);
  // 0x44e13a: mov ecx, 0x1000203
  ecx=(uint32_t)(0x1000203u);
  // 0x44e13f: mov dword ptr [ebp + 8], ecx
  W32((uint32_t)(ebp+0x8u),ecx);
  // 0x44e142: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x44e146: mov dword ptr [ebp + 0xc], ecx
  W32((uint32_t)(ebp+0xcu),ecx);
  // 0x44e149: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x44e14c: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x44e150: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x44e154: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44e157: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x44e159: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x44e15b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44e15d: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x44e160: mov eax, 0x1000103
  eax=(uint32_t)(0x1000103u);
  // 0x44e165: mov dword ptr [ecx + 8], eax
  W32((uint32_t)(ecx+0x8u),eax);
  // 0x44e168: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x44e16c: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x44e16f: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x44e173: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x44e176: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44e179: mov ebp, esi
  ebp=(uint32_t)(esi);
  // 0x44e17b: mov ecx, 0x10000000
  ecx=(uint32_t)(0x10000000u);
  // 0x44e180: mov dword ptr [ebp], ecx
  W32((uint32_t)(ebp),ecx);
  // 0x44e183: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x44e185: mov dword ptr [ebp + 4], ecx
  W32((uint32_t)(ebp+0x4u),ecx);
  // 0x44e188: mov dword ptr [ebp + 8], ecx
  W32((uint32_t)(ebp+0x8u),ecx);
  // 0x44e18b: mov ecx, 0x17000000
  ecx=(uint32_t)(0x17000000u);
  // 0x44e190: mov dword ptr [ebp + 0xc], ecx
  W32((uint32_t)(ebp+0xcu),ecx);
  // 0x44e193: mov ecx, 2
  ecx=(uint32_t)(0x2u);
  // 0x44e198: sub ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x44e19a: add ebx, ecx
  { uint32_t a=ebx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x44e19c: add eax, dword ptr [esp + 0x34]
  { uint32_t a=eax, b=R32((uint32_t)(esp+0x34u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x44e1a0: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44e1a3: cmp ebx, edi
  { uint32_t a=ebx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44e1a5: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x44e1a9: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x44e1ad: jg 0x44e122
  if (((int32_t)fa>(int32_t)fb)) goto L_0044e122;
L_0044e1b3:;
  // 0x44e1b3: mov eax, dword ptr [esp + 0x4c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
L_0044e1b7:;
  // 0x44e1b7: mov dword ptr [esi], 0x10000003
  W32((uint32_t)(esi),0x10000003u);
  // 0x44e1bd: mov dword ptr [esi + 4], 0
  W32((uint32_t)(esi+0x4u),0x0u);
  // 0x44e1c4: mov dword ptr [esi + 8], 0x1000101
  W32((uint32_t)(esi+0x8u),0x1000101u);
  // 0x44e1cb: mov dword ptr [esi + 0xc], 0x6c038000
  W32((uint32_t)(esi+0xcu),0x6c038000u);
  // 0x44e1d2: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44e1d5: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x44e1d7: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x44e1d9: or ecx, 0x8000
  { uint32_t r=ecx|0x8000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x44e1df: mov dword ptr [edx], ecx
  W32((uint32_t)(edx),ecx);
  // 0x44e1e1: mov dword ptr [edx + 4], eax
  W32((uint32_t)(edx+0x4u),eax);
  // 0x44e1e4: mov eax, 0x412
  eax=(uint32_t)(0x412u);
  // 0x44e1e9: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x44e1ec: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44e1ee: mov dword ptr [edx + 0xc], eax
  W32((uint32_t)(edx+0xcu),eax);
  // 0x44e1f1: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x44e1f5: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44e1f8: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x44e1fa: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x44e1fc: mov eax, dword ptr [esp + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x44e200: mov dword ptr [edx + 4], eax
  W32((uint32_t)(edx+0x4u),eax);
  // 0x44e203: mov dword ptr [edx + 8], edi
  W32((uint32_t)(edx+0x8u),edi);
  // 0x44e206: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44e208: mov dword ptr [edx + 0xc], eax
  W32((uint32_t)(edx+0xcu),eax);
  // 0x44e20b: mov dword ptr [esi + 8], ebx
  W32((uint32_t)(esi+0x8u),ebx);
  // 0x44e20e: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44e211: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x44e213: mov dword ptr [edx], ecx
  W32((uint32_t)(edx),ecx);
  // 0x44e215: mov eax, 0x303e4000
  eax=(uint32_t)(0x303e4000u);
  // 0x44e21a: mov dword ptr [edx + 4], eax
  W32((uint32_t)(edx+0x4u),eax);
  // 0x44e21d: mov eax, dword ptr [esp + 0x60]
  eax=(uint32_t)(R32((uint32_t)(esp+0x60u)));
  // 0x44e221: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x44e224: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44e226: mov dword ptr [edx + 0xc], eax
  W32((uint32_t)(edx+0xcu),eax);
  // 0x44e229: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44e22c: mov dword ptr [esi], 0x30000003
  W32((uint32_t)(esi),0x30000003u);
  // 0x44e232: mov ecx, dword ptr [0x81fcd0]
  ecx=(uint32_t)(R32((uint32_t)(0x81fcd0u)));
  // 0x44e238: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44e239: call 0x453770
  esp-=4; W32(esp,0x44e23eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00453770(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44e23e: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x44e242: and eax, 0x7fffffff
  { uint32_t r=eax&0x7fffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44e247: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x44e24a: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x44e24e: mov dword ptr [esi + 8], 0
  W32((uint32_t)(esi+0x8u),0x0u);
  // 0x44e255: mov dword ptr [esi + 0xc], 0x6c038003
  W32((uint32_t)(esi+0xcu),0x6c038003u);
  // 0x44e25c: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44e25f: mov edx, ebx
  edx=(uint32_t)(ebx);
  // 0x44e261: or edx, 0x30000000
  { uint32_t r=edx|0x30000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x44e267: mov dword ptr [esi], edx
  W32((uint32_t)(esi),edx);
  // 0x44e269: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x44e26b: mov edx, ebx
  edx=(uint32_t)(ebx);
  // 0x44e26d: shl edx, 0x11
  { uint32_t n=0x11u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x44e270: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x44e273: or edx, 0x6d008006
  { uint32_t r=edx|0x6d008006u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x44e279: mov dword ptr [esi + 0xc], edx
  W32((uint32_t)(esi+0xcu),edx);
  // 0x44e27c: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x44e27e: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x44e27f: and edx, 3
  { uint32_t r=edx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x44e282: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x44e284: mov dword ptr [esi + 8], 0x1000203
  W32((uint32_t)(esi+0x8u),0x1000203u);
  // 0x44e28b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44e28e: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44e291: sar eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x44e294: and ebx, 0x80000003
  { uint32_t r=ebx&0x80000003u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x44e29a: jns 0x44e2a1
  if ((!((fr>>31)&1u))) goto L_0044e2a1;
  // 0x44e29c: dec ebx
  { uint32_t a=ebx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x44e29d: or ebx, 0xfffffffc
  { uint32_t r=ebx|0xfffffffcu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x44e2a0: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
L_0044e2a1:;
  // 0x44e2a1: je 0x44e2a4
  if (zf) goto L_0044e2a4;
  // 0x44e2a3: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0044e2a4:;
  // 0x44e2a4: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x44e2a8: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x44e2aa: shl eax, 0x12
  { uint32_t n=0x12u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x44e2ad: mov dword ptr [esi + 4], edx
  W32((uint32_t)(esi+0x4u),edx);
  // 0x44e2b0: mov dword ptr [esi + 8], 0x1000103
  W32((uint32_t)(esi+0x8u),0x1000103u);
  // 0x44e2b7: or eax, 0x6e008008
  { uint32_t r=eax|0x6e008008u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44e2bc: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
  // 0x44e2bf: or ecx, 0x30000000
  { uint32_t r=ecx|0x30000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x44e2c5: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
  // 0x44e2c7: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44e2ca: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x44e2cc: mov eax, 0x10000000
  eax=(uint32_t)(0x10000000u);
  // 0x44e2d1: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x44e2d3: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44e2d5: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x44e2d8: mov dword ptr [ecx + 8], eax
  W32((uint32_t)(ecx+0x8u),eax);
  // 0x44e2db: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44e2de: mov eax, 0x17000000
  eax=(uint32_t)(0x17000000u);
  // 0x44e2e3: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x44e2e6: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x44e2e8: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x44e2ea: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x44e2ec: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x44e2ef: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x44e2f2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x44e2f3: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x44e2f6: mov dword ptr [esi], 0x60000000
  W32((uint32_t)(esi),0x60000000u);
  // 0x44e2fc: lea eax, [esi + 0x10]
  eax=(uint32_t)((uint32_t)(esi+0x10u));
  // 0x44e2ff: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x44e300: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x44e301: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x44e302: add esp, 0x78
  { uint32_t a=esp, b=0x78u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44e305: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0044e310(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x44e310: sub esp, 0x68
  { uint32_t a=esp, b=0x68u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44e313: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x44e314: mov ebx, dword ptr [eax + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(eax+0x10u)));
  // 0x44e317: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x44e318: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x44e319: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x44e31b: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x44e31d: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x44e321: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x44e325: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x44e328: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x44e32a: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x44e32e: mov ecx, dword ptr [eax + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x20u)));
  // 0x44e331: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x44e333: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x44e335: mov dword ptr [esp + 0xc], ecx
  W32((uint32_t)(esp+0xcu),ecx);
  // 0x44e339: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x44e33a: mov ecx, 0x21
  ecx=(uint32_t)(0x21u);
  // 0x44e33f: idiv ecx
  { int32_t d=(int32_t)ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x44e33fu); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x44e341: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x44e342: mov edi, 0x22
  edi=(uint32_t)(0x22u);
  // 0x44e347: cmp edx, 2
  { uint32_t a=edx, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44e34a: jg 0x44e351
  if (((int32_t)fa>(int32_t)fb)) goto L_0044e351;
  // 0x44e34c: mov edi, 0x20
  edi=(uint32_t)(0x20u);
L_0044e351:;
  // 0x44e351: lea eax, [edi + edi*2]
  eax=(uint32_t)((uint32_t)(edi+edi*2u));
  // 0x44e354: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x44e355: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x44e357: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x44e359: lea ecx, [edi + edi]
  ecx=(uint32_t)((uint32_t)(edi+edi));
  // 0x44e35c: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x44e35e: or eax, 0x30000000
  { uint32_t r=eax|0x30000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44e363: shl ecx, 0x10
  { uint32_t n=0x10u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x44e366: or ecx, 0x6d008006
  { uint32_t r=ecx|0x6d008006u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x44e36c: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x44e36e: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x44e372: sar ebp, 1
  { uint32_t n=0x1u, a=ebp, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); } }
  // 0x44e374: and edx, 1
  { uint32_t r=edx&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x44e377: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x44e379: mov dword ptr [esp + 0x24], ecx
  W32((uint32_t)(esp+0x24u),ecx);
  // 0x44e37d: or eax, 0x8000
  { uint32_t r=eax|0x8000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44e382: add ebp, edx
  { uint32_t a=ebp, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x44e384: cmp edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44e386: mov ecx, 0x303e4000
  ecx=(uint32_t)(0x303e4000u);
  // 0x44e38b: mov dword ptr [esp + 0x34], eax
  W32((uint32_t)(esp+0x34u),eax);
  // 0x44e38f: mov dword ptr [esp + 0x50], 0x412
  W32((uint32_t)(esp+0x50u),0x412u);
  // 0x44e397: mov dword ptr [esp + 0x4c], ecx
  W32((uint32_t)(esp+0x4cu),ecx);
  // 0x44e39b: jg 0x44e698
  if (((int32_t)fa>(int32_t)fb)) goto L_0044e698;
  // 0x44e3a1: mov dword ptr [esi], 0x10000003
  W32((uint32_t)(esi),0x10000003u);
  // 0x44e3a7: mov dword ptr [esi + 4], 0
  W32((uint32_t)(esi+0x4u),0x0u);
  // 0x44e3ae: mov dword ptr [esi + 8], 0x1000101
  W32((uint32_t)(esi+0x8u),0x1000101u);
  // 0x44e3b5: mov dword ptr [esi + 0xc], 0x6c038000
  W32((uint32_t)(esi+0xcu),0x6c038000u);
  // 0x44e3bc: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44e3bf: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x44e3c1: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x44e3c3: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x44e3c6: mov ecx, 0x412
  ecx=(uint32_t)(0x412u);
  // 0x44e3cb: mov dword ptr [edx + 8], ecx
  W32((uint32_t)(edx+0x8u),ecx);
  // 0x44e3ce: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x44e3d0: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x44e3d3: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44e3d6: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x44e3d8: mov ecx, 0xd9
  ecx=(uint32_t)(0xd9u);
  // 0x44e3dd: mov dword ptr [edx], ecx
  W32((uint32_t)(edx),ecx);
  // 0x44e3df: mov ecx, 0x146
  ecx=(uint32_t)(0x146u);
  // 0x44e3e4: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x44e3e7: mov dword ptr [edx + 8], edi
  W32((uint32_t)(edx+0x8u),edi);
  // 0x44e3ea: mov ecx, 0x72
  ecx=(uint32_t)(0x72u);
  // 0x44e3ef: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x44e3f2: mov edx, dword ptr [esp + 0x4c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x44e3f6: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44e3f9: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x44e3fb: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x44e3fd: mov eax, dword ptr [esp + 0x50]
  eax=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x44e401: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x44e404: mov dword ptr [ecx + 8], eax
  W32((uint32_t)(ecx+0x8u),eax);
  // 0x44e407: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44e409: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x44e40c: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44e40f: mov dword ptr [esi], 0x30000003
  W32((uint32_t)(esi),0x30000003u);
  // 0x44e415: mov ecx, dword ptr [0x81fcd0]
  ecx=(uint32_t)(R32((uint32_t)(0x81fcd0u)));
  // 0x44e41b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44e41c: call 0x453770
  esp-=4; W32(esp,0x44e421u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00453770(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44e421: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x44e425: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x44e429: mov dword ptr [esi + 8], 0
  W32((uint32_t)(esi+0x8u),0x0u);
  // 0x44e430: mov dword ptr [esi + 0xc], 0x6c038003
  W32((uint32_t)(esi+0xcu),0x6c038003u);
  // 0x44e437: and eax, 0x7fffffff
  { uint32_t r=eax&0x7fffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44e43c: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x44e43f: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x44e443: mov dword ptr [esi + 0x14], eax
  W32((uint32_t)(esi+0x14u),eax);
  // 0x44e446: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44e449: mov dword ptr [esi], edx
  W32((uint32_t)(esi),edx);
  // 0x44e44b: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x44e44f: mov dword ptr [esi + 0xc], ecx
  W32((uint32_t)(esi+0xcu),ecx);
  // 0x44e452: mov dword ptr [esi + 8], 0x1000203
  W32((uint32_t)(esi+0x8u),0x1000203u);
  // 0x44e459: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x44e45b: or eax, 0x30000000
  { uint32_t r=eax|0x30000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44e460: mov dword ptr [esi + 0x10], eax
  W32((uint32_t)(esi+0x10u),eax);
  // 0x44e463: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44e466: shl ebp, 0x11
  { uint32_t n=0x11u, a=ebp, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); } }
  // 0x44e469: or ebp, 0x6d008072
  { uint32_t r=ebp|0x6d008072u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x44e46f: mov dword ptr [esi + 0xc], ebp
  W32((uint32_t)(esi+0xcu),ebp);
  // 0x44e472: mov dword ptr [esi + 4], edx
  W32((uint32_t)(esi+0x4u),edx);
  // 0x44e475: mov dword ptr [esi + 8], 0x1000303
  W32((uint32_t)(esi+0x8u),0x1000303u);
  // 0x44e47c: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
  // 0x44e480: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44e483: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x44e485: mov eax, 0x10000000
  eax=(uint32_t)(0x10000000u);
  // 0x44e48a: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x44e48c: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44e48e: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x44e491: mov dword ptr [ecx + 8], eax
  W32((uint32_t)(ecx+0x8u),eax);
  // 0x44e494: mov eax, 0x17000000
  eax=(uint32_t)(0x17000000u);
  // 0x44e499: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x44e49c: lea eax, [edi - 2]
  eax=(uint32_t)((uint32_t)(edi+0xfffffffeu));
  // 0x44e49f: mov dword ptr [esp + 0x30], ebp
  W32((uint32_t)(esp+0x30u),ebp);
  // 0x44e4a3: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x44e4a5: sub ebx, edi
  { uint32_t a=ebx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x44e4a7: lea eax, [eax + eax*2]
  eax=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x44e4aa: shl eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x44e4ad: shl ebp, 4
  { uint32_t n=0x4u, a=ebp, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); } }
  // 0x44e4b0: add ebx, 2
  { uint32_t a=ebx, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x44e4b3: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44e4b6: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44e4b9: mov dword ptr [esp + 0x18], ebp
  W32((uint32_t)(esp+0x18u),ebp);
  // 0x44e4bd: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x44e4c1: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x44e4c5: cmp ebx, edi
  { uint32_t a=ebx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44e4c7: jle 0x44e698
  if (((int32_t)fa<=(int32_t)fb)) goto L_0044e698;
  // 0x44e4cd: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x44e4d1: mov ecx, dword ptr [esp + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x44e4d5: mov dword ptr [esi], 0x10000003
  W32((uint32_t)(esi),0x10000003u);
  // 0x44e4db: mov dword ptr [esi + 4], 0
  W32((uint32_t)(esi+0x4u),0x0u);
  // 0x44e4e2: mov dword ptr [esi + 8], 0x1000101
  W32((uint32_t)(esi+0x8u),0x1000101u);
  // 0x44e4e9: mov dword ptr [esi + 0xc], 0x6c038000
  W32((uint32_t)(esi+0xcu),0x6c038000u);
  // 0x44e4f0: mov edx, ebp
  edx=(uint32_t)(ebp);
  // 0x44e4f2: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x44e4f4: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x44e4f8: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x44e4fc: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x44e500: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x44e502: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x44e506: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44e509: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x44e50b: mov dword ptr [edx], ecx
  W32((uint32_t)(edx),ecx);
  // 0x44e50d: mov eax, 0x303e4000
  eax=(uint32_t)(0x303e4000u);
  // 0x44e512: mov dword ptr [edx + 4], eax
  W32((uint32_t)(edx+0x4u),eax);
  // 0x44e515: mov eax, 0x412
  eax=(uint32_t)(0x412u);
  // 0x44e51a: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x44e51d: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44e51f: mov dword ptr [edx + 0xc], eax
  W32((uint32_t)(edx+0xcu),eax);
  // 0x44e522: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44e525: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x44e527: mov eax, 0xd9
  eax=(uint32_t)(0xd9u);
  // 0x44e52c: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x44e52e: mov eax, 0x146
  eax=(uint32_t)(0x146u);
  // 0x44e533: mov dword ptr [edx + 4], eax
  W32((uint32_t)(edx+0x4u),eax);
  // 0x44e536: mov dword ptr [edx + 8], edi
  W32((uint32_t)(edx+0x8u),edi);
  // 0x44e539: mov eax, 0x72
  eax=(uint32_t)(0x72u);
  // 0x44e53e: mov dword ptr [edx + 0xc], eax
  W32((uint32_t)(edx+0xcu),eax);
  // 0x44e541: mov eax, dword ptr [esp + 0x4c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x44e545: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44e548: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x44e54a: mov dword ptr [edx], ecx
  W32((uint32_t)(edx),ecx);
  // 0x44e54c: mov ecx, dword ptr [esp + 0x50]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x44e550: mov dword ptr [edx + 4], eax
  W32((uint32_t)(edx+0x4u),eax);
  // 0x44e553: mov dword ptr [edx + 8], ecx
  W32((uint32_t)(edx+0x8u),ecx);
  // 0x44e556: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44e558: mov dword ptr [edx + 0xc], eax
  W32((uint32_t)(edx+0xcu),eax);
  // 0x44e55b: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44e55e: mov dword ptr [esi], 0x30000003
  W32((uint32_t)(esi),0x30000003u);
  // 0x44e564: mov edx, dword ptr [0x81fcd0]
  edx=(uint32_t)(R32((uint32_t)(0x81fcd0u)));
  // 0x44e56a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x44e56b: call 0x453770
  esp-=4; W32(esp,0x44e570u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00453770(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44e570: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x44e574: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x44e578: mov dword ptr [esi + 8], 0
  W32((uint32_t)(esi+0x8u),0x0u);
  // 0x44e57f: mov dword ptr [esi + 0xc], 0x6c038003
  W32((uint32_t)(esi+0xcu),0x6c038003u);
  // 0x44e586: and eax, 0x7fffffff
  { uint32_t r=eax&0x7fffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44e58b: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x44e58e: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x44e592: mov dword ptr [esi + 0x10], eax
  W32((uint32_t)(esi+0x10u),eax);
  // 0x44e595: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x44e599: mov dword ptr [esi + 0x1c], edx
  W32((uint32_t)(esi+0x1cu),edx);
  // 0x44e59c: mov edx, dword ptr [esp + 0x30]
  edx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x44e5a0: mov dword ptr [esi + 0x14], ecx
  W32((uint32_t)(esi+0x14u),ecx);
  // 0x44e5a3: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x44e5a7: mov dword ptr [esi + 0x18], 0x1000203
  W32((uint32_t)(esi+0x18u),0x1000203u);
  // 0x44e5ae: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44e5b1: mov dword ptr [esi + 0x10], eax
  W32((uint32_t)(esi+0x10u),eax);
  // 0x44e5b4: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44e5b7: mov dword ptr [esi + 0xc], edx
  W32((uint32_t)(esi+0xcu),edx);
  // 0x44e5ba: mov dword ptr [esi + 4], ecx
  W32((uint32_t)(esi+0x4u),ecx);
  // 0x44e5bd: mov dword ptr [esi + 8], 0x1000303
  W32((uint32_t)(esi+0x8u),0x1000303u);
  // 0x44e5c4: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44e5c7: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x44e5c9: mov eax, 0x10000000
  eax=(uint32_t)(0x10000000u);
  // 0x44e5ce: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x44e5d0: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44e5d2: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x44e5d5: mov dword ptr [ecx + 8], eax
  W32((uint32_t)(ecx+0x8u),eax);
  // 0x44e5d8: mov eax, 0x17000000
  eax=(uint32_t)(0x17000000u);
  // 0x44e5dd: mov edx, 2
  edx=(uint32_t)(0x2u);
  // 0x44e5e2: sub edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x44e5e4: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44e5e7: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x44e5ea: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x44e5ee: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44e5f1: mov dword ptr [esp + 0x18], ebp
  W32((uint32_t)(esp+0x18u),ebp);
  // 0x44e5f5: add ebx, edx
  { uint32_t a=ebx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x44e5f7: cmp ebx, edi
  { uint32_t a=ebx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44e5f9: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x44e5fd: jle 0x44e698
  if (((int32_t)fa<=(int32_t)fb)) goto L_0044e698;
L_0044e603:;
  // 0x44e603: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x44e607: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x44e60b: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x44e60f: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x44e611: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x44e615: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x44e617: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x44e61b: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x44e61f: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x44e621: mov dword ptr [edx], ecx
  W32((uint32_t)(edx),ecx);
  // 0x44e623: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x44e625: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x44e628: mov ecx, 0x1000203
  ecx=(uint32_t)(0x1000203u);
  // 0x44e62d: mov dword ptr [edx + 8], ecx
  W32((uint32_t)(edx+0x8u),ecx);
  // 0x44e630: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x44e634: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x44e637: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x44e63b: mov ecx, dword ptr [esp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x44e63f: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x44e642: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x44e646: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x44e64a: mov dword ptr [esi + 0x14], eax
  W32((uint32_t)(esi+0x14u),eax);
  // 0x44e64d: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44e650: mov dword ptr [esi], edx
  W32((uint32_t)(esi),edx);
  // 0x44e652: mov dword ptr [esi + 0xc], ecx
  W32((uint32_t)(esi+0xcu),ecx);
  // 0x44e655: mov ecx, dword ptr [esp + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x44e659: mov dword ptr [esi + 8], 0x1000303
  W32((uint32_t)(esi+0x8u),0x1000303u);
  // 0x44e660: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44e663: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x44e665: mov eax, 0x10000000
  eax=(uint32_t)(0x10000000u);
  // 0x44e66a: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x44e66c: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44e66e: mov dword ptr [edx + 4], eax
  W32((uint32_t)(edx+0x4u),eax);
  // 0x44e671: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x44e674: mov eax, 0x17000000
  eax=(uint32_t)(0x17000000u);
  // 0x44e679: mov dword ptr [edx + 0xc], eax
  W32((uint32_t)(edx+0xcu),eax);
  // 0x44e67c: mov eax, 2
  eax=(uint32_t)(0x2u);
  // 0x44e681: sub eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x44e683: add ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x44e685: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44e688: cmp ebx, edi
  { uint32_t a=ebx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44e68a: mov dword ptr [esp + 0x18], ebp
  W32((uint32_t)(esp+0x18u),ebp);
  // 0x44e68e: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x44e692: jg 0x44e603
  if (((int32_t)fa>(int32_t)fb)) goto L_0044e603;
L_0044e698:;
  // 0x44e698: mov dword ptr [esi], 0x10000003
  W32((uint32_t)(esi),0x10000003u);
  // 0x44e69e: mov dword ptr [esi + 4], 0
  W32((uint32_t)(esi+0x4u),0x0u);
  // 0x44e6a5: mov dword ptr [esi + 8], 0x1000101
  W32((uint32_t)(esi+0x8u),0x1000101u);
  // 0x44e6ac: mov dword ptr [esi + 0xc], 0x6c038000
  W32((uint32_t)(esi+0xcu),0x6c038000u);
  // 0x44e6b3: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44e6b6: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x44e6b8: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x44e6ba: or eax, 0x8000
  { uint32_t r=eax|0x8000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44e6bf: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x44e6c1: mov ecx, 0x303e4000
  ecx=(uint32_t)(0x303e4000u);
  // 0x44e6c6: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x44e6c9: mov ecx, 0x412
  ecx=(uint32_t)(0x412u);
  // 0x44e6ce: mov dword ptr [edx + 8], ecx
  W32((uint32_t)(edx+0x8u),ecx);
  // 0x44e6d1: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x44e6d3: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x44e6d6: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44e6d9: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x44e6db: mov ecx, 0xd9
  ecx=(uint32_t)(0xd9u);
  // 0x44e6e0: mov dword ptr [edx], ecx
  W32((uint32_t)(edx),ecx);
  // 0x44e6e2: mov ecx, 0x146
  ecx=(uint32_t)(0x146u);
  // 0x44e6e7: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x44e6ea: mov dword ptr [edx + 8], edi
  W32((uint32_t)(edx+0x8u),edi);
  // 0x44e6ed: mov ecx, 0x72
  ecx=(uint32_t)(0x72u);
  // 0x44e6f2: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x44e6f5: mov edx, dword ptr [esp + 0x4c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x44e6f9: mov dword ptr [esi + 8], ebx
  W32((uint32_t)(esi+0x8u),ebx);
  // 0x44e6fc: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44e6ff: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x44e701: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x44e703: mov eax, dword ptr [esp + 0x50]
  eax=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x44e707: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x44e70a: mov dword ptr [ecx + 8], eax
  W32((uint32_t)(ecx+0x8u),eax);
  // 0x44e70d: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44e70f: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x44e712: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44e715: mov dword ptr [esi], 0x30000003
  W32((uint32_t)(esi),0x30000003u);
  // 0x44e71b: mov ecx, dword ptr [0x81fcd0]
  ecx=(uint32_t)(R32((uint32_t)(0x81fcd0u)));
  // 0x44e721: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44e722: call 0x453770
  esp-=4; W32(esp,0x44e727u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00453770(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44e727: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x44e72b: and eax, 0x7fffffff
  { uint32_t r=eax&0x7fffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44e730: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x44e733: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x44e737: mov dword ptr [esi + 8], 0
  W32((uint32_t)(esi+0x8u),0x0u);
  // 0x44e73e: mov dword ptr [esi + 0xc], 0x6c038003
  W32((uint32_t)(esi+0xcu),0x6c038003u);
  // 0x44e745: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x44e747: mov dword ptr [esi + 0x14], eax
  W32((uint32_t)(esi+0x14u),eax);
  // 0x44e74a: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44e74d: mov edx, ebx
  edx=(uint32_t)(ebx);
  // 0x44e74f: or edx, 0x30000000
  { uint32_t r=edx|0x30000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x44e755: mov dword ptr [esi], edx
  W32((uint32_t)(esi),edx);
  // 0x44e757: mov edx, ebx
  edx=(uint32_t)(ebx);
  // 0x44e759: shl edx, 0x11
  { uint32_t n=0x11u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x44e75c: or edx, 0x6d008006
  { uint32_t r=edx|0x6d008006u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x44e762: mov dword ptr [esi + 0xc], edx
  W32((uint32_t)(esi+0xcu),edx);
  // 0x44e765: lea eax, [ebx + ebx*2]
  eax=(uint32_t)((uint32_t)(ebx+ebx*2u));
  // 0x44e768: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x44e769: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x44e76b: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x44e76f: sar eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x44e771: mov dword ptr [esi + 8], 0x1000203
  W32((uint32_t)(esi+0x8u),0x1000203u);
  // 0x44e778: and ebx, 1
  { uint32_t r=ebx&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x44e77b: add eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x44e77d: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x44e77f: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44e782: or ecx, 0x30000000
  { uint32_t r=ecx|0x30000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x44e788: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
  // 0x44e78a: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x44e78e: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x44e790: shl eax, 0x11
  { uint32_t n=0x11u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x44e793: or eax, 0x6d008072
  { uint32_t r=eax|0x6d008072u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44e798: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
  // 0x44e79b: mov dword ptr [esi + 4], edx
  W32((uint32_t)(esi+0x4u),edx);
  // 0x44e79e: mov dword ptr [esi + 8], 0x1000303
  W32((uint32_t)(esi+0x8u),0x1000303u);
  // 0x44e7a5: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44e7a8: mov eax, 0x10000000
  eax=(uint32_t)(0x10000000u);
  // 0x44e7ad: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x44e7af: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x44e7b1: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44e7b4: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44e7b6: mov dword ptr [edx + 4], eax
  W32((uint32_t)(edx+0x4u),eax);
  // 0x44e7b9: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x44e7bc: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44e7bf: mov eax, 0x17000000
  eax=(uint32_t)(0x17000000u);
  // 0x44e7c4: mov dword ptr [edx + 0xc], eax
  W32((uint32_t)(edx+0xcu),eax);
  // 0x44e7c7: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44e7c9: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x44e7cb: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x44e7cd: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x44e7d0: mov dword ptr [ecx + 8], eax
  W32((uint32_t)(ecx+0x8u),eax);
  // 0x44e7d3: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x44e7d4: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x44e7d7: mov dword ptr [esi], 0x60000000
  W32((uint32_t)(esi),0x60000000u);
  // 0x44e7dd: lea eax, [esi + 0x10]
  eax=(uint32_t)((uint32_t)(esi+0x10u));
  // 0x44e7e0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x44e7e1: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x44e7e2: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x44e7e3: add esp, 0x68
  { uint32_t a=esp, b=0x68u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44e7e6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}
