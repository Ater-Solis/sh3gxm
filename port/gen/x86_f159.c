#include "x86rt.h"
#include "x86_funcs.h"

void F_0062a003(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62a003: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62a004: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x62a006: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x62a009: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62a00a: lea ecx, [ebp - 0x10]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x62a00d: call 0x63b0ff
  esp-=4; W32(esp,0x62a012u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b0ff(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62a012: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x62a014: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x62a017: lea ecx, [ebp - 0x10]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x62a01a: call 0x63b111
  esp-=4; W32(esp,0x62a01fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b111(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62a01f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62a021: jl 0x62a058
  if ((((fr>>31)&1u))) goto L_0062a058;
  // 0x62a023: push dword ptr [ebp + 0x40]
  { uint32_t v=R32((uint32_t)(ebp+0x40u)); esp-=4; W32(esp,v); }
  // 0x62a026: push dword ptr [ebp + 0x3c]
  { uint32_t v=R32((uint32_t)(ebp+0x3cu)); esp-=4; W32(esp,v); }
  // 0x62a029: push dword ptr [ebp + 0x38]
  { uint32_t v=R32((uint32_t)(ebp+0x38u)); esp-=4; W32(esp,v); }
  // 0x62a02c: push dword ptr [ebp + 0x34]
  { uint32_t v=R32((uint32_t)(ebp+0x34u)); esp-=4; W32(esp,v); }
  // 0x62a02f: push dword ptr [ebp + 0x30]
  { uint32_t v=R32((uint32_t)(ebp+0x30u)); esp-=4; W32(esp,v); }
  // 0x62a032: push dword ptr [ebp + 0x2c]
  { uint32_t v=R32((uint32_t)(ebp+0x2cu)); esp-=4; W32(esp,v); }
  // 0x62a035: push dword ptr [ebp + 0x28]
  { uint32_t v=R32((uint32_t)(ebp+0x28u)); esp-=4; W32(esp,v); }
  // 0x62a038: push dword ptr [ebp + 0x24]
  { uint32_t v=R32((uint32_t)(ebp+0x24u)); esp-=4; W32(esp,v); }
  // 0x62a03b: push dword ptr [ebp + 0x20]
  { uint32_t v=R32((uint32_t)(ebp+0x20u)); esp-=4; W32(esp,v); }
  // 0x62a03e: push dword ptr [ebp + 0x1c]
  { uint32_t v=R32((uint32_t)(ebp+0x1cu)); esp-=4; W32(esp,v); }
  // 0x62a041: push dword ptr [ebp + 0x18]
  { uint32_t v=R32((uint32_t)(ebp+0x18u)); esp-=4; W32(esp,v); }
  // 0x62a044: push dword ptr [ebp + 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0x14u)); esp-=4; W32(esp,v); }
  // 0x62a047: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x62a04a: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x62a04d: push dword ptr [ebp - 8]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff8u)); esp-=4; W32(esp,v); }
  // 0x62a050: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x62a053: call 0x629bdc
  esp-=4; W32(esp,0x62a058u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00629bdc(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_0062a058:;
  // 0x62a058: lea ecx, [ebp - 0x10]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x62a05b: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x62a05d: call 0x63b32c
  esp-=4; W32(esp,0x62a062u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b32c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62a062: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x62a064: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x62a065: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x62a066: ret 0x3c
  esp+=64u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0062a069(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62a069: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62a06a: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x62a06c: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x62a06f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62a070: lea ecx, [ebp - 0xc]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffff4u));
  // 0x62a073: call 0x63b337
  esp-=4; W32(esp,0x62a078u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b337(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62a078: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x62a07a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x62a07c: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x62a07f: lea ecx, [ebp - 0xc]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffff4u));
  // 0x62a082: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x62a085: call 0x63b371
  esp-=4; W32(esp,0x62a08au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b371(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62a08a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62a08c: jl 0x62a0c3
  if ((((fr>>31)&1u))) goto L_0062a0c3;
  // 0x62a08e: push dword ptr [ebp + 0x44]
  { uint32_t v=R32((uint32_t)(ebp+0x44u)); esp-=4; W32(esp,v); }
  // 0x62a091: push dword ptr [ebp + 0x40]
  { uint32_t v=R32((uint32_t)(ebp+0x40u)); esp-=4; W32(esp,v); }
  // 0x62a094: push dword ptr [ebp + 0x3c]
  { uint32_t v=R32((uint32_t)(ebp+0x3cu)); esp-=4; W32(esp,v); }
  // 0x62a097: push dword ptr [ebp + 0x38]
  { uint32_t v=R32((uint32_t)(ebp+0x38u)); esp-=4; W32(esp,v); }
  // 0x62a09a: push dword ptr [ebp + 0x34]
  { uint32_t v=R32((uint32_t)(ebp+0x34u)); esp-=4; W32(esp,v); }
  // 0x62a09d: push dword ptr [ebp + 0x30]
  { uint32_t v=R32((uint32_t)(ebp+0x30u)); esp-=4; W32(esp,v); }
  // 0x62a0a0: push dword ptr [ebp + 0x2c]
  { uint32_t v=R32((uint32_t)(ebp+0x2cu)); esp-=4; W32(esp,v); }
  // 0x62a0a3: push dword ptr [ebp + 0x28]
  { uint32_t v=R32((uint32_t)(ebp+0x28u)); esp-=4; W32(esp,v); }
  // 0x62a0a6: push dword ptr [ebp + 0x24]
  { uint32_t v=R32((uint32_t)(ebp+0x24u)); esp-=4; W32(esp,v); }
  // 0x62a0a9: push dword ptr [ebp + 0x20]
  { uint32_t v=R32((uint32_t)(ebp+0x20u)); esp-=4; W32(esp,v); }
  // 0x62a0ac: push dword ptr [ebp + 0x1c]
  { uint32_t v=R32((uint32_t)(ebp+0x1cu)); esp-=4; W32(esp,v); }
  // 0x62a0af: push dword ptr [ebp + 0x18]
  { uint32_t v=R32((uint32_t)(ebp+0x18u)); esp-=4; W32(esp,v); }
  // 0x62a0b2: push dword ptr [ebp + 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0x14u)); esp-=4; W32(esp,v); }
  // 0x62a0b5: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x62a0b8: push dword ptr [ebp - 8]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff8u)); esp-=4; W32(esp,v); }
  // 0x62a0bb: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x62a0be: call 0x629bdc
  esp-=4; W32(esp,0x62a0c3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00629bdc(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_0062a0c3:;
  // 0x62a0c3: lea ecx, [ebp - 0xc]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffff4u));
  // 0x62a0c6: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x62a0c8: call 0x63b344
  esp-=4; W32(esp,0x62a0cdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b344(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62a0cd: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x62a0cf: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x62a0d0: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x62a0d1: ret 0x40
  esp+=68u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0062a0d4(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62a0d4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62a0d5: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x62a0d7: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x62a0da: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62a0db: lea ecx, [ebp - 0xc]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffff4u));
  // 0x62a0de: call 0x63b337
  esp-=4; W32(esp,0x62a0e3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b337(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62a0e3: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x62a0e5: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x62a0e7: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x62a0ea: lea ecx, [ebp - 0xc]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffff4u));
  // 0x62a0ed: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x62a0f0: call 0x63b371
  esp-=4; W32(esp,0x62a0f5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b371(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62a0f5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62a0f7: jl 0x62a12e
  if ((((fr>>31)&1u))) goto L_0062a12e;
  // 0x62a0f9: push dword ptr [ebp + 0x44]
  { uint32_t v=R32((uint32_t)(ebp+0x44u)); esp-=4; W32(esp,v); }
  // 0x62a0fc: push dword ptr [ebp + 0x40]
  { uint32_t v=R32((uint32_t)(ebp+0x40u)); esp-=4; W32(esp,v); }
  // 0x62a0ff: push dword ptr [ebp + 0x3c]
  { uint32_t v=R32((uint32_t)(ebp+0x3cu)); esp-=4; W32(esp,v); }
  // 0x62a102: push dword ptr [ebp + 0x38]
  { uint32_t v=R32((uint32_t)(ebp+0x38u)); esp-=4; W32(esp,v); }
  // 0x62a105: push dword ptr [ebp + 0x34]
  { uint32_t v=R32((uint32_t)(ebp+0x34u)); esp-=4; W32(esp,v); }
  // 0x62a108: push dword ptr [ebp + 0x30]
  { uint32_t v=R32((uint32_t)(ebp+0x30u)); esp-=4; W32(esp,v); }
  // 0x62a10b: push dword ptr [ebp + 0x2c]
  { uint32_t v=R32((uint32_t)(ebp+0x2cu)); esp-=4; W32(esp,v); }
  // 0x62a10e: push dword ptr [ebp + 0x28]
  { uint32_t v=R32((uint32_t)(ebp+0x28u)); esp-=4; W32(esp,v); }
  // 0x62a111: push dword ptr [ebp + 0x24]
  { uint32_t v=R32((uint32_t)(ebp+0x24u)); esp-=4; W32(esp,v); }
  // 0x62a114: push dword ptr [ebp + 0x20]
  { uint32_t v=R32((uint32_t)(ebp+0x20u)); esp-=4; W32(esp,v); }
  // 0x62a117: push dword ptr [ebp + 0x1c]
  { uint32_t v=R32((uint32_t)(ebp+0x1cu)); esp-=4; W32(esp,v); }
  // 0x62a11a: push dword ptr [ebp + 0x18]
  { uint32_t v=R32((uint32_t)(ebp+0x18u)); esp-=4; W32(esp,v); }
  // 0x62a11d: push dword ptr [ebp + 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0x14u)); esp-=4; W32(esp,v); }
  // 0x62a120: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x62a123: push dword ptr [ebp - 8]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff8u)); esp-=4; W32(esp,v); }
  // 0x62a126: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x62a129: call 0x629bdc
  esp-=4; W32(esp,0x62a12eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00629bdc(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_0062a12e:;
  // 0x62a12e: lea ecx, [ebp - 0xc]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffff4u));
  // 0x62a131: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x62a133: call 0x63b344
  esp-=4; W32(esp,0x62a138u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b344(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62a138: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x62a13a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x62a13b: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x62a13c: ret 0x40
  esp+=68u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0062a342(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62a342: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x62a346: fsub dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); y1=y1-v; }
  // 0x62a34a: fld dword ptr [0x69e560]
  y2=((double)rt_f32(R32((uint32_t)(0x69e560u))));
  // 0x62a350: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x62a352: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x62a354: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x62a357: jp 0x62a36a
  if (pf) goto L_0062a36a;
  // 0x62a359: fcomp dword ptr [0x68f1e8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f1e8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x62a35f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x62a361: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x62a364: jp 0x62a36c
  if (pf) goto L_0062a36c;
  // 0x62a366: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x62a368: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x62a369: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0062a36a:;
  // 0x62a36a: fstp st(0)
  y1=y1; (void)0;
L_0062a36c:;
  // 0x62a36c: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x62a36e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0062a382(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62a382: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x62a384: call 0x63b6aa
  esp-=4; W32(esp,0x62a389u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b6aa(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62a389: jmp dword ptr [0x725890]
  { uint32_t t=R32((uint32_t)(0x725890u)); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; }
}

void F_0062a395(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62a395: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62a396: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x62a398: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x62a39a: call 0x63b6aa
  esp-=4; W32(esp,0x62a39fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0063b6aa(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x62a39f: fld dword ptr [ebp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x1cu))));
  // 0x62a3a2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x62a3a3: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x62a3a6: push dword ptr [ebp + 0x18]
  { uint32_t v=R32((uint32_t)(ebp+0x18u)); esp-=4; W32(esp,v); }
  // 0x62a3a9: push dword ptr [ebp + 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0x14u)); esp-=4; W32(esp,v); }
  // 0x62a3ac: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x62a3af: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x62a3b2: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x62a3b5: call dword ptr [0x72581c]
  { uint32_t t=R32((uint32_t)(0x72581cu)); esp-=4; W32(esp,0x62a3bbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x62a3bb: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x62a3bc: ret 0x18
  esp+=28u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0062a3c5(CPU *c) {
  uint32_t ft0=c->ftop; double y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62a3c5: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62a3c6: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x62a3c8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x62a3c9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x62a3ca: fld dword ptr [ebp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x1cu))));
  // 0x62a3cd: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x62a3d0: fmul dword ptr [ebp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x1cu))); y1=y1*v; }
  // 0x62a3d3: mov edx, dword ptr [ebp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x62a3d6: fld dword ptr [ebp + 0x1c]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0x1cu))));
  // 0x62a3d9: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x62a3dc: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62a3dd: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x62a3df: mov esi, dword ptr [ebp + 0x14]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x62a3e2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x62a3e3: mov edi, dword ptr [ebp + 0x18]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x62a3e6: fld st(0)
  { double v=y2; y3=(v); }
  // 0x62a3e8: fadd st(1)
  { double v=y2; y3=y3+v; }
  // 0x62a3ea: fld st(2)
  { double v=y1; y4=(v); }
  // 0x62a3ec: fmul dword ptr [0x68efc8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efc8u))); y4=y4*v; }
  // 0x62a3f2: fld st(1)
  { double v=y3; y5=(v); }
  // 0x62a3f4: fsub st(1)
  { double v=y4; y5=y5-v; }
  // 0x62a3f6: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y5=y5+v; }
  // 0x62a3fc: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y5)); (void)0;
  // 0x62a3ff: fld st(3)
  { double v=y1; y5=(v); }
  // 0x62a401: fadd st(0), st(0)
  y5=y5+y5; 
  // 0x62a403: fsubr st(3)
  { double v=y2; y5=v-y5; }
  // 0x62a405: fadd dword ptr [ebp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x1cu))); y5=y5+v; }
  // 0x62a408: fstp dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)y5)); (void)0;
  // 0x62a40b: fsub st(1)
  { double v=y3; y4=y4-v; }
  // 0x62a40d: fstp dword ptr [ebp + 0x1c]
  W32((uint32_t)(ebp+0x1cu), rt_u32f((float)y4)); (void)0;
  // 0x62a410: fstp st(0)
  y3=y3; (void)0;
  // 0x62a412: fsubrp st(1)
  y1=y2-y1; (void)0;
  // 0x62a414: fld dword ptr [ebp - 8]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x62a417: fmul dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y2=y2*v; }
  // 0x62a419: fld dword ptr [ebp - 4]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x62a41c: fmul dword ptr [edx]
  { double v=(double)rt_f32(R32((uint32_t)(edx))); y3=y3*v; }
  // 0x62a41e: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x62a420: fld dword ptr [ebp + 0x1c]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0x1cu))));
  // 0x62a423: fmul dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y3=y3*v; }
  // 0x62a425: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x62a427: fld st(1)
  { double v=y1; y3=(v); }
  // 0x62a429: fmul dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y3=y3*v; }
  // 0x62a42b: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x62a42d: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y2)); (void)0;
  // 0x62a42f: fmul dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y1=y1*v; }
  // 0x62a432: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x62a433: fld dword ptr [ebp + 0x1c]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0x1cu))));
  // 0x62a436: fmul dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y2=y2*v; }
  // 0x62a439: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x62a43a: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62a43c: fld dword ptr [ebp - 4]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x62a43f: fmul dword ptr [edx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x4u))); y2=y2*v; }
  // 0x62a442: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62a444: fld dword ptr [ebp - 8]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x62a447: fmul dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y2=y2*v; }
  // 0x62a44a: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62a44c: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x62a44f: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x62a450: ret 0x18
  esp+=28u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0062a453(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62a453: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62a454: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x62a456: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x62a458: call 0x63b6aa
  esp-=4; W32(esp,0x62a45du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0063b6aa(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x62a45d: fld dword ptr [ebp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x1cu))));
  // 0x62a460: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x62a461: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x62a464: push dword ptr [ebp + 0x18]
  { uint32_t v=R32((uint32_t)(ebp+0x18u)); esp-=4; W32(esp,v); }
  // 0x62a467: push dword ptr [ebp + 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0x14u)); esp-=4; W32(esp,v); }
  // 0x62a46a: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x62a46d: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x62a470: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x62a473: call dword ptr [0x725894]
  { uint32_t t=R32((uint32_t)(0x725894u)); esp-=4; W32(esp,0x62a479u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x62a479: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x62a47a: ret 0x18
  esp+=28u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0062a483(CPU *c) {
  uint32_t ft0=c->ftop; double y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62a483: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62a484: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x62a486: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x62a487: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x62a488: fld dword ptr [ebp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x1cu))));
  // 0x62a48b: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x62a48e: fmul dword ptr [ebp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x1cu))); y1=y1*v; }
  // 0x62a491: mov edx, dword ptr [ebp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x62a494: fld dword ptr [ebp + 0x1c]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0x1cu))));
  // 0x62a497: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x62a49a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62a49b: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x62a49d: mov esi, dword ptr [ebp + 0x14]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x62a4a0: fld dword ptr [0x69004c]
  y3=((double)rt_f32(R32((uint32_t)(0x69004cu))));
  // 0x62a4a6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x62a4a7: fld st(2)
  { double v=y1; y4=(v); }
  // 0x62a4a9: mov edi, dword ptr [ebp + 0x18]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x62a4ac: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x62a4ae: fsub st(2)
  { double v=y2; y4=y4-v; }
  // 0x62a4b0: fsub dword ptr [ebp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x1cu))); y4=y4-v; }
  // 0x62a4b3: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y4)); (void)0;
  // 0x62a4b6: fld st(1)
  { double v=y2; y4=(v); }
  // 0x62a4b8: fmul dword ptr [0x68efc8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efc8u))); y4=y4*v; }
  // 0x62a4be: fld st(3)
  { double v=y1; y5=(v); }
  // 0x62a4c0: fmul dword ptr [0x6900e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900e0u))); y5=y5*v; }
  // 0x62a4c6: fsubr st(1)
  { double v=y4; y5=v-y5; }
  // 0x62a4c8: fadd st(2)
  { double v=y3; y5=y5+v; }
  // 0x62a4ca: fstp dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)y5)); (void)0;
  // 0x62a4cd: fld st(3)
  { double v=y1; y5=(v); }
  // 0x62a4cf: fmul dword ptr [0x68efa0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efa0u))); y5=y5*v; }
  // 0x62a4d5: fsub st(1)
  { double v=y4; y5=y5-v; }
  // 0x62a4d7: fadd dword ptr [ebp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x1cu))); y5=y5+v; }
  // 0x62a4da: fstp dword ptr [ebp + 0x1c]
  W32((uint32_t)(ebp+0x1cu), rt_u32f((float)y5)); (void)0;
  // 0x62a4dd: fstp st(0)
  y4=y4; (void)0;
  // 0x62a4df: fstp st(0)
  y3=y3; (void)0;
  // 0x62a4e1: fsubrp st(1)
  y1=y2-y1; (void)0;
  // 0x62a4e3: fld dword ptr [0x68a8f0]
  y2=((double)rt_f32(R32((uint32_t)(0x68a8f0u))));
  // 0x62a4e9: fld dword ptr [ebp - 8]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x62a4ec: fmul dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y3=y3*v; }
  // 0x62a4ee: fld dword ptr [ebp - 4]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x62a4f1: fmul dword ptr [edx]
  { double v=(double)rt_f32(R32((uint32_t)(edx))); y4=y4*v; }
  // 0x62a4f3: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x62a4f5: fld dword ptr [ebp + 0x1c]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0x1cu))));
  // 0x62a4f8: fmul dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y4=y4*v; }
  // 0x62a4fa: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x62a4fc: fld st(2)
  { double v=y1; y4=(v); }
  // 0x62a4fe: fmul dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y4=y4*v; }
  // 0x62a500: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x62a502: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x62a504: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y3)); (void)0;
  // 0x62a506: fld st(1)
  { double v=y1; y3=(v); }
  // 0x62a508: fmul dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y3=y3*v; }
  // 0x62a50b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x62a50c: fld dword ptr [ebp + 0x1c]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0x1cu))));
  // 0x62a50f: fmul dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y4=y4*v; }
  // 0x62a512: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x62a513: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x62a515: fld dword ptr [ebp - 4]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x62a518: fmul dword ptr [edx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x4u))); y4=y4*v; }
  // 0x62a51b: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x62a51d: fld dword ptr [ebp - 8]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x62a520: fmul dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y4=y4*v; }
  // 0x62a523: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x62a525: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x62a527: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)y3)); (void)0;
  // 0x62a52a: fstp st(0)
  y2=y2; (void)0;
  // 0x62a52c: fstp st(0)
  y1=y1; (void)0;
  // 0x62a52e: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x62a52f: ret 0x18
  esp+=28u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0062a532(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62a532: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62a533: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x62a535: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x62a537: call 0x63b6aa
  esp-=4; W32(esp,0x62a53cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0063b6aa(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x62a53c: fld dword ptr [ebp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x1cu))));
  // 0x62a53f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x62a540: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x62a541: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x62a545: fld dword ptr [ebp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x18u))));
  // 0x62a548: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x62a54b: push dword ptr [ebp + 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0x14u)); esp-=4; W32(esp,v); }
  // 0x62a54e: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x62a551: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x62a554: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x62a557: call dword ptr [0x725898]
  { uint32_t t=R32((uint32_t)(0x725898u)); esp-=4; W32(esp,0x62a55du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x62a55d: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x62a55e: ret 0x18
  esp+=28u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0062a567(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62a567: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62a568: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x62a56a: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x62a56d: mov edx, dword ptr [ebp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x62a570: fld dword ptr [edx]
  y1=((double)rt_f32(R32((uint32_t)(edx))));
  // 0x62a572: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x62a575: fsub dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y1=y1-v; }
  // 0x62a577: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62a578: mov esi, dword ptr [ebp + 0x14]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x62a57b: fmul dword ptr [ebp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x18u))); y1=y1*v; }
  // 0x62a57e: fld dword ptr [esi]
  y2=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x62a580: fsub dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y2=y2-v; }
  // 0x62a582: fmul dword ptr [ebp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x1cu))); y2=y2*v; }
  // 0x62a585: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62a587: fadd dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y1=y1+v; }
  // 0x62a589: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y1)); (void)0;
  // 0x62a58b: fld dword ptr [edx + 4]
  y1=((double)rt_f32(R32((uint32_t)(edx+0x4u))));
  // 0x62a58e: fsub dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y1=y1-v; }
  // 0x62a591: fmul dword ptr [ebp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x18u))); y1=y1*v; }
  // 0x62a594: fld dword ptr [esi + 4]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x62a597: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x62a598: fsub dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y2=y2-v; }
  // 0x62a59b: fmul dword ptr [ebp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x1cu))); y2=y2*v; }
  // 0x62a59e: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62a5a0: fadd dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y1=y1+v; }
  // 0x62a5a3: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x62a5a6: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x62a5a7: ret 0x18
  esp+=28u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0062a5aa(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62a5aa: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x62a5ac: call 0x63b6aa
  esp-=4; W32(esp,0x62a5b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b6aa(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62a5b1: jmp dword ptr [0x7257d8]
  { uint32_t t=R32((uint32_t)(0x7257d8u)); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; }
}

void F_0062a5bd(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62a5bd: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x62a5bf: call 0x63b6aa
  esp-=4; W32(esp,0x62a5c4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b6aa(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62a5c4: jmp dword ptr [0x7257fc]
  { uint32_t t=R32((uint32_t)(0x7257fcu)); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; }
}

void F_0062a5d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62a5d0: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x62a5d2: call 0x63b6aa
  esp-=4; W32(esp,0x62a5d7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b6aa(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62a5d7: jmp dword ptr [0x7257ec]
  { uint32_t t=R32((uint32_t)(0x7257ecu)); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; }
}

void F_0062a5e3(CPU *c) {
  { uint8_t *const mb = g_mem; uint32_t st_ = R32(0x72601cu);
    if (st_ != 0xffffu) { uint32_t sp_ = c->esp, t_ = R32(0x7257f4u);
      W32(sp_-4u, 0x1u); W32(sp_-8u, 0x62a5eau); W32(sp_-12u, c->ebp); W32(sp_-16u, c->ecx); W32(sp_-20u, c->esi); W32(sp_-24u, c->edi); c->eax = st_;
      switch (t_) { case 0x62d6a9u: F_0062d6a9(c); return; case 0x64856fu: F_0064856f(c); return; case 0x64ea30u: F_0064ea30(c); return; case 0x64d050u: F_0064d050(c); return; default: rt_call(c, t_); return; }
    } }
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62a5e3: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x62a5e5: call 0x63b6aa
  esp-=4; W32(esp,0x62a5eau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b6aa(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62a5ea: jmp dword ptr [0x7257f4]
  { uint32_t t=R32((uint32_t)(0x7257f4u)); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; }
}

void F_0062a5f6(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62a5f6: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62a5f7: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x62a5f9: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x62a5fb: call 0x63b6aa
  esp-=4; W32(esp,0x62a600u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0063b6aa(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x62a600: fld dword ptr [ebp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x1cu))));
  // 0x62a603: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x62a604: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x62a607: push dword ptr [ebp + 0x18]
  { uint32_t v=R32((uint32_t)(ebp+0x18u)); esp-=4; W32(esp,v); }
  // 0x62a60a: push dword ptr [ebp + 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0x14u)); esp-=4; W32(esp,v); }
  // 0x62a60d: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x62a610: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x62a613: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x62a616: call dword ptr [0x72589c]
  { uint32_t t=R32((uint32_t)(0x72589cu)); esp-=4; W32(esp,0x62a61cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x62a61c: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x62a61d: ret 0x18
  esp+=28u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0062a626(CPU *c) {
  uint32_t ft0=c->ftop; double y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62a626: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62a627: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x62a629: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x62a62a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x62a62b: fld dword ptr [ebp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x1cu))));
  // 0x62a62e: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x62a631: fmul dword ptr [ebp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x1cu))); y1=y1*v; }
  // 0x62a634: mov edx, dword ptr [ebp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x62a637: fld dword ptr [ebp + 0x1c]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0x1cu))));
  // 0x62a63a: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x62a63d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62a63e: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x62a640: mov esi, dword ptr [ebp + 0x14]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x62a643: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x62a644: mov edi, dword ptr [ebp + 0x18]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x62a647: fld st(0)
  { double v=y2; y3=(v); }
  // 0x62a649: fadd st(1)
  { double v=y2; y3=y3+v; }
  // 0x62a64b: fld st(2)
  { double v=y1; y4=(v); }
  // 0x62a64d: fmul dword ptr [0x68efc8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efc8u))); y4=y4*v; }
  // 0x62a653: fld st(1)
  { double v=y3; y5=(v); }
  // 0x62a655: fsub st(1)
  { double v=y4; y5=y5-v; }
  // 0x62a657: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y5=y5+v; }
  // 0x62a65d: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y5)); (void)0;
  // 0x62a660: fld st(3)
  { double v=y1; y5=(v); }
  // 0x62a662: fadd st(0), st(0)
  y5=y5+y5; 
  // 0x62a664: fsubr st(3)
  { double v=y2; y5=v-y5; }
  // 0x62a666: fadd dword ptr [ebp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x1cu))); y5=y5+v; }
  // 0x62a669: fstp dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)y5)); (void)0;
  // 0x62a66c: fsub st(1)
  { double v=y3; y4=y4-v; }
  // 0x62a66e: fstp dword ptr [ebp + 0x1c]
  W32((uint32_t)(ebp+0x1cu), rt_u32f((float)y4)); (void)0;
  // 0x62a671: fstp st(0)
  y3=y3; (void)0;
  // 0x62a673: fsubrp st(1)
  y1=y2-y1; (void)0;
  // 0x62a675: fld dword ptr [ebp - 8]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x62a678: fmul dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y2=y2*v; }
  // 0x62a67a: fld dword ptr [ebp - 4]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x62a67d: fmul dword ptr [edx]
  { double v=(double)rt_f32(R32((uint32_t)(edx))); y3=y3*v; }
  // 0x62a67f: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x62a681: fld dword ptr [ebp + 0x1c]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0x1cu))));
  // 0x62a684: fmul dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y3=y3*v; }
  // 0x62a686: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x62a688: fld st(1)
  { double v=y1; y3=(v); }
  // 0x62a68a: fmul dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y3=y3*v; }
  // 0x62a68c: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x62a68e: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y2)); (void)0;
  // 0x62a690: fld st(0)
  { double v=y1; y2=(v); }
  // 0x62a692: fmul dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y2=y2*v; }
  // 0x62a695: fld dword ptr [ebp + 0x1c]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0x1cu))));
  // 0x62a698: fmul dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y3=y3*v; }
  // 0x62a69b: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x62a69d: fld dword ptr [ebp - 4]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x62a6a0: fmul dword ptr [edx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x4u))); y3=y3*v; }
  // 0x62a6a3: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x62a6a5: fld dword ptr [ebp - 8]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x62a6a8: fmul dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y3=y3*v; }
  // 0x62a6ab: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x62a6ad: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)y2)); (void)0;
  // 0x62a6b0: fmul dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y1=y1*v; }
  // 0x62a6b3: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x62a6b4: fld dword ptr [ebp + 0x1c]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0x1cu))));
  // 0x62a6b7: fmul dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y2=y2*v; }
  // 0x62a6ba: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x62a6bb: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62a6bd: fld dword ptr [ebp - 4]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x62a6c0: fmul dword ptr [edx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x8u))); y2=y2*v; }
  // 0x62a6c3: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62a6c5: fld dword ptr [ebp - 8]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x62a6c8: fmul dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y2=y2*v; }
  // 0x62a6cb: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62a6cd: fstp dword ptr [eax + 8]
  W32((uint32_t)(eax+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x62a6d0: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x62a6d1: ret 0x18
  esp+=28u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0062a6d4(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62a6d4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62a6d5: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x62a6d7: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x62a6d9: call 0x63b6aa
  esp-=4; W32(esp,0x62a6deu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0063b6aa(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x62a6de: fld dword ptr [ebp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x1cu))));
  // 0x62a6e1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x62a6e2: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x62a6e5: push dword ptr [ebp + 0x18]
  { uint32_t v=R32((uint32_t)(ebp+0x18u)); esp-=4; W32(esp,v); }
  // 0x62a6e8: push dword ptr [ebp + 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0x14u)); esp-=4; W32(esp,v); }
  // 0x62a6eb: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x62a6ee: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x62a6f1: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x62a6f4: call dword ptr [0x7258a0]
  { uint32_t t=R32((uint32_t)(0x7258a0u)); esp-=4; W32(esp,0x62a6fau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x62a6fa: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x62a6fb: ret 0x18
  esp+=28u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0062a704(CPU *c) {
  uint32_t ft0=c->ftop; double y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62a704: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62a705: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x62a707: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x62a708: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x62a709: fld dword ptr [ebp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x1cu))));
  // 0x62a70c: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x62a70f: fmul dword ptr [ebp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x1cu))); y1=y1*v; }
  // 0x62a712: mov edx, dword ptr [ebp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x62a715: fld dword ptr [ebp + 0x1c]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0x1cu))));
  // 0x62a718: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x62a71b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62a71c: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x62a71e: mov esi, dword ptr [ebp + 0x14]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x62a721: fld dword ptr [0x69004c]
  y3=((double)rt_f32(R32((uint32_t)(0x69004cu))));
  // 0x62a727: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x62a728: fld st(2)
  { double v=y1; y4=(v); }
  // 0x62a72a: mov edi, dword ptr [ebp + 0x18]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x62a72d: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x62a72f: fsub st(2)
  { double v=y2; y4=y4-v; }
  // 0x62a731: fsub dword ptr [ebp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x1cu))); y4=y4-v; }
  // 0x62a734: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y4)); (void)0;
  // 0x62a737: fld st(1)
  { double v=y2; y4=(v); }
  // 0x62a739: fmul dword ptr [0x68efc8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efc8u))); y4=y4*v; }
  // 0x62a73f: fld st(3)
  { double v=y1; y5=(v); }
  // 0x62a741: fmul dword ptr [0x6900e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900e0u))); y5=y5*v; }
  // 0x62a747: fsubr st(1)
  { double v=y4; y5=v-y5; }
  // 0x62a749: fadd st(2)
  { double v=y3; y5=y5+v; }
  // 0x62a74b: fstp dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)y5)); (void)0;
  // 0x62a74e: fld st(3)
  { double v=y1; y5=(v); }
  // 0x62a750: fmul dword ptr [0x68efa0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efa0u))); y5=y5*v; }
  // 0x62a756: fsub st(1)
  { double v=y4; y5=y5-v; }
  // 0x62a758: fadd dword ptr [ebp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x1cu))); y5=y5+v; }
  // 0x62a75b: fstp dword ptr [ebp + 0x1c]
  W32((uint32_t)(ebp+0x1cu), rt_u32f((float)y5)); (void)0;
  // 0x62a75e: fstp st(0)
  y4=y4; (void)0;
  // 0x62a760: fstp st(0)
  y3=y3; (void)0;
  // 0x62a762: fsubrp st(1)
  y1=y2-y1; (void)0;
  // 0x62a764: fld dword ptr [0x68a8f0]
  y2=((double)rt_f32(R32((uint32_t)(0x68a8f0u))));
  // 0x62a76a: fld dword ptr [ebp - 8]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x62a76d: fmul dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y3=y3*v; }
  // 0x62a76f: fld dword ptr [ebp - 4]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x62a772: fmul dword ptr [edx]
  { double v=(double)rt_f32(R32((uint32_t)(edx))); y4=y4*v; }
  // 0x62a774: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x62a776: fld dword ptr [ebp + 0x1c]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0x1cu))));
  // 0x62a779: fmul dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y4=y4*v; }
  // 0x62a77b: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x62a77d: fld st(2)
  { double v=y1; y4=(v); }
  // 0x62a77f: fmul dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y4=y4*v; }
  // 0x62a781: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x62a783: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x62a785: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y3)); (void)0;
  // 0x62a787: fld st(1)
  { double v=y1; y3=(v); }
  // 0x62a789: fmul dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y3=y3*v; }
  // 0x62a78c: fld dword ptr [ebp + 0x1c]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0x1cu))));
  // 0x62a78f: fmul dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y4=y4*v; }
  // 0x62a792: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x62a794: fld dword ptr [ebp - 4]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x62a797: fmul dword ptr [edx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x4u))); y4=y4*v; }
  // 0x62a79a: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x62a79c: fld dword ptr [ebp - 8]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x62a79f: fmul dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y4=y4*v; }
  // 0x62a7a2: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x62a7a4: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x62a7a6: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)y3)); (void)0;
  // 0x62a7a9: fld st(1)
  { double v=y1; y3=(v); }
  // 0x62a7ab: fmul dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y3=y3*v; }
  // 0x62a7ae: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x62a7af: fld dword ptr [ebp + 0x1c]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0x1cu))));
  // 0x62a7b2: fmul dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y4=y4*v; }
  // 0x62a7b5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x62a7b6: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x62a7b8: fld dword ptr [ebp - 4]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x62a7bb: fmul dword ptr [edx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x8u))); y4=y4*v; }
  // 0x62a7be: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x62a7c0: fld dword ptr [ebp - 8]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x62a7c3: fmul dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y4=y4*v; }
  // 0x62a7c6: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x62a7c8: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x62a7ca: fstp dword ptr [eax + 8]
  W32((uint32_t)(eax+0x8u), rt_u32f((float)y3)); (void)0;
  // 0x62a7cd: fstp st(0)
  y2=y2; (void)0;
  // 0x62a7cf: fstp st(0)
  y1=y1; (void)0;
  // 0x62a7d1: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x62a7d2: ret 0x18
  esp+=28u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0062a7d5(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62a7d5: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62a7d6: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x62a7d8: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x62a7da: call 0x63b6aa
  esp-=4; W32(esp,0x62a7dfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0063b6aa(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x62a7df: fld dword ptr [ebp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x1cu))));
  // 0x62a7e2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x62a7e3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x62a7e4: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x62a7e8: fld dword ptr [ebp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x18u))));
  // 0x62a7eb: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x62a7ee: push dword ptr [ebp + 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0x14u)); esp-=4; W32(esp,v); }
  // 0x62a7f1: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x62a7f4: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x62a7f7: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x62a7fa: call dword ptr [0x7258a4]
  { uint32_t t=R32((uint32_t)(0x7258a4u)); esp-=4; W32(esp,0x62a800u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x62a800: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x62a801: ret 0x18
  esp+=28u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0062a80a(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62a80a: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62a80b: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x62a80d: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x62a810: mov edx, dword ptr [ebp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x62a813: fld dword ptr [edx]
  y1=((double)rt_f32(R32((uint32_t)(edx))));
  // 0x62a815: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x62a818: fsub dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y1=y1-v; }
  // 0x62a81a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62a81b: mov esi, dword ptr [ebp + 0x14]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x62a81e: fmul dword ptr [ebp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x18u))); y1=y1*v; }
  // 0x62a821: fld dword ptr [esi]
  y2=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x62a823: fsub dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y2=y2-v; }
  // 0x62a825: fmul dword ptr [ebp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x1cu))); y2=y2*v; }
  // 0x62a828: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62a82a: fadd dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y1=y1+v; }
  // 0x62a82c: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y1)); (void)0;
  // 0x62a82e: fld dword ptr [edx + 4]
  y1=((double)rt_f32(R32((uint32_t)(edx+0x4u))));
  // 0x62a831: fsub dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y1=y1-v; }
  // 0x62a834: fmul dword ptr [ebp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x18u))); y1=y1*v; }
  // 0x62a837: fld dword ptr [esi + 4]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x62a83a: fsub dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y2=y2-v; }
  // 0x62a83d: fmul dword ptr [ebp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x1cu))); y2=y2*v; }
  // 0x62a840: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62a842: fadd dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y1=y1+v; }
  // 0x62a845: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x62a848: fld dword ptr [edx + 8]
  y1=((double)rt_f32(R32((uint32_t)(edx+0x8u))));
  // 0x62a84b: fsub dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y1=y1-v; }
  // 0x62a84e: fmul dword ptr [ebp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x18u))); y1=y1*v; }
  // 0x62a851: fld dword ptr [esi + 8]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x62a854: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x62a855: fsub dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y2=y2-v; }
  // 0x62a858: fmul dword ptr [ebp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x1cu))); y2=y2*v; }
  // 0x62a85b: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62a85d: fadd dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y1=y1+v; }
  // 0x62a860: fstp dword ptr [eax + 8]
  W32((uint32_t)(eax+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x62a863: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x62a864: ret 0x18
  esp+=28u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0062a867(CPU *c) {
  { uint8_t *const mb = g_mem; uint32_t st_ = R32(0x72601cu);
    if (st_ != 0xffffu) { uint32_t sp_ = c->esp, t_ = R32(0x7257dcu);
      W32(sp_-4u, 0x1u); W32(sp_-8u, 0x62a86eu); W32(sp_-12u, c->ebp); W32(sp_-16u, c->ecx); W32(sp_-20u, c->esi); W32(sp_-24u, c->edi); c->eax = st_;
      switch (t_) { case 0x62d749u: F_0062d749(c); return; case 0x6483a7u: F_006483a7(c); return; case 0x64e660u: F_0064e660(c); return; case 0x64ccc0u: F_0064ccc0(c); return; default: rt_call(c, t_); return; }
    } }
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62a867: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x62a869: call 0x63b6aa
  esp-=4; W32(esp,0x62a86eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b6aa(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62a86e: jmp dword ptr [0x7257dc]
  { uint32_t t=R32((uint32_t)(0x7257dcu)); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; }
}

void F_0062a87a(CPU *c) {
  { uint8_t *const mb = g_mem; uint32_t st_ = R32(0x72601cu);
    if (st_ != 0xffffu) { uint32_t sp_ = c->esp, t_ = R32(0x725800u);
      W32(sp_-4u, 0x1u); W32(sp_-8u, 0x62a881u); W32(sp_-12u, c->ebp); W32(sp_-16u, c->ecx); W32(sp_-20u, c->esi); W32(sp_-24u, c->edi); c->eax = st_;
      switch (t_) { case 0x62d7d4u: F_0062d7d4(c); return; case 0x64e720u: F_0064e720(c); return; case 0x64cd70u: F_0064cd70(c); return; default: rt_call(c, t_); return; }
    } }
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62a87a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x62a87c: call 0x63b6aa
  esp-=4; W32(esp,0x62a881u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b6aa(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62a881: jmp dword ptr [0x725800]
  { uint32_t t=R32((uint32_t)(0x725800u)); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; }
}

void F_0062a890(CPU *c) {
  { uint8_t *const mb = g_mem; uint32_t st_ = R32(0x72601cu);
    if (st_ != 0xffffu) { uint32_t sp_ = c->esp, t_ = R32(0x7257f0u);
      W32(sp_-4u, 0x1u); W32(sp_-8u, 0x62a897u); W32(sp_-12u, c->ebp); W32(sp_-16u, c->ecx); W32(sp_-20u, c->esi); W32(sp_-24u, c->edi); c->eax = st_;
      switch (t_) { case 0x62a8a3u: F_0062a8a3(c); return; case 0x648432u: F_00648432(c); return; case 0x64e5a0u: F_0064e5a0(c); return; case 0x64cc10u: F_0064cc10(c); return; default: rt_call(c, t_); return; }
    } }
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62a890: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x62a892: call 0x63b6aa
  esp-=4; W32(esp,0x62a897u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b6aa(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62a897: jmp dword ptr [0x7257f0]
  { uint32_t t=R32((uint32_t)(0x7257f0u)); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; }
}

void F_0062a8a3(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62a8a3: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62a8a4: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x62a8a6: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x62a8a9: mov ecx, dword ptr [ebp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x62a8ac: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x62a8af: fld dword ptr [ecx + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x20u))));
  // 0x62a8b2: fmul dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y1=y1*v; }
  // 0x62a8b5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62a8b6: fld dword ptr [ecx + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x10u))));
  // 0x62a8b9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x62a8ba: fmul dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); y2=y2*v; }
  // 0x62a8bd: lea esi, [ebp - 0xc]
  esi=(uint32_t)((uint32_t)(ebp+0xfffffff4u));
  // 0x62a8c0: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62a8c2: fld dword ptr [eax]
  y2=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x62a8c4: fmul dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y2=y2*v; }
  // 0x62a8c6: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62a8c8: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y1)); (void)0;
  // 0x62a8cb: fld dword ptr [ecx + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x24u))));
  // 0x62a8ce: fmul dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y1=y1*v; }
  // 0x62a8d1: fld dword ptr [ecx + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x14u))));
  // 0x62a8d4: fmul dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); y2=y2*v; }
  // 0x62a8d7: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62a8d9: fld dword ptr [ecx + 4]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x4u))));
  // 0x62a8dc: fmul dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y2=y2*v; }
  // 0x62a8de: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62a8e0: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y1)); (void)0;
  // 0x62a8e3: fld dword ptr [ecx + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x28u))));
  // 0x62a8e6: fmul dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y1=y1*v; }
  // 0x62a8e9: fld dword ptr [ecx + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x18u))));
  // 0x62a8ec: fmul dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); y2=y2*v; }
  // 0x62a8ef: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62a8f1: fld dword ptr [ecx + 8]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x62a8f4: fmul dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y2=y2*v; }
  // 0x62a8f6: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x62a8f9: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x62a8fb: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62a8fd: fstp dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)y1)); (void)0;
  // 0x62a900: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62a901: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62a902: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62a903: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x62a904: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x62a905: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x62a906: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0062a909(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62a909: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62a90a: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x62a90c: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x62a90e: call 0x63b6aa
  esp-=4; W32(esp,0x62a913u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b6aa(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62a913: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x62a914: jmp dword ptr [0x725810]
  { uint32_t t=R32((uint32_t)(0x725810u)); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; }
}

void F_0062a938(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62a938: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62a939: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x62a93b: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x62a93d: call 0x63b6aa
  esp-=4; W32(esp,0x62a942u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b6aa(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62a942: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x62a943: jmp dword ptr [0x725814]
  { uint32_t t=R32((uint32_t)(0x725814u)); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; }
}

void F_0062a983(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62a983: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x62a985: call 0x63b6aa
  esp-=4; W32(esp,0x62a98au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b6aa(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62a98a: jmp dword ptr [0x725818]
  { uint32_t t=R32((uint32_t)(0x725818u)); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; }
}

void F_0062a996(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62a996: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62a997: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x62a999: sub esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x62a99c: mov ecx, dword ptr [ebp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x62a99f: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x62a9a2: fld dword ptr [ecx + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0xcu))));
  // 0x62a9a5: fmul dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y1=y1*v; }
  // 0x62a9a8: mov edx, dword ptr [ebp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x62a9ab: fld dword ptr [eax + 0xc]
  y2=((double)rt_f32(R32((uint32_t)(eax+0xcu))));
  // 0x62a9ae: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62a9af: fmul dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y2=y2*v; }
  // 0x62a9b2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x62a9b3: fld dword ptr [ecx + 0xc]
  y3=((double)rt_f32(R32((uint32_t)(ecx+0xcu))));
  // 0x62a9b6: fmul dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); y3=y3*v; }
  // 0x62a9b9: fld dword ptr [eax + 0xc]
  y4=((double)rt_f32(R32((uint32_t)(eax+0xcu))));
  // 0x62a9bc: fmul dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y4=y4*v; }
  // 0x62a9bf: fsubp st(1)
  y3=y3-y4; (void)0;
  // 0x62a9c1: fstp dword ptr [ebp + 0x10]
  W32((uint32_t)(ebp+0x10u), rt_u32f((float)y3)); (void)0;
  // 0x62a9c4: fld dword ptr [eax + 4]
  y3=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x62a9c7: fmul dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y3=y3*v; }
  // 0x62a9ca: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y3)); (void)0;
  // 0x62a9cd: fld dword ptr [eax + 8]
  y3=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x62a9d0: fmul dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y3=y3*v; }
  // 0x62a9d3: fstp dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)y3)); (void)0;
  // 0x62a9d6: fld st(1)
  { double v=y1; y3=(v); }
  // 0x62a9d8: fsub st(1)
  { double v=y2; y3=y3-v; }
  // 0x62a9da: fmul dword ptr [edx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x4u))); y3=y3*v; }
  // 0x62a9dd: fld dword ptr [ebp + 0x10]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0x10u))));
  // 0x62a9e0: fmul dword ptr [edx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x8u))); y4=y4*v; }
  // 0x62a9e3: fsubp st(1)
  y3=y3-y4; (void)0;
  // 0x62a9e5: fld dword ptr [ebp - 8]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x62a9e8: fsub dword ptr [ebp - 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))); y4=y4-v; }
  // 0x62a9eb: fmul dword ptr [edx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0xcu))); y4=y4*v; }
  // 0x62a9ee: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x62a9f0: fstp dword ptr [ebp - 0x1c]
  W32((uint32_t)(ebp+0xffffffe4u), rt_u32f((float)y3)); (void)0;
  // 0x62a9f3: fld dword ptr [eax + 0xc]
  y3=((double)rt_f32(R32((uint32_t)(eax+0xcu))));
  // 0x62a9f6: fmul dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y3=y3*v; }
  // 0x62a9f8: fstp dword ptr [ebp + 0xc]
  W32((uint32_t)(ebp+0xcu), rt_u32f((float)y3)); (void)0;
  // 0x62a9fb: fld dword ptr [ecx + 0xc]
  y3=((double)rt_f32(R32((uint32_t)(ecx+0xcu))));
  // 0x62a9fe: fmul dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y3=y3*v; }
  // 0x62aa00: fstp dword ptr [ebp + 0x14]
  W32((uint32_t)(ebp+0x14u), rt_u32f((float)y3)); (void)0;
  // 0x62aa03: fld dword ptr [ecx]
  y3=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x62aa05: fmul dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y3=y3*v; }
  // 0x62aa08: fld dword ptr [eax]
  y4=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x62aa0a: fmul dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y4=y4*v; }
  // 0x62aa0d: fsubp st(1)
  y3=y3-y4; (void)0;
  // 0x62aa0f: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y3)); (void)0;
  // 0x62aa12: fsub st(1)
  { double v=y1; y2=y2-v; }
  // 0x62aa14: fmul dword ptr [edx]
  { double v=(double)rt_f32(R32((uint32_t)(edx))); y2=y2*v; }
  // 0x62aa16: fld dword ptr [ebp + 0xc]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xcu))));
  // 0x62aa19: fsub dword ptr [ebp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x14u))); y3=y3-v; }
  // 0x62aa1c: fmul dword ptr [edx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x8u))); y3=y3*v; }
  // 0x62aa1f: fsubp st(1)
  y2=y2-y3; (void)0;
  // 0x62aa21: fld dword ptr [ebp - 0xc]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x62aa24: fmul dword ptr [edx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0xcu))); y3=y3*v; }
  // 0x62aa27: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x62aa29: fstp dword ptr [ebp - 0x18]
  W32((uint32_t)(ebp+0xffffffe8u), rt_u32f((float)y2)); (void)0;
  // 0x62aa2c: fstp st(0)
  y1=y1; (void)0;
  // 0x62aa2e: fld dword ptr [eax]
  y1=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x62aa30: fmul dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y1=y1*v; }
  // 0x62aa33: fld dword ptr [ecx]
  y2=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x62aa35: fmul dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); y2=y2*v; }
  // 0x62aa38: fld dword ptr [ebp + 0x10]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0x10u))));
  // 0x62aa3b: fmul dword ptr [edx]
  { double v=(double)rt_f32(R32((uint32_t)(edx))); y3=y3*v; }
  // 0x62aa3d: fld dword ptr [ebp + 0x14]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0x14u))));
  // 0x62aa40: fsub dword ptr [ebp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xcu))); y4=y4-v; }
  // 0x62aa43: fmul dword ptr [edx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x4u))); y4=y4*v; }
  // 0x62aa46: fsubp st(1)
  y3=y3-y4; (void)0;
  // 0x62aa48: fld st(2)
  { double v=y1; y4=(v); }
  // 0x62aa4a: fsub st(2)
  { double v=y2; y4=y4-v; }
  // 0x62aa4c: fmul dword ptr [edx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0xcu))); y4=y4*v; }
  // 0x62aa4f: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x62aa51: fstp dword ptr [ebp - 0x14]
  W32((uint32_t)(ebp+0xffffffecu), rt_u32f((float)y3)); (void)0;
  // 0x62aa54: fld dword ptr [ebp - 4]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x62aa57: fsub dword ptr [ebp - 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))); y3=y3-v; }
  // 0x62aa5a: fmul dword ptr [edx]
  { double v=(double)rt_f32(R32((uint32_t)(edx))); y3=y3*v; }
  // 0x62aa5c: fld dword ptr [ebp - 0xc]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x62aa5f: fmul dword ptr [edx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x4u))); y4=y4*v; }
  // 0x62aa62: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x62aa65: lea esi, [ebp - 0x1c]
  esi=(uint32_t)((uint32_t)(ebp+0xffffffe4u));
  // 0x62aa68: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x62aa6a: fsubp st(1)
  y3=y3-y4; (void)0;
  // 0x62aa6c: fld st(1)
  { double v=y2; y4=(v); }
  // 0x62aa6e: fsub st(3)
  { double v=y1; y4=y4-v; }
  // 0x62aa70: fmul dword ptr [edx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x8u))); y4=y4*v; }
  // 0x62aa73: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x62aa75: fstp dword ptr [ebp - 0x10]
  W32((uint32_t)(ebp+0xfffffff0u), rt_u32f((float)y3)); (void)0;
  // 0x62aa78: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62aa79: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62aa7a: fstp st(0)
  y2=y2; (void)0;
  // 0x62aa7c: fstp st(0)
  y1=y1; (void)0;
  // 0x62aa7e: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62aa7f: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62aa80: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x62aa81: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x62aa82: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x62aa83: ret 0x10
  esp+=20u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0062aa86(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62aa86: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x62aa88: call 0x63b6aa
  esp-=4; W32(esp,0x62aa8du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b6aa(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62aa8d: jmp dword ptr [0x7257f8]
  { uint32_t t=R32((uint32_t)(0x7257f8u)); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; }
}

void F_0062aab8(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62aab8: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62aab9: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x62aabb: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x62aabd: call 0x63b6aa
  esp-=4; W32(esp,0x62aac2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0063b6aa(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x62aac2: fld dword ptr [ebp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x1cu))));
  // 0x62aac5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x62aac6: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x62aac9: push dword ptr [ebp + 0x18]
  { uint32_t v=R32((uint32_t)(ebp+0x18u)); esp-=4; W32(esp,v); }
  // 0x62aacc: push dword ptr [ebp + 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0x14u)); esp-=4; W32(esp,v); }
  // 0x62aacf: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x62aad2: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x62aad5: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x62aad8: call dword ptr [0x7258a8]
  { uint32_t t=R32((uint32_t)(0x7258a8u)); esp-=4; W32(esp,0x62aadeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x62aade: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x62aadf: ret 0x18
  esp+=28u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0062ab0b(CPU *c) {
  uint32_t ft0=c->ftop; double y7=0.0,y6=0.0,y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62ab0b: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62ab0c: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x62ab0e: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x62ab11: fld dword ptr [ebp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x1cu))));
  // 0x62ab14: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x62ab17: fmul dword ptr [ebp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x1cu))); y1=y1*v; }
  // 0x62ab1a: mov edx, dword ptr [ebp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x62ab1d: fld dword ptr [ebp + 0x1c]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0x1cu))));
  // 0x62ab20: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x62ab23: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62ab24: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x62ab26: mov esi, dword ptr [ebp + 0x14]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x62ab29: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x62ab2a: mov edi, dword ptr [ebp + 0x18]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x62ab2d: fst dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)y2));
  // 0x62ab30: fadd st(0), st(0)
  y2=y2+y2; 
  // 0x62ab32: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y2)); (void)0;
  // 0x62ab35: fld dword ptr [0x68efc8]
  y2=((double)rt_f32(R32((uint32_t)(0x68efc8u))));
  // 0x62ab3b: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x62ab3d: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y2)); (void)0;
  // 0x62ab40: fld dword ptr [ebp - 0xc]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x62ab43: fsub dword ptr [ebp - 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))); y2=y2-v; }
  // 0x62ab46: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y2=y2+v; }
  // 0x62ab4c: fld st(1)
  { double v=y1; y3=(v); }
  // 0x62ab4e: fadd st(0), st(0)
  y3=y3+y3; 
  // 0x62ab50: fsubr dword ptr [ebp - 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))); y3=v-y3; }
  // 0x62ab53: fadd dword ptr [ebp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x1cu))); y3=y3+v; }
  // 0x62ab56: fld dword ptr [ebp - 8]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x62ab59: fsub dword ptr [ebp - 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))); y4=y4-v; }
  // 0x62ab5c: fld dword ptr [ebp - 4]
  y5=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x62ab5f: fsub st(4)
  { double v=y1; y5=y5-v; }
  // 0x62ab61: fld st(3)
  { double v=y2; y6=(v); }
  // 0x62ab63: fmul dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y6=y6*v; }
  // 0x62ab65: fld st(3)
  { double v=y3; y7=(v); }
  // 0x62ab67: fmul dword ptr [edx]
  { double v=(double)rt_f32(R32((uint32_t)(edx))); y7=y7*v; }
  // 0x62ab69: faddp st(1)
  y6=y6+y7; (void)0;
  // 0x62ab6b: fld st(2)
  { double v=y4; y7=(v); }
  // 0x62ab6d: fmul dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y7=y7*v; }
  // 0x62ab6f: faddp st(1)
  y6=y6+y7; (void)0;
  // 0x62ab71: fld st(1)
  { double v=y5; y7=(v); }
  // 0x62ab73: fmul dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y7=y7*v; }
  // 0x62ab75: faddp st(1)
  y6=y6+y7; (void)0;
  // 0x62ab77: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y6)); (void)0;
  // 0x62ab79: fld st(0)
  { double v=y5; y6=(v); }
  // 0x62ab7b: fmul dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y6=y6*v; }
  // 0x62ab7e: fld st(2)
  { double v=y4; y7=(v); }
  // 0x62ab80: fmul dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y7=y7*v; }
  // 0x62ab83: faddp st(1)
  y6=y6+y7; (void)0;
  // 0x62ab85: fld st(3)
  { double v=y3; y7=(v); }
  // 0x62ab87: fmul dword ptr [edx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x4u))); y7=y7*v; }
  // 0x62ab8a: faddp st(1)
  y6=y6+y7; (void)0;
  // 0x62ab8c: fld st(4)
  { double v=y2; y7=(v); }
  // 0x62ab8e: fmul dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y7=y7*v; }
  // 0x62ab91: faddp st(1)
  y6=y6+y7; (void)0;
  // 0x62ab93: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)y6)); (void)0;
  // 0x62ab96: fld st(0)
  { double v=y5; y6=(v); }
  // 0x62ab98: fmul dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y6=y6*v; }
  // 0x62ab9b: fld st(2)
  { double v=y4; y7=(v); }
  // 0x62ab9d: fmul dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y7=y7*v; }
  // 0x62aba0: faddp st(1)
  y6=y6+y7; (void)0;
  // 0x62aba2: fld st(3)
  { double v=y3; y7=(v); }
  // 0x62aba4: fmul dword ptr [edx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x8u))); y7=y7*v; }
  // 0x62aba7: faddp st(1)
  y6=y6+y7; (void)0;
  // 0x62aba9: fld st(4)
  { double v=y2; y7=(v); }
  // 0x62abab: fmul dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y7=y7*v; }
  // 0x62abae: faddp st(1)
  y6=y6+y7; (void)0;
  // 0x62abb0: fstp dword ptr [eax + 8]
  W32((uint32_t)(eax+0x8u), rt_u32f((float)y6)); (void)0;
  // 0x62abb3: fmul dword ptr [edi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0xcu))); y5=y5*v; }
  // 0x62abb6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x62abb7: fld st(1)
  { double v=y4; y6=(v); }
  // 0x62abb9: fmul dword ptr [esi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xcu))); y6=y6*v; }
  // 0x62abbc: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x62abbd: faddp st(1)
  y5=y5+y6; (void)0;
  // 0x62abbf: fld st(2)
  { double v=y3; y6=(v); }
  // 0x62abc1: fmul dword ptr [edx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0xcu))); y6=y6*v; }
  // 0x62abc4: faddp st(1)
  y5=y5+y6; (void)0;
  // 0x62abc6: fld st(3)
  { double v=y2; y6=(v); }
  // 0x62abc8: fmul dword ptr [ecx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xcu))); y6=y6*v; }
  // 0x62abcb: faddp st(1)
  y5=y5+y6; (void)0;
  // 0x62abcd: fstp dword ptr [eax + 0xc]
  W32((uint32_t)(eax+0xcu), rt_u32f((float)y5)); (void)0;
  // 0x62abd0: fstp st(0)
  y4=y4; (void)0;
  // 0x62abd2: fstp st(0)
  y3=y3; (void)0;
  // 0x62abd4: fstp st(0)
  y2=y2; (void)0;
  // 0x62abd6: fstp st(0)
  y1=y1; (void)0;
  // 0x62abd8: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x62abd9: ret 0x18
  esp+=28u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0062abdc(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62abdc: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62abdd: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x62abdf: fld1 
  y1=(1.0);
  // 0x62abe1: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x62abe4: fdiv dword ptr [ebp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xcu))); y1=y1/v; }
  // 0x62abe7: fst dword ptr [ebp + 0xc]
  W32((uint32_t)(ebp+0xcu), rt_u32f((float)y1));
  // 0x62abea: fmul dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y1=y1*v; }
  // 0x62abed: fld dword ptr [ebp + 0xc]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xcu))));
  // 0x62abf0: fmul dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y2=y2*v; }
  // 0x62abf3: fld dword ptr [ebp + 0xc]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xcu))));
  // 0x62abf6: fmul dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y3=y3*v; }
  // 0x62abf8: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y3)); (void)0;
  // 0x62abfa: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)y2)); (void)0;
  // 0x62abfd: fstp dword ptr [eax + 8]
  W32((uint32_t)(eax+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x62ac00: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x62ac01: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0062ac04(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62ac04: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62ac05: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x62ac07: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x62ac09: call 0x63b6aa
  esp-=4; W32(esp,0x62ac0eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0063b6aa(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x62ac0e: fld dword ptr [ebp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x1cu))));
  // 0x62ac11: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x62ac12: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x62ac15: push dword ptr [ebp + 0x18]
  { uint32_t v=R32((uint32_t)(ebp+0x18u)); esp-=4; W32(esp,v); }
  // 0x62ac18: push dword ptr [ebp + 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0x14u)); esp-=4; W32(esp,v); }
  // 0x62ac1b: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x62ac1e: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x62ac21: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x62ac24: call dword ptr [0x7258ac]
  { uint32_t t=R32((uint32_t)(0x7258acu)); esp-=4; W32(esp,0x62ac2au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x62ac2a: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x62ac2b: ret 0x18
  esp+=28u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0062ac34(CPU *c) {
  uint32_t ft0=c->ftop; double y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62ac34: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62ac35: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x62ac37: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x62ac38: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x62ac39: fld dword ptr [ebp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x1cu))));
  // 0x62ac3c: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x62ac3f: fmul dword ptr [ebp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x1cu))); y1=y1*v; }
  // 0x62ac42: mov edx, dword ptr [ebp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x62ac45: fld dword ptr [ebp + 0x1c]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0x1cu))));
  // 0x62ac48: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x62ac4b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62ac4c: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x62ac4e: mov esi, dword ptr [ebp + 0x14]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x62ac51: fld dword ptr [0x69004c]
  y3=((double)rt_f32(R32((uint32_t)(0x69004cu))));
  // 0x62ac57: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x62ac58: fld st(2)
  { double v=y1; y4=(v); }
  // 0x62ac5a: mov edi, dword ptr [ebp + 0x18]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x62ac5d: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x62ac5f: fsub st(2)
  { double v=y2; y4=y4-v; }
  // 0x62ac61: fsub dword ptr [ebp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x1cu))); y4=y4-v; }
  // 0x62ac64: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y4)); (void)0;
  // 0x62ac67: fld st(1)
  { double v=y2; y4=(v); }
  // 0x62ac69: fmul dword ptr [0x68efc8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efc8u))); y4=y4*v; }
  // 0x62ac6f: fld st(3)
  { double v=y1; y5=(v); }
  // 0x62ac71: fmul dword ptr [0x6900e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900e0u))); y5=y5*v; }
  // 0x62ac77: fsubr st(1)
  { double v=y4; y5=v-y5; }
  // 0x62ac79: fadd st(2)
  { double v=y3; y5=y5+v; }
  // 0x62ac7b: fstp dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)y5)); (void)0;
  // 0x62ac7e: fld st(3)
  { double v=y1; y5=(v); }
  // 0x62ac80: fmul dword ptr [0x68efa0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efa0u))); y5=y5*v; }
  // 0x62ac86: fsub st(1)
  { double v=y4; y5=y5-v; }
  // 0x62ac88: fadd dword ptr [ebp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x1cu))); y5=y5+v; }
  // 0x62ac8b: fstp dword ptr [ebp + 0x1c]
  W32((uint32_t)(ebp+0x1cu), rt_u32f((float)y5)); (void)0;
  // 0x62ac8e: fstp st(0)
  y4=y4; (void)0;
  // 0x62ac90: fstp st(0)
  y3=y3; (void)0;
  // 0x62ac92: fsubrp st(1)
  y1=y2-y1; (void)0;
  // 0x62ac94: fld dword ptr [0x68a8f0]
  y2=((double)rt_f32(R32((uint32_t)(0x68a8f0u))));
  // 0x62ac9a: fld dword ptr [ebp - 8]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x62ac9d: fmul dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y3=y3*v; }
  // 0x62ac9f: fld dword ptr [ebp - 4]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x62aca2: fmul dword ptr [edx]
  { double v=(double)rt_f32(R32((uint32_t)(edx))); y4=y4*v; }
  // 0x62aca4: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x62aca6: fld dword ptr [ebp + 0x1c]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0x1cu))));
  // 0x62aca9: fmul dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y4=y4*v; }
  // 0x62acab: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x62acad: fld st(2)
  { double v=y1; y4=(v); }
  // 0x62acaf: fmul dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y4=y4*v; }
  // 0x62acb1: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x62acb3: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x62acb5: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y3)); (void)0;
  // 0x62acb7: fld st(1)
  { double v=y1; y3=(v); }
  // 0x62acb9: fmul dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y3=y3*v; }
  // 0x62acbc: fld dword ptr [ebp + 0x1c]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0x1cu))));
  // 0x62acbf: fmul dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y4=y4*v; }
  // 0x62acc2: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x62acc4: fld dword ptr [ebp - 4]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x62acc7: fmul dword ptr [edx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x4u))); y4=y4*v; }
  // 0x62acca: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x62accc: fld dword ptr [ebp - 8]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x62accf: fmul dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y4=y4*v; }
  // 0x62acd2: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x62acd4: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x62acd6: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)y3)); (void)0;
  // 0x62acd9: fld st(1)
  { double v=y1; y3=(v); }
  // 0x62acdb: fmul dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y3=y3*v; }
  // 0x62acde: fld dword ptr [ebp + 0x1c]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0x1cu))));
  // 0x62ace1: fmul dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y4=y4*v; }
  // 0x62ace4: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x62ace6: fld dword ptr [ebp - 4]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x62ace9: fmul dword ptr [edx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x8u))); y4=y4*v; }
  // 0x62acec: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x62acee: fld dword ptr [ebp - 8]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x62acf1: fmul dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y4=y4*v; }
  // 0x62acf4: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x62acf6: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x62acf8: fstp dword ptr [eax + 8]
  W32((uint32_t)(eax+0x8u), rt_u32f((float)y3)); (void)0;
  // 0x62acfb: fld st(1)
  { double v=y1; y3=(v); }
  // 0x62acfd: fmul dword ptr [edi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0xcu))); y3=y3*v; }
  // 0x62ad00: fld dword ptr [ebp + 0x1c]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0x1cu))));
  // 0x62ad03: fmul dword ptr [esi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xcu))); y4=y4*v; }
  // 0x62ad06: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x62ad08: fld dword ptr [ebp - 4]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x62ad0b: fmul dword ptr [edx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0xcu))); y4=y4*v; }
  // 0x62ad0e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x62ad0f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x62ad10: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x62ad12: fld dword ptr [ebp - 8]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x62ad15: fmul dword ptr [ecx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xcu))); y4=y4*v; }
  // 0x62ad18: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x62ad1a: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x62ad1c: fstp dword ptr [eax + 0xc]
  W32((uint32_t)(eax+0xcu), rt_u32f((float)y3)); (void)0;
  // 0x62ad1f: fstp st(0)
  y2=y2; (void)0;
  // 0x62ad21: fstp st(0)
  y1=y1; (void)0;
  // 0x62ad23: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x62ad24: ret 0x18
  esp+=28u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0062ad27(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62ad27: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62ad28: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x62ad2a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x62ad2c: call 0x63b6aa
  esp-=4; W32(esp,0x62ad31u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0063b6aa(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x62ad31: fld dword ptr [ebp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x1cu))));
  // 0x62ad34: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x62ad35: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x62ad36: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x62ad3a: fld dword ptr [ebp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x18u))));
  // 0x62ad3d: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x62ad40: push dword ptr [ebp + 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0x14u)); esp-=4; W32(esp,v); }
  // 0x62ad43: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x62ad46: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x62ad49: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x62ad4c: call dword ptr [0x7258b0]
  { uint32_t t=R32((uint32_t)(0x7258b0u)); esp-=4; W32(esp,0x62ad52u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x62ad52: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x62ad53: ret 0x18
  esp+=28u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0062ad5c(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62ad5c: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62ad5d: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x62ad5f: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x62ad62: mov edx, dword ptr [ebp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x62ad65: fld dword ptr [edx]
  y1=((double)rt_f32(R32((uint32_t)(edx))));
  // 0x62ad67: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x62ad6a: fsub dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y1=y1-v; }
  // 0x62ad6c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62ad6d: mov esi, dword ptr [ebp + 0x14]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x62ad70: fmul dword ptr [ebp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x18u))); y1=y1*v; }
  // 0x62ad73: fld dword ptr [esi]
  y2=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x62ad75: fsub dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y2=y2-v; }
  // 0x62ad77: fmul dword ptr [ebp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x1cu))); y2=y2*v; }
  // 0x62ad7a: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62ad7c: fadd dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y1=y1+v; }
  // 0x62ad7e: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y1)); (void)0;
  // 0x62ad80: fld dword ptr [edx + 4]
  y1=((double)rt_f32(R32((uint32_t)(edx+0x4u))));
  // 0x62ad83: fsub dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y1=y1-v; }
  // 0x62ad86: fmul dword ptr [ebp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x18u))); y1=y1*v; }
  // 0x62ad89: fld dword ptr [esi + 4]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x62ad8c: fsub dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y2=y2-v; }
  // 0x62ad8f: fmul dword ptr [ebp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x1cu))); y2=y2*v; }
  // 0x62ad92: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62ad94: fadd dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y1=y1+v; }
  // 0x62ad97: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x62ad9a: fld dword ptr [edx + 8]
  y1=((double)rt_f32(R32((uint32_t)(edx+0x8u))));
  // 0x62ad9d: fsub dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y1=y1-v; }
  // 0x62ada0: fmul dword ptr [ebp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x18u))); y1=y1*v; }
  // 0x62ada3: fld dword ptr [esi + 8]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x62ada6: fsub dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y2=y2-v; }
  // 0x62ada9: fmul dword ptr [ebp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x1cu))); y2=y2*v; }
  // 0x62adac: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62adae: fadd dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y1=y1+v; }
  // 0x62adb1: fstp dword ptr [eax + 8]
  W32((uint32_t)(eax+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x62adb4: fld dword ptr [edx + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(edx+0xcu))));
  // 0x62adb7: fsub dword ptr [ecx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xcu))); y1=y1-v; }
  // 0x62adba: fmul dword ptr [ebp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x18u))); y1=y1*v; }
  // 0x62adbd: fld dword ptr [esi + 0xc]
  y2=((double)rt_f32(R32((uint32_t)(esi+0xcu))));
  // 0x62adc0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x62adc1: fsub dword ptr [ecx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xcu))); y2=y2-v; }
  // 0x62adc4: fmul dword ptr [ebp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x1cu))); y2=y2*v; }
  // 0x62adc7: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62adc9: fadd dword ptr [ecx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xcu))); y1=y1+v; }
  // 0x62adcc: fstp dword ptr [eax + 0xc]
  W32((uint32_t)(eax+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x62adcf: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x62add0: ret 0x18
  esp+=28u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0062add3(CPU *c) {
  { uint8_t *const mb = g_mem; uint32_t st_ = R32(0x72601cu);
    if (st_ != 0xffffu) { uint32_t sp_ = c->esp, t_ = R32(0x7257e0u);
      W32(sp_-4u, 0x1u); W32(sp_-8u, 0x62addau); W32(sp_-12u, c->ebp); W32(sp_-16u, c->ecx); W32(sp_-20u, c->esi); W32(sp_-24u, c->edi); c->eax = st_;
      switch (t_) { case 0x62ade6u: F_0062ade6(c); return; case 0x648491u: F_00648491(c); return; case 0x64e820u: F_0064e820(c); return; case 0x64ce60u: F_0064ce60(c); return; default: rt_call(c, t_); return; }
    } }
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62add3: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x62add5: call 0x63b6aa
  esp-=4; W32(esp,0x62addau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b6aa(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62adda: jmp dword ptr [0x7257e0]
  { uint32_t t=R32((uint32_t)(0x7257e0u)); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; }
}

void F_0062ade6(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62ade6: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62ade7: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x62ade9: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x62adec: mov ecx, dword ptr [ebp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x62adef: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x62adf2: fld dword ptr [ecx + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x30u))));
  // 0x62adf5: fmul dword ptr [eax + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xcu))); y1=y1*v; }
  // 0x62adf8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62adf9: fld dword ptr [ecx + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x10u))));
  // 0x62adfc: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x62adfd: fmul dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); y2=y2*v; }
  // 0x62ae00: lea esi, [ebp - 0x10]
  esi=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x62ae03: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62ae05: fld dword ptr [ecx + 0x20]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x20u))));
  // 0x62ae08: fmul dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y2=y2*v; }
  // 0x62ae0b: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62ae0d: fld dword ptr [eax]
  y2=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x62ae0f: fmul dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y2=y2*v; }
  // 0x62ae11: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62ae13: fstp dword ptr [ebp - 0x10]
  W32((uint32_t)(ebp+0xfffffff0u), rt_u32f((float)y1)); (void)0;
  // 0x62ae16: fld dword ptr [ecx + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x34u))));
  // 0x62ae19: fmul dword ptr [eax + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xcu))); y1=y1*v; }
  // 0x62ae1c: fld dword ptr [ecx + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x14u))));
  // 0x62ae1f: fmul dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); y2=y2*v; }
  // 0x62ae22: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62ae24: fld dword ptr [ecx + 4]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x4u))));
  // 0x62ae27: fmul dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y2=y2*v; }
  // 0x62ae29: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62ae2b: fld dword ptr [ecx + 0x24]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x24u))));
  // 0x62ae2e: fmul dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y2=y2*v; }
  // 0x62ae31: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62ae33: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y1)); (void)0;
  // 0x62ae36: fld dword ptr [ecx + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x38u))));
  // 0x62ae39: fmul dword ptr [eax + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xcu))); y1=y1*v; }
  // 0x62ae3c: fld dword ptr [ecx + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x18u))));
  // 0x62ae3f: fmul dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); y2=y2*v; }
  // 0x62ae42: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62ae44: fld dword ptr [ecx + 8]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x62ae47: fmul dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y2=y2*v; }
  // 0x62ae49: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62ae4b: fld dword ptr [ecx + 0x28]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x28u))));
  // 0x62ae4e: fmul dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y2=y2*v; }
  // 0x62ae51: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62ae53: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y1)); (void)0;
  // 0x62ae56: fld dword ptr [ecx + 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x3cu))));
  // 0x62ae59: fmul dword ptr [eax + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xcu))); y1=y1*v; }
  // 0x62ae5c: fld dword ptr [ecx + 0x1c]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x1cu))));
  // 0x62ae5f: fmul dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); y2=y2*v; }
  // 0x62ae62: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62ae64: fld dword ptr [ecx + 0xc]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0xcu))));
  // 0x62ae67: fmul dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y2=y2*v; }
  // 0x62ae69: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62ae6b: fld dword ptr [ecx + 0x2c]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x2cu))));
  // 0x62ae6e: fmul dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y2=y2*v; }
  // 0x62ae71: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x62ae74: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x62ae76: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62ae78: fstp dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)y1)); (void)0;
  // 0x62ae7b: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62ae7c: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62ae7d: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62ae7e: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62ae7f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x62ae80: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x62ae81: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x62ae82: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0062ae85(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62ae85: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x62ae87: call 0x63b6aa
  esp-=4; W32(esp,0x62ae8cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b6aa(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62ae8c: jmp dword ptr [0x725804]
  { uint32_t t=R32((uint32_t)(0x725804u)); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; }
}

void F_0062aec5(CPU *c) {
  uint32_t ft0=c->ftop; double y8=0.0,y7=0.0,y6=0.0,y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62aec5: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62aec6: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x62aec8: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x62aecb: fld dword ptr [eax + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x28u))));
  // 0x62aece: fmul dword ptr [eax + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x3cu))); y1=y1*v; }
  // 0x62aed1: fld dword ptr [eax + 0x38]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x38u))));
  // 0x62aed4: fmul dword ptr [eax + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x2cu))); y2=y2*v; }
  // 0x62aed7: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x62aed9: fld dword ptr [eax + 0x3c]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x3cu))));
  // 0x62aedc: fmul dword ptr [eax + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x24u))); y2=y2*v; }
  // 0x62aedf: fld dword ptr [eax + 0x34]
  y3=((double)rt_f32(R32((uint32_t)(eax+0x34u))));
  // 0x62aee2: fmul dword ptr [eax + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x2cu))); y3=y3*v; }
  // 0x62aee5: fsubp st(1)
  y2=y2-y3; (void)0;
  // 0x62aee7: fld dword ptr [eax + 0x38]
  y3=((double)rt_f32(R32((uint32_t)(eax+0x38u))));
  // 0x62aeea: fmul dword ptr [eax + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x24u))); y3=y3*v; }
  // 0x62aeed: fld dword ptr [eax + 0x28]
  y4=((double)rt_f32(R32((uint32_t)(eax+0x28u))));
  // 0x62aef0: fmul dword ptr [eax + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x34u))); y4=y4*v; }
  // 0x62aef3: fsubp st(1)
  y3=y3-y4; (void)0;
  // 0x62aef5: fld dword ptr [eax + 0x20]
  y4=((double)rt_f32(R32((uint32_t)(eax+0x20u))));
  // 0x62aef8: fmul dword ptr [eax + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x3cu))); y4=y4*v; }
  // 0x62aefb: fld dword ptr [eax + 0x30]
  y5=((double)rt_f32(R32((uint32_t)(eax+0x30u))));
  // 0x62aefe: fmul dword ptr [eax + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x2cu))); y5=y5*v; }
  // 0x62af01: fsubp st(1)
  y4=y4-y5; (void)0;
  // 0x62af03: fld dword ptr [eax + 0x38]
  y5=((double)rt_f32(R32((uint32_t)(eax+0x38u))));
  // 0x62af06: fmul dword ptr [eax + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x20u))); y5=y5*v; }
  // 0x62af09: fld dword ptr [eax + 0x30]
  y6=((double)rt_f32(R32((uint32_t)(eax+0x30u))));
  // 0x62af0c: fmul dword ptr [eax + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x28u))); y6=y6*v; }
  // 0x62af0f: fsubp st(1)
  y5=y5-y6; (void)0;
  // 0x62af11: fld dword ptr [eax + 0x20]
  y6=((double)rt_f32(R32((uint32_t)(eax+0x20u))));
  // 0x62af14: fmul dword ptr [eax + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x34u))); y6=y6*v; }
  // 0x62af17: fld dword ptr [eax + 0x30]
  y7=((double)rt_f32(R32((uint32_t)(eax+0x30u))));
  // 0x62af1a: fmul dword ptr [eax + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x24u))); y7=y7*v; }
  // 0x62af1d: fsubp st(1)
  y6=y6-y7; (void)0;
  // 0x62af1f: fstp dword ptr [ebp + 8]
  W32((uint32_t)(ebp+0x8u), rt_u32f((float)y6)); (void)0;
  // 0x62af22: fld st(4)
  { double v=y1; y6=(v); }
  // 0x62af24: fmul dword ptr [eax + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x14u))); y6=y6*v; }
  // 0x62af27: fld st(4)
  { double v=y2; y7=(v); }
  // 0x62af29: fmul dword ptr [eax + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x18u))); y7=y7*v; }
  // 0x62af2c: fsubp st(1)
  y6=y6-y7; (void)0;
  // 0x62af2e: fld st(3)
  { double v=y3; y7=(v); }
  // 0x62af30: fmul dword ptr [eax + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x1cu))); y7=y7*v; }
  // 0x62af33: faddp st(1)
  y6=y6+y7; (void)0;
  // 0x62af35: fmul dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y6=y6*v; }
  // 0x62af37: fld st(5)
  { double v=y1; y7=(v); }
  // 0x62af39: fmul dword ptr [eax + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x10u))); y7=y7*v; }
  // 0x62af3c: fld st(3)
  { double v=y4; y8=(v); }
  // 0x62af3e: fmul dword ptr [eax + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x18u))); y8=y8*v; }
  // 0x62af41: fsubp st(1)
  y7=y7-y8; (void)0;
  // 0x62af43: fld st(2)
  { double v=y5; y8=(v); }
  // 0x62af45: fmul dword ptr [eax + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x1cu))); y8=y8*v; }
  // 0x62af48: faddp st(1)
  y7=y7+y8; (void)0;
  // 0x62af4a: fmul dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); y7=y7*v; }
  // 0x62af4d: fsubp st(1)
  y6=y6-y7; (void)0;
  // 0x62af4f: fld st(4)
  { double v=y2; y7=(v); }
  // 0x62af51: fmul dword ptr [eax + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x10u))); y7=y7*v; }
  // 0x62af54: fld st(3)
  { double v=y4; y8=(v); }
  // 0x62af56: fmul dword ptr [eax + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x14u))); y8=y8*v; }
  // 0x62af59: fsubp st(1)
  y7=y7-y8; (void)0;
  // 0x62af5b: fld dword ptr [ebp + 8]
  y8=((double)rt_f32(R32((uint32_t)(ebp+0x8u))));
  // 0x62af5e: fmul dword ptr [eax + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x1cu))); y8=y8*v; }
  // 0x62af61: faddp st(1)
  y7=y7+y8; (void)0;
  // 0x62af63: fmul dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y7=y7*v; }
  // 0x62af66: faddp st(1)
  y6=y6+y7; (void)0;
  // 0x62af68: fld st(3)
  { double v=y3; y7=(v); }
  // 0x62af6a: fmul dword ptr [eax + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x10u))); y7=y7*v; }
  // 0x62af6d: fld st(2)
  { double v=y5; y8=(v); }
  // 0x62af6f: fmul dword ptr [eax + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x14u))); y8=y8*v; }
  // 0x62af72: fsubp st(1)
  y7=y7-y8; (void)0;
  // 0x62af74: fld dword ptr [ebp + 8]
  y8=((double)rt_f32(R32((uint32_t)(ebp+0x8u))));
  // 0x62af77: fmul dword ptr [eax + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x18u))); y8=y8*v; }
  // 0x62af7a: faddp st(1)
  y7=y7+y8; (void)0;
  // 0x62af7c: fmul dword ptr [eax + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xcu))); y7=y7*v; }
  // 0x62af7f: fsubp st(1)
  y6=y6-y7; (void)0;
  // 0x62af81: fstp st(5)
  y1=y6; (void)0;
  // 0x62af83: fstp st(0)
  y5=y5; (void)0;
  // 0x62af85: fstp st(0)
  y4=y4; (void)0;
  // 0x62af87: fstp st(0)
  y3=y3; (void)0;
  // 0x62af89: fstp st(0)
  y2=y2; (void)0;
  // 0x62af8b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x62af8c: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_0062af8f(CPU *c) {
  { uint8_t *const mb = g_mem; uint32_t st_ = R32(0x72601cu);
    if (st_ != 0xffffu) { uint32_t sp_ = c->esp, t_ = R32(0x7257e4u);
      W32(sp_-4u, 0x1u); W32(sp_-8u, 0x62af96u); W32(sp_-12u, c->ebp); W32(sp_-16u, c->ecx); W32(sp_-20u, c->esi); W32(sp_-24u, c->edi); c->eax = st_;
      switch (t_) { case 0x62afa2u: F_0062afa2(c); return; case 0x648639u: F_00648639(c); return; case 0x64e8e0u: F_0064e8e0(c); return; case 0x64cf10u: F_0064cf10(c); return; default: rt_call(c, t_); return; }
    } }
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62af8f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x62af91: call 0x63b6aa
  esp-=4; W32(esp,0x62af96u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b6aa(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62af96: jmp dword ptr [0x7257e4]
  { uint32_t t=R32((uint32_t)(0x7257e4u)); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; }
}

void F_0062afa2(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62afa2: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62afa3: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x62afa5: sub esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x62afa8: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x62afab: mov edx, dword ptr [ebp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x62afae: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62afb0: mov ecx, dword ptr [ebp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x62afb3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62afb4: je 0x62afbc
  if ((fa==fb)) goto L_0062afbc;
  // 0x62afb6: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62afb8: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x62afba: jne 0x62afbf
  if ((fa!=fb)) goto L_0062afbf;
L_0062afbc:;
  // 0x62afbc: lea esi, [ebp - 0x40]
  esi=(uint32_t)((uint32_t)(ebp+0xffffffc0u));
L_0062afbf:;
  // 0x62afbf: fld dword ptr [edx + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(edx+0xcu))));
  // 0x62afc2: fmul dword ptr [ecx + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x30u))); y1=y1*v; }
  // 0x62afc5: fld dword ptr [edx]
  y2=((double)rt_f32(R32((uint32_t)(edx))));
  // 0x62afc7: fmul dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y2=y2*v; }
  // 0x62afc9: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62afcb: fld dword ptr [edx + 8]
  y2=((double)rt_f32(R32((uint32_t)(edx+0x8u))));
  // 0x62afce: fmul dword ptr [ecx + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x20u))); y2=y2*v; }
  // 0x62afd1: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62afd3: fld dword ptr [ecx + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x10u))));
  // 0x62afd6: fmul dword ptr [edx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x4u))); y2=y2*v; }
  // 0x62afd9: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62afdb: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x62afdd: fld dword ptr [edx + 4]
  y1=((double)rt_f32(R32((uint32_t)(edx+0x4u))));
  // 0x62afe0: fmul dword ptr [ecx + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x14u))); y1=y1*v; }
  // 0x62afe3: fld dword ptr [edx + 0xc]
  y2=((double)rt_f32(R32((uint32_t)(edx+0xcu))));
  // 0x62afe6: fmul dword ptr [ecx + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x34u))); y2=y2*v; }
  // 0x62afe9: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62afeb: fld dword ptr [edx + 8]
  y2=((double)rt_f32(R32((uint32_t)(edx+0x8u))));
  // 0x62afee: fmul dword ptr [ecx + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x24u))); y2=y2*v; }
  // 0x62aff1: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62aff3: fld dword ptr [ecx + 4]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x4u))));
  // 0x62aff6: fmul dword ptr [edx]
  { double v=(double)rt_f32(R32((uint32_t)(edx))); y2=y2*v; }
  // 0x62aff8: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62affa: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x62affd: fld dword ptr [edx + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(edx+0xcu))));
  // 0x62b000: fmul dword ptr [ecx + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x38u))); y1=y1*v; }
  // 0x62b003: fld dword ptr [ecx + 8]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x62b006: fmul dword ptr [edx]
  { double v=(double)rt_f32(R32((uint32_t)(edx))); y2=y2*v; }
  // 0x62b008: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62b00a: fld dword ptr [edx + 8]
  y2=((double)rt_f32(R32((uint32_t)(edx+0x8u))));
  // 0x62b00d: fmul dword ptr [ecx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x28u))); y2=y2*v; }
  // 0x62b010: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62b012: fld dword ptr [ecx + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x18u))));
  // 0x62b015: fmul dword ptr [edx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x4u))); y2=y2*v; }
  // 0x62b018: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62b01a: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x62b01d: fld dword ptr [edx + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(edx+0xcu))));
  // 0x62b020: fmul dword ptr [ecx + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x3cu))); y1=y1*v; }
  // 0x62b023: fld dword ptr [ecx + 0x2c]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x2cu))));
  // 0x62b026: fmul dword ptr [edx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x8u))); y2=y2*v; }
  // 0x62b029: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62b02b: fld dword ptr [edx]
  y2=((double)rt_f32(R32((uint32_t)(edx))));
  // 0x62b02d: fmul dword ptr [ecx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xcu))); y2=y2*v; }
  // 0x62b030: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62b032: fld dword ptr [ecx + 0x1c]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x1cu))));
  // 0x62b035: fmul dword ptr [edx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x4u))); y2=y2*v; }
  // 0x62b038: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62b03a: fstp dword ptr [esi + 0xc]
  W32((uint32_t)(esi+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x62b03d: fld dword ptr [edx + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(edx+0x1cu))));
  // 0x62b040: fmul dword ptr [ecx + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x30u))); y1=y1*v; }
  // 0x62b043: fld dword ptr [edx + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(edx+0x10u))));
  // 0x62b046: fmul dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y2=y2*v; }
  // 0x62b048: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62b04a: fld dword ptr [ecx + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x10u))));
  // 0x62b04d: fmul dword ptr [edx + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x14u))); y2=y2*v; }
  // 0x62b050: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62b052: fld dword ptr [edx + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(edx+0x18u))));
  // 0x62b055: fmul dword ptr [ecx + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x20u))); y2=y2*v; }
  // 0x62b058: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62b05a: fstp dword ptr [esi + 0x10]
  W32((uint32_t)(esi+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x62b05d: fld dword ptr [edx + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(edx+0x18u))));
  // 0x62b060: fmul dword ptr [ecx + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x24u))); y1=y1*v; }
  // 0x62b063: fld dword ptr [edx + 0x1c]
  y2=((double)rt_f32(R32((uint32_t)(edx+0x1cu))));
  // 0x62b066: fmul dword ptr [ecx + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x34u))); y2=y2*v; }
  // 0x62b069: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62b06b: fld dword ptr [ecx + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x14u))));
  // 0x62b06e: fmul dword ptr [edx + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x14u))); y2=y2*v; }
  // 0x62b071: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62b073: fld dword ptr [ecx + 4]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x4u))));
  // 0x62b076: fmul dword ptr [edx + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x10u))); y2=y2*v; }
  // 0x62b079: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62b07b: fstp dword ptr [esi + 0x14]
  W32((uint32_t)(esi+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x62b07e: fld dword ptr [ecx + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x18u))));
  // 0x62b081: fmul dword ptr [edx + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x14u))); y1=y1*v; }
  // 0x62b084: fld dword ptr [edx + 0x1c]
  y2=((double)rt_f32(R32((uint32_t)(edx+0x1cu))));
  // 0x62b087: fmul dword ptr [ecx + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x38u))); y2=y2*v; }
  // 0x62b08a: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62b08c: fld dword ptr [ecx + 8]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x62b08f: fmul dword ptr [edx + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x10u))); y2=y2*v; }
  // 0x62b092: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62b094: fld dword ptr [edx + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(edx+0x18u))));
  // 0x62b097: fmul dword ptr [ecx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x28u))); y2=y2*v; }
  // 0x62b09a: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62b09c: fstp dword ptr [esi + 0x18]
  W32((uint32_t)(esi+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x62b09f: fld dword ptr [ecx + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x1cu))));
  // 0x62b0a2: fmul dword ptr [edx + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x14u))); y1=y1*v; }
  // 0x62b0a5: fld dword ptr [edx + 0x1c]
  y2=((double)rt_f32(R32((uint32_t)(edx+0x1cu))));
  // 0x62b0a8: fmul dword ptr [ecx + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x3cu))); y2=y2*v; }
  // 0x62b0ab: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62b0ad: fld dword ptr [edx + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(edx+0x18u))));
  // 0x62b0b0: fmul dword ptr [ecx + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x2cu))); y2=y2*v; }
  // 0x62b0b3: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62b0b5: fld dword ptr [edx + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(edx+0x10u))));
  // 0x62b0b8: fmul dword ptr [ecx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xcu))); y2=y2*v; }
  // 0x62b0bb: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62b0bd: fstp dword ptr [esi + 0x1c]
  W32((uint32_t)(esi+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x62b0c0: fld dword ptr [edx + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(edx+0x2cu))));
  // 0x62b0c3: fmul dword ptr [ecx + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x30u))); y1=y1*v; }
  // 0x62b0c6: fld dword ptr [edx + 0x20]
  y2=((double)rt_f32(R32((uint32_t)(edx+0x20u))));
  // 0x62b0c9: fmul dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y2=y2*v; }
  // 0x62b0cb: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62b0cd: fld dword ptr [ecx + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x10u))));
  // 0x62b0d0: fmul dword ptr [edx + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x24u))); y2=y2*v; }
  // 0x62b0d3: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62b0d5: fld dword ptr [edx + 0x28]
  y2=((double)rt_f32(R32((uint32_t)(edx+0x28u))));
  // 0x62b0d8: fmul dword ptr [ecx + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x20u))); y2=y2*v; }
  // 0x62b0db: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62b0dd: fstp dword ptr [esi + 0x20]
  W32((uint32_t)(esi+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x62b0e0: fld dword ptr [edx + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(edx+0x2cu))));
  // 0x62b0e3: fmul dword ptr [ecx + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x34u))); y1=y1*v; }
  // 0x62b0e6: fld dword ptr [edx + 0x28]
  y2=((double)rt_f32(R32((uint32_t)(edx+0x28u))));
  // 0x62b0e9: fmul dword ptr [ecx + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x24u))); y2=y2*v; }
  // 0x62b0ec: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62b0ee: fld dword ptr [ecx + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x14u))));
  // 0x62b0f1: fmul dword ptr [edx + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x24u))); y2=y2*v; }
  // 0x62b0f4: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62b0f6: fld dword ptr [ecx + 4]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x4u))));
  // 0x62b0f9: fmul dword ptr [edx + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x20u))); y2=y2*v; }
  // 0x62b0fc: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62b0fe: fstp dword ptr [esi + 0x24]
  W32((uint32_t)(esi+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x62b101: fld dword ptr [ecx + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x18u))));
  // 0x62b104: fmul dword ptr [edx + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x24u))); y1=y1*v; }
  // 0x62b107: fld dword ptr [ecx + 8]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x62b10a: fmul dword ptr [edx + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x20u))); y2=y2*v; }
  // 0x62b10d: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62b10f: fld dword ptr [edx + 0x2c]
  y2=((double)rt_f32(R32((uint32_t)(edx+0x2cu))));
  // 0x62b112: fmul dword ptr [ecx + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x38u))); y2=y2*v; }
  // 0x62b115: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62b117: fld dword ptr [edx + 0x28]
  y2=((double)rt_f32(R32((uint32_t)(edx+0x28u))));
  // 0x62b11a: fmul dword ptr [ecx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x28u))); y2=y2*v; }
  // 0x62b11d: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62b11f: fstp dword ptr [esi + 0x28]
  W32((uint32_t)(esi+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x62b122: fld dword ptr [edx + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(edx+0x2cu))));
  // 0x62b125: fmul dword ptr [ecx + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x3cu))); y1=y1*v; }
  // 0x62b128: fld dword ptr [edx + 0x28]
  y2=((double)rt_f32(R32((uint32_t)(edx+0x28u))));
  // 0x62b12b: fmul dword ptr [ecx + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x2cu))); y2=y2*v; }
  // 0x62b12e: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62b130: fld dword ptr [ecx + 0x1c]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x1cu))));
  // 0x62b133: fmul dword ptr [edx + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x24u))); y2=y2*v; }
  // 0x62b136: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62b138: fld dword ptr [edx + 0x20]
  y2=((double)rt_f32(R32((uint32_t)(edx+0x20u))));
  // 0x62b13b: fmul dword ptr [ecx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xcu))); y2=y2*v; }
  // 0x62b13e: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62b140: fstp dword ptr [esi + 0x2c]
  W32((uint32_t)(esi+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x62b143: fld dword ptr [edx + 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(edx+0x3cu))));
  // 0x62b146: fmul dword ptr [ecx + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x30u))); y1=y1*v; }
  // 0x62b149: fld dword ptr [edx + 0x30]
  y2=((double)rt_f32(R32((uint32_t)(edx+0x30u))));
  // 0x62b14c: fmul dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y2=y2*v; }
  // 0x62b14e: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62b150: fld dword ptr [ecx + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x10u))));
  // 0x62b153: fmul dword ptr [edx + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x34u))); y2=y2*v; }
  // 0x62b156: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62b158: fld dword ptr [edx + 0x38]
  y2=((double)rt_f32(R32((uint32_t)(edx+0x38u))));
  // 0x62b15b: fmul dword ptr [ecx + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x20u))); y2=y2*v; }
  // 0x62b15e: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62b160: fstp dword ptr [esi + 0x30]
  W32((uint32_t)(esi+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x62b163: fld dword ptr [edx + 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(edx+0x3cu))));
  // 0x62b166: fmul dword ptr [ecx + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x34u))); y1=y1*v; }
  // 0x62b169: fld dword ptr [edx + 0x38]
  y2=((double)rt_f32(R32((uint32_t)(edx+0x38u))));
  // 0x62b16c: fmul dword ptr [ecx + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x24u))); y2=y2*v; }
  // 0x62b16f: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62b171: fld dword ptr [ecx + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x14u))));
  // 0x62b174: cmp esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62b176: fmul dword ptr [edx + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x34u))); y2=y2*v; }
  // 0x62b179: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62b17b: fld dword ptr [ecx + 4]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x4u))));
  // 0x62b17e: fmul dword ptr [edx + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x30u))); y2=y2*v; }
  // 0x62b181: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62b183: fstp dword ptr [esi + 0x34]
  W32((uint32_t)(esi+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x62b186: fld dword ptr [ecx + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x18u))));
  // 0x62b189: fmul dword ptr [edx + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x34u))); y1=y1*v; }
  // 0x62b18c: fld dword ptr [ecx + 8]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x62b18f: fmul dword ptr [edx + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x30u))); y2=y2*v; }
  // 0x62b192: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62b194: fld dword ptr [edx + 0x3c]
  y2=((double)rt_f32(R32((uint32_t)(edx+0x3cu))));
  // 0x62b197: fmul dword ptr [ecx + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x38u))); y2=y2*v; }
  // 0x62b19a: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62b19c: fld dword ptr [edx + 0x38]
  y2=((double)rt_f32(R32((uint32_t)(edx+0x38u))));
  // 0x62b19f: fmul dword ptr [ecx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x28u))); y2=y2*v; }
  // 0x62b1a2: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62b1a4: fstp dword ptr [esi + 0x38]
  W32((uint32_t)(esi+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x62b1a7: fld dword ptr [edx + 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(edx+0x3cu))));
  // 0x62b1aa: fmul dword ptr [ecx + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x3cu))); y1=y1*v; }
  // 0x62b1ad: fld dword ptr [edx + 0x38]
  y2=((double)rt_f32(R32((uint32_t)(edx+0x38u))));
  // 0x62b1b0: fmul dword ptr [ecx + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x2cu))); y2=y2*v; }
  // 0x62b1b3: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62b1b5: fld dword ptr [ecx + 0x1c]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x1cu))));
  // 0x62b1b8: fmul dword ptr [edx + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x34u))); y2=y2*v; }
  // 0x62b1bb: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62b1bd: fld dword ptr [edx + 0x30]
  y2=((double)rt_f32(R32((uint32_t)(edx+0x30u))));
  // 0x62b1c0: fmul dword ptr [ecx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xcu))); y2=y2*v; }
  // 0x62b1c3: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62b1c5: fstp dword ptr [esi + 0x3c]
  W32((uint32_t)(esi+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x62b1c8: je 0x62b1d3
  if ((fa==fb)) goto L_0062b1d3;
  // 0x62b1ca: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x62b1cb: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x62b1cd: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x62b1ce: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x62b1d0: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x62b1d2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_0062b1d3:;
  // 0x62b1d3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x62b1d4: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x62b1d5: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0062b1d8(CPU *c) {
  { uint8_t *const mb = g_mem; uint32_t st_ = R32(0x72601cu);
    if (st_ != 0xffffu) { uint32_t sp_ = c->esp, t_ = R32(0x72586cu);
      W32(sp_-4u, 0x1u); W32(sp_-8u, 0x62b1dfu); W32(sp_-12u, c->ebp); W32(sp_-16u, c->ecx); W32(sp_-20u, c->esi); W32(sp_-24u, c->edi); c->eax = st_;
      switch (t_) { case 0x62b1ebu: F_0062b1eb(c); return; default: rt_call(c, t_); return; }
    } }
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62b1d8: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x62b1da: call 0x63b6aa
  esp-=4; W32(esp,0x62b1dfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b6aa(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62b1df: jmp dword ptr [0x72586c]
  { uint32_t t=R32((uint32_t)(0x72586cu)); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; }
}

void F_0062b1eb(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62b1eb: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x62b1ef: fld dword ptr [ecx + 4]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x4u))));
  // 0x62b1f2: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x62b1f6: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62b1f8: fld dword ptr [ecx + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x10u))));
  // 0x62b1fb: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)y2)); (void)0;
  // 0x62b1fe: fstp dword ptr [eax + 0x10]
  W32((uint32_t)(eax+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x62b201: mov edx, dword ptr [ecx + 0x20]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x20u)));
  // 0x62b204: fld dword ptr [ecx + 8]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x62b207: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x62b20a: fstp dword ptr [eax + 0x20]
  W32((uint32_t)(eax+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x62b20d: mov edx, dword ptr [ecx + 0x30]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x30u)));
  // 0x62b210: fld dword ptr [ecx + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0xcu))));
  // 0x62b213: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x62b216: fstp dword ptr [eax + 0x30]
  W32((uint32_t)(eax+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x62b219: mov edx, dword ptr [ecx + 0x24]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x24u)));
  // 0x62b21c: fld dword ptr [ecx + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x18u))));
  // 0x62b21f: mov dword ptr [eax + 0x18], edx
  W32((uint32_t)(eax+0x18u),edx);
  // 0x62b222: fstp dword ptr [eax + 0x24]
  W32((uint32_t)(eax+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x62b225: mov edx, dword ptr [ecx + 0x34]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x34u)));
  // 0x62b228: fld dword ptr [ecx + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x1cu))));
  // 0x62b22b: mov dword ptr [eax + 0x1c], edx
  W32((uint32_t)(eax+0x1cu),edx);
  // 0x62b22e: fstp dword ptr [eax + 0x34]
  W32((uint32_t)(eax+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x62b231: mov edx, dword ptr [ecx + 0x38]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x38u)));
  // 0x62b234: fld dword ptr [ecx + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x2cu))));
  // 0x62b237: mov dword ptr [eax + 0x2c], edx
  W32((uint32_t)(eax+0x2cu),edx);
  // 0x62b23a: fstp dword ptr [eax + 0x38]
  W32((uint32_t)(eax+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x62b23d: je 0x62b255
  if ((fa==fb)) goto L_0062b255;
  // 0x62b23f: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x62b241: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x62b243: mov edx, dword ptr [ecx + 0x14]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x14u)));
  // 0x62b246: mov dword ptr [eax + 0x14], edx
  W32((uint32_t)(eax+0x14u),edx);
  // 0x62b249: mov edx, dword ptr [ecx + 0x28]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x28u)));
  // 0x62b24c: mov dword ptr [eax + 0x28], edx
  W32((uint32_t)(eax+0x28u),edx);
  // 0x62b24f: mov ecx, dword ptr [ecx + 0x3c]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x3cu)));
  // 0x62b252: mov dword ptr [eax + 0x3c], ecx
  W32((uint32_t)(eax+0x3cu),ecx);
L_0062b255:;
  // 0x62b255: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0062b258(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62b258: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x62b25a: call 0x63b6aa
  esp-=4; W32(esp,0x62b25fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b6aa(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62b25f: jmp dword ptr [0x7257e8]
  { uint32_t t=R32((uint32_t)(0x7257e8u)); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; }
}

void F_0062b26b(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62b26b: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62b26c: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x62b26e: sub esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x62b271: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x62b274: mov edx, dword ptr [ebp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x62b277: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62b279: mov ecx, dword ptr [ebp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x62b27c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62b27d: je 0x62b285
  if ((fa==fb)) goto L_0062b285;
  // 0x62b27f: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62b281: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x62b283: jne 0x62b288
  if ((fa!=fb)) goto L_0062b288;
L_0062b285:;
  // 0x62b285: lea esi, [ebp - 0x40]
  esi=(uint32_t)((uint32_t)(ebp+0xffffffc0u));
L_0062b288:;
  // 0x62b288: fld dword ptr [edx + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(edx+0xcu))));
  // 0x62b28b: fmul dword ptr [ecx + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x30u))); y1=y1*v; }
  // 0x62b28e: fld dword ptr [edx]
  y2=((double)rt_f32(R32((uint32_t)(edx))));
  // 0x62b290: fmul dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y2=y2*v; }
  // 0x62b292: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62b294: fld dword ptr [edx + 8]
  y2=((double)rt_f32(R32((uint32_t)(edx+0x8u))));
  // 0x62b297: fmul dword ptr [ecx + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x20u))); y2=y2*v; }
  // 0x62b29a: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62b29c: fld dword ptr [ecx + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x10u))));
  // 0x62b29f: fmul dword ptr [edx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x4u))); y2=y2*v; }
  // 0x62b2a2: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62b2a4: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x62b2a6: fld dword ptr [edx + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(edx+0x10u))));
  // 0x62b2a9: fmul dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y1=y1*v; }
  // 0x62b2ab: fld dword ptr [ecx + 0x30]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x30u))));
  // 0x62b2ae: fmul dword ptr [edx + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x1cu))); y2=y2*v; }
  // 0x62b2b1: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62b2b3: fld dword ptr [ecx + 0x20]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x20u))));
  // 0x62b2b6: fmul dword ptr [edx + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x18u))); y2=y2*v; }
  // 0x62b2b9: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62b2bb: fld dword ptr [ecx + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x10u))));
  // 0x62b2be: fmul dword ptr [edx + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x14u))); y2=y2*v; }
  // 0x62b2c1: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62b2c3: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x62b2c6: fld dword ptr [edx + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(edx+0x28u))));
  // 0x62b2c9: fmul dword ptr [ecx + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x20u))); y1=y1*v; }
  // 0x62b2cc: fld dword ptr [edx + 0x24]
  y2=((double)rt_f32(R32((uint32_t)(edx+0x24u))));
  // 0x62b2cf: fmul dword ptr [ecx + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x10u))); y2=y2*v; }
  // 0x62b2d2: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62b2d4: fld dword ptr [ecx + 0x30]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x30u))));
  // 0x62b2d7: fmul dword ptr [edx + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x2cu))); y2=y2*v; }
  // 0x62b2da: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62b2dc: fld dword ptr [edx + 0x20]
  y2=((double)rt_f32(R32((uint32_t)(edx+0x20u))));
  // 0x62b2df: fmul dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y2=y2*v; }
  // 0x62b2e1: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62b2e3: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x62b2e6: fld dword ptr [edx + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(edx+0x34u))));
  // 0x62b2e9: fmul dword ptr [ecx + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x10u))); y1=y1*v; }
  // 0x62b2ec: fld dword ptr [edx + 0x3c]
  y2=((double)rt_f32(R32((uint32_t)(edx+0x3cu))));
  // 0x62b2ef: fmul dword ptr [ecx + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x30u))); y2=y2*v; }
  // 0x62b2f2: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62b2f4: fld dword ptr [ecx]
  y2=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x62b2f6: fmul dword ptr [edx + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x30u))); y2=y2*v; }
  // 0x62b2f9: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62b2fb: fld dword ptr [edx + 0x38]
  y2=((double)rt_f32(R32((uint32_t)(edx+0x38u))));
  // 0x62b2fe: fmul dword ptr [ecx + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x20u))); y2=y2*v; }
  // 0x62b301: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62b303: fstp dword ptr [esi + 0xc]
  W32((uint32_t)(esi+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x62b306: fld dword ptr [ecx + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x24u))));
  // 0x62b309: fmul dword ptr [edx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x8u))); y1=y1*v; }
  // 0x62b30c: fld dword ptr [ecx + 4]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x4u))));
  // 0x62b30f: fmul dword ptr [edx]
  { double v=(double)rt_f32(R32((uint32_t)(edx))); y2=y2*v; }
  // 0x62b311: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62b313: fld dword ptr [ecx + 0x34]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x34u))));
  // 0x62b316: fmul dword ptr [edx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0xcu))); y2=y2*v; }
  // 0x62b319: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62b31b: fld dword ptr [edx + 4]
  y2=((double)rt_f32(R32((uint32_t)(edx+0x4u))));
  // 0x62b31e: fmul dword ptr [ecx + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x14u))); y2=y2*v; }
  // 0x62b321: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62b323: fstp dword ptr [esi + 0x10]
  W32((uint32_t)(esi+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x62b326: fld dword ptr [ecx + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x34u))));
  // 0x62b329: fmul dword ptr [edx + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x1cu))); y1=y1*v; }
  // 0x62b32c: fld dword ptr [ecx + 0x24]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x24u))));
  // 0x62b32f: fmul dword ptr [edx + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x18u))); y2=y2*v; }
  // 0x62b332: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62b334: fld dword ptr [edx + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(edx+0x14u))));
  // 0x62b337: fmul dword ptr [ecx + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x14u))); y2=y2*v; }
  // 0x62b33a: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62b33c: fld dword ptr [edx + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(edx+0x10u))));
  // 0x62b33f: fmul dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y2=y2*v; }
  // 0x62b342: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62b344: fstp dword ptr [esi + 0x14]
  W32((uint32_t)(esi+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x62b347: fld dword ptr [edx + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(edx+0x24u))));
  // 0x62b34a: fmul dword ptr [ecx + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x14u))); y1=y1*v; }
  // 0x62b34d: fld dword ptr [ecx + 0x34]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x34u))));
  // 0x62b350: fmul dword ptr [edx + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x2cu))); y2=y2*v; }
  // 0x62b353: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62b355: fld dword ptr [ecx + 0x24]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x24u))));
  // 0x62b358: fmul dword ptr [edx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x28u))); y2=y2*v; }
  // 0x62b35b: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62b35d: fld dword ptr [edx + 0x20]
  y2=((double)rt_f32(R32((uint32_t)(edx+0x20u))));
  // 0x62b360: fmul dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y2=y2*v; }
  // 0x62b363: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62b365: fstp dword ptr [esi + 0x18]
  W32((uint32_t)(esi+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x62b368: fld dword ptr [edx + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(edx+0x34u))));
  // 0x62b36b: fmul dword ptr [ecx + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x14u))); y1=y1*v; }
  // 0x62b36e: fld dword ptr [ecx + 0x34]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x34u))));
  // 0x62b371: fmul dword ptr [edx + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x3cu))); y2=y2*v; }
  // 0x62b374: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62b376: fld dword ptr [ecx + 0x24]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x24u))));
  // 0x62b379: fmul dword ptr [edx + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x38u))); y2=y2*v; }
  // 0x62b37c: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62b37e: fld dword ptr [ecx + 4]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x4u))));
  // 0x62b381: fmul dword ptr [edx + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x30u))); y2=y2*v; }
  // 0x62b384: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62b386: fstp dword ptr [esi + 0x1c]
  W32((uint32_t)(esi+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x62b389: fld dword ptr [ecx + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x28u))));
  // 0x62b38c: fmul dword ptr [edx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x8u))); y1=y1*v; }
  // 0x62b38f: fld dword ptr [ecx + 8]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x62b392: fmul dword ptr [edx]
  { double v=(double)rt_f32(R32((uint32_t)(edx))); y2=y2*v; }
  // 0x62b394: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62b396: fld dword ptr [edx + 4]
  y2=((double)rt_f32(R32((uint32_t)(edx+0x4u))));
  // 0x62b399: fmul dword ptr [ecx + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x18u))); y2=y2*v; }
  // 0x62b39c: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62b39e: fld dword ptr [ecx + 0x38]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x38u))));
  // 0x62b3a1: fmul dword ptr [edx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0xcu))); y2=y2*v; }
  // 0x62b3a4: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62b3a6: fstp dword ptr [esi + 0x20]
  W32((uint32_t)(esi+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x62b3a9: fld dword ptr [ecx + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x38u))));
  // 0x62b3ac: fmul dword ptr [edx + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x1cu))); y1=y1*v; }
  // 0x62b3af: fld dword ptr [ecx + 0x28]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x28u))));
  // 0x62b3b2: fmul dword ptr [edx + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x18u))); y2=y2*v; }
  // 0x62b3b5: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62b3b7: fld dword ptr [edx + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(edx+0x14u))));
  // 0x62b3ba: fmul dword ptr [ecx + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x18u))); y2=y2*v; }
  // 0x62b3bd: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62b3bf: fld dword ptr [edx + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(edx+0x10u))));
  // 0x62b3c2: fmul dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y2=y2*v; }
  // 0x62b3c5: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62b3c7: fstp dword ptr [esi + 0x24]
  W32((uint32_t)(esi+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x62b3ca: fld dword ptr [edx + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(edx+0x24u))));
  // 0x62b3cd: fmul dword ptr [ecx + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x18u))); y1=y1*v; }
  // 0x62b3d0: fld dword ptr [ecx + 0x38]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x38u))));
  // 0x62b3d3: fmul dword ptr [edx + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x2cu))); y2=y2*v; }
  // 0x62b3d6: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62b3d8: fld dword ptr [ecx + 0x28]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x28u))));
  // 0x62b3db: fmul dword ptr [edx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x28u))); y2=y2*v; }
  // 0x62b3de: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62b3e0: fld dword ptr [edx + 0x20]
  y2=((double)rt_f32(R32((uint32_t)(edx+0x20u))));
  // 0x62b3e3: fmul dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y2=y2*v; }
  // 0x62b3e6: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62b3e8: fstp dword ptr [esi + 0x28]
  W32((uint32_t)(esi+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x62b3eb: fld dword ptr [edx + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(edx+0x34u))));
  // 0x62b3ee: fmul dword ptr [ecx + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x18u))); y1=y1*v; }
  // 0x62b3f1: fld dword ptr [ecx + 0x38]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x38u))));
  // 0x62b3f4: fmul dword ptr [edx + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x3cu))); y2=y2*v; }
  // 0x62b3f7: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62b3f9: fld dword ptr [ecx + 0x28]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x28u))));
  // 0x62b3fc: fmul dword ptr [edx + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x38u))); y2=y2*v; }
  // 0x62b3ff: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62b401: fld dword ptr [ecx + 8]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x62b404: fmul dword ptr [edx + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x30u))); y2=y2*v; }
  // 0x62b407: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62b409: fstp dword ptr [esi + 0x2c]
  W32((uint32_t)(esi+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x62b40c: fld dword ptr [ecx + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x2cu))));
  // 0x62b40f: fmul dword ptr [edx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x8u))); y1=y1*v; }
  // 0x62b412: fld dword ptr [ecx + 0xc]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0xcu))));
  // 0x62b415: fmul dword ptr [edx]
  { double v=(double)rt_f32(R32((uint32_t)(edx))); y2=y2*v; }
  // 0x62b417: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62b419: fld dword ptr [edx + 4]
  y2=((double)rt_f32(R32((uint32_t)(edx+0x4u))));
  // 0x62b41c: fmul dword ptr [ecx + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x1cu))); y2=y2*v; }
  // 0x62b41f: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62b421: fld dword ptr [ecx + 0x3c]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x3cu))));
  // 0x62b424: fmul dword ptr [edx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0xcu))); y2=y2*v; }
  // 0x62b427: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62b429: fstp dword ptr [esi + 0x30]
  W32((uint32_t)(esi+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x62b42c: fld dword ptr [ecx + 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x3cu))));
  // 0x62b42f: fmul dword ptr [edx + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x1cu))); y1=y1*v; }
  // 0x62b432: fld dword ptr [ecx + 0x2c]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x2cu))));
  // 0x62b435: fmul dword ptr [edx + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x18u))); y2=y2*v; }
  // 0x62b438: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62b43a: fld dword ptr [edx + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(edx+0x14u))));
  // 0x62b43d: cmp esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62b43f: fmul dword ptr [ecx + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x1cu))); y2=y2*v; }
  // 0x62b442: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62b444: fld dword ptr [edx + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(edx+0x10u))));
  // 0x62b447: fmul dword ptr [ecx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xcu))); y2=y2*v; }
  // 0x62b44a: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62b44c: fstp dword ptr [esi + 0x34]
  W32((uint32_t)(esi+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x62b44f: fld dword ptr [edx + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(edx+0x24u))));
  // 0x62b452: fmul dword ptr [ecx + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x1cu))); y1=y1*v; }
  // 0x62b455: fld dword ptr [ecx + 0x3c]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x3cu))));
  // 0x62b458: fmul dword ptr [edx + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x2cu))); y2=y2*v; }
  // 0x62b45b: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62b45d: fld dword ptr [ecx + 0x2c]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x2cu))));
  // 0x62b460: fmul dword ptr [edx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x28u))); y2=y2*v; }
  // 0x62b463: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62b465: fld dword ptr [edx + 0x20]
  y2=((double)rt_f32(R32((uint32_t)(edx+0x20u))));
  // 0x62b468: fmul dword ptr [ecx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xcu))); y2=y2*v; }
  // 0x62b46b: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62b46d: fstp dword ptr [esi + 0x38]
  W32((uint32_t)(esi+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x62b470: fld dword ptr [edx + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(edx+0x34u))));
  // 0x62b473: fmul dword ptr [ecx + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x1cu))); y1=y1*v; }
  // 0x62b476: fld dword ptr [ecx + 0x3c]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x3cu))));
  // 0x62b479: fmul dword ptr [edx + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x3cu))); y2=y2*v; }
  // 0x62b47c: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62b47e: fld dword ptr [ecx + 0x2c]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x2cu))));
  // 0x62b481: fmul dword ptr [edx + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x38u))); y2=y2*v; }
  // 0x62b484: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62b486: fld dword ptr [ecx + 0xc]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0xcu))));
  // 0x62b489: fmul dword ptr [edx + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x30u))); y2=y2*v; }
  // 0x62b48c: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62b48e: fstp dword ptr [esi + 0x3c]
  W32((uint32_t)(esi+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x62b491: je 0x62b49c
  if ((fa==fb)) goto L_0062b49c;
  // 0x62b493: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x62b494: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x62b496: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x62b497: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x62b499: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x62b49b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_0062b49c:;
  // 0x62b49c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x62b49d: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x62b49e: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0062b4a1(CPU *c) {
  { uint8_t *const mb = g_mem; uint32_t st_ = R32(0x72601cu);
    if (st_ != 0xffffu) { uint32_t sp_ = c->esp, t_ = R32(0x725820u);
      W32(sp_-4u, 0x1u); W32(sp_-8u, 0x62b4a8u); W32(sp_-12u, c->ebp); W32(sp_-16u, c->ecx); W32(sp_-20u, c->esi); W32(sp_-24u, c->edi); c->eax = st_;
      switch (t_) { case 0x62b4b4u: F_0062b4b4(c); return; case 0x64ec80u: F_0064ec80(c); return; case 0x64d280u: F_0064d280(c); return; default: rt_call(c, t_); return; }
    } }
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62b4a1: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x62b4a3: call 0x63b6aa
  esp-=4; W32(esp,0x62b4a8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b6aa(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62b4a8: jmp dword ptr [0x725820]
  { uint32_t t=R32((uint32_t)(0x725820u)); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; }
}

void F_0062b4b4(CPU *c) {
  uint32_t ft0=c->ftop; double y8=0.0,y7=0.0,y6=0.0,y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62b4b4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62b4b5: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x62b4b7: sub esp, 0x54
  { uint32_t a=esp, b=0x54u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x62b4ba: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x62b4bd: mov ecx, dword ptr [eax + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x10u)));
  // 0x62b4c0: fld dword ptr [eax]
  y1=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x62b4c2: fld dword ptr [eax + 4]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x62b4c5: mov dword ptr [ebp - 0x1c], ecx
  W32((uint32_t)(ebp+0xffffffe4u),ecx);
  // 0x62b4c8: mov ecx, dword ptr [eax + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x62b4cb: mov dword ptr [ebp - 0x20], ecx
  W32((uint32_t)(ebp+0xffffffe0u),ecx);
  // 0x62b4ce: fld dword ptr [ebp - 0x20]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe0u))));
  // 0x62b4d1: mov ecx, dword ptr [eax + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x20u)));
  // 0x62b4d4: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x62b4d6: mov dword ptr [ebp - 0x18], ecx
  W32((uint32_t)(ebp+0xffffffe8u),ecx);
  // 0x62b4d9: fld dword ptr [ebp - 0x1c]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe4u))));
  // 0x62b4dc: mov ecx, dword ptr [eax + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x24u)));
  // 0x62b4df: fmul st(2)
  { double v=y2; y4=y4*v; }
  // 0x62b4e1: mov dword ptr [ebp - 4], ecx
  W32((uint32_t)(ebp+0xfffffffcu),ecx);
  // 0x62b4e4: mov ecx, dword ptr [eax + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x30u)));
  // 0x62b4e7: mov dword ptr [ebp - 0x14], ecx
  W32((uint32_t)(ebp+0xffffffecu),ecx);
  // 0x62b4ea: fsubp st(1)
  y3=y3-y4; (void)0;
  // 0x62b4ec: mov ecx, dword ptr [eax + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x34u)));
  // 0x62b4ef: mov dword ptr [ebp + 0x10], ecx
  W32((uint32_t)(ebp+0x10u),ecx);
  // 0x62b4f2: mov ecx, dword ptr [eax + 0x38]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x38u)));
  // 0x62b4f5: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y3)); (void)0;
  // 0x62b4f8: mov dword ptr [ebp - 0x10], ecx
  W32((uint32_t)(ebp+0xfffffff0u),ecx);
  // 0x62b4fb: fld dword ptr [ebp - 4]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x62b4fe: mov ecx, dword ptr [eax + 0x3c]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x3cu)));
  // 0x62b501: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x62b503: fld dword ptr [ebp - 0x18]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe8u))));
  // 0x62b506: fmul st(2)
  { double v=y2; y4=y4*v; }
  // 0x62b508: fsubp st(1)
  y3=y3-y4; (void)0;
  // 0x62b50a: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y3)); (void)0;
  // 0x62b50d: fld dword ptr [ebp + 0x10]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0x10u))));
  // 0x62b510: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x62b512: fld dword ptr [ebp - 0x14]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))));
  // 0x62b515: fmul st(2)
  { double v=y2; y4=y4*v; }
  // 0x62b517: fsubp st(1)
  y3=y3-y4; (void)0;
  // 0x62b519: fstp dword ptr [ebp - 0x2c]
  W32((uint32_t)(ebp+0xffffffd4u), rt_u32f((float)y3)); (void)0;
  // 0x62b51c: fstp st(0)
  y2=y2; (void)0;
  // 0x62b51e: fstp st(0)
  y1=y1; (void)0;
  // 0x62b520: fld dword ptr [ebp - 4]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x62b523: fmul dword ptr [ebp - 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe4u))); y1=y1*v; }
  // 0x62b526: fld dword ptr [ebp - 0x18]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe8u))));
  // 0x62b529: fmul dword ptr [ebp - 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe0u))); y2=y2*v; }
  // 0x62b52c: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x62b52e: fstp dword ptr [ebp - 0x38]
  W32((uint32_t)(ebp+0xffffffc8u), rt_u32f((float)y1)); (void)0;
  // 0x62b531: fld dword ptr [ebp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x10u))));
  // 0x62b534: fmul dword ptr [ebp - 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe4u))); y1=y1*v; }
  // 0x62b537: fld dword ptr [ebp - 0x14]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))));
  // 0x62b53a: fmul dword ptr [ebp - 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe0u))); y2=y2*v; }
  // 0x62b53d: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x62b53f: fstp dword ptr [ebp - 0x34]
  W32((uint32_t)(ebp+0xffffffccu), rt_u32f((float)y1)); (void)0;
  // 0x62b542: fld dword ptr [ebp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x10u))));
  // 0x62b545: mov dword ptr [ebp + 0x10], ecx
  W32((uint32_t)(ebp+0x10u),ecx);
  // 0x62b548: fmul dword ptr [ebp - 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe8u))); y1=y1*v; }
  // 0x62b54b: fld dword ptr [ebp - 0x14]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))));
  // 0x62b54e: fmul dword ptr [ebp - 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))); y2=y2*v; }
  // 0x62b551: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x62b553: fstp dword ptr [ebp - 0x30]
  W32((uint32_t)(ebp+0xffffffd0u), rt_u32f((float)y1)); (void)0;
  // 0x62b556: fld dword ptr [eax + 8]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x62b559: fld dword ptr [eax + 0xc]
  y2=((double)rt_f32(R32((uint32_t)(eax+0xcu))));
  // 0x62b55c: fld dword ptr [eax + 0x18]
  y3=((double)rt_f32(R32((uint32_t)(eax+0x18u))));
  // 0x62b55f: fst dword ptr [ebp - 0x28]
  W32((uint32_t)(ebp+0xffffffd8u), rt_u32f((float)y3));
  // 0x62b562: fld dword ptr [eax + 0x1c]
  y4=((double)rt_f32(R32((uint32_t)(eax+0x1cu))));
  // 0x62b565: fst dword ptr [ebp - 0x20]
  W32((uint32_t)(ebp+0xffffffe0u), rt_u32f((float)y4));
  // 0x62b568: fld dword ptr [eax + 0x28]
  y5=((double)rt_f32(R32((uint32_t)(eax+0x28u))));
  // 0x62b56b: fst dword ptr [ebp - 0x24]
  W32((uint32_t)(ebp+0xffffffdcu), rt_u32f((float)y5));
  // 0x62b56e: fld dword ptr [eax + 0x2c]
  y6=((double)rt_f32(R32((uint32_t)(eax+0x2cu))));
  // 0x62b571: fst dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)y6));
  // 0x62b574: fld st(5)
  { double v=y1; y7=(v); }
  // 0x62b576: fmul dword ptr [ebp - 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffc8u))); y7=y7*v; }
  // 0x62b579: fld st(4)
  { double v=y3; y8=(v); }
  // 0x62b57b: fmul dword ptr [ebp - 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))); y8=y8*v; }
  // 0x62b57e: fsubp st(1)
  y7=y7-y8; (void)0;
  // 0x62b580: fld st(2)
  { double v=y5; y8=(v); }
  // 0x62b582: fmul dword ptr [ebp - 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))); y8=y8*v; }
  // 0x62b585: faddp st(1)
  y7=y7+y8; (void)0;
  // 0x62b587: fstp dword ptr [ebp - 0x54]
  W32((uint32_t)(ebp+0xffffffacu), rt_u32f((float)y7)); (void)0;
  // 0x62b58a: fld st(3)
  { double v=y3; y7=(v); }
  // 0x62b58c: fmul dword ptr [ebp - 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffd4u))); y7=y7*v; }
  // 0x62b58f: fld dword ptr [ebp - 0x10]
  y8=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))));
  // 0x62b592: fmul dword ptr [ebp - 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))); y8=y8*v; }
  // 0x62b595: fsubp st(1)
  y7=y7-y8; (void)0;
  // 0x62b597: fld st(6)
  { double v=y1; y8=(v); }
  // 0x62b599: fmul dword ptr [ebp - 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffccu))); y8=y8*v; }
  // 0x62b59c: fsubp st(1)
  y7=y7-y8; (void)0;
  // 0x62b59e: fstp dword ptr [ebp - 0x50]
  W32((uint32_t)(ebp+0xffffffb0u), rt_u32f((float)y7)); (void)0;
  // 0x62b5a1: fld st(5)
  { double v=y1; y7=(v); }
  // 0x62b5a3: fmul dword ptr [ebp - 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffd0u))); y7=y7*v; }
  // 0x62b5a6: fld st(2)
  { double v=y5; y8=(v); }
  // 0x62b5a8: fmul dword ptr [ebp - 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffd4u))); y8=y8*v; }
  // 0x62b5ab: fsubp st(1)
  y7=y7-y8; (void)0;
  // 0x62b5ad: fld dword ptr [ebp - 0x10]
  y8=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))));
  // 0x62b5b0: fmul dword ptr [ebp - 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))); y8=y8*v; }
  // 0x62b5b3: faddp st(1)
  y7=y7+y8; (void)0;
  // 0x62b5b5: fstp dword ptr [ebp - 0x4c]
  W32((uint32_t)(ebp+0xffffffb4u), rt_u32f((float)y7)); (void)0;
  // 0x62b5b8: fld st(1)
  { double v=y5; y7=(v); }
  // 0x62b5ba: fmul dword ptr [ebp - 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffccu))); y7=y7*v; }
  // 0x62b5bd: fld dword ptr [ebp - 0x10]
  y8=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))));
  // 0x62b5c0: fmul dword ptr [ebp - 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffc8u))); y8=y8*v; }
  // 0x62b5c3: fsubp st(1)
  y7=y7-y8; (void)0;
  // 0x62b5c5: fld st(4)
  { double v=y3; y8=(v); }
  // 0x62b5c7: fmul dword ptr [ebp - 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffd0u))); y8=y8*v; }
  // 0x62b5ca: fsubp st(1)
  y7=y7-y8; (void)0;
  // 0x62b5cc: fstp dword ptr [ebp - 0x48]
  W32((uint32_t)(ebp+0xffffffb8u), rt_u32f((float)y7)); (void)0;
  // 0x62b5cf: fld dword ptr [ebp - 8]
  y7=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x62b5d2: fmul st(3)
  { double v=y4; y7=y7*v; }
  // 0x62b5d4: fld dword ptr [ebp - 0xc]
  y8=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x62b5d7: fmul st(2)
  { double v=y6; y8=y8*v; }
  // 0x62b5d9: fsubp st(1)
  y7=y7-y8; (void)0;
  // 0x62b5db: fld dword ptr [ebp - 0x38]
  y8=((double)rt_f32(R32((uint32_t)(ebp+0xffffffc8u))));
  // 0x62b5de: fmul st(6)
  { double v=y2; y8=y8*v; }
  // 0x62b5e0: fsubp st(1)
  y7=y7-y8; (void)0;
  // 0x62b5e2: fstp dword ptr [ebp - 0x44]
  W32((uint32_t)(ebp+0xffffffbcu), rt_u32f((float)y7)); (void)0;
  // 0x62b5e5: fld dword ptr [ebp - 0x34]
  y7=((double)rt_f32(R32((uint32_t)(ebp+0xffffffccu))));
  // 0x62b5e8: fmul st(5)
  { double v=y2; y7=y7*v; }
  // 0x62b5ea: fld dword ptr [ebp - 0x2c]
  y8=((double)rt_f32(R32((uint32_t)(ebp+0xffffffd4u))));
  // 0x62b5ed: fmul st(4)
  { double v=y4; y8=y8*v; }
  // 0x62b5ef: fsubp st(1)
  y7=y7-y8; (void)0;
  // 0x62b5f1: fld dword ptr [ebp - 0xc]
  y8=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x62b5f4: fmul dword ptr [ebp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x10u))); y8=y8*v; }
  // 0x62b5f7: faddp st(1)
  y7=y7+y8; (void)0;
  // 0x62b5f9: fstp dword ptr [ebp - 0x40]
  W32((uint32_t)(ebp+0xffffffc0u), rt_u32f((float)y7)); (void)0;
  // 0x62b5fc: fld dword ptr [ebp - 0x2c]
  y7=((double)rt_f32(R32((uint32_t)(ebp+0xffffffd4u))));
  // 0x62b5ff: fmul st(1)
  { double v=y6; y7=y7*v; }
  // 0x62b601: fld dword ptr [ebp - 8]
  y8=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x62b604: fmul dword ptr [ebp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x10u))); y8=y8*v; }
  // 0x62b607: fsubp st(1)
  y7=y7-y8; (void)0;
  // 0x62b609: fld dword ptr [ebp - 0x30]
  y8=((double)rt_f32(R32((uint32_t)(ebp+0xffffffd0u))));
  // 0x62b60c: fmul st(6)
  { double v=y2; y8=y8*v; }
  // 0x62b60e: fsubp st(1)
  y7=y7-y8; (void)0;
  // 0x62b610: fstp dword ptr [ebp - 0x3c]
  W32((uint32_t)(ebp+0xffffffc4u), rt_u32f((float)y7)); (void)0;
  // 0x62b613: fld dword ptr [ebp - 0x30]
  y7=((double)rt_f32(R32((uint32_t)(ebp+0xffffffd0u))));
  // 0x62b616: fmul st(3)
  { double v=y4; y7=y7*v; }
  // 0x62b618: fld dword ptr [ebp - 0x34]
  y8=((double)rt_f32(R32((uint32_t)(ebp+0xffffffccu))));
  // 0x62b61b: fmul st(2)
  { double v=y6; y8=y8*v; }
  // 0x62b61d: fsubp st(1)
  y7=y7-y8; (void)0;
  // 0x62b61f: fld dword ptr [ebp - 0x38]
  y8=((double)rt_f32(R32((uint32_t)(ebp+0xffffffc8u))));
  // 0x62b622: fmul dword ptr [ebp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x10u))); y8=y8*v; }
  // 0x62b625: faddp st(1)
  y7=y7+y8; (void)0;
  // 0x62b627: fstp dword ptr [ebp - 0x2c]
  W32((uint32_t)(ebp+0xffffffd4u), rt_u32f((float)y7)); (void)0;
  // 0x62b62a: fstp st(0)
  y6=y6; (void)0;
  // 0x62b62c: fstp st(0)
  y5=y5; (void)0;
  // 0x62b62e: fld st(3)
  { double v=y1; y5=(v); }
  // 0x62b630: fmul st(1)
  { double v=y4; y5=y5*v; }
  // 0x62b632: fld st(2)
  { double v=y3; y6=(v); }
  // 0x62b634: fmul st(4)
  { double v=y2; y6=y6*v; }
  // 0x62b636: fsubp st(1)
  y5=y5-y6; (void)0;
  // 0x62b638: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y5)); (void)0;
  // 0x62b63b: fstp st(0)
  y4=y4; (void)0;
  // 0x62b63d: fstp st(0)
  y3=y3; (void)0;
  // 0x62b63f: fld st(1)
  { double v=y1; y3=(v); }
  // 0x62b641: fmul dword ptr [ebp - 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))); y3=y3*v; }
  // 0x62b644: fld dword ptr [ebp - 0x24]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xffffffdcu))));
  // 0x62b647: fmul st(2)
  { double v=y2; y4=y4*v; }
  // 0x62b649: fsubp st(1)
  y3=y3-y4; (void)0;
  // 0x62b64b: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y3)); (void)0;
  // 0x62b64e: fld st(1)
  { double v=y1; y3=(v); }
  // 0x62b650: fmul dword ptr [ebp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x10u))); y3=y3*v; }
  // 0x62b653: fld dword ptr [ebp - 0x10]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))));
  // 0x62b656: fmul st(2)
  { double v=y2; y4=y4*v; }
  // 0x62b658: fsubp st(1)
  y3=y3-y4; (void)0;
  // 0x62b65a: fstp st(2)
  y1=y3; (void)0;
  // 0x62b65c: fstp st(0)
  y2=y2; (void)0;
  // 0x62b65e: fld dword ptr [ebp - 0x28]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffd8u))));
  // 0x62b661: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x62b663: fmul dword ptr [ebp - 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))); y2=y2*v; }
  // 0x62b666: mov dword ptr [ebp - 0x38], ecx
  W32((uint32_t)(ebp+0xffffffc8u),ecx);
  // 0x62b669: fld dword ptr [ebp - 0x24]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffffdcu))));
  // 0x62b66c: mov ecx, dword ptr [eax + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x10u)));
  // 0x62b66f: fmul dword ptr [ebp - 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe0u))); y3=y3*v; }
  // 0x62b672: mov dword ptr [ebp - 0x1c], ecx
  W32((uint32_t)(ebp+0xffffffe4u),ecx);
  // 0x62b675: mov ecx, dword ptr [eax + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x20u)));
  // 0x62b678: mov dword ptr [ebp - 0x18], ecx
  W32((uint32_t)(ebp+0xffffffe8u),ecx);
  // 0x62b67b: fsubp st(1)
  y2=y2-y3; (void)0;
  // 0x62b67d: mov ecx, dword ptr [eax + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x24u)));
  // 0x62b680: fld dword ptr [ebp - 0x28]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffffd8u))));
  // 0x62b683: fmul dword ptr [ebp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x10u))); y3=y3*v; }
  // 0x62b686: fld dword ptr [ebp - 0x10]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))));
  // 0x62b689: fmul dword ptr [ebp - 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe0u))); y4=y4*v; }
  // 0x62b68c: fsubp st(1)
  y3=y3-y4; (void)0;
  // 0x62b68e: fld dword ptr [ebp - 0x24]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xffffffdcu))));
  // 0x62b691: fmul dword ptr [ebp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x10u))); y4=y4*v; }
  // 0x62b694: fld dword ptr [ebp - 0x10]
  y5=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))));
  // 0x62b697: fmul dword ptr [ebp - 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))); y5=y5*v; }
  // 0x62b69a: mov dword ptr [ebp - 4], ecx
  W32((uint32_t)(ebp+0xfffffffcu),ecx);
  // 0x62b69d: mov ecx, dword ptr [eax + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x30u)));
  // 0x62b6a0: mov dword ptr [ebp - 0x14], ecx
  W32((uint32_t)(ebp+0xffffffecu),ecx);
  // 0x62b6a3: fsubp st(1)
  y4=y4-y5; (void)0;
  // 0x62b6a5: fld dword ptr [eax + 4]
  y5=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x62b6a8: fld dword ptr [eax + 0x14]
  y6=((double)rt_f32(R32((uint32_t)(eax+0x14u))));
  // 0x62b6ab: mov eax, dword ptr [eax + 0x34]
  eax=(uint32_t)(R32((uint32_t)(eax+0x34u)));
  // 0x62b6ae: fld dword ptr [ebp - 8]
  y7=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x62b6b1: mov dword ptr [ebp + 0x10], eax
  W32((uint32_t)(ebp+0x10u),eax);
  // 0x62b6b4: fmul st(1)
  { double v=y6; y7=y7*v; }
  // 0x62b6b6: fld dword ptr [ebp - 0xc]
  y8=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x62b6b9: fmul dword ptr [ebp - 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))); y8=y8*v; }
  // 0x62b6bc: fsubp st(1)
  y7=y7-y8; (void)0;
  // 0x62b6be: fld st(5)
  { double v=y2; y8=(v); }
  // 0x62b6c0: fmul st(3)
  { double v=y5; y8=y8*v; }
  // 0x62b6c2: fsubp st(1)
  y7=y7-y8; (void)0;
  // 0x62b6c4: fstp dword ptr [ebp - 0x10]
  W32((uint32_t)(ebp+0xfffffff0u), rt_u32f((float)y7)); (void)0;
  // 0x62b6c7: fld st(3)
  { double v=y3; y7=(v); }
  // 0x62b6c9: fmul st(2)
  { double v=y5; y7=y7*v; }
  // 0x62b6cb: fld st(6)
  { double v=y1; y8=(v); }
  // 0x62b6cd: fmul st(2)
  { double v=y6; y8=y8*v; }
  // 0x62b6cf: fsubp st(1)
  y7=y7-y8; (void)0;
  // 0x62b6d1: fld dword ptr [ebp - 0xc]
  y8=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x62b6d4: fmul dword ptr [ebp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x10u))); y8=y8*v; }
  // 0x62b6d7: faddp st(1)
  y7=y7+y8; (void)0;
  // 0x62b6d9: fstp dword ptr [ebp - 0x24]
  W32((uint32_t)(ebp+0xffffffdcu), rt_u32f((float)y7)); (void)0;
  // 0x62b6dc: fld st(5)
  { double v=y1; y7=(v); }
  // 0x62b6de: fmul dword ptr [ebp - 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))); y7=y7*v; }
  // 0x62b6e1: fld dword ptr [ebp - 8]
  y8=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x62b6e4: fmul dword ptr [ebp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x10u))); y8=y8*v; }
  // 0x62b6e7: fsubp st(1)
  y7=y7-y8; (void)0;
  // 0x62b6e9: fld st(3)
  { double v=y4; y8=(v); }
  // 0x62b6eb: fmul st(3)
  { double v=y5; y8=y8*v; }
  // 0x62b6ed: fsubp st(1)
  y7=y7-y8; (void)0;
  // 0x62b6ef: fstp dword ptr [ebp - 0x28]
  W32((uint32_t)(ebp+0xffffffd8u), rt_u32f((float)y7)); (void)0;
  // 0x62b6f2: fld st(2)
  { double v=y4; y7=(v); }
  // 0x62b6f4: fmul st(1)
  { double v=y6; y7=y7*v; }
  // 0x62b6f6: fld st(4)
  { double v=y3; y8=(v); }
  // 0x62b6f8: fmul dword ptr [ebp - 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))); y8=y8*v; }
  // 0x62b6fb: fsubp st(1)
  y7=y7-y8; (void)0;
  // 0x62b6fd: fld st(5)
  { double v=y2; y8=(v); }
  // 0x62b6ff: fmul dword ptr [ebp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x10u))); y8=y8*v; }
  // 0x62b702: faddp st(1)
  y7=y7+y8; (void)0;
  // 0x62b704: fstp dword ptr [ebp - 0x34]
  W32((uint32_t)(ebp+0xffffffccu), rt_u32f((float)y7)); (void)0;
  // 0x62b707: fstp st(0)
  y6=y6; (void)0;
  // 0x62b709: fstp st(0)
  y5=y5; (void)0;
  // 0x62b70b: fld st(2)
  { double v=y2; y5=(v); }
  // 0x62b70d: fmul dword ptr [ebp - 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffc8u))); y5=y5*v; }
  // 0x62b710: fld dword ptr [ebp - 8]
  y6=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x62b713: fmul dword ptr [ebp - 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe4u))); y6=y6*v; }
  // 0x62b716: fsubp st(1)
  y5=y5-y6; (void)0;
  // 0x62b718: fld dword ptr [ebp - 0xc]
  y6=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x62b71b: fmul dword ptr [ebp - 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe8u))); y6=y6*v; }
  // 0x62b71e: faddp st(1)
  y5=y5+y6; (void)0;
  // 0x62b720: fstp dword ptr [ebp + 0x10]
  W32((uint32_t)(ebp+0x10u), rt_u32f((float)y5)); (void)0;
  // 0x62b723: fld st(3)
  { double v=y1; y5=(v); }
  // 0x62b725: fmul dword ptr [ebp - 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe4u))); y5=y5*v; }
  // 0x62b728: fld dword ptr [ebp - 0xc]
  y6=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x62b72b: fmul dword ptr [ebp - 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))); y6=y6*v; }
  // 0x62b72e: fsubp st(1)
  y5=y5-y6; (void)0;
  // 0x62b730: fld st(2)
  { double v=y3; y6=(v); }
  // 0x62b732: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x62b735: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62b737: fmul dword ptr [ebp - 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffc8u))); y6=y6*v; }
  // 0x62b73a: fsubp st(1)
  y5=y5-y6; (void)0;
  // 0x62b73c: fstp dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)y5)); (void)0;
  // 0x62b73f: fld dword ptr [ebp - 0x38]
  y5=((double)rt_f32(R32((uint32_t)(ebp+0xffffffc8u))));
  // 0x62b742: fmul st(1)
  { double v=y4; y5=y5*v; }
  // 0x62b744: fld st(4)
  { double v=y1; y6=(v); }
  // 0x62b746: fmul dword ptr [ebp - 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe8u))); y6=y6*v; }
  // 0x62b749: fsubp st(1)
  y5=y5-y6; (void)0;
  // 0x62b74b: fld dword ptr [ebp - 8]
  y6=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x62b74e: fmul dword ptr [ebp - 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))); y6=y6*v; }
  // 0x62b751: faddp st(1)
  y5=y5+y6; (void)0;
  // 0x62b753: fstp dword ptr [ebp - 0x20]
  W32((uint32_t)(ebp+0xffffffe0u), rt_u32f((float)y5)); (void)0;
  // 0x62b756: fld st(1)
  { double v=y3; y5=(v); }
  // 0x62b758: fmul dword ptr [ebp - 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe8u))); y5=y5*v; }
  // 0x62b75b: fld st(3)
  { double v=y2; y6=(v); }
  // 0x62b75d: fmul dword ptr [ebp - 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))); y6=y6*v; }
  // 0x62b760: fsubp st(1)
  y5=y5-y6; (void)0;
  // 0x62b762: fld st(1)
  { double v=y4; y6=(v); }
  // 0x62b764: fmul dword ptr [ebp - 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe4u))); y6=y6*v; }
  // 0x62b767: fsubp st(1)
  y5=y5-y6; (void)0;
  // 0x62b769: fstp dword ptr [ebp - 0x30]
  W32((uint32_t)(ebp+0xffffffd0u), rt_u32f((float)y5)); (void)0;
  // 0x62b76c: fstp st(0)
  y4=y4; (void)0;
  // 0x62b76e: fstp st(0)
  y3=y3; (void)0;
  // 0x62b770: fstp st(0)
  y2=y2; (void)0;
  // 0x62b772: fstp st(0)
  y1=y1; (void)0;
  // 0x62b774: fld dword ptr [ebp - 0x10]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))));
  // 0x62b777: fmul dword ptr [ebp - 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))); y1=y1*v; }
  // 0x62b77a: fld dword ptr [ebp - 0x24]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffdcu))));
  // 0x62b77d: fmul dword ptr [ebp - 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe8u))); y2=y2*v; }
  // 0x62b780: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62b782: fld dword ptr [ebp - 0x28]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffd8u))));
  // 0x62b785: fmul dword ptr [ebp - 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe4u))); y2=y2*v; }
  // 0x62b788: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62b78a: fld dword ptr [ebp - 0x34]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffccu))));
  // 0x62b78d: fmul dword ptr [ebp - 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffc8u))); y2=y2*v; }
  // 0x62b790: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62b792: je 0x62b796
  if ((fr==0)) goto L_0062b796;
  // 0x62b794: fst dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y1));
L_0062b796:;
  // 0x62b796: fld1 
  y2=(1.0);
  // 0x62b798: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x62b799: fdiv st(1)
  { double v=y1; y2=y2/v; }
  // 0x62b79b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x62b79c: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y2)); (void)0;
  // 0x62b79f: fstp st(0)
  y1=y1; (void)0;
  // 0x62b7a1: fld dword ptr [ebp - 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x62b7a4: fstp qword ptr [esp]
  W64((uint32_t)(esp), rt_u64f(y1)); (void)0;
  // 0x62b7a7: call 0x666033
  esp-=4; W32(esp,0x62b7acu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00666033(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x62b7ac: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62b7ae: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x62b7af: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x62b7b0: je 0x62b83d
  if ((fr==0)) goto L_0062b83d;
  // 0x62b7b6: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x62b7b9: fld dword ptr [ebp - 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x62b7bc: fld dword ptr [ebp - 0x34]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffccu))));
  // 0x62b7bf: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x62b7c1: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y2)); (void)0;
  // 0x62b7c3: fld dword ptr [ebp - 0x28]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffd8u))));
  // 0x62b7c6: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x62b7c8: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)y2)); (void)0;
  // 0x62b7cb: fld dword ptr [ebp - 0x24]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffdcu))));
  // 0x62b7ce: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x62b7d0: fstp dword ptr [eax + 8]
  W32((uint32_t)(eax+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x62b7d3: fld dword ptr [ebp - 0x10]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))));
  // 0x62b7d6: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x62b7d8: fstp dword ptr [eax + 0xc]
  W32((uint32_t)(eax+0xcu), rt_u32f((float)y2)); (void)0;
  // 0x62b7db: fld dword ptr [ebp - 0x30]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffd0u))));
  // 0x62b7de: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x62b7e0: fstp dword ptr [eax + 0x10]
  W32((uint32_t)(eax+0x10u), rt_u32f((float)y2)); (void)0;
  // 0x62b7e3: fld dword ptr [ebp - 0x20]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe0u))));
  // 0x62b7e6: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x62b7e8: fstp dword ptr [eax + 0x14]
  W32((uint32_t)(eax+0x14u), rt_u32f((float)y2)); (void)0;
  // 0x62b7eb: fld dword ptr [ebp - 4]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x62b7ee: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x62b7f0: fstp dword ptr [eax + 0x18]
  W32((uint32_t)(eax+0x18u), rt_u32f((float)y2)); (void)0;
  // 0x62b7f3: fld dword ptr [ebp + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0x10u))));
  // 0x62b7f6: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x62b7f8: fstp dword ptr [eax + 0x1c]
  W32((uint32_t)(eax+0x1cu), rt_u32f((float)y2)); (void)0;
  // 0x62b7fb: fld dword ptr [ebp - 0x2c]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffd4u))));
  // 0x62b7fe: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x62b800: fstp dword ptr [eax + 0x20]
  W32((uint32_t)(eax+0x20u), rt_u32f((float)y2)); (void)0;
  // 0x62b803: fld dword ptr [ebp - 0x3c]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffc4u))));
  // 0x62b806: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x62b808: fstp dword ptr [eax + 0x24]
  W32((uint32_t)(eax+0x24u), rt_u32f((float)y2)); (void)0;
  // 0x62b80b: fld dword ptr [ebp - 0x40]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffc0u))));
  // 0x62b80e: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x62b810: fstp dword ptr [eax + 0x28]
  W32((uint32_t)(eax+0x28u), rt_u32f((float)y2)); (void)0;
  // 0x62b813: fld dword ptr [ebp - 0x44]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffbcu))));
  // 0x62b816: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x62b818: fstp dword ptr [eax + 0x2c]
  W32((uint32_t)(eax+0x2cu), rt_u32f((float)y2)); (void)0;
  // 0x62b81b: fld dword ptr [ebp - 0x48]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffb8u))));
  // 0x62b81e: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x62b820: fstp dword ptr [eax + 0x30]
  W32((uint32_t)(eax+0x30u), rt_u32f((float)y2)); (void)0;
  // 0x62b823: fld dword ptr [ebp - 0x4c]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffb4u))));
  // 0x62b826: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x62b828: fstp dword ptr [eax + 0x34]
  W32((uint32_t)(eax+0x34u), rt_u32f((float)y2)); (void)0;
  // 0x62b82b: fld dword ptr [ebp - 0x50]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffb0u))));
  // 0x62b82e: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x62b830: fstp dword ptr [eax + 0x38]
  W32((uint32_t)(eax+0x38u), rt_u32f((float)y2)); (void)0;
  // 0x62b833: fld dword ptr [ebp - 0x54]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffacu))));
  // 0x62b836: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x62b838: fstp dword ptr [eax + 0x3c]
  W32((uint32_t)(eax+0x3cu), rt_u32f((float)y2)); (void)0;
  // 0x62b83b: fstp st(0)
  y1=y1; (void)0;
L_0062b83d:;
  // 0x62b83d: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x62b83e: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0062b8ad(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62b8ad: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x62b8af: call 0x63b6aa
  esp-=4; W32(esp,0x62b8b4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0063b6aa(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x62b8b4: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x62b8b8: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x62b8bb: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x62b8bf: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x62b8c3: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x62b8c7: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x62b8cb: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x62b8ce: push dword ptr [esp + 0x10]
  { uint32_t v=R32((uint32_t)(esp+0x10u)); esp-=4; W32(esp,v); }
  // 0x62b8d2: call dword ptr [0x72585c]
  { uint32_t t=R32((uint32_t)(0x72585cu)); esp-=4; W32(esp,0x62b8d8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x62b8d8: ret 0x10
  esp+=20u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0062b90d(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62b90d: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x62b911: fldz 
  y1=(0.0);
  // 0x62b913: fstp dword ptr [eax + 0x38]
  W32((uint32_t)(eax+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x62b916: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x62b91a: fldz 
  y1=(0.0);
  // 0x62b91c: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x62b91e: fstp dword ptr [eax + 0x34]
  W32((uint32_t)(eax+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x62b921: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x62b925: fldz 
  y1=(0.0);
  // 0x62b927: mov dword ptr [eax + 0x14], ecx
  W32((uint32_t)(eax+0x14u),ecx);
  // 0x62b92a: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x62b92e: fstp dword ptr [eax + 0x30]
  W32((uint32_t)(eax+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x62b931: mov dword ptr [eax + 0x28], ecx
  W32((uint32_t)(eax+0x28u),ecx);
  // 0x62b934: fldz 
  y1=(0.0);
  // 0x62b936: fstp dword ptr [eax + 0x2c]
  W32((uint32_t)(eax+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x62b939: fldz 
  y1=(0.0);
  // 0x62b93b: fstp dword ptr [eax + 0x24]
  W32((uint32_t)(eax+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x62b93e: fldz 
  y1=(0.0);
  // 0x62b940: fstp dword ptr [eax + 0x20]
  W32((uint32_t)(eax+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x62b943: fldz 
  y1=(0.0);
  // 0x62b945: fstp dword ptr [eax + 0x1c]
  W32((uint32_t)(eax+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x62b948: fldz 
  y1=(0.0);
  // 0x62b94a: fstp dword ptr [eax + 0x18]
  W32((uint32_t)(eax+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x62b94d: fldz 
  y1=(0.0);
  // 0x62b94f: fstp dword ptr [eax + 0x10]
  W32((uint32_t)(eax+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x62b952: fldz 
  y1=(0.0);
  // 0x62b954: fstp dword ptr [eax + 0xc]
  W32((uint32_t)(eax+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x62b957: fldz 
  y1=(0.0);
  // 0x62b959: fstp dword ptr [eax + 8]
  W32((uint32_t)(eax+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x62b95c: fldz 
  y1=(0.0);
  // 0x62b95e: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x62b961: fld1 
  y1=(1.0);
  // 0x62b963: fstp dword ptr [eax + 0x3c]
  W32((uint32_t)(eax+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x62b966: ret 0x10
  esp+=20u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0062b995(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62b995: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x62b997: call 0x63b6aa
  esp-=4; W32(esp,0x62b99cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0063b6aa(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x62b99c: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x62b9a0: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x62b9a3: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x62b9a7: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x62b9ab: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x62b9af: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x62b9b3: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x62b9b6: push dword ptr [esp + 0x10]
  { uint32_t v=R32((uint32_t)(esp+0x10u)); esp-=4; W32(esp,v); }
  // 0x62b9ba: call dword ptr [0x725840]
  { uint32_t t=R32((uint32_t)(0x725840u)); esp-=4; W32(esp,0x62b9c0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x62b9c0: ret 0x10
  esp+=20u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0062b9c3(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62b9c3: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62b9c4: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x62b9c6: fld dword ptr [ebp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xcu))));
  // 0x62b9c9: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x62b9cc: fmul dword ptr [ecx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xcu))); y1=y1*v; }
  // 0x62b9cf: fld dword ptr [ebp + 0xc]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xcu))));
  // 0x62b9d2: fmul dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y2=y2*v; }
  // 0x62b9d5: fld dword ptr [ebp + 0xc]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xcu))));
  // 0x62b9d8: fmul dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y3=y3*v; }
  // 0x62b9db: fld dword ptr [ebp + 0xc]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xcu))));
  // 0x62b9de: fmul dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y4=y4*v; }
  // 0x62b9e0: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y4)); (void)0;
  // 0x62b9e2: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)y3)); (void)0;
  // 0x62b9e5: fstp dword ptr [eax + 8]
  W32((uint32_t)(eax+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x62b9e8: fstp dword ptr [eax + 0xc]
  W32((uint32_t)(eax+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x62b9eb: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x62b9ec: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0062b9f5(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62b9f5: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x62b9f9: fldz 
  y1=(0.0);
  // 0x62b9fb: fstp dword ptr [eax + 0x2c]
  W32((uint32_t)(eax+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x62b9fe: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x62ba02: fldz 
  y1=(0.0);
  // 0x62ba04: mov dword ptr [eax + 0x30], ecx
  W32((uint32_t)(eax+0x30u),ecx);
  // 0x62ba07: fstp dword ptr [eax + 0x24]
  W32((uint32_t)(eax+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x62ba0a: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x62ba0e: fldz 
  y1=(0.0);
  // 0x62ba10: mov dword ptr [eax + 0x34], ecx
  W32((uint32_t)(eax+0x34u),ecx);
  // 0x62ba13: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x62ba17: fstp dword ptr [eax + 0x20]
  W32((uint32_t)(eax+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x62ba1a: mov dword ptr [eax + 0x38], ecx
  W32((uint32_t)(eax+0x38u),ecx);
  // 0x62ba1d: fldz 
  y1=(0.0);
  // 0x62ba1f: fstp dword ptr [eax + 0x1c]
  W32((uint32_t)(eax+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x62ba22: fldz 
  y1=(0.0);
  // 0x62ba24: fstp dword ptr [eax + 0x18]
  W32((uint32_t)(eax+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x62ba27: fldz 
  y1=(0.0);
  // 0x62ba29: fstp dword ptr [eax + 0x10]
  W32((uint32_t)(eax+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x62ba2c: fldz 
  y1=(0.0);
  // 0x62ba2e: fstp dword ptr [eax + 0xc]
  W32((uint32_t)(eax+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x62ba31: fldz 
  y1=(0.0);
  // 0x62ba33: fstp dword ptr [eax + 8]
  W32((uint32_t)(eax+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x62ba36: fldz 
  y1=(0.0);
  // 0x62ba38: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x62ba3b: fld1 
  y1=(1.0);
  // 0x62ba3d: fstp dword ptr [eax + 0x3c]
  W32((uint32_t)(eax+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x62ba40: fld1 
  y1=(1.0);
  // 0x62ba42: fstp dword ptr [eax + 0x28]
  W32((uint32_t)(eax+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x62ba45: fld1 
  y1=(1.0);
  // 0x62ba47: fstp dword ptr [eax + 0x14]
  W32((uint32_t)(eax+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x62ba4a: fld1 
  y1=(1.0);
  // 0x62ba4c: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y1)); (void)0;
  // 0x62ba4e: ret 0x10
  esp+=20u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0062ba7e(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62ba7e: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x62ba80: call 0x63b6aa
  esp-=4; W32(esp,0x62ba85u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0063b6aa(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x62ba85: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x62ba89: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x62ba8a: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x62ba8d: push dword ptr [esp + 8]
  { uint32_t v=R32((uint32_t)(esp+0x8u)); esp-=4; W32(esp,v); }
  // 0x62ba91: call dword ptr [0x725850]
  { uint32_t t=R32((uint32_t)(0x725850u)); esp-=4; W32(esp,0x62ba97u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x62ba97: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0062baa0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62baa0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62baa1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x62baa3: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x62baa6: lea eax, [ebp - 8]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffff8u));
  // 0x62baa9: mov dword ptr [ebp - 0xc], eax
  W32((uint32_t)(ebp+0xfffffff4u),eax);
  // 0x62baac: lea eax, [ebp - 4]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffffcu));
  // 0x62baaf: mov dword ptr [ebp - 0x10], eax
  W32((uint32_t)(ebp+0xfffffff0u),eax);
  // 0x62bab2: mov eax, dword ptr [ebp - 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x62bab5: mov edx, dword ptr [ebp - 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x62bab8: fld dword ptr [ebp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xcu))));
  // 0x62babb: fsincos 
  { double v=y1; y1=sin(v); y2=(cos(v)); c->fsw&=~FSW_C2; }
  // 0x62babd: fstp dword ptr [edx]
  W32((uint32_t)(edx), rt_u32f((float)y2)); (void)0;
  // 0x62babf: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y1)); (void)0;
  // 0x62bac1: fld1 
  y1=(1.0);
  // 0x62bac3: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x62bac6: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y1)); (void)0;
  // 0x62bac8: fldz 
  y1=(0.0);
  // 0x62baca: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x62bacd: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x62bad0: mov dword ptr [eax + 0x18], ecx
  W32((uint32_t)(eax+0x18u),ecx);
  // 0x62bad3: fldz 
  y1=(0.0);
  // 0x62bad5: fstp dword ptr [eax + 8]
  W32((uint32_t)(eax+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x62bad8: fldz 
  y1=(0.0);
  // 0x62bada: fstp dword ptr [eax + 0xc]
  W32((uint32_t)(eax+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x62badd: fldz 
  y1=(0.0);
  // 0x62badf: fstp dword ptr [eax + 0x10]
  W32((uint32_t)(eax+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x62bae2: fld dword ptr [ebp - 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x62bae5: fst dword ptr [eax + 0x14]
  W32((uint32_t)(eax+0x14u), rt_u32f((float)y1));
  // 0x62bae8: fldz 
  y2=(0.0);
  // 0x62baea: fstp dword ptr [eax + 0x1c]
  W32((uint32_t)(eax+0x1cu), rt_u32f((float)y2)); (void)0;
  // 0x62baed: fldz 
  y2=(0.0);
  // 0x62baef: fstp dword ptr [eax + 0x20]
  W32((uint32_t)(eax+0x20u), rt_u32f((float)y2)); (void)0;
  // 0x62baf2: fld dword ptr [ebp - 4]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x62baf5: fchs 
  y2=-y2;
  // 0x62baf7: fstp dword ptr [eax + 0x24]
  W32((uint32_t)(eax+0x24u), rt_u32f((float)y2)); (void)0;
  // 0x62bafa: fstp dword ptr [eax + 0x28]
  W32((uint32_t)(eax+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x62bafd: fldz 
  y1=(0.0);
  // 0x62baff: fstp dword ptr [eax + 0x2c]
  W32((uint32_t)(eax+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x62bb02: fldz 
  y1=(0.0);
  // 0x62bb04: fstp dword ptr [eax + 0x30]
  W32((uint32_t)(eax+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x62bb07: fldz 
  y1=(0.0);
  // 0x62bb09: fstp dword ptr [eax + 0x34]
  W32((uint32_t)(eax+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x62bb0c: fldz 
  y1=(0.0);
  // 0x62bb0e: fstp dword ptr [eax + 0x38]
  W32((uint32_t)(eax+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x62bb11: fld1 
  y1=(1.0);
  // 0x62bb13: fstp dword ptr [eax + 0x3c]
  W32((uint32_t)(eax+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x62bb16: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x62bb17: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0062bb1a(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62bb1a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x62bb1c: call 0x63b6aa
  esp-=4; W32(esp,0x62bb21u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0063b6aa(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x62bb21: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x62bb25: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x62bb26: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x62bb29: push dword ptr [esp + 8]
  { uint32_t v=R32((uint32_t)(esp+0x8u)); esp-=4; W32(esp,v); }
  // 0x62bb2d: call dword ptr [0x725854]
  { uint32_t t=R32((uint32_t)(0x725854u)); esp-=4; W32(esp,0x62bb33u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x62bb33: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0062bb5c(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62bb5c: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62bb5d: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x62bb5f: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x62bb62: lea eax, [ebp - 4]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffffcu));
  // 0x62bb65: mov dword ptr [ebp - 0xc], eax
  W32((uint32_t)(ebp+0xfffffff4u),eax);
  // 0x62bb68: lea eax, [ebp - 8]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffff8u));
  // 0x62bb6b: mov dword ptr [ebp - 0x10], eax
  W32((uint32_t)(ebp+0xfffffff0u),eax);
  // 0x62bb6e: mov eax, dword ptr [ebp - 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x62bb71: mov edx, dword ptr [ebp - 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x62bb74: fld dword ptr [ebp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xcu))));
  // 0x62bb77: fsincos 
  { double v=y1; y1=sin(v); y2=(cos(v)); c->fsw&=~FSW_C2; }
  // 0x62bb79: fstp dword ptr [edx]
  W32((uint32_t)(edx), rt_u32f((float)y2)); (void)0;
  // 0x62bb7b: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y1)); (void)0;
  // 0x62bb7d: fld dword ptr [ebp - 4]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x62bb80: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x62bb83: fld st(0)
  { double v=y1; y2=(v); }
  // 0x62bb85: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y2)); (void)0;
  // 0x62bb87: fldz 
  y2=(0.0);
  // 0x62bb89: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)y2)); (void)0;
  // 0x62bb8c: fld dword ptr [ebp - 8]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x62bb8f: fld st(0)
  { double v=y2; y3=(v); }
  // 0x62bb91: fchs 
  y3=-y3;
  // 0x62bb93: fstp dword ptr [eax + 8]
  W32((uint32_t)(eax+0x8u), rt_u32f((float)y3)); (void)0;
  // 0x62bb96: fldz 
  y3=(0.0);
  // 0x62bb98: fstp dword ptr [eax + 0xc]
  W32((uint32_t)(eax+0xcu), rt_u32f((float)y3)); (void)0;
  // 0x62bb9b: fldz 
  y3=(0.0);
  // 0x62bb9d: fstp dword ptr [eax + 0x10]
  W32((uint32_t)(eax+0x10u), rt_u32f((float)y3)); (void)0;
  // 0x62bba0: fld1 
  y3=(1.0);
  // 0x62bba2: fstp dword ptr [eax + 0x14]
  W32((uint32_t)(eax+0x14u), rt_u32f((float)y3)); (void)0;
  // 0x62bba5: fldz 
  y3=(0.0);
  // 0x62bba7: fstp dword ptr [eax + 0x18]
  W32((uint32_t)(eax+0x18u), rt_u32f((float)y3)); (void)0;
  // 0x62bbaa: fldz 
  y3=(0.0);
  // 0x62bbac: fstp dword ptr [eax + 0x1c]
  W32((uint32_t)(eax+0x1cu), rt_u32f((float)y3)); (void)0;
  // 0x62bbaf: fstp dword ptr [eax + 0x20]
  W32((uint32_t)(eax+0x20u), rt_u32f((float)y2)); (void)0;
  // 0x62bbb2: fldz 
  y2=(0.0);
  // 0x62bbb4: fstp dword ptr [eax + 0x24]
  W32((uint32_t)(eax+0x24u), rt_u32f((float)y2)); (void)0;
  // 0x62bbb7: fstp dword ptr [eax + 0x28]
  W32((uint32_t)(eax+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x62bbba: fldz 
  y1=(0.0);
  // 0x62bbbc: fstp dword ptr [eax + 0x2c]
  W32((uint32_t)(eax+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x62bbbf: fldz 
  y1=(0.0);
  // 0x62bbc1: fstp dword ptr [eax + 0x30]
  W32((uint32_t)(eax+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x62bbc4: fldz 
  y1=(0.0);
  // 0x62bbc6: fstp dword ptr [eax + 0x34]
  W32((uint32_t)(eax+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x62bbc9: fldz 
  y1=(0.0);
  // 0x62bbcb: fstp dword ptr [eax + 0x38]
  W32((uint32_t)(eax+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x62bbce: fld1 
  y1=(1.0);
  // 0x62bbd0: fstp dword ptr [eax + 0x3c]
  W32((uint32_t)(eax+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x62bbd3: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x62bbd4: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0062bbfc(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62bbfc: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x62bbfe: call 0x63b6aa
  esp-=4; W32(esp,0x62bc03u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0063b6aa(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x62bc03: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x62bc07: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x62bc08: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x62bc0b: push dword ptr [esp + 8]
  { uint32_t v=R32((uint32_t)(esp+0x8u)); esp-=4; W32(esp,v); }
  // 0x62bc0f: call dword ptr [0x725858]
  { uint32_t t=R32((uint32_t)(0x725858u)); esp-=4; W32(esp,0x62bc15u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x62bc15: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0062bc1e(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62bc1e: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62bc1f: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x62bc21: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x62bc24: lea eax, [ebp - 8]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffff8u));
  // 0x62bc27: mov dword ptr [ebp - 0xc], eax
  W32((uint32_t)(ebp+0xfffffff4u),eax);
  // 0x62bc2a: lea eax, [ebp - 4]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffffcu));
  // 0x62bc2d: mov dword ptr [ebp - 0x10], eax
  W32((uint32_t)(ebp+0xfffffff0u),eax);
  // 0x62bc30: mov eax, dword ptr [ebp - 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x62bc33: mov edx, dword ptr [ebp - 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x62bc36: fld dword ptr [ebp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xcu))));
  // 0x62bc39: fsincos 
  { double v=y1; y1=sin(v); y2=(cos(v)); c->fsw&=~FSW_C2; }
  // 0x62bc3b: fstp dword ptr [edx]
  W32((uint32_t)(edx), rt_u32f((float)y2)); (void)0;
  // 0x62bc3d: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y1)); (void)0;
  // 0x62bc3f: fld dword ptr [ebp - 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x62bc42: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x62bc45: fld st(0)
  { double v=y1; y2=(v); }
  // 0x62bc47: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y2)); (void)0;
  // 0x62bc49: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x62bc4c: fldz 
  y2=(0.0);
  // 0x62bc4e: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x62bc51: fstp dword ptr [eax + 8]
  W32((uint32_t)(eax+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x62bc54: fldz 
  y2=(0.0);
  // 0x62bc56: fstp dword ptr [eax + 0xc]
  W32((uint32_t)(eax+0xcu), rt_u32f((float)y2)); (void)0;
  // 0x62bc59: fld dword ptr [ebp - 4]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x62bc5c: fchs 
  y2=-y2;
  // 0x62bc5e: fstp dword ptr [eax + 0x10]
  W32((uint32_t)(eax+0x10u), rt_u32f((float)y2)); (void)0;
  // 0x62bc61: fstp dword ptr [eax + 0x14]
  W32((uint32_t)(eax+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x62bc64: fldz 
  y1=(0.0);
  // 0x62bc66: fstp dword ptr [eax + 0x18]
  W32((uint32_t)(eax+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x62bc69: fldz 
  y1=(0.0);
  // 0x62bc6b: fstp dword ptr [eax + 0x1c]
  W32((uint32_t)(eax+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x62bc6e: fldz 
  y1=(0.0);
  // 0x62bc70: fstp dword ptr [eax + 0x20]
  W32((uint32_t)(eax+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x62bc73: fldz 
  y1=(0.0);
  // 0x62bc75: fstp dword ptr [eax + 0x24]
  W32((uint32_t)(eax+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x62bc78: fld1 
  y1=(1.0);
  // 0x62bc7a: fstp dword ptr [eax + 0x28]
  W32((uint32_t)(eax+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x62bc7d: fldz 
  y1=(0.0);
  // 0x62bc7f: fstp dword ptr [eax + 0x2c]
  W32((uint32_t)(eax+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x62bc82: fldz 
  y1=(0.0);
  // 0x62bc84: fstp dword ptr [eax + 0x30]
  W32((uint32_t)(eax+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x62bc87: fldz 
  y1=(0.0);
  // 0x62bc89: fstp dword ptr [eax + 0x34]
  W32((uint32_t)(eax+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x62bc8c: fldz 
  y1=(0.0);
  // 0x62bc8e: fstp dword ptr [eax + 0x38]
  W32((uint32_t)(eax+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x62bc91: fld1 
  y1=(1.0);
  // 0x62bc93: fstp dword ptr [eax + 0x3c]
  W32((uint32_t)(eax+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x62bc96: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x62bc97: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0062bc9a(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62bc9a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x62bc9c: call 0x63b6aa
  esp-=4; W32(esp,0x62bca1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0063b6aa(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x62bca1: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x62bca5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x62bca6: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x62bca9: push dword ptr [esp + 0xc]
  { uint32_t v=R32((uint32_t)(esp+0xcu)); esp-=4; W32(esp,v); }
  // 0x62bcad: push dword ptr [esp + 0xc]
  { uint32_t v=R32((uint32_t)(esp+0xcu)); esp-=4; W32(esp,v); }
  // 0x62bcb1: call dword ptr [0x725880]
  { uint32_t t=R32((uint32_t)(0x725880u)); esp-=4; W32(esp,0x62bcb7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x62bcb7: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0062bcc0(CPU *c) {
  uint32_t ft0=c->ftop; double y7=0.0,y6=0.0,y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62bcc0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62bcc1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x62bcc3: sub esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x62bcc6: lea eax, [ebp - 4]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffffcu));
  // 0x62bcc9: mov dword ptr [ebp - 0xc], eax
  W32((uint32_t)(ebp+0xfffffff4u),eax);
  // 0x62bccc: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62bccd: lea eax, [ebp - 8]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffff8u));
  // 0x62bcd0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x62bcd1: mov dword ptr [ebp - 0x10], eax
  W32((uint32_t)(ebp+0xfffffff0u),eax);
  // 0x62bcd4: mov eax, dword ptr [ebp - 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x62bcd7: mov edx, dword ptr [ebp - 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x62bcda: fld dword ptr [ebp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x10u))));
  // 0x62bcdd: fsincos 
  { double v=y1; y1=sin(v); y2=(cos(v)); c->fsw&=~FSW_C2; }
  // 0x62bcdf: fstp dword ptr [edx]
  W32((uint32_t)(edx), rt_u32f((float)y2)); (void)0;
  // 0x62bce1: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y1)); (void)0;
  // 0x62bce3: fld1 
  y1=(1.0);
  // 0x62bce5: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x62bce8: fsub dword ptr [ebp - 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))); y1=y1-v; }
  // 0x62bceb: lea edi, [ebp - 0x1c]
  edi=(uint32_t)((uint32_t)(ebp+0xffffffe4u));
  // 0x62bcee: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62bcef: lea eax, [ebp - 0x1c]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffe4u));
  // 0x62bcf2: fstp dword ptr [ebp + 0x10]
  W32((uint32_t)(ebp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x62bcf5: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62bcf6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62bcf7: lea eax, [ebp - 0x1c]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffe4u));
  // 0x62bcfa: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62bcfb: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62bcfc: call 0x62a5f0
  esp-=4; W32(esp,0x62bd01u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x62bd01: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x62bd04: fld dword ptr [ebp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x10u))));
  // 0x62bd07: fld dword ptr [ebp - 0x18]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe8u))));
  // 0x62bd0a: fmul dword ptr [ebp - 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe4u))); y2=y2*v; }
  // 0x62bd0d: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x62bd0f: fstp dword ptr [ebp + 0x10]
  W32((uint32_t)(ebp+0x10u), rt_u32f((float)y2)); (void)0;
  // 0x62bd12: fld dword ptr [ebp - 0x14]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))));
  // 0x62bd15: fld dword ptr [ebp - 0x18]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe8u))));
  // 0x62bd18: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x62bd1a: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x62bd1c: fld st(1)
  { double v=y2; y4=(v); }
  // 0x62bd1e: fmul dword ptr [ebp - 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe4u))); y4=y4*v; }
  // 0x62bd21: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x62bd23: fld dword ptr [ebp - 0x1c]
  y5=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe4u))));
  // 0x62bd26: fmul dword ptr [ebp - 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe4u))); y5=y5*v; }
  // 0x62bd29: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x62bd2b: fadd dword ptr [ebp - 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))); y5=y5+v; }
  // 0x62bd2e: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y5)); (void)0;
  // 0x62bd30: fld st(2)
  { double v=y2; y5=(v); }
  // 0x62bd32: fmul dword ptr [ebp - 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))); y5=y5*v; }
  // 0x62bd35: fld dword ptr [ebp + 0x10]
  y6=((double)rt_f32(R32((uint32_t)(ebp+0x10u))));
  // 0x62bd38: fadd st(1)
  { double v=y5; y6=y6+v; }
  // 0x62bd3a: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)y6)); (void)0;
  // 0x62bd3d: fld dword ptr [ebp - 0x18]
  y6=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe8u))));
  // 0x62bd40: fmul dword ptr [ebp - 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))); y6=y6*v; }
  // 0x62bd43: fst dword ptr [ebp + 0xc]
  W32((uint32_t)(ebp+0xcu), rt_u32f((float)y6));
  // 0x62bd46: fld st(2)
  { double v=y4; y7=(v); }
  // 0x62bd48: fsub st(1)
  { double v=y6; y7=y7-v; }
  // 0x62bd4a: fstp dword ptr [eax + 8]
  W32((uint32_t)(eax+0x8u), rt_u32f((float)y7)); (void)0;
  // 0x62bd4d: fstp st(0)
  y6=y6; (void)0;
  // 0x62bd4f: fldz 
  y6=(0.0);
  // 0x62bd51: fstp dword ptr [eax + 0xc]
  W32((uint32_t)(eax+0xcu), rt_u32f((float)y6)); (void)0;
  // 0x62bd54: fld dword ptr [ebp + 0x10]
  y6=((double)rt_f32(R32((uint32_t)(ebp+0x10u))));
  // 0x62bd57: fsub st(1)
  { double v=y5; y6=y6-v; }
  // 0x62bd59: fstp dword ptr [eax + 0x10]
  W32((uint32_t)(eax+0x10u), rt_u32f((float)y6)); (void)0;
  // 0x62bd5c: fstp st(0)
  y5=y5; (void)0;
  // 0x62bd5e: fld dword ptr [ebp - 0x18]
  y5=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe8u))));
  // 0x62bd61: fmul dword ptr [ebp - 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe8u))); y5=y5*v; }
  // 0x62bd64: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x62bd66: fadd dword ptr [ebp - 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))); y5=y5+v; }
  // 0x62bd69: fstp dword ptr [eax + 0x14]
  W32((uint32_t)(eax+0x14u), rt_u32f((float)y5)); (void)0;
  // 0x62bd6c: fld dword ptr [ebp - 0x1c]
  y5=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe4u))));
  // 0x62bd6f: fmul dword ptr [ebp - 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))); y5=y5*v; }
  // 0x62bd72: fld st(0)
  { double v=y5; y6=(v); }
  // 0x62bd74: fadd st(3)
  { double v=y3; y6=y6+v; }
  // 0x62bd76: fstp dword ptr [eax + 0x18]
  W32((uint32_t)(eax+0x18u), rt_u32f((float)y6)); (void)0;
  // 0x62bd79: fldz 
  y6=(0.0);
  // 0x62bd7b: fstp dword ptr [eax + 0x1c]
  W32((uint32_t)(eax+0x1cu), rt_u32f((float)y6)); (void)0;
  // 0x62bd7e: fld dword ptr [ebp + 0xc]
  y6=((double)rt_f32(R32((uint32_t)(ebp+0xcu))));
  // 0x62bd81: fadd st(2)
  { double v=y4; y6=y6+v; }
  // 0x62bd83: fstp dword ptr [eax + 0x20]
  W32((uint32_t)(eax+0x20u), rt_u32f((float)y6)); (void)0;
  // 0x62bd86: fld st(2)
  { double v=y3; y6=(v); }
  // 0x62bd88: fsub st(1)
  { double v=y5; y6=y6-v; }
  // 0x62bd8a: fstp dword ptr [eax + 0x24]
  W32((uint32_t)(eax+0x24u), rt_u32f((float)y6)); (void)0;
  // 0x62bd8d: fstp st(0)
  y5=y5; (void)0;
  // 0x62bd8f: fstp st(0)
  y4=y4; (void)0;
  // 0x62bd91: fstp st(0)
  y3=y3; (void)0;
  // 0x62bd93: fld st(0)
  { double v=y2; y3=(v); }
  // 0x62bd95: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x62bd97: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x62bd99: fadd dword ptr [ebp - 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))); y3=y3+v; }
  // 0x62bd9c: fstp dword ptr [eax + 0x28]
  W32((uint32_t)(eax+0x28u), rt_u32f((float)y3)); (void)0;
  // 0x62bd9f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x62bda0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x62bda1: fstp st(0)
  y2=y2; (void)0;
  // 0x62bda3: fstp st(0)
  y1=y1; (void)0;
  // 0x62bda5: fldz 
  y1=(0.0);
  // 0x62bda7: fstp dword ptr [eax + 0x2c]
  W32((uint32_t)(eax+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x62bdaa: fldz 
  y1=(0.0);
  // 0x62bdac: fstp dword ptr [eax + 0x30]
  W32((uint32_t)(eax+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x62bdaf: fldz 
  y1=(0.0);
  // 0x62bdb1: fstp dword ptr [eax + 0x34]
  W32((uint32_t)(eax+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x62bdb4: fldz 
  y1=(0.0);
  // 0x62bdb6: fstp dword ptr [eax + 0x38]
  W32((uint32_t)(eax+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x62bdb9: fld1 
  y1=(1.0);
  // 0x62bdbb: fstp dword ptr [eax + 0x3c]
  W32((uint32_t)(eax+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x62bdbe: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x62bdbf: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0062bdc2(CPU *c) {
  { uint8_t *const mb = g_mem; uint32_t st_ = R32(0x72601cu);
    if (st_ != 0xffffu) { uint32_t sp_ = c->esp, t_ = R32(0x725870u);
      W32(sp_-4u, 0x1u); W32(sp_-8u, 0x62bdc9u); W32(sp_-12u, c->ebp); W32(sp_-16u, c->ecx); W32(sp_-20u, c->esi); W32(sp_-24u, c->edi); c->eax = st_;
      switch (t_) { case 0x62bdd5u: F_0062bdd5(c); return; default: rt_call(c, t_); return; }
    } }
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62bdc2: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x62bdc4: call 0x63b6aa
  esp-=4; W32(esp,0x62bdc9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b6aa(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62bdc9: jmp dword ptr [0x725870]
  { uint32_t t=R32((uint32_t)(0x725870u)); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; }
}

void F_0062bdd5(CPU *c) {
  uint32_t ft0=c->ftop; double y6=0.0,y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62bdd5: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62bdd6: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x62bdd8: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x62bddb: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x62bdde: fld dword ptr [0x69004c]
  y1=((double)rt_f32(R32((uint32_t)(0x69004cu))));
  // 0x62bde4: fld dword ptr [eax]
  y2=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x62bde6: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x62bde8: fstp dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)y2)); (void)0;
  // 0x62bdeb: fld dword ptr [eax + 4]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x62bdee: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x62bdf0: fstp dword ptr [ebp + 0xc]
  W32((uint32_t)(ebp+0xcu), rt_u32f((float)y2)); (void)0;
  // 0x62bdf3: fmul dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y1=y1*v; }
  // 0x62bdf6: fld dword ptr [ebp - 4]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x62bdf9: fmul dword ptr [eax + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xcu))); y2=y2*v; }
  // 0x62bdfc: fld dword ptr [ebp + 0xc]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xcu))));
  // 0x62bdff: fmul dword ptr [eax + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xcu))); y3=y3*v; }
  // 0x62be02: fld st(2)
  { double v=y1; y4=(v); }
  // 0x62be04: fmul dword ptr [eax + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xcu))); y4=y4*v; }
  // 0x62be07: fld dword ptr [ebp - 4]
  y5=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x62be0a: fmul dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y5=y5*v; }
  // 0x62be0c: fstp dword ptr [ebp - 0x10]
  W32((uint32_t)(ebp+0xfffffff0u), rt_u32f((float)y5)); (void)0;
  // 0x62be0f: fld dword ptr [ebp + 0xc]
  y5=((double)rt_f32(R32((uint32_t)(ebp+0xcu))));
  // 0x62be12: fmul dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y5=y5*v; }
  // 0x62be14: fstp dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)y5)); (void)0;
  // 0x62be17: fld st(3)
  { double v=y1; y5=(v); }
  // 0x62be19: fmul dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y5=y5*v; }
  // 0x62be1b: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y5)); (void)0;
  // 0x62be1e: fld dword ptr [ebp + 0xc]
  y5=((double)rt_f32(R32((uint32_t)(ebp+0xcu))));
  // 0x62be21: fmul dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); y5=y5*v; }
  // 0x62be24: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y5)); (void)0;
  // 0x62be27: fld st(3)
  { double v=y1; y5=(v); }
  // 0x62be29: fmul dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); y5=y5*v; }
  // 0x62be2c: fstp dword ptr [ebp + 0xc]
  W32((uint32_t)(ebp+0xcu), rt_u32f((float)y5)); (void)0;
  // 0x62be2f: fld st(3)
  { double v=y1; y5=(v); }
  // 0x62be31: fmul dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y5=y5*v; }
  // 0x62be34: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x62be37: fld1 
  y6=(1.0);
  // 0x62be39: fsub dword ptr [ebp - 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))); y6=y6-v; }
  // 0x62be3c: fsub st(1)
  { double v=y5; y6=y6-v; }
  // 0x62be3e: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y6)); (void)0;
  // 0x62be40: fld dword ptr [ebp - 4]
  y6=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x62be43: fadd st(2)
  { double v=y4; y6=y6+v; }
  // 0x62be45: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)y6)); (void)0;
  // 0x62be48: fld dword ptr [ebp - 8]
  y6=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x62be4b: fsub st(3)
  { double v=y3; y6=y6-v; }
  // 0x62be4d: fstp dword ptr [eax + 8]
  W32((uint32_t)(eax+0x8u), rt_u32f((float)y6)); (void)0;
  // 0x62be50: fldz 
  y6=(0.0);
  // 0x62be52: fstp dword ptr [eax + 0xc]
  W32((uint32_t)(eax+0xcu), rt_u32f((float)y6)); (void)0;
  // 0x62be55: fld dword ptr [ebp - 4]
  y6=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x62be58: fsub st(2)
  { double v=y4; y6=y6-v; }
  // 0x62be5a: fstp dword ptr [eax + 0x10]
  W32((uint32_t)(eax+0x10u), rt_u32f((float)y6)); (void)0;
  // 0x62be5d: fld1 
  y6=(1.0);
  // 0x62be5f: fsub dword ptr [ebp - 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))); y6=y6-v; }
  // 0x62be62: fst dword ptr [ebp + 8]
  W32((uint32_t)(ebp+0x8u), rt_u32f((float)y6));
  // 0x62be65: fsub st(1)
  { double v=y5; y6=y6-v; }
  // 0x62be67: fstp dword ptr [eax + 0x14]
  W32((uint32_t)(eax+0x14u), rt_u32f((float)y6)); (void)0;
  // 0x62be6a: fstp st(0)
  y5=y5; (void)0;
  // 0x62be6c: fstp st(0)
  y4=y4; (void)0;
  // 0x62be6e: fld dword ptr [ebp + 0xc]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xcu))));
  // 0x62be71: fadd st(2)
  { double v=y2; y4=y4+v; }
  // 0x62be73: fstp dword ptr [eax + 0x18]
  W32((uint32_t)(eax+0x18u), rt_u32f((float)y4)); (void)0;
  // 0x62be76: fldz 
  y4=(0.0);
  // 0x62be78: fstp dword ptr [eax + 0x1c]
  W32((uint32_t)(eax+0x1cu), rt_u32f((float)y4)); (void)0;
  // 0x62be7b: fld dword ptr [ebp - 8]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x62be7e: fadd st(1)
  { double v=y3; y4=y4+v; }
  // 0x62be80: fstp dword ptr [eax + 0x20]
  W32((uint32_t)(eax+0x20u), rt_u32f((float)y4)); (void)0;
  // 0x62be83: fstp st(0)
  y3=y3; (void)0;
  // 0x62be85: fld dword ptr [ebp + 0xc]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xcu))));
  // 0x62be88: fsub st(1)
  { double v=y2; y3=y3-v; }
  // 0x62be8a: fstp dword ptr [eax + 0x24]
  W32((uint32_t)(eax+0x24u), rt_u32f((float)y3)); (void)0;
  // 0x62be8d: fstp st(0)
  y2=y2; (void)0;
  // 0x62be8f: fstp st(0)
  y1=y1; (void)0;
  // 0x62be91: fld dword ptr [ebp + 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x8u))));
  // 0x62be94: fsub dword ptr [ebp - 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))); y1=y1-v; }
  // 0x62be97: fstp dword ptr [eax + 0x28]
  W32((uint32_t)(eax+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x62be9a: fldz 
  y1=(0.0);
  // 0x62be9c: fstp dword ptr [eax + 0x2c]
  W32((uint32_t)(eax+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x62be9f: fldz 
  y1=(0.0);
  // 0x62bea1: fstp dword ptr [eax + 0x30]
  W32((uint32_t)(eax+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x62bea4: fldz 
  y1=(0.0);
  // 0x62bea6: fstp dword ptr [eax + 0x34]
  W32((uint32_t)(eax+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x62bea9: fldz 
  y1=(0.0);
  // 0x62beab: fstp dword ptr [eax + 0x38]
  W32((uint32_t)(eax+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x62beae: fld1 
  y1=(1.0);
  // 0x62beb0: fstp dword ptr [eax + 0x3c]
  W32((uint32_t)(eax+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x62beb3: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x62beb4: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0062beb7(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62beb7: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x62beb9: call 0x63b6aa
  esp-=4; W32(esp,0x62bebeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0063b6aa(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x62bebe: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x62bec2: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x62bec5: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x62bec9: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x62becd: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x62bed1: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x62bed5: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x62bed8: push dword ptr [esp + 0x10]
  { uint32_t v=R32((uint32_t)(esp+0x10u)); esp-=4; W32(esp,v); }
  // 0x62bedc: call dword ptr [0x725878]
  { uint32_t t=R32((uint32_t)(0x725878u)); esp-=4; W32(esp,0x62bee2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x62bee2: ret 0x10
  esp+=20u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0062beeb(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62beeb: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62beec: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x62beee: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x62bef0: call 0x63b6aa
  esp-=4; W32(esp,0x62bef5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b6aa(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62bef5: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x62bef6: jmp dword ptr [0x725874]
  { uint32_t t=R32((uint32_t)(0x725874u)); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; }
}

void F_0062bf1a(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62bf1a: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62bf1b: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x62bf1d: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x62bf1f: call 0x63b6aa
  esp-=4; W32(esp,0x62bf24u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0063b6aa(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x62bf24: fld dword ptr [ebp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xcu))));
  // 0x62bf27: push dword ptr [ebp + 0x18]
  { uint32_t v=R32((uint32_t)(ebp+0x18u)); esp-=4; W32(esp,v); }
  // 0x62bf2a: push dword ptr [ebp + 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0x14u)); esp-=4; W32(esp,v); }
  // 0x62bf2d: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x62bf30: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x62bf31: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x62bf34: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x62bf37: call dword ptr [0x72587c]
  { uint32_t t=R32((uint32_t)(0x72587cu)); esp-=4; W32(esp,0x62bf3du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x62bf3d: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x62bf3e: ret 0x14
  esp+=24u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0062bf47(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62bf47: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62bf48: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x62bf4a: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x62bf4d: sub esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x62bf50: cmp dword ptr [ebp + 0x14], 0
  { uint32_t a=R32((uint32_t)(ebp+0x14u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62bf54: fldz 
  y1=(0.0);
  // 0x62bf56: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62bf57: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x62bf5a: fstp dword ptr [esi + 0x38]
  W32((uint32_t)(esi+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x62bf5d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x62bf5e: fldz 
  y1=(0.0);
  // 0x62bf60: fstp dword ptr [esi + 0x34]
  W32((uint32_t)(esi+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x62bf63: fldz 
  y1=(0.0);
  // 0x62bf65: fstp dword ptr [esi + 0x30]
  W32((uint32_t)(esi+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x62bf68: fldz 
  y1=(0.0);
  // 0x62bf6a: fstp dword ptr [esi + 0x2c]
  W32((uint32_t)(esi+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x62bf6d: fldz 
  y1=(0.0);
  // 0x62bf6f: fstp dword ptr [esi + 0x24]
  W32((uint32_t)(esi+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x62bf72: fldz 
  y1=(0.0);
  // 0x62bf74: fstp dword ptr [esi + 0x20]
  W32((uint32_t)(esi+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x62bf77: fldz 
  y1=(0.0);
  // 0x62bf79: fstp dword ptr [esi + 0x1c]
  W32((uint32_t)(esi+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x62bf7c: fldz 
  y1=(0.0);
  // 0x62bf7e: fstp dword ptr [esi + 0x18]
  W32((uint32_t)(esi+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x62bf81: fldz 
  y1=(0.0);
  // 0x62bf83: fstp dword ptr [esi + 0x10]
  W32((uint32_t)(esi+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x62bf86: fldz 
  y1=(0.0);
  // 0x62bf88: fstp dword ptr [esi + 0xc]
  W32((uint32_t)(esi+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x62bf8b: fldz 
  y1=(0.0);
  // 0x62bf8d: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x62bf90: fldz 
  y1=(0.0);
  // 0x62bf92: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x62bf95: fld dword ptr [ebp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xcu))));
  // 0x62bf98: fst dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1));
  // 0x62bf9a: fst dword ptr [esi + 0x14]
  W32((uint32_t)(esi+0x14u), rt_u32f((float)y1));
  // 0x62bf9d: fstp dword ptr [esi + 0x28]
  W32((uint32_t)(esi+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x62bfa0: fld1 
  y1=(1.0);
  // 0x62bfa2: fstp dword ptr [esi + 0x3c]
  W32((uint32_t)(esi+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x62bfa5: je 0x62c002
  if ((fa==fb)) goto L_0062c002;
  // 0x62bfa7: push dword ptr [ebp + 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0x14u)); esp-=4; W32(esp,v); }
  // 0x62bfaa: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x62bfae: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62bfaf: call 0x62bdcf
  esp-=4; W32(esp,0x62bfb4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062bdcf(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x62bfb4: mov edi, dword ptr [ebp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x62bfb7: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62bfb9: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x62bfbd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62bfbe: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62bfbf: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62bfc0: je 0x62bffd
  if ((fr==0)) goto L_0062bffd;
  // 0x62bfc2: fld dword ptr [esi + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x30u))));
  // 0x62bfc5: fsub dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1-v; }
  // 0x62bfc7: fstp dword ptr [esi + 0x30]
  W32((uint32_t)(esi+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x62bfca: fld dword ptr [esi + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x34u))));
  // 0x62bfcd: fsub dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y1=y1-v; }
  // 0x62bfd0: fstp dword ptr [esi + 0x34]
  W32((uint32_t)(esi+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x62bfd3: fld dword ptr [esi + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x38u))));
  // 0x62bfd6: fsub dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y1=y1-v; }
  // 0x62bfd9: fstp dword ptr [esi + 0x38]
  W32((uint32_t)(esi+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x62bfdc: call 0x62af9c
  esp-=4; W32(esp,0x62bfe1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x62bfe1: fld dword ptr [edi]
  y1=((double)rt_f32(R32((uint32_t)(edi))));
  // 0x62bfe3: fadd dword ptr [esi + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x30u))); y1=y1+v; }
  // 0x62bfe6: fstp dword ptr [esi + 0x30]
  W32((uint32_t)(esi+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x62bfe9: fld dword ptr [esi + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x34u))));
  // 0x62bfec: fadd dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y1=y1+v; }
  // 0x62bfef: fstp dword ptr [esi + 0x34]
  W32((uint32_t)(esi+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x62bff2: fld dword ptr [edi + 8]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x8u))));
  // 0x62bff5: fadd dword ptr [esi + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x38u))); y1=y1+v; }
  // 0x62bff8: fstp dword ptr [esi + 0x38]
  W32((uint32_t)(esi+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x62bffb: jmp 0x62c002
  goto L_0062c002;
L_0062bffd:;
  // 0x62bffd: call 0x62af9c
  esp-=4; W32(esp,0x62c002u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_0062c002:;
  // 0x62c002: mov eax, dword ptr [ebp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x62c005: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62c007: je 0x62c023
  if ((fr==0)) goto L_0062c023;
  // 0x62c009: fld dword ptr [eax]
  y1=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x62c00b: fadd dword ptr [esi + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x30u))); y1=y1+v; }
  // 0x62c00e: fstp dword ptr [esi + 0x30]
  W32((uint32_t)(esi+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x62c011: fld dword ptr [eax + 4]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x62c014: fadd dword ptr [esi + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x34u))); y1=y1+v; }
  // 0x62c017: fstp dword ptr [esi + 0x34]
  W32((uint32_t)(esi+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x62c01a: fld dword ptr [eax + 8]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x62c01d: fadd dword ptr [esi + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x38u))); y1=y1+v; }
  // 0x62c020: fstp dword ptr [esi + 0x38]
  W32((uint32_t)(esi+0x38u), rt_u32f((float)y1)); (void)0;
L_0062c023:;
  // 0x62c023: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x62c024: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x62c026: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x62c027: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x62c029: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x62c02a: ret 0x14
  esp+=24u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0062c02d(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62c02d: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62c02e: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x62c030: fld dword ptr [ebp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x14u))));
  // 0x62c033: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x62c036: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x62c038: mov dword ptr [eax + 0x2c], 0xbf800000
  W32((uint32_t)(eax+0x2cu),0xbf800000u);
  // 0x62c03f: fld dword ptr [ebp + 0xc]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xcu))));
  // 0x62c042: fdivr st(1)
  { double v=y1; y2=v/y2; }
  // 0x62c044: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y2)); (void)0;
  // 0x62c046: fldz 
  y2=(0.0);
  // 0x62c048: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)y2)); (void)0;
  // 0x62c04b: fldz 
  y2=(0.0);
  // 0x62c04d: fstp dword ptr [eax + 8]
  W32((uint32_t)(eax+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x62c050: fldz 
  y2=(0.0);
  // 0x62c052: fstp dword ptr [eax + 0xc]
  W32((uint32_t)(eax+0xcu), rt_u32f((float)y2)); (void)0;
  // 0x62c055: fldz 
  y2=(0.0);
  // 0x62c057: fstp dword ptr [eax + 0x10]
  W32((uint32_t)(eax+0x10u), rt_u32f((float)y2)); (void)0;
  // 0x62c05a: fdiv dword ptr [ebp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x10u))); y1=y1/v; }
  // 0x62c05d: fstp dword ptr [eax + 0x14]
  W32((uint32_t)(eax+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x62c060: fldz 
  y1=(0.0);
  // 0x62c062: fstp dword ptr [eax + 0x18]
  W32((uint32_t)(eax+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x62c065: fldz 
  y1=(0.0);
  // 0x62c067: fstp dword ptr [eax + 0x1c]
  W32((uint32_t)(eax+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x62c06a: fldz 
  y1=(0.0);
  // 0x62c06c: fstp dword ptr [eax + 0x20]
  W32((uint32_t)(eax+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x62c06f: fldz 
  y1=(0.0);
  // 0x62c071: fstp dword ptr [eax + 0x24]
  W32((uint32_t)(eax+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x62c074: fld dword ptr [ebp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x14u))));
  // 0x62c077: fsub dword ptr [ebp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x18u))); y1=y1-v; }
  // 0x62c07a: fdivr dword ptr [ebp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x18u))); y1=v/y1; }
  // 0x62c07d: fst dword ptr [eax + 0x28]
  W32((uint32_t)(eax+0x28u), rt_u32f((float)y1));
  // 0x62c080: fldz 
  y2=(0.0);
  // 0x62c082: fstp dword ptr [eax + 0x30]
  W32((uint32_t)(eax+0x30u), rt_u32f((float)y2)); (void)0;
  // 0x62c085: fldz 
  y2=(0.0);
  // 0x62c087: fstp dword ptr [eax + 0x34]
  W32((uint32_t)(eax+0x34u), rt_u32f((float)y2)); (void)0;
  // 0x62c08a: fmul dword ptr [ebp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x14u))); y1=y1*v; }
  // 0x62c08d: fstp dword ptr [eax + 0x38]
  W32((uint32_t)(eax+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x62c090: fldz 
  y1=(0.0);
  // 0x62c092: fstp dword ptr [eax + 0x3c]
  W32((uint32_t)(eax+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x62c095: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x62c096: ret 0x14
  esp+=24u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0062c099(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62c099: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62c09a: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x62c09c: fld dword ptr [ebp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x14u))));
  // 0x62c09f: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x62c0a2: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x62c0a4: fld dword ptr [ebp + 0xc]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xcu))));
  // 0x62c0a7: fdivr st(1)
  { double v=y1; y2=v/y2; }
  // 0x62c0a9: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y2)); (void)0;
  // 0x62c0ab: fldz 
  y2=(0.0);
  // 0x62c0ad: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)y2)); (void)0;
  // 0x62c0b0: fldz 
  y2=(0.0);
  // 0x62c0b2: fstp dword ptr [eax + 8]
  W32((uint32_t)(eax+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x62c0b5: fldz 
  y2=(0.0);
  // 0x62c0b7: fstp dword ptr [eax + 0xc]
  W32((uint32_t)(eax+0xcu), rt_u32f((float)y2)); (void)0;
  // 0x62c0ba: fldz 
  y2=(0.0);
  // 0x62c0bc: fstp dword ptr [eax + 0x10]
  W32((uint32_t)(eax+0x10u), rt_u32f((float)y2)); (void)0;
  // 0x62c0bf: fdiv dword ptr [ebp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x10u))); y1=y1/v; }
  // 0x62c0c2: fstp dword ptr [eax + 0x14]
  W32((uint32_t)(eax+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x62c0c5: fldz 
  y1=(0.0);
  // 0x62c0c7: fstp dword ptr [eax + 0x18]
  W32((uint32_t)(eax+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x62c0ca: fldz 
  y1=(0.0);
  // 0x62c0cc: fstp dword ptr [eax + 0x1c]
  W32((uint32_t)(eax+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x62c0cf: fldz 
  y1=(0.0);
  // 0x62c0d1: fstp dword ptr [eax + 0x20]
  W32((uint32_t)(eax+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x62c0d4: fldz 
  y1=(0.0);
  // 0x62c0d6: fstp dword ptr [eax + 0x24]
  W32((uint32_t)(eax+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x62c0d9: fld dword ptr [ebp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x18u))));
  // 0x62c0dc: fsub dword ptr [ebp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x14u))); y1=y1-v; }
  // 0x62c0df: fdivr dword ptr [ebp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x18u))); y1=v/y1; }
  // 0x62c0e2: fst dword ptr [eax + 0x28]
  W32((uint32_t)(eax+0x28u), rt_u32f((float)y1));
  // 0x62c0e5: fld1 
  y2=(1.0);
  // 0x62c0e7: fstp dword ptr [eax + 0x2c]
  W32((uint32_t)(eax+0x2cu), rt_u32f((float)y2)); (void)0;
  // 0x62c0ea: fldz 
  y2=(0.0);
  // 0x62c0ec: fstp dword ptr [eax + 0x30]
  W32((uint32_t)(eax+0x30u), rt_u32f((float)y2)); (void)0;
  // 0x62c0ef: fldz 
  y2=(0.0);
  // 0x62c0f1: fstp dword ptr [eax + 0x34]
  W32((uint32_t)(eax+0x34u), rt_u32f((float)y2)); (void)0;
  // 0x62c0f4: fmul dword ptr [ebp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x14u))); y1=y1*v; }
  // 0x62c0f7: fchs 
  y1=-y1;
  // 0x62c0f9: fstp dword ptr [eax + 0x38]
  W32((uint32_t)(eax+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x62c0fc: fldz 
  y1=(0.0);
  // 0x62c0fe: fstp dword ptr [eax + 0x3c]
  W32((uint32_t)(eax+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x62c101: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x62c102: ret 0x14
  esp+=24u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0062c105(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62c105: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62c106: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x62c108: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x62c10b: mov edx, dword ptr [ebp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x62c10e: fld dword ptr [edx]
  y1=((double)rt_f32(R32((uint32_t)(edx))));
  // 0x62c110: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x62c113: fsub dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y1=y1-v; }
  // 0x62c115: fmul dword ptr [ebp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x14u))); y1=y1*v; }
  // 0x62c118: fadd dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y1=y1+v; }
  // 0x62c11a: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y1)); (void)0;
  // 0x62c11c: fld dword ptr [edx + 4]
  y1=((double)rt_f32(R32((uint32_t)(edx+0x4u))));
  // 0x62c11f: fsub dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y1=y1-v; }
  // 0x62c122: fmul dword ptr [ebp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x14u))); y1=y1*v; }
  // 0x62c125: fadd dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y1=y1+v; }
  // 0x62c128: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x62c12b: fld dword ptr [edx + 8]
  y1=((double)rt_f32(R32((uint32_t)(edx+0x8u))));
  // 0x62c12e: fsub dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y1=y1-v; }
  // 0x62c131: fmul dword ptr [ebp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x14u))); y1=y1*v; }
  // 0x62c134: fadd dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y1=y1+v; }
  // 0x62c137: fstp dword ptr [eax + 8]
  W32((uint32_t)(eax+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x62c13a: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x62c13b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0062c16a(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62c16a: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62c16b: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x62c16d: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x62c170: fld dword ptr [ebp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xcu))));
  // 0x62c173: lea eax, [ebp + 0xc]
  eax=(uint32_t)((uint32_t)(ebp+0xcu));
  // 0x62c176: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x62c17c: mov dword ptr [ebp - 0xc], eax
  W32((uint32_t)(ebp+0xfffffff4u),eax);
  // 0x62c17f: lea eax, [ebp - 4]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffffcu));
  // 0x62c182: mov dword ptr [ebp - 0x10], eax
  W32((uint32_t)(ebp+0xfffffff0u),eax);
  // 0x62c185: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y1)); (void)0;
  // 0x62c188: mov eax, dword ptr [ebp - 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x62c18b: mov edx, dword ptr [ebp - 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x62c18e: fld dword ptr [ebp - 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x62c191: fsincos 
  { double v=y1; y1=sin(v); y2=(cos(v)); c->fsw&=~FSW_C2; }
  // 0x62c193: fstp dword ptr [edx]
  W32((uint32_t)(edx), rt_u32f((float)y2)); (void)0;
  // 0x62c195: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y1)); (void)0;
  // 0x62c197: fld dword ptr [ebp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xcu))));
  // 0x62c19a: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x62c19d: fdiv dword ptr [ebp - 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))); y1=y1/v; }
  // 0x62c1a0: mov dword ptr [eax + 0x2c], 0xbf800000
  W32((uint32_t)(eax+0x2cu),0xbf800000u);
  // 0x62c1a7: fld dword ptr [ebp + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0x10u))));
  // 0x62c1aa: fdivr st(1)
  { double v=y1; y2=v/y2; }
  // 0x62c1ac: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y2)); (void)0;
  // 0x62c1ae: fldz 
  y2=(0.0);
  // 0x62c1b0: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)y2)); (void)0;
  // 0x62c1b3: fldz 
  y2=(0.0);
  // 0x62c1b5: fstp dword ptr [eax + 8]
  W32((uint32_t)(eax+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x62c1b8: fldz 
  y2=(0.0);
  // 0x62c1ba: fstp dword ptr [eax + 0xc]
  W32((uint32_t)(eax+0xcu), rt_u32f((float)y2)); (void)0;
  // 0x62c1bd: fldz 
  y2=(0.0);
  // 0x62c1bf: fstp dword ptr [eax + 0x10]
  W32((uint32_t)(eax+0x10u), rt_u32f((float)y2)); (void)0;
  // 0x62c1c2: fstp dword ptr [eax + 0x14]
  W32((uint32_t)(eax+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x62c1c5: fldz 
  y1=(0.0);
  // 0x62c1c7: fstp dword ptr [eax + 0x18]
  W32((uint32_t)(eax+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x62c1ca: fldz 
  y1=(0.0);
  // 0x62c1cc: fstp dword ptr [eax + 0x1c]
  W32((uint32_t)(eax+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x62c1cf: fldz 
  y1=(0.0);
  // 0x62c1d1: fstp dword ptr [eax + 0x20]
  W32((uint32_t)(eax+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x62c1d4: fldz 
  y1=(0.0);
  // 0x62c1d6: fstp dword ptr [eax + 0x24]
  W32((uint32_t)(eax+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x62c1d9: fld dword ptr [ebp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x14u))));
  // 0x62c1dc: fsub dword ptr [ebp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x18u))); y1=y1-v; }
  // 0x62c1df: fdivr dword ptr [ebp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x18u))); y1=v/y1; }
  // 0x62c1e2: fst dword ptr [eax + 0x28]
  W32((uint32_t)(eax+0x28u), rt_u32f((float)y1));
  // 0x62c1e5: fldz 
  y2=(0.0);
  // 0x62c1e7: fstp dword ptr [eax + 0x30]
  W32((uint32_t)(eax+0x30u), rt_u32f((float)y2)); (void)0;
  // 0x62c1ea: fldz 
  y2=(0.0);
  // 0x62c1ec: fstp dword ptr [eax + 0x34]
  W32((uint32_t)(eax+0x34u), rt_u32f((float)y2)); (void)0;
  // 0x62c1ef: fmul dword ptr [ebp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x14u))); y1=y1*v; }
  // 0x62c1f2: fstp dword ptr [eax + 0x38]
  W32((uint32_t)(eax+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x62c1f5: fldz 
  y1=(0.0);
  // 0x62c1f7: fstp dword ptr [eax + 0x3c]
  W32((uint32_t)(eax+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x62c1fa: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x62c1fb: ret 0x14
  esp+=24u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0062c1fe(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62c1fe: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62c1ff: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x62c201: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x62c204: fld dword ptr [ebp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xcu))));
  // 0x62c207: lea eax, [ebp + 0xc]
  eax=(uint32_t)((uint32_t)(ebp+0xcu));
  // 0x62c20a: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x62c210: mov dword ptr [ebp - 0xc], eax
  W32((uint32_t)(ebp+0xfffffff4u),eax);
  // 0x62c213: lea eax, [ebp - 4]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffffcu));
  // 0x62c216: mov dword ptr [ebp - 0x10], eax
  W32((uint32_t)(ebp+0xfffffff0u),eax);
  // 0x62c219: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y1)); (void)0;
  // 0x62c21c: mov eax, dword ptr [ebp - 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x62c21f: mov edx, dword ptr [ebp - 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x62c222: fld dword ptr [ebp - 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x62c225: fsincos 
  { double v=y1; y1=sin(v); y2=(cos(v)); c->fsw&=~FSW_C2; }
  // 0x62c227: fstp dword ptr [edx]
  W32((uint32_t)(edx), rt_u32f((float)y2)); (void)0;
  // 0x62c229: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y1)); (void)0;
  // 0x62c22b: fld dword ptr [ebp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xcu))));
  // 0x62c22e: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x62c231: fdiv dword ptr [ebp - 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))); y1=y1/v; }
  // 0x62c234: fld dword ptr [ebp + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0x10u))));
  // 0x62c237: fdivr st(1)
  { double v=y1; y2=v/y2; }
  // 0x62c239: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y2)); (void)0;
  // 0x62c23b: fldz 
  y2=(0.0);
  // 0x62c23d: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)y2)); (void)0;
  // 0x62c240: fldz 
  y2=(0.0);
  // 0x62c242: fstp dword ptr [eax + 8]
  W32((uint32_t)(eax+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x62c245: fldz 
  y2=(0.0);
  // 0x62c247: fstp dword ptr [eax + 0xc]
  W32((uint32_t)(eax+0xcu), rt_u32f((float)y2)); (void)0;
  // 0x62c24a: fldz 
  y2=(0.0);
  // 0x62c24c: fstp dword ptr [eax + 0x10]
  W32((uint32_t)(eax+0x10u), rt_u32f((float)y2)); (void)0;
  // 0x62c24f: fstp dword ptr [eax + 0x14]
  W32((uint32_t)(eax+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x62c252: fldz 
  y1=(0.0);
  // 0x62c254: fstp dword ptr [eax + 0x18]
  W32((uint32_t)(eax+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x62c257: fldz 
  y1=(0.0);
  // 0x62c259: fstp dword ptr [eax + 0x1c]
  W32((uint32_t)(eax+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x62c25c: fldz 
  y1=(0.0);
  // 0x62c25e: fstp dword ptr [eax + 0x20]
  W32((uint32_t)(eax+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x62c261: fldz 
  y1=(0.0);
  // 0x62c263: fstp dword ptr [eax + 0x24]
  W32((uint32_t)(eax+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x62c266: fld dword ptr [ebp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x18u))));
  // 0x62c269: fsub dword ptr [ebp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x14u))); y1=y1-v; }
  // 0x62c26c: fdivr dword ptr [ebp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x18u))); y1=v/y1; }
  // 0x62c26f: fst dword ptr [eax + 0x28]
  W32((uint32_t)(eax+0x28u), rt_u32f((float)y1));
  // 0x62c272: fld1 
  y2=(1.0);
  // 0x62c274: fstp dword ptr [eax + 0x2c]
  W32((uint32_t)(eax+0x2cu), rt_u32f((float)y2)); (void)0;
  // 0x62c277: fldz 
  y2=(0.0);
  // 0x62c279: fstp dword ptr [eax + 0x30]
  W32((uint32_t)(eax+0x30u), rt_u32f((float)y2)); (void)0;
  // 0x62c27c: fldz 
  y2=(0.0);
  // 0x62c27e: fstp dword ptr [eax + 0x34]
  W32((uint32_t)(eax+0x34u), rt_u32f((float)y2)); (void)0;
  // 0x62c281: fmul dword ptr [ebp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x14u))); y1=y1*v; }
  // 0x62c284: fchs 
  y1=-y1;
  // 0x62c286: fstp dword ptr [eax + 0x38]
  W32((uint32_t)(eax+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x62c289: fldz 
  y1=(0.0);
  // 0x62c28b: fstp dword ptr [eax + 0x3c]
  W32((uint32_t)(eax+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x62c28e: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x62c28f: ret 0x14
  esp+=24u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0062c292(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62c292: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62c293: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x62c295: fld dword ptr [ebp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x10u))));
  // 0x62c298: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x62c29b: fsub dword ptr [ebp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xcu))); y1=y1-v; }
  // 0x62c29e: mov dword ptr [eax + 0x2c], 0xbf800000
  W32((uint32_t)(eax+0x2cu),0xbf800000u);
  // 0x62c2a5: fdivr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=v/y1; }
  // 0x62c2ab: fld dword ptr [ebp + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0x18u))));
  // 0x62c2ae: fsub dword ptr [ebp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x14u))); y2=y2-v; }
  // 0x62c2b1: fdivr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y2=v/y2; }
  // 0x62c2b7: fld dword ptr [0x69004c]
  y3=((double)rt_f32(R32((uint32_t)(0x69004cu))));
  // 0x62c2bd: fld st(2)
  { double v=y1; y4=(v); }
  // 0x62c2bf: fmul dword ptr [ebp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x1cu))); y4=y4*v; }
  // 0x62c2c2: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x62c2c4: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y4)); (void)0;
  // 0x62c2c6: fldz 
  y4=(0.0);
  // 0x62c2c8: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)y4)); (void)0;
  // 0x62c2cb: fldz 
  y4=(0.0);
  // 0x62c2cd: fstp dword ptr [eax + 8]
  W32((uint32_t)(eax+0x8u), rt_u32f((float)y4)); (void)0;
  // 0x62c2d0: fldz 
  y4=(0.0);
  // 0x62c2d2: fstp dword ptr [eax + 0xc]
  W32((uint32_t)(eax+0xcu), rt_u32f((float)y4)); (void)0;
  // 0x62c2d5: fldz 
  y4=(0.0);
  // 0x62c2d7: fstp dword ptr [eax + 0x10]
  W32((uint32_t)(eax+0x10u), rt_u32f((float)y4)); (void)0;
  // 0x62c2da: fld st(1)
  { double v=y2; y4=(v); }
  // 0x62c2dc: fmul dword ptr [ebp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x1cu))); y4=y4*v; }
  // 0x62c2df: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x62c2e1: fstp dword ptr [eax + 0x14]
  W32((uint32_t)(eax+0x14u), rt_u32f((float)y4)); (void)0;
  // 0x62c2e4: fstp st(0)
  y3=y3; (void)0;
  // 0x62c2e6: fldz 
  y3=(0.0);
  // 0x62c2e8: fstp dword ptr [eax + 0x18]
  W32((uint32_t)(eax+0x18u), rt_u32f((float)y3)); (void)0;
  // 0x62c2eb: fldz 
  y3=(0.0);
  // 0x62c2ed: fstp dword ptr [eax + 0x1c]
  W32((uint32_t)(eax+0x1cu), rt_u32f((float)y3)); (void)0;
  // 0x62c2f0: fld dword ptr [ebp + 0xc]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xcu))));
  // 0x62c2f3: fadd dword ptr [ebp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x10u))); y3=y3+v; }
  // 0x62c2f6: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x62c2f8: fstp dword ptr [eax + 0x20]
  W32((uint32_t)(eax+0x20u), rt_u32f((float)y3)); (void)0;
  // 0x62c2fb: fld dword ptr [ebp + 0x14]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0x14u))));
  // 0x62c2fe: fadd dword ptr [ebp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x18u))); y3=y3+v; }
  // 0x62c301: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x62c303: fstp dword ptr [eax + 0x24]
  W32((uint32_t)(eax+0x24u), rt_u32f((float)y3)); (void)0;
  // 0x62c306: fstp st(0)
  y2=y2; (void)0;
  // 0x62c308: fstp st(0)
  y1=y1; (void)0;
  // 0x62c30a: fld dword ptr [ebp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x1cu))));
  // 0x62c30d: fsub dword ptr [ebp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x20u))); y1=y1-v; }
  // 0x62c310: fdivr dword ptr [ebp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x20u))); y1=v/y1; }
  // 0x62c313: fst dword ptr [eax + 0x28]
  W32((uint32_t)(eax+0x28u), rt_u32f((float)y1));
  // 0x62c316: fldz 
  y2=(0.0);
  // 0x62c318: fstp dword ptr [eax + 0x30]
  W32((uint32_t)(eax+0x30u), rt_u32f((float)y2)); (void)0;
  // 0x62c31b: fldz 
  y2=(0.0);
  // 0x62c31d: fstp dword ptr [eax + 0x34]
  W32((uint32_t)(eax+0x34u), rt_u32f((float)y2)); (void)0;
  // 0x62c320: fmul dword ptr [ebp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x1cu))); y1=y1*v; }
  // 0x62c323: fstp dword ptr [eax + 0x38]
  W32((uint32_t)(eax+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x62c326: fldz 
  y1=(0.0);
  // 0x62c328: fstp dword ptr [eax + 0x3c]
  W32((uint32_t)(eax+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x62c32b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x62c32c: ret 0x1c
  esp+=32u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0062c32f(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62c32f: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62c330: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x62c332: fld dword ptr [ebp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x10u))));
  // 0x62c335: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x62c338: fsub dword ptr [ebp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xcu))); y1=y1-v; }
  // 0x62c33b: fdivr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=v/y1; }
  // 0x62c341: fld dword ptr [ebp + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0x18u))));
  // 0x62c344: fsub dword ptr [ebp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x14u))); y2=y2-v; }
  // 0x62c347: fdivr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y2=v/y2; }
  // 0x62c34d: fld dword ptr [0x69004c]
  y3=((double)rt_f32(R32((uint32_t)(0x69004cu))));
  // 0x62c353: fld st(2)
  { double v=y1; y4=(v); }
  // 0x62c355: fmul dword ptr [ebp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x1cu))); y4=y4*v; }
  // 0x62c358: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x62c35a: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y4)); (void)0;
  // 0x62c35c: fldz 
  y4=(0.0);
  // 0x62c35e: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)y4)); (void)0;
  // 0x62c361: fldz 
  y4=(0.0);
  // 0x62c363: fstp dword ptr [eax + 8]
  W32((uint32_t)(eax+0x8u), rt_u32f((float)y4)); (void)0;
  // 0x62c366: fldz 
  y4=(0.0);
  // 0x62c368: fstp dword ptr [eax + 0xc]
  W32((uint32_t)(eax+0xcu), rt_u32f((float)y4)); (void)0;
  // 0x62c36b: fldz 
  y4=(0.0);
  // 0x62c36d: fstp dword ptr [eax + 0x10]
  W32((uint32_t)(eax+0x10u), rt_u32f((float)y4)); (void)0;
  // 0x62c370: fld st(1)
  { double v=y2; y4=(v); }
  // 0x62c372: fmul dword ptr [ebp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x1cu))); y4=y4*v; }
  // 0x62c375: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x62c377: fstp dword ptr [eax + 0x14]
  W32((uint32_t)(eax+0x14u), rt_u32f((float)y4)); (void)0;
  // 0x62c37a: fstp st(0)
  y3=y3; (void)0;
  // 0x62c37c: fldz 
  y3=(0.0);
  // 0x62c37e: fstp dword ptr [eax + 0x18]
  W32((uint32_t)(eax+0x18u), rt_u32f((float)y3)); (void)0;
  // 0x62c381: fldz 
  y3=(0.0);
  // 0x62c383: fstp dword ptr [eax + 0x1c]
  W32((uint32_t)(eax+0x1cu), rt_u32f((float)y3)); (void)0;
  // 0x62c386: fld dword ptr [ebp + 0xc]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xcu))));
  // 0x62c389: fadd dword ptr [ebp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x10u))); y3=y3+v; }
  // 0x62c38c: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x62c38e: fchs 
  y3=-y3;
  // 0x62c390: fstp dword ptr [eax + 0x20]
  W32((uint32_t)(eax+0x20u), rt_u32f((float)y3)); (void)0;
  // 0x62c393: fld dword ptr [ebp + 0x14]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0x14u))));
  // 0x62c396: fadd dword ptr [ebp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x18u))); y3=y3+v; }
  // 0x62c399: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x62c39b: fchs 
  y3=-y3;
  // 0x62c39d: fstp dword ptr [eax + 0x24]
  W32((uint32_t)(eax+0x24u), rt_u32f((float)y3)); (void)0;
  // 0x62c3a0: fstp st(0)
  y2=y2; (void)0;
  // 0x62c3a2: fstp st(0)
  y1=y1; (void)0;
  // 0x62c3a4: fld dword ptr [ebp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x20u))));
  // 0x62c3a7: fsub dword ptr [ebp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x1cu))); y1=y1-v; }
  // 0x62c3aa: fdivr dword ptr [ebp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x20u))); y1=v/y1; }
  // 0x62c3ad: fst dword ptr [eax + 0x28]
  W32((uint32_t)(eax+0x28u), rt_u32f((float)y1));
  // 0x62c3b0: fld1 
  y2=(1.0);
  // 0x62c3b2: fstp dword ptr [eax + 0x2c]
  W32((uint32_t)(eax+0x2cu), rt_u32f((float)y2)); (void)0;
  // 0x62c3b5: fldz 
  y2=(0.0);
  // 0x62c3b7: fstp dword ptr [eax + 0x30]
  W32((uint32_t)(eax+0x30u), rt_u32f((float)y2)); (void)0;
  // 0x62c3ba: fldz 
  y2=(0.0);
  // 0x62c3bc: fstp dword ptr [eax + 0x34]
  W32((uint32_t)(eax+0x34u), rt_u32f((float)y2)); (void)0;
  // 0x62c3bf: fmul dword ptr [ebp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x1cu))); y1=y1*v; }
  // 0x62c3c2: fchs 
  y1=-y1;
  // 0x62c3c4: fstp dword ptr [eax + 0x38]
  W32((uint32_t)(eax+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x62c3c7: fldz 
  y1=(0.0);
  // 0x62c3c9: fstp dword ptr [eax + 0x3c]
  W32((uint32_t)(eax+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x62c3cc: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x62c3cd: ret 0x1c
  esp+=32u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0062c3d0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62c3d0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62c3d1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x62c3d3: fld dword ptr [0x69004c]
  y1=((double)rt_f32(R32((uint32_t)(0x69004cu))));
  // 0x62c3d9: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x62c3dc: fdiv dword ptr [ebp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xcu))); y1=y1/v; }
  // 0x62c3df: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y1)); (void)0;
  // 0x62c3e1: fldz 
  y1=(0.0);
  // 0x62c3e3: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x62c3e6: fldz 
  y1=(0.0);
  // 0x62c3e8: fstp dword ptr [eax + 8]
  W32((uint32_t)(eax+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x62c3eb: fldz 
  y1=(0.0);
  // 0x62c3ed: fstp dword ptr [eax + 0xc]
  W32((uint32_t)(eax+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x62c3f0: fldz 
  y1=(0.0);
  // 0x62c3f2: fstp dword ptr [eax + 0x10]
  W32((uint32_t)(eax+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x62c3f5: fld dword ptr [0x69004c]
  y1=((double)rt_f32(R32((uint32_t)(0x69004cu))));
  // 0x62c3fb: fdiv dword ptr [ebp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x10u))); y1=y1/v; }
  // 0x62c3fe: fstp dword ptr [eax + 0x14]
  W32((uint32_t)(eax+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x62c401: fldz 
  y1=(0.0);
  // 0x62c403: fstp dword ptr [eax + 0x18]
  W32((uint32_t)(eax+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x62c406: fldz 
  y1=(0.0);
  // 0x62c408: fstp dword ptr [eax + 0x1c]
  W32((uint32_t)(eax+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x62c40b: fldz 
  y1=(0.0);
  // 0x62c40d: fstp dword ptr [eax + 0x20]
  W32((uint32_t)(eax+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x62c410: fldz 
  y1=(0.0);
  // 0x62c412: fstp dword ptr [eax + 0x24]
  W32((uint32_t)(eax+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x62c415: fld dword ptr [ebp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x14u))));
  // 0x62c418: fsub dword ptr [ebp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x18u))); y1=y1-v; }
  // 0x62c41b: fdivr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=v/y1; }
  // 0x62c421: fst dword ptr [eax + 0x28]
  W32((uint32_t)(eax+0x28u), rt_u32f((float)y1));
  // 0x62c424: fldz 
  y2=(0.0);
  // 0x62c426: fstp dword ptr [eax + 0x2c]
  W32((uint32_t)(eax+0x2cu), rt_u32f((float)y2)); (void)0;
  // 0x62c429: fldz 
  y2=(0.0);
  // 0x62c42b: fstp dword ptr [eax + 0x30]
  W32((uint32_t)(eax+0x30u), rt_u32f((float)y2)); (void)0;
  // 0x62c42e: fldz 
  y2=(0.0);
  // 0x62c430: fstp dword ptr [eax + 0x34]
  W32((uint32_t)(eax+0x34u), rt_u32f((float)y2)); (void)0;
  // 0x62c433: fmul dword ptr [ebp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x14u))); y1=y1*v; }
  // 0x62c436: fstp dword ptr [eax + 0x38]
  W32((uint32_t)(eax+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x62c439: fld1 
  y1=(1.0);
  // 0x62c43b: fstp dword ptr [eax + 0x3c]
  W32((uint32_t)(eax+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x62c43e: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x62c43f: ret 0x14
  esp+=24u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0062c442(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62c442: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62c443: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x62c445: fld dword ptr [0x69004c]
  y1=((double)rt_f32(R32((uint32_t)(0x69004cu))));
  // 0x62c44b: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x62c44e: fdiv dword ptr [ebp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xcu))); y1=y1/v; }
  // 0x62c451: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y1)); (void)0;
  // 0x62c453: fldz 
  y1=(0.0);
  // 0x62c455: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x62c458: fldz 
  y1=(0.0);
  // 0x62c45a: fstp dword ptr [eax + 8]
  W32((uint32_t)(eax+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x62c45d: fldz 
  y1=(0.0);
  // 0x62c45f: fstp dword ptr [eax + 0xc]
  W32((uint32_t)(eax+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x62c462: fldz 
  y1=(0.0);
  // 0x62c464: fstp dword ptr [eax + 0x10]
  W32((uint32_t)(eax+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x62c467: fld dword ptr [0x69004c]
  y1=((double)rt_f32(R32((uint32_t)(0x69004cu))));
  // 0x62c46d: fdiv dword ptr [ebp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x10u))); y1=y1/v; }
  // 0x62c470: fstp dword ptr [eax + 0x14]
  W32((uint32_t)(eax+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x62c473: fldz 
  y1=(0.0);
  // 0x62c475: fstp dword ptr [eax + 0x18]
  W32((uint32_t)(eax+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x62c478: fldz 
  y1=(0.0);
  // 0x62c47a: fstp dword ptr [eax + 0x1c]
  W32((uint32_t)(eax+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x62c47d: fldz 
  y1=(0.0);
  // 0x62c47f: fstp dword ptr [eax + 0x20]
  W32((uint32_t)(eax+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x62c482: fldz 
  y1=(0.0);
  // 0x62c484: fstp dword ptr [eax + 0x24]
  W32((uint32_t)(eax+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x62c487: fld dword ptr [ebp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x18u))));
  // 0x62c48a: fsub dword ptr [ebp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x14u))); y1=y1-v; }
  // 0x62c48d: fdivr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=v/y1; }
  // 0x62c493: fst dword ptr [eax + 0x28]
  W32((uint32_t)(eax+0x28u), rt_u32f((float)y1));
  // 0x62c496: fldz 
  y2=(0.0);
  // 0x62c498: fstp dword ptr [eax + 0x2c]
  W32((uint32_t)(eax+0x2cu), rt_u32f((float)y2)); (void)0;
  // 0x62c49b: fldz 
  y2=(0.0);
  // 0x62c49d: fstp dword ptr [eax + 0x30]
  W32((uint32_t)(eax+0x30u), rt_u32f((float)y2)); (void)0;
  // 0x62c4a0: fldz 
  y2=(0.0);
  // 0x62c4a2: fstp dword ptr [eax + 0x34]
  W32((uint32_t)(eax+0x34u), rt_u32f((float)y2)); (void)0;
  // 0x62c4a5: fmul dword ptr [ebp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x14u))); y1=y1*v; }
  // 0x62c4a8: fchs 
  y1=-y1;
  // 0x62c4aa: fstp dword ptr [eax + 0x38]
  W32((uint32_t)(eax+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x62c4ad: fld1 
  y1=(1.0);
  // 0x62c4af: fstp dword ptr [eax + 0x3c]
  W32((uint32_t)(eax+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x62c4b2: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x62c4b3: ret 0x14
  esp+=24u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0062c509(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62c509: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62c50a: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x62c50c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x62c50d: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x62c513: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x62c516: fld dword ptr [ebp + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0x10u))));
  // 0x62c519: fsub dword ptr [ebp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xcu))); y2=y2-v; }
  // 0x62c51c: fdivr st(1)
  { double v=y1; y2=v/y2; }
  // 0x62c51e: fld dword ptr [ebp + 0x18]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0x18u))));
  // 0x62c521: fsub dword ptr [ebp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x14u))); y3=y3-v; }
  // 0x62c524: fdivr st(2)
  { double v=y1; y3=v/y3; }
  // 0x62c526: fstp dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)y3)); (void)0;
  // 0x62c529: fld dword ptr [0x69004c]
  y3=((double)rt_f32(R32((uint32_t)(0x69004cu))));
  // 0x62c52f: fld st(1)
  { double v=y2; y4=(v); }
  // 0x62c531: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x62c533: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y4)); (void)0;
  // 0x62c535: fldz 
  y4=(0.0);
  // 0x62c537: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)y4)); (void)0;
  // 0x62c53a: fldz 
  y4=(0.0);
  // 0x62c53c: fstp dword ptr [eax + 8]
  W32((uint32_t)(eax+0x8u), rt_u32f((float)y4)); (void)0;
  // 0x62c53f: fldz 
  y4=(0.0);
  // 0x62c541: fstp dword ptr [eax + 0xc]
  W32((uint32_t)(eax+0xcu), rt_u32f((float)y4)); (void)0;
  // 0x62c544: fldz 
  y4=(0.0);
  // 0x62c546: fstp dword ptr [eax + 0x10]
  W32((uint32_t)(eax+0x10u), rt_u32f((float)y4)); (void)0;
  // 0x62c549: fld dword ptr [ebp - 4]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x62c54c: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x62c54e: fstp dword ptr [eax + 0x14]
  W32((uint32_t)(eax+0x14u), rt_u32f((float)y4)); (void)0;
  // 0x62c551: fstp st(0)
  y3=y3; (void)0;
  // 0x62c553: fldz 
  y3=(0.0);
  // 0x62c555: fstp dword ptr [eax + 0x18]
  W32((uint32_t)(eax+0x18u), rt_u32f((float)y3)); (void)0;
  // 0x62c558: fldz 
  y3=(0.0);
  // 0x62c55a: fstp dword ptr [eax + 0x1c]
  W32((uint32_t)(eax+0x1cu), rt_u32f((float)y3)); (void)0;
  // 0x62c55d: fldz 
  y3=(0.0);
  // 0x62c55f: fstp dword ptr [eax + 0x20]
  W32((uint32_t)(eax+0x20u), rt_u32f((float)y3)); (void)0;
  // 0x62c562: fldz 
  y3=(0.0);
  // 0x62c564: fstp dword ptr [eax + 0x24]
  W32((uint32_t)(eax+0x24u), rt_u32f((float)y3)); (void)0;
  // 0x62c567: fld dword ptr [ebp + 0x1c]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0x1cu))));
  // 0x62c56a: fsub dword ptr [ebp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x20u))); y3=y3-v; }
  // 0x62c56d: fdivr st(2)
  { double v=y1; y3=v/y3; }
  // 0x62c56f: fst dword ptr [ebp + 8]
  W32((uint32_t)(ebp+0x8u), rt_u32f((float)y3));
  // 0x62c572: fstp dword ptr [eax + 0x28]
  W32((uint32_t)(eax+0x28u), rt_u32f((float)y3)); (void)0;
  // 0x62c575: fldz 
  y3=(0.0);
  // 0x62c577: fstp dword ptr [eax + 0x2c]
  W32((uint32_t)(eax+0x2cu), rt_u32f((float)y3)); (void)0;
  // 0x62c57a: fld dword ptr [ebp + 0xc]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xcu))));
  // 0x62c57d: fadd dword ptr [ebp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x10u))); y3=y3+v; }
  // 0x62c580: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x62c582: fchs 
  y3=-y3;
  // 0x62c584: fstp dword ptr [eax + 0x30]
  W32((uint32_t)(eax+0x30u), rt_u32f((float)y3)); (void)0;
  // 0x62c587: fstp st(0)
  y2=y2; (void)0;
  // 0x62c589: fstp st(0)
  y1=y1; (void)0;
  // 0x62c58b: fld dword ptr [ebp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x14u))));
  // 0x62c58e: fadd dword ptr [ebp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x18u))); y1=y1+v; }
  // 0x62c591: fmul dword ptr [ebp - 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))); y1=y1*v; }
  // 0x62c594: fchs 
  y1=-y1;
  // 0x62c596: fstp dword ptr [eax + 0x34]
  W32((uint32_t)(eax+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x62c599: fld dword ptr [ebp + 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x8u))));
  // 0x62c59c: fmul dword ptr [ebp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x1cu))); y1=y1*v; }
  // 0x62c59f: fstp dword ptr [eax + 0x38]
  W32((uint32_t)(eax+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x62c5a2: fld1 
  y1=(1.0);
  // 0x62c5a4: fstp dword ptr [eax + 0x3c]
  W32((uint32_t)(eax+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x62c5a7: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x62c5a8: ret 0x1c
  esp+=32u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0062c5f5(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62c5f5: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62c5f6: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x62c5f8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x62c5f9: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x62c5ff: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x62c602: fld dword ptr [ebp + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0x10u))));
  // 0x62c605: fsub dword ptr [ebp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xcu))); y2=y2-v; }
  // 0x62c608: fdivr st(1)
  { double v=y1; y2=v/y2; }
  // 0x62c60a: fld dword ptr [ebp + 0x18]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0x18u))));
  // 0x62c60d: fsub dword ptr [ebp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x14u))); y3=y3-v; }
  // 0x62c610: fdivr st(2)
  { double v=y1; y3=v/y3; }
  // 0x62c612: fstp dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)y3)); (void)0;
  // 0x62c615: fld dword ptr [0x69004c]
  y3=((double)rt_f32(R32((uint32_t)(0x69004cu))));
  // 0x62c61b: fld st(1)
  { double v=y2; y4=(v); }
  // 0x62c61d: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x62c61f: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y4)); (void)0;
  // 0x62c621: fldz 
  y4=(0.0);
  // 0x62c623: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)y4)); (void)0;
  // 0x62c626: fldz 
  y4=(0.0);
  // 0x62c628: fstp dword ptr [eax + 8]
  W32((uint32_t)(eax+0x8u), rt_u32f((float)y4)); (void)0;
  // 0x62c62b: fldz 
  y4=(0.0);
  // 0x62c62d: fstp dword ptr [eax + 0xc]
  W32((uint32_t)(eax+0xcu), rt_u32f((float)y4)); (void)0;
  // 0x62c630: fldz 
  y4=(0.0);
  // 0x62c632: fstp dword ptr [eax + 0x10]
  W32((uint32_t)(eax+0x10u), rt_u32f((float)y4)); (void)0;
  // 0x62c635: fld dword ptr [ebp - 4]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x62c638: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x62c63a: fstp dword ptr [eax + 0x14]
  W32((uint32_t)(eax+0x14u), rt_u32f((float)y4)); (void)0;
  // 0x62c63d: fstp st(0)
  y3=y3; (void)0;
  // 0x62c63f: fldz 
  y3=(0.0);
  // 0x62c641: fstp dword ptr [eax + 0x18]
  W32((uint32_t)(eax+0x18u), rt_u32f((float)y3)); (void)0;
  // 0x62c644: fldz 
  y3=(0.0);
  // 0x62c646: fstp dword ptr [eax + 0x1c]
  W32((uint32_t)(eax+0x1cu), rt_u32f((float)y3)); (void)0;
  // 0x62c649: fldz 
  y3=(0.0);
  // 0x62c64b: fstp dword ptr [eax + 0x20]
  W32((uint32_t)(eax+0x20u), rt_u32f((float)y3)); (void)0;
  // 0x62c64e: fldz 
  y3=(0.0);
  // 0x62c650: fstp dword ptr [eax + 0x24]
  W32((uint32_t)(eax+0x24u), rt_u32f((float)y3)); (void)0;
  // 0x62c653: fld dword ptr [ebp + 0x20]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0x20u))));
  // 0x62c656: fsub dword ptr [ebp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x1cu))); y3=y3-v; }
  // 0x62c659: fdivr st(2)
  { double v=y1; y3=v/y3; }
  // 0x62c65b: fst dword ptr [ebp + 8]
  W32((uint32_t)(ebp+0x8u), rt_u32f((float)y3));
  // 0x62c65e: fstp dword ptr [eax + 0x28]
  W32((uint32_t)(eax+0x28u), rt_u32f((float)y3)); (void)0;
  // 0x62c661: fldz 
  y3=(0.0);
  // 0x62c663: fstp dword ptr [eax + 0x2c]
  W32((uint32_t)(eax+0x2cu), rt_u32f((float)y3)); (void)0;
  // 0x62c666: fld dword ptr [ebp + 0xc]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xcu))));
  // 0x62c669: fadd dword ptr [ebp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x10u))); y3=y3+v; }
  // 0x62c66c: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x62c66e: fchs 
  y3=-y3;
  // 0x62c670: fstp dword ptr [eax + 0x30]
  W32((uint32_t)(eax+0x30u), rt_u32f((float)y3)); (void)0;
  // 0x62c673: fstp st(0)
  y2=y2; (void)0;
  // 0x62c675: fstp st(0)
  y1=y1; (void)0;
  // 0x62c677: fld dword ptr [ebp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x14u))));
  // 0x62c67a: fadd dword ptr [ebp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x18u))); y1=y1+v; }
  // 0x62c67d: fmul dword ptr [ebp - 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))); y1=y1*v; }
  // 0x62c680: fchs 
  y1=-y1;
  // 0x62c682: fstp dword ptr [eax + 0x34]
  W32((uint32_t)(eax+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x62c685: fld dword ptr [ebp + 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x8u))));
  // 0x62c688: fmul dword ptr [ebp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x1cu))); y1=y1*v; }
  // 0x62c68b: fchs 
  y1=-y1;
  // 0x62c68d: fstp dword ptr [eax + 0x38]
  W32((uint32_t)(eax+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x62c690: fld1 
  y1=(1.0);
  // 0x62c692: fstp dword ptr [eax + 0x3c]
  W32((uint32_t)(eax+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x62c695: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x62c696: ret 0x1c
  esp+=32u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0062c6d6(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62c6d6: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x62c6d8: call 0x63b6aa
  esp-=4; W32(esp,0x62c6ddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b6aa(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62c6dd: jmp dword ptr [0x725844]
  { uint32_t t=R32((uint32_t)(0x725844u)); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; }
}

void F_0062c6e9(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62c6e9: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x62c6eb: call 0x63b6aa
  esp-=4; W32(esp,0x62c6f0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b6aa(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62c6f0: jmp dword ptr [0x725848]
  { uint32_t t=R32((uint32_t)(0x725848u)); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; }
}

void F_0062c6fc(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62c6fc: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x62c6fe: call 0x63b6aa
  esp-=4; W32(esp,0x62c703u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b6aa(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62c703: jmp dword ptr [0x725834]
  { uint32_t t=R32((uint32_t)(0x725834u)); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; }
}

void F_0062c70f(CPU *c) {
  uint32_t ft0=c->ftop; double y6=0.0,y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62c70f: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62c710: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x62c712: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x62c715: fld dword ptr [ecx + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0xcu))));
  // 0x62c718: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62c719: fld dword ptr [ecx + 8]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x62c71c: fld dword ptr [ecx + 4]
  y3=((double)rt_f32(R32((uint32_t)(ecx+0x4u))));
  // 0x62c71f: fld dword ptr [ecx]
  y4=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x62c721: fld st(0)
  { double v=y4; y5=(v); }
  // 0x62c723: fmul st(1)
  { double v=y4; y5=y5*v; }
  // 0x62c725: fld st(2)
  { double v=y3; y6=(v); }
  // 0x62c727: fmul st(3)
  { double v=y3; y6=y6*v; }
  // 0x62c729: faddp st(1)
  y5=y5+y6; (void)0;
  // 0x62c72b: fld st(3)
  { double v=y2; y6=(v); }
  // 0x62c72d: fmul st(4)
  { double v=y2; y6=y6*v; }
  // 0x62c72f: faddp st(1)
  y5=y5+y6; (void)0;
  // 0x62c731: fld st(4)
  { double v=y1; y6=(v); }
  // 0x62c733: fmul st(5)
  { double v=y1; y6=y6*v; }
  // 0x62c735: faddp st(1)
  y5=y5+y6; (void)0;
  // 0x62c737: fstp st(4)
  y1=y5; (void)0;
  // 0x62c739: fstp st(0)
  y4=y4; (void)0;
  // 0x62c73b: fstp st(0)
  y3=y3; (void)0;
  // 0x62c73d: fstp st(0)
  y2=y2; (void)0;
  // 0x62c73f: fcom dword ptr [0x69e564]
  { double v=(double)rt_f32(R32((uint32_t)(0x69e564u))); rt_fcom(c, y1, v);  }
  // 0x62c745: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x62c747: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x62c74a: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x62c74d: jne 0x62c788
  if ((fr!=0)) goto L_0062c788;
  // 0x62c74f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62c751: je 0x62c771
  if ((fr==0)) goto L_0062c771;
  // 0x62c753: fsqrt 
  y1=sqrt(y1);
  // 0x62c755: fdivr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=v/y1; }
  // 0x62c75b: fld st(0)
  { double v=y1; y2=(v); }
  // 0x62c75d: fmul dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y2=y2*v; }
  // 0x62c75f: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y2)); (void)0;
  // 0x62c761: fld st(0)
  { double v=y1; y2=(v); }
  // 0x62c763: fmul dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y2=y2*v; }
  // 0x62c766: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)y2)); (void)0;
  // 0x62c769: fmul dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y1=y1*v; }
  // 0x62c76c: fstp dword ptr [eax + 8]
  W32((uint32_t)(eax+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x62c76f: jmp 0x62c773
  goto L_0062c773;
L_0062c771:;
  // 0x62c771: fstp st(0)
  y1=y1; (void)0;
L_0062c773:;
  // 0x62c773: mov esi, dword ptr [ebp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x62c776: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62c778: je 0x62c7a7
  if ((fr==0)) goto L_0062c7a7;
  // 0x62c77a: fld dword ptr [ecx + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0xcu))));
  // 0x62c77d: call 0x6631e0
  esp-=4; W32(esp,0x62c782u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_006631e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x62c782: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x62c784: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x62c786: jmp 0x62c7a7
  goto L_0062c7a7;
L_0062c788:;
  // 0x62c788: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62c78a: fstp st(0)
  y1=y1; (void)0;
  // 0x62c78c: je 0x62c79c
  if ((fr==0)) goto L_0062c79c;
  // 0x62c78e: fld1 
  y1=(1.0);
  // 0x62c790: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y1)); (void)0;
  // 0x62c792: fldz 
  y1=(0.0);
  // 0x62c794: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x62c797: fldz 
  y1=(0.0);
  // 0x62c799: fstp dword ptr [eax + 8]
  W32((uint32_t)(eax+0x8u), rt_u32f((float)y1)); (void)0;
L_0062c79c:;
  // 0x62c79c: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x62c79f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62c7a1: je 0x62c7a7
  if ((fr==0)) goto L_0062c7a7;
  // 0x62c7a3: fldz 
  y1=(0.0);
  // 0x62c7a5: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y1)); (void)0;
L_0062c7a7:;
  // 0x62c7a7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x62c7a8: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x62c7a9: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0062c7ac(CPU *c) {
  { uint8_t *const mb = g_mem; uint32_t st_ = R32(0x72601cu);
    if (st_ != 0xffffu) { uint32_t sp_ = c->esp, t_ = R32(0x725838u);
      W32(sp_-4u, 0x1u); W32(sp_-8u, 0x62c7b3u); W32(sp_-12u, c->ebp); W32(sp_-16u, c->ecx); W32(sp_-20u, c->esi); W32(sp_-24u, c->edi); c->eax = st_;
      switch (t_) { case 0x62c7bfu: F_0062c7bf(c); return; case 0x64f850u: F_0064f850(c); return; case 0x64e3c0u: F_0064e3c0(c); return; default: rt_call(c, t_); return; }
    } }
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62c7ac: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x62c7ae: call 0x63b6aa
  esp-=4; W32(esp,0x62c7b3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b6aa(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62c7b3: jmp dword ptr [0x725838]
  { uint32_t t=R32((uint32_t)(0x725838u)); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; }
}

void F_0062c7bf(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62c7bf: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62c7c0: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x62c7c2: sub esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x62c7c5: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x62c7c8: fld dword ptr [ecx + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x14u))));
  // 0x62c7cb: fadd dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y1=y1+v; }
  // 0x62c7cd: fadd dword ptr [ecx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x28u))); y1=y1+v; }
  // 0x62c7d0: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x62c7d6: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x62c7d8: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x62c7db: jne 0x62c81e
  if ((fr!=0)) goto L_0062c81e;
  // 0x62c7dd: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x62c7e3: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x62c7e6: fsqrt 
  y1=sqrt(y1);
  // 0x62c7e8: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x62c7ee: fld st(0)
  { double v=y1; y2=(v); }
  // 0x62c7f0: fstp dword ptr [eax + 0xc]
  W32((uint32_t)(eax+0xcu), rt_u32f((float)y2)); (void)0;
  // 0x62c7f3: fdivr dword ptr [0x68f030]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f030u))); y1=v/y1; }
  // 0x62c7f9: fld dword ptr [ecx + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x18u))));
  // 0x62c7fc: fsub dword ptr [ecx + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x24u))); y2=y2-v; }
  // 0x62c7ff: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x62c801: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y2)); (void)0;
  // 0x62c803: fld dword ptr [ecx + 0x20]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x20u))));
  // 0x62c806: fsub dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y2=y2-v; }
  // 0x62c809: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x62c80b: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)y2)); (void)0;
  // 0x62c80e: fld dword ptr [ecx + 4]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x4u))));
  // 0x62c811: fsub dword ptr [ecx + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x10u))); y2=y2-v; }
  // 0x62c814: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x62c816: fstp dword ptr [eax + 8]
  W32((uint32_t)(eax+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x62c819: jmp 0x62c8ed
  goto L_0062c8ed;
L_0062c81e:;
  // 0x62c81e: fstp st(0)
  y1=y1; (void)0;
  // 0x62c820: and dword ptr [ebp - 0x14], 0
  { uint32_t r=R32((uint32_t)(ebp+0xffffffecu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffecu),r); }
  // 0x62c824: fld dword ptr [ecx]
  y1=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x62c826: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x62c827: fsub dword ptr [ecx + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x14u))); y1=y1-v; }
  // 0x62c82a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62c82b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x62c82c: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x62c82e: fsub dword ptr [ecx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x28u))); y1=y1-v; }
  // 0x62c831: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x62c832: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x62c834: pop edx
  { uint32_t v=R32(esp); esp+=4; edx=(uint32_t)(v); }
  // 0x62c835: fst dword ptr [ebp - 0x10]
  W32((uint32_t)(ebp+0xfffffff0u), rt_u32f((float)y1));
  // 0x62c838: mov dword ptr [ebp - 0x1c], ebx
  W32((uint32_t)(ebp+0xffffffe4u),ebx);
  // 0x62c83b: fld dword ptr [ecx + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x14u))));
  // 0x62c83e: mov dword ptr [ebp - 0x18], edx
  W32((uint32_t)(ebp+0xffffffe8u),edx);
  // 0x62c841: fsub dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y2=y2-v; }
  // 0x62c843: fsub dword ptr [ecx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x28u))); y2=y2-v; }
  // 0x62c846: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y2)); (void)0;
  // 0x62c849: fld dword ptr [ecx + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x14u))));
  // 0x62c84c: fadd dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y2=y2+v; }
  // 0x62c84e: fsubr dword ptr [ecx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x28u))); y2=v-y2; }
  // 0x62c851: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y2)); (void)0;
  // 0x62c854: fcomp dword ptr [ebp - 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x62c857: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x62c859: test bl, ah
  { uint32_t r=(ebx&0xffu)&((eax>>8)&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x62c85b: jne 0x62c85f
  if ((fr!=0)) goto L_0062c85f;
  // 0x62c85d: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
L_0062c85f:;
  // 0x62c85f: fld dword ptr [ebp + ebx*4 - 0x10]
  y1=((double)rt_f32(R32((uint32_t)(ebp+ebx*4u+0xfffffff0u))));
  // 0x62c863: mov dword ptr [ebp + 0xc], ebx
  W32((uint32_t)(ebp+0xcu),ebx);
  // 0x62c866: fcomp dword ptr [ebp - 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x62c869: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x62c86b: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x62c86e: je 0x62c875
  if ((fr==0)) goto L_0062c875;
  // 0x62c870: mov ebx, edx
  ebx=(uint32_t)(edx);
  // 0x62c872: mov dword ptr [ebp + 0xc], ebx
  W32((uint32_t)(ebp+0xcu),ebx);
L_0062c875:;
  // 0x62c875: mov edx, ebx
  edx=(uint32_t)(ebx);
  // 0x62c877: shl edx, 2
  { uint32_t n=0x2u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x62c87a: fld dword ptr [ebp + edx - 0x10]
  y1=((double)rt_f32(R32((uint32_t)(ebp+edx+0xfffffff0u))));
  // 0x62c87e: mov edi, dword ptr [ebp + edx - 0x1c]
  edi=(uint32_t)(R32((uint32_t)(ebp+edx+0xffffffe4u)));
  // 0x62c882: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x62c888: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x62c88b: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x62c88d: shl esi, 2
  { uint32_t n=0x2u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x62c890: fsqrt 
  y1=sqrt(y1);
  // 0x62c892: add ebx, esi
  { uint32_t a=ebx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x62c894: mov dword ptr [ebp - 4], edi
  W32((uint32_t)(ebp+0xfffffffcu),edi);
  // 0x62c897: add edi, edx
  { uint32_t a=edi, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x62c899: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x62c89f: fld st(0)
  { double v=y1; y2=(v); }
  // 0x62c8a1: fstp dword ptr [edx + eax]
  W32((uint32_t)(edx+eax), rt_u32f((float)y2)); (void)0;
  // 0x62c8a4: fdivr dword ptr [0x68f030]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f030u))); y1=v/y1; }
  // 0x62c8aa: fld dword ptr [ecx + ebx*4]
  y2=((double)rt_f32(R32((uint32_t)(ecx+ebx*4u))));
  // 0x62c8ad: fadd dword ptr [ecx + edi*4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+edi*4u))); y2=y2+v; }
  // 0x62c8b0: mov ebx, dword ptr [ebp + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x62c8b3: mov edi, dword ptr [ebp + esi - 0x1c]
  edi=(uint32_t)(R32((uint32_t)(ebp+esi+0xffffffe4u)));
  // 0x62c8b7: shl edi, 2
  { uint32_t n=0x2u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x62c8ba: add ebx, edi
  { uint32_t a=ebx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x62c8bc: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x62c8be: mov dword ptr [ebp + 8], edi
  W32((uint32_t)(ebp+0x8u),edi);
  // 0x62c8c1: mov edi, dword ptr [ebp + esi - 0x1c]
  edi=(uint32_t)(R32((uint32_t)(ebp+esi+0xffffffe4u)));
  // 0x62c8c5: fstp dword ptr [esi + eax]
  W32((uint32_t)(esi+eax), rt_u32f((float)y2)); (void)0;
  // 0x62c8c8: add edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x62c8ca: fld dword ptr [ecx + ebx*4]
  y2=((double)rt_f32(R32((uint32_t)(ecx+ebx*4u))));
  // 0x62c8cd: add esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x62c8cf: fadd dword ptr [ecx + edx*4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+edx*4u))); y2=y2+v; }
  // 0x62c8d2: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x62c8d5: mov edi, dword ptr [ebp - 4]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x62c8d8: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x62c8da: fstp dword ptr [edx + eax]
  W32((uint32_t)(edx+eax), rt_u32f((float)y2)); (void)0;
  // 0x62c8dd: add edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x62c8df: fld dword ptr [ecx + esi*4]
  y2=((double)rt_f32(R32((uint32_t)(ecx+esi*4u))));
  // 0x62c8e2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x62c8e3: fsub dword ptr [ecx + edx*4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+edx*4u))); y2=y2-v; }
  // 0x62c8e6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x62c8e7: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x62c8e8: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x62c8ea: fstp dword ptr [eax + 0xc]
  W32((uint32_t)(eax+0xcu), rt_u32f((float)y2)); (void)0;
L_0062c8ed:;
  // 0x62c8ed: fstp st(0)
  y1=y1; (void)0;
  // 0x62c8ef: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x62c8f0: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0062c8f3(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62c8f3: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x62c8f5: call 0x63b6aa
  esp-=4; W32(esp,0x62c8fau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0063b6aa(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x62c8fa: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x62c8fe: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x62c8ff: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x62c902: push dword ptr [esp + 0xc]
  { uint32_t v=R32((uint32_t)(esp+0xcu)); esp-=4; W32(esp,v); }
  // 0x62c906: push dword ptr [esp + 0xc]
  { uint32_t v=R32((uint32_t)(esp+0xcu)); esp-=4; W32(esp,v); }
  // 0x62c90a: call dword ptr [0x72584c]
  { uint32_t t=R32((uint32_t)(0x72584cu)); esp-=4; W32(esp,0x62c910u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x62c910: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0062c919(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62c919: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62c91a: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x62c91c: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x62c91f: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x62c922: lea eax, [ebp - 0x14]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffecu));
  // 0x62c925: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62c926: call 0x62a5f0
  esp-=4; W32(esp,0x62c92bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x62c92b: fld dword ptr [ebp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x10u))));
  // 0x62c92e: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x62c931: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x62c937: lea eax, [ecx + 0xc]
  eax=(uint32_t)((uint32_t)(ecx+0xcu));
  // 0x62c93a: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x62c93d: lea eax, [ebp + 0xc]
  eax=(uint32_t)((uint32_t)(ebp+0xcu));
  // 0x62c940: fstp dword ptr [ebp + 8]
  W32((uint32_t)(ebp+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x62c943: mov dword ptr [ebp - 8], eax
  W32((uint32_t)(ebp+0xfffffff8u),eax);
  // 0x62c946: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x62c949: mov edx, dword ptr [ebp - 4]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x62c94c: fld dword ptr [ebp + 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x8u))));
  // 0x62c94f: fsincos 
  { double v=y1; y1=sin(v); y2=(cos(v)); c->fsw&=~FSW_C2; }
  // 0x62c951: fstp dword ptr [edx]
  W32((uint32_t)(edx), rt_u32f((float)y2)); (void)0;
  // 0x62c953: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y1)); (void)0;
  // 0x62c955: fld dword ptr [ebp - 0x14]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))));
  // 0x62c958: fmul dword ptr [ebp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xcu))); y1=y1*v; }
  // 0x62c95b: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x62c95d: fstp dword ptr [ecx]
  W32((uint32_t)(ecx), rt_u32f((float)y1)); (void)0;
  // 0x62c95f: fld dword ptr [ebp - 0x10]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))));
  // 0x62c962: fmul dword ptr [ebp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xcu))); y1=y1*v; }
  // 0x62c965: fstp dword ptr [ecx + 4]
  W32((uint32_t)(ecx+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x62c968: fld dword ptr [ebp - 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x62c96b: fmul dword ptr [ebp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xcu))); y1=y1*v; }
  // 0x62c96e: fstp dword ptr [ecx + 8]
  W32((uint32_t)(ecx+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x62c971: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x62c972: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0062c975(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62c975: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x62c977: call 0x63b6aa
  esp-=4; W32(esp,0x62c97cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0063b6aa(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x62c97c: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x62c980: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x62c983: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x62c987: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x62c98b: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x62c98f: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x62c993: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x62c996: push dword ptr [esp + 0x10]
  { uint32_t v=R32((uint32_t)(esp+0x10u)); esp-=4; W32(esp,v); }
  // 0x62c99a: call dword ptr [0x72583c]
  { uint32_t t=R32((uint32_t)(0x72583cu)); esp-=4; W32(esp,0x62c9a0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x62c9a0: ret 0x10
  esp+=20u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0062c9a9(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62c9a9: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62c9aa: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x62c9ac: sub esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x62c9af: fld dword ptr [ebp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x14u))));
  // 0x62c9b2: lea eax, [ebp - 4]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffffcu));
  // 0x62c9b5: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x62c9bb: mov dword ptr [ebp - 0x1c], eax
  W32((uint32_t)(ebp+0xffffffe4u),eax);
  // 0x62c9be: lea eax, [ebp + 0x14]
  eax=(uint32_t)((uint32_t)(ebp+0x14u));
  // 0x62c9c1: mov dword ptr [ebp - 0x20], eax
  W32((uint32_t)(ebp+0xffffffe0u),eax);
  // 0x62c9c4: fstp dword ptr [ebp - 0x18]
  W32((uint32_t)(ebp+0xffffffe8u), rt_u32f((float)y1)); (void)0;
  // 0x62c9c7: mov eax, dword ptr [ebp - 0x20]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe0u)));
  // 0x62c9ca: mov edx, dword ptr [ebp - 0x1c]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x62c9cd: fld dword ptr [ebp - 0x18]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe8u))));
  // 0x62c9d0: fsincos 
  { double v=y1; y1=sin(v); y2=(cos(v)); c->fsw&=~FSW_C2; }
  // 0x62c9d2: fstp dword ptr [edx]
  W32((uint32_t)(edx), rt_u32f((float)y2)); (void)0;
  // 0x62c9d4: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y1)); (void)0;
  // 0x62c9d6: fld dword ptr [ebp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x10u))));
  // 0x62c9d9: lea eax, [ebp - 0xc]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffff4u));
  // 0x62c9dc: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x62c9e2: mov dword ptr [ebp - 0x20], eax
  W32((uint32_t)(ebp+0xffffffe0u),eax);
  // 0x62c9e5: lea eax, [ebp - 0x14]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffecu));
  // 0x62c9e8: mov dword ptr [ebp - 0x1c], eax
  W32((uint32_t)(ebp+0xffffffe4u),eax);
  // 0x62c9eb: fstp dword ptr [ebp + 0x10]
  W32((uint32_t)(ebp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x62c9ee: mov eax, dword ptr [ebp - 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x62c9f1: mov edx, dword ptr [ebp - 0x20]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe0u)));
  // 0x62c9f4: fld dword ptr [ebp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x10u))));
  // 0x62c9f7: fsincos 
  { double v=y1; y1=sin(v); y2=(cos(v)); c->fsw&=~FSW_C2; }
  // 0x62c9f9: fstp dword ptr [edx]
  W32((uint32_t)(edx), rt_u32f((float)y2)); (void)0;
  // 0x62c9fb: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y1)); (void)0;
  // 0x62c9fd: fld dword ptr [ebp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xcu))));
  // 0x62ca00: lea eax, [ebp - 8]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffff8u));
  // 0x62ca03: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x62ca09: mov dword ptr [ebp - 0x20], eax
  W32((uint32_t)(ebp+0xffffffe0u),eax);
  // 0x62ca0c: lea eax, [ebp - 0x10]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x62ca0f: mov dword ptr [ebp - 0x1c], eax
  W32((uint32_t)(ebp+0xffffffe4u),eax);
  // 0x62ca12: fstp dword ptr [ebp + 0x10]
  W32((uint32_t)(ebp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x62ca15: mov eax, dword ptr [ebp - 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x62ca18: mov edx, dword ptr [ebp - 0x20]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe0u)));
  // 0x62ca1b: fld dword ptr [ebp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x10u))));
  // 0x62ca1e: fsincos 
  { double v=y1; y1=sin(v); y2=(cos(v)); c->fsw&=~FSW_C2; }
  // 0x62ca20: fstp dword ptr [edx]
  W32((uint32_t)(edx), rt_u32f((float)y2)); (void)0;
  // 0x62ca22: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y1)); (void)0;
  // 0x62ca24: fld dword ptr [ebp - 0x10]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))));
  // 0x62ca27: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x62ca2a: fmul dword ptr [ebp - 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))); y1=y1*v; }
  // 0x62ca2d: fld dword ptr [ebp - 8]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x62ca30: fmul dword ptr [ebp - 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))); y2=y2*v; }
  // 0x62ca33: fld dword ptr [ebp - 4]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x62ca36: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x62ca38: fld st(2)
  { double v=y1; y4=(v); }
  // 0x62ca3a: fmul dword ptr [ebp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x14u))); y4=y4*v; }
  // 0x62ca3d: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x62ca3f: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y3)); (void)0;
  // 0x62ca41: fld st(1)
  { double v=y1; y3=(v); }
  // 0x62ca43: fmul dword ptr [ebp - 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))); y3=y3*v; }
  // 0x62ca46: fld st(1)
  { double v=y2; y4=(v); }
  // 0x62ca48: fmul dword ptr [ebp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x14u))); y4=y4*v; }
  // 0x62ca4b: fsubp st(1)
  y3=y3-y4; (void)0;
  // 0x62ca4d: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)y3)); (void)0;
  // 0x62ca50: fstp st(0)
  y2=y2; (void)0;
  // 0x62ca52: fstp st(0)
  y1=y1; (void)0;
  // 0x62ca54: fld dword ptr [ebp - 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x62ca57: fmul dword ptr [ebp - 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))); y1=y1*v; }
  // 0x62ca5a: fld dword ptr [ebp - 0x10]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))));
  // 0x62ca5d: fmul dword ptr [ebp - 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))); y2=y2*v; }
  // 0x62ca60: fld st(1)
  { double v=y1; y3=(v); }
  // 0x62ca62: fmul dword ptr [ebp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x14u))); y3=y3*v; }
  // 0x62ca65: fld st(1)
  { double v=y2; y4=(v); }
  // 0x62ca67: fmul dword ptr [ebp - 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))); y4=y4*v; }
  // 0x62ca6a: fsubp st(1)
  y3=y3-y4; (void)0;
  // 0x62ca6c: fstp dword ptr [eax + 8]
  W32((uint32_t)(eax+0x8u), rt_u32f((float)y3)); (void)0;
  // 0x62ca6f: fmul dword ptr [ebp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x14u))); y2=y2*v; }
  // 0x62ca72: fld st(1)
  { double v=y1; y3=(v); }
  // 0x62ca74: fmul dword ptr [ebp - 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))); y3=y3*v; }
  // 0x62ca77: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x62ca79: fstp dword ptr [eax + 0xc]
  W32((uint32_t)(eax+0xcu), rt_u32f((float)y2)); (void)0;
  // 0x62ca7c: fstp st(0)
  y1=y1; (void)0;
  // 0x62ca7e: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x62ca7f: ret 0x10
  esp+=20u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0062ca82(CPU *c) {
  { uint8_t *const mb = g_mem; uint32_t st_ = R32(0x72601cu);
    if (st_ != 0xffffu) { uint32_t sp_ = c->esp, t_ = R32(0x725824u);
      W32(sp_-4u, 0x1u); W32(sp_-8u, 0x62ca89u); W32(sp_-12u, c->ebp); W32(sp_-16u, c->ecx); W32(sp_-20u, c->esi); W32(sp_-24u, c->edi); c->eax = st_;
      switch (t_) { case 0x62ca95u: F_0062ca95(c); return; case 0x64e220u: F_0064e220(c); return; default: rt_call(c, t_); return; }
    } }
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62ca82: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x62ca84: call 0x63b6aa
  esp-=4; W32(esp,0x62ca89u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b6aa(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62ca89: jmp dword ptr [0x725824]
  { uint32_t t=R32((uint32_t)(0x725824u)); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; }
}

void F_0062ca95(CPU *c) {
  uint32_t ft0=c->ftop; double y8=0.0,y7=0.0,y6=0.0,y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62ca95: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x62ca99: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x62ca9d: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x62caa1: fld dword ptr [eax + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(eax+0xcu))));
  // 0x62caa4: fmul dword ptr [edx]
  { double v=(double)rt_f32(R32((uint32_t)(edx))); y1=y1*v; }
  // 0x62caa6: fld dword ptr [eax + 0xc]
  y2=((double)rt_f32(R32((uint32_t)(eax+0xcu))));
  // 0x62caa9: fmul dword ptr [edx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x8u))); y2=y2*v; }
  // 0x62caac: fld dword ptr [eax + 0xc]
  y3=((double)rt_f32(R32((uint32_t)(eax+0xcu))));
  // 0x62caaf: fmul dword ptr [edx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x4u))); y3=y3*v; }
  // 0x62cab2: fld dword ptr [eax + 0xc]
  y4=((double)rt_f32(R32((uint32_t)(eax+0xcu))));
  // 0x62cab5: fmul dword ptr [edx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0xcu))); y4=y4*v; }
  // 0x62cab8: fxch st(3)
  { double v=y4; y4=y1; y1=v; }
  // 0x62caba: fld dword ptr [eax]
  y5=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x62cabc: fmul dword ptr [edx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0xcu))); y5=y5*v; }
  // 0x62cabf: fld dword ptr [eax]
  y6=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x62cac1: fmul dword ptr [edx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x4u))); y6=y6*v; }
  // 0x62cac4: fld dword ptr [eax]
  y7=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x62cac6: fmul dword ptr [edx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x8u))); y7=y7*v; }
  // 0x62cac9: fld dword ptr [eax]
  y8=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x62cacb: fmul dword ptr [edx]
  { double v=(double)rt_f32(R32((uint32_t)(edx))); y8=y8*v; }
  // 0x62cacd: fxch st(3)
  { double v=y8; y8=y5; y5=v; }
  // 0x62cacf: faddp st(4)
  y4=y4+y8; (void)0;
  // 0x62cad1: fsubp st(4)
  y3=y3-y7; (void)0;
  // 0x62cad3: faddp st(4)
  y2=y2+y6; (void)0;
  // 0x62cad5: fsubp st(4)
  y1=y1-y5; (void)0;
  // 0x62cad7: fld dword ptr [eax + 4]
  y5=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x62cada: fmul dword ptr [edx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x8u))); y5=y5*v; }
  // 0x62cadd: fld dword ptr [eax + 4]
  y6=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x62cae0: fmul dword ptr [edx]
  { double v=(double)rt_f32(R32((uint32_t)(edx))); y6=y6*v; }
  // 0x62cae2: fld dword ptr [eax + 4]
  y7=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x62cae5: fmul dword ptr [edx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0xcu))); y7=y7*v; }
  // 0x62cae8: fld dword ptr [eax + 4]
  y8=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x62caeb: fmul dword ptr [edx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x4u))); y8=y8*v; }
  // 0x62caee: fxch st(3)
  { double v=y8; y8=y5; y5=v; }
  // 0x62caf0: faddp st(4)
  y4=y4+y8; (void)0;
  // 0x62caf2: faddp st(4)
  y3=y3+y7; (void)0;
  // 0x62caf4: fsubp st(4)
  y2=y2-y6; (void)0;
  // 0x62caf6: fsubp st(4)
  y1=y1-y5; (void)0;
  // 0x62caf8: fld dword ptr [eax + 8]
  y5=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x62cafb: fmul dword ptr [edx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x4u))); y5=y5*v; }
  // 0x62cafe: fld dword ptr [eax + 8]
  y6=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x62cb01: fmul dword ptr [edx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0xcu))); y6=y6*v; }
  // 0x62cb04: fld dword ptr [eax + 8]
  y7=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x62cb07: fmul dword ptr [edx]
  { double v=(double)rt_f32(R32((uint32_t)(edx))); y7=y7*v; }
  // 0x62cb09: fld dword ptr [eax + 8]
  y8=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x62cb0c: fmul dword ptr [edx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x8u))); y8=y8*v; }
  // 0x62cb0f: fxch st(3)
  { double v=y8; y8=y5; y5=v; }
  // 0x62cb11: fsubp st(4)
  y4=y4-y8; (void)0;
  // 0x62cb13: faddp st(4)
  y3=y3+y7; (void)0;
  // 0x62cb15: faddp st(4)
  y2=y2+y6; (void)0;
  // 0x62cb17: fsubp st(4)
  y1=y1-y5; (void)0;
  // 0x62cb19: fstp dword ptr [ecx]
  W32((uint32_t)(ecx), rt_u32f((float)y4)); (void)0;
  // 0x62cb1b: fstp dword ptr [ecx + 4]
  W32((uint32_t)(ecx+0x4u), rt_u32f((float)y3)); (void)0;
  // 0x62cb1e: fstp dword ptr [ecx + 8]
  W32((uint32_t)(ecx+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x62cb21: fstp dword ptr [ecx + 0xc]
  W32((uint32_t)(ecx+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x62cb24: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x62cb28: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0062cb2b(CPU *c) {
  { uint8_t *const mb = g_mem; uint32_t st_ = R32(0x72601cu);
    if (st_ != 0xffffu) { uint32_t sp_ = c->esp, t_ = R32(0x725828u);
      W32(sp_-4u, 0x1u); W32(sp_-8u, 0x62cb32u); W32(sp_-12u, c->ebp); W32(sp_-16u, c->ecx); W32(sp_-20u, c->esi); W32(sp_-24u, c->edi); c->eax = st_;
      switch (t_) { case 0x62cb3eu: F_0062cb3e(c); return; case 0x64e2b0u: F_0064e2b0(c); return; default: rt_call(c, t_); return; }
    } }
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62cb2b: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x62cb2d: call 0x63b6aa
  esp-=4; W32(esp,0x62cb32u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b6aa(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62cb32: jmp dword ptr [0x725828]
  { uint32_t t=R32((uint32_t)(0x725828u)); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; }
}

void F_0062cb3e(CPU *c) {
  uint32_t ft0=c->ftop; double y6=0.0,y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62cb3e: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62cb3f: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x62cb41: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x62cb44: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62cb45: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x62cb48: fld dword ptr [esi + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xcu))));
  // 0x62cb4b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x62cb4c: fld dword ptr [esi + 8]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x62cb4f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x62cb50: fld dword ptr [esi + 4]
  y3=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x62cb53: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x62cb54: fld dword ptr [esi]
  y4=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x62cb56: fld st(0)
  { double v=y4; y5=(v); }
  // 0x62cb58: fmul st(1)
  { double v=y4; y5=y5*v; }
  // 0x62cb5a: fld st(2)
  { double v=y3; y6=(v); }
  // 0x62cb5c: fmul st(3)
  { double v=y3; y6=y6*v; }
  // 0x62cb5e: faddp st(1)
  y5=y5+y6; (void)0;
  // 0x62cb60: fld st(3)
  { double v=y2; y6=(v); }
  // 0x62cb62: fmul st(4)
  { double v=y2; y6=y6*v; }
  // 0x62cb64: faddp st(1)
  y5=y5+y6; (void)0;
  // 0x62cb66: fld st(4)
  { double v=y1; y6=(v); }
  // 0x62cb68: fmul st(5)
  { double v=y1; y6=y6*v; }
  // 0x62cb6a: faddp st(1)
  y5=y5+y6; (void)0;
  // 0x62cb6c: fstp dword ptr [ebp + 0xc]
  W32((uint32_t)(ebp+0xcu), rt_u32f((float)y5)); (void)0;
  // 0x62cb6f: fstp st(0)
  y4=y4; (void)0;
  // 0x62cb71: fstp st(0)
  y3=y3; (void)0;
  // 0x62cb73: fstp st(0)
  y2=y2; (void)0;
  // 0x62cb75: fstp st(0)
  y1=y1; (void)0;
  // 0x62cb77: fld1 
  y1=(1.0);
  // 0x62cb79: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x62cb7d: fld dword ptr [ebp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xcu))));
  // 0x62cb80: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x62cb83: call 0x62a342
  esp-=4; W32(esp,0x62cb88u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a342(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x62cb88: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x62cb8b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62cb8d: je 0x62cb9e
  if ((fr==0)) goto L_0062cb9e;
  // 0x62cb8f: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x62cb92: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62cb94: je 0x62cbf1
  if ((fa==fb)) goto L_0062cbf1;
L_0062cb96:;
  // 0x62cb96: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x62cb98: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62cb99: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62cb9a: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62cb9b: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62cb9c: jmp 0x62cbf1
  goto L_0062cbf1;
L_0062cb9e:;
  // 0x62cb9e: fld dword ptr [ebp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xcu))));
  // 0x62cba1: fcomp dword ptr [0x69e564]
  { double v=(double)rt_f32(R32((uint32_t)(0x69e564u))); rt_fcom(c, y1, v); (void)0; }
  // 0x62cba7: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x62cba9: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x62cbac: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x62cbaf: jne 0x62cbde
  if ((fr!=0)) goto L_0062cbde;
  // 0x62cbb1: fld dword ptr [ebp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xcu))));
  // 0x62cbb4: fsqrt 
  y1=sqrt(y1);
  // 0x62cbb6: fdivr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=v/y1; }
  // 0x62cbbc: fld st(0)
  { double v=y1; y2=(v); }
  // 0x62cbbe: fmul dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y2=y2*v; }
  // 0x62cbc0: fstp dword ptr [ebp - 0x10]
  W32((uint32_t)(ebp+0xfffffff0u), rt_u32f((float)y2)); (void)0;
  // 0x62cbc3: fld st(0)
  { double v=y1; y2=(v); }
  // 0x62cbc5: fmul dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y2=y2*v; }
  // 0x62cbc8: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y2)); (void)0;
  // 0x62cbcb: fld st(0)
  { double v=y1; y2=(v); }
  // 0x62cbcd: fmul dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y2=y2*v; }
  // 0x62cbd0: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y2)); (void)0;
  // 0x62cbd3: fmul dword ptr [esi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xcu))); y1=y1*v; }
  // 0x62cbd6: lea esi, [ebp - 0x10]
  esi=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x62cbd9: fstp dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)y1)); (void)0;
  // 0x62cbdc: jmp 0x62cb96
  goto L_0062cb96;
L_0062cbde:;
  // 0x62cbde: fldz 
  y1=(0.0);
  // 0x62cbe0: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y1)); (void)0;
  // 0x62cbe2: fldz 
  y1=(0.0);
  // 0x62cbe4: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x62cbe7: fldz 
  y1=(0.0);
  // 0x62cbe9: fstp dword ptr [eax + 8]
  W32((uint32_t)(eax+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x62cbec: fldz 
  y1=(0.0);
  // 0x62cbee: fstp dword ptr [eax + 0xc]
  W32((uint32_t)(eax+0xcu), rt_u32f((float)y1)); (void)0;
L_0062cbf1:;
  // 0x62cbf1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x62cbf2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x62cbf3: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x62cbf4: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0062cbf7(CPU *c) {
  { uint8_t *const mb = g_mem; uint32_t st_ = R32(0x72601cu);
    if (st_ != 0xffffu) { uint32_t sp_ = c->esp, t_ = R32(0x725888u);
      W32(sp_-4u, 0x1u); W32(sp_-8u, 0x62cbfeu); W32(sp_-12u, c->ebp); W32(sp_-16u, c->ecx); W32(sp_-20u, c->esi); W32(sp_-24u, c->edi); c->eax = st_;
      switch (t_) { case 0x62cc0au: F_0062cc0a(c); return; case 0x64e350u: F_0064e350(c); return; default: rt_call(c, t_); return; }
    } }
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62cbf7: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x62cbf9: call 0x63b6aa
  esp-=4; W32(esp,0x62cbfeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b6aa(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62cbfe: jmp dword ptr [0x725888]
  { uint32_t t=R32((uint32_t)(0x725888u)); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; }
}

void F_0062cc0a(CPU *c) {
  uint32_t ft0=c->ftop; double y6=0.0,y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62cc0a: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62cc0b: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x62cc0d: mov edx, dword ptr [ebp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x62cc10: fld dword ptr [edx + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(edx+0xcu))));
  // 0x62cc13: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x62cc16: fld dword ptr [edx + 8]
  y2=((double)rt_f32(R32((uint32_t)(edx+0x8u))));
  // 0x62cc19: fld dword ptr [edx + 4]
  y3=((double)rt_f32(R32((uint32_t)(edx+0x4u))));
  // 0x62cc1c: fld dword ptr [edx]
  y4=((double)rt_f32(R32((uint32_t)(edx))));
  // 0x62cc1e: fld st(0)
  { double v=y4; y5=(v); }
  // 0x62cc20: fmul st(1)
  { double v=y4; y5=y5*v; }
  // 0x62cc22: fld st(2)
  { double v=y3; y6=(v); }
  // 0x62cc24: fmul st(3)
  { double v=y3; y6=y6*v; }
  // 0x62cc26: faddp st(1)
  y5=y5+y6; (void)0;
  // 0x62cc28: fld st(3)
  { double v=y2; y6=(v); }
  // 0x62cc2a: fmul st(4)
  { double v=y2; y6=y6*v; }
  // 0x62cc2c: faddp st(1)
  y5=y5+y6; (void)0;
  // 0x62cc2e: fld st(4)
  { double v=y1; y6=(v); }
  // 0x62cc30: fmul st(5)
  { double v=y1; y6=y6*v; }
  // 0x62cc32: faddp st(1)
  y5=y5+y6; (void)0;
  // 0x62cc34: fstp dword ptr [ebp + 0xc]
  W32((uint32_t)(ebp+0xcu), rt_u32f((float)y5)); (void)0;
  // 0x62cc37: fstp st(0)
  y4=y4; (void)0;
  // 0x62cc39: fstp st(0)
  y3=y3; (void)0;
  // 0x62cc3b: fstp st(0)
  y2=y2; (void)0;
  // 0x62cc3d: fstp st(0)
  y1=y1; (void)0;
  // 0x62cc3f: fld dword ptr [ebp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xcu))));
  // 0x62cc42: fcomp dword ptr [0x69e568]
  { double v=(double)rt_f32(R32((uint32_t)(0x69e568u))); rt_fcom(c, y1, v); (void)0; }
  // 0x62cc48: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x62cc4a: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x62cc4d: jne 0x62cca5
  if ((fr!=0)) goto L_0062cca5;
  // 0x62cc4f: fld dword ptr [edx]
  y1=((double)rt_f32(R32((uint32_t)(edx))));
  // 0x62cc51: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x62cc52: fchs 
  y1=-y1;
  // 0x62cc54: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x62cc55: fstp dword ptr [ecx]
  W32((uint32_t)(ecx), rt_u32f((float)y1)); (void)0;
  // 0x62cc57: fld dword ptr [edx + 4]
  y1=((double)rt_f32(R32((uint32_t)(edx+0x4u))));
  // 0x62cc5a: fchs 
  y1=-y1;
  // 0x62cc5c: fstp dword ptr [ecx + 4]
  W32((uint32_t)(ecx+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x62cc5f: fld dword ptr [edx + 8]
  y1=((double)rt_f32(R32((uint32_t)(edx+0x8u))));
  // 0x62cc62: fchs 
  y1=-y1;
  // 0x62cc64: fstp dword ptr [ecx + 8]
  W32((uint32_t)(ecx+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x62cc67: mov eax, dword ptr [edx + 0xc]
  eax=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x62cc6a: fld1 
  y1=(1.0);
  // 0x62cc6c: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x62cc6f: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x62cc73: fld dword ptr [ebp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xcu))));
  // 0x62cc76: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x62cc79: call 0x62a342
  esp-=4; W32(esp,0x62cc7eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a342(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x62cc7e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x62cc81: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62cc83: jne 0x62ccb8
  if ((fr!=0)) goto L_0062ccb8;
  // 0x62cc85: fld1 
  y1=(1.0);
  // 0x62cc87: fdiv dword ptr [ebp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xcu))); y1=y1/v; }
  // 0x62cc8a: fld st(0)
  { double v=y1; y2=(v); }
  // 0x62cc8c: fmul dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y2=y2*v; }
  // 0x62cc8e: fstp dword ptr [ecx]
  W32((uint32_t)(ecx), rt_u32f((float)y2)); (void)0;
  // 0x62cc90: fld st(0)
  { double v=y1; y2=(v); }
  // 0x62cc92: fmul dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y2=y2*v; }
  // 0x62cc95: fstp dword ptr [ecx + 4]
  W32((uint32_t)(ecx+0x4u), rt_u32f((float)y2)); (void)0;
  // 0x62cc98: fld st(0)
  { double v=y1; y2=(v); }
  // 0x62cc9a: fmul dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y2=y2*v; }
  // 0x62cc9d: fstp dword ptr [ecx + 8]
  W32((uint32_t)(ecx+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x62cca0: fmul dword ptr [ecx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xcu))); y1=y1*v; }
  // 0x62cca3: jmp 0x62ccb5
  goto L_0062ccb5;
L_0062cca5:;
  // 0x62cca5: fldz 
  y1=(0.0);
  // 0x62cca7: fstp dword ptr [ecx]
  W32((uint32_t)(ecx), rt_u32f((float)y1)); (void)0;
  // 0x62cca9: fldz 
  y1=(0.0);
  // 0x62ccab: fstp dword ptr [ecx + 4]
  W32((uint32_t)(ecx+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x62ccae: fldz 
  y1=(0.0);
  // 0x62ccb0: fstp dword ptr [ecx + 8]
  W32((uint32_t)(ecx+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x62ccb3: fldz 
  y1=(0.0);
L_0062ccb5:;
  // 0x62ccb5: fstp dword ptr [ecx + 0xc]
  W32((uint32_t)(ecx+0xcu), rt_u32f((float)y1)); (void)0;
L_0062ccb8:;
  // 0x62ccb8: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x62ccba: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x62ccbb: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0062cccb(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62cccb: jmp dword ptr [0x7258b4]
  { uint32_t t=R32((uint32_t)(0x7258b4u)); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; }
}

void F_0062ccd1(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62ccd1: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62ccd2: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x62ccd4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x62ccd5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62ccd6: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x62ccd9: fld dword ptr [esi + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xcu))));
  // 0x62ccdc: fcomp dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, y1, v); (void)0; }
  // 0x62cce2: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x62cce4: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x62cce7: jp 0x62cd32
  if (pf) goto L_0062cd32;
  // 0x62cce9: fld dword ptr [esi + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xcu))));
  // 0x62ccec: call 0x6631e0
  esp-=4; W32(esp,0x62ccf1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_006631e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x62ccf1: fst dword ptr [ebp + 0xc]
  W32((uint32_t)(ebp+0xcu), rt_u32f((float)y1));
  // 0x62ccf4: fsin 
  y1=sin(y1); c->fsw&=~FSW_C2;
  // 0x62ccf6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x62ccf7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x62ccf8: fstp dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)y1)); (void)0;
  // 0x62ccfb: fldz 
  y1=(0.0);
  // 0x62ccfd: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x62cd01: fld dword ptr [ebp - 4]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x62cd04: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x62cd07: call 0x62a342
  esp-=4; W32(esp,0x62cd0cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a342(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x62cd0c: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x62cd0f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62cd11: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x62cd14: jne 0x62cd35
  if ((fr!=0)) goto L_0062cd35;
  // 0x62cd16: fld dword ptr [ebp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xcu))));
  // 0x62cd19: fdiv dword ptr [ebp - 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))); y1=y1/v; }
  // 0x62cd1c: fld st(0)
  { double v=y1; y2=(v); }
  // 0x62cd1e: fmul dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y2=y2*v; }
  // 0x62cd20: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y2)); (void)0;
  // 0x62cd22: fld st(0)
  { double v=y1; y2=(v); }
  // 0x62cd24: fmul dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y2=y2*v; }
  // 0x62cd27: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)y2)); (void)0;
  // 0x62cd2a: fmul dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y1=y1*v; }
  // 0x62cd2d: fstp dword ptr [eax + 8]
  W32((uint32_t)(eax+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x62cd30: jmp 0x62cd45
  goto L_0062cd45;
L_0062cd32:;
  // 0x62cd32: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
L_0062cd35:;
  // 0x62cd35: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x62cd37: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y1)); (void)0;
  // 0x62cd39: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x62cd3c: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x62cd3f: mov ecx, dword ptr [esi + 8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x62cd42: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
L_0062cd45:;
  // 0x62cd45: fldz 
  y1=(0.0);
  // 0x62cd47: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x62cd48: fstp dword ptr [eax + 0xc]
  W32((uint32_t)(eax+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x62cd4b: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x62cd4c: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0062cd5c(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62cd5c: jmp dword ptr [0x7258b8]
  { uint32_t t=R32((uint32_t)(0x7258b8u)); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; }
}

void F_0062cd62(CPU *c) {
  uint32_t ft0=c->ftop; double y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62cd62: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62cd63: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x62cd65: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x62cd66: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x62cd67: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x62cd6a: fld dword ptr [ecx + 8]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x62cd6d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62cd6e: fld dword ptr [ecx + 4]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x4u))));
  // 0x62cd71: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x62cd74: fld dword ptr [ecx]
  y3=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x62cd76: lea eax, [esi + 0xc]
  eax=(uint32_t)((uint32_t)(esi+0xcu));
  // 0x62cd79: fld st(0)
  { double v=y3; y4=(v); }
  // 0x62cd7b: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
  // 0x62cd7e: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x62cd80: lea eax, [ebp + 0xc]
  eax=(uint32_t)((uint32_t)(ebp+0xcu));
  // 0x62cd83: fld st(2)
  { double v=y2; y5=(v); }
  // 0x62cd85: mov dword ptr [ebp - 8], eax
  W32((uint32_t)(ebp+0xfffffff8u),eax);
  // 0x62cd88: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x62cd8a: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x62cd8c: fld st(3)
  { double v=y1; y5=(v); }
  // 0x62cd8e: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x62cd90: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x62cd92: fsqrt 
  y4=sqrt(y4);
  // 0x62cd94: fstp st(3)
  y1=y4; (void)0;
  // 0x62cd96: fstp st(0)
  y3=y3; (void)0;
  // 0x62cd98: fstp st(0)
  y2=y2; (void)0;
  // 0x62cd9a: fstp dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)y1)); (void)0;
  // 0x62cd9d: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x62cda0: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x62cda3: fld dword ptr [ebp - 4]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x62cda6: fsincos 
  { double v=y1; y1=sin(v); y2=(cos(v)); c->fsw&=~FSW_C2; }
  // 0x62cda8: fstp dword ptr [edx]
  W32((uint32_t)(edx), rt_u32f((float)y2)); (void)0;
  // 0x62cdaa: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y1)); (void)0;
  // 0x62cdac: fldz 
  y1=(0.0);
  // 0x62cdae: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x62cdaf: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x62cdb0: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x62cdb4: fld dword ptr [ebp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xcu))));
  // 0x62cdb7: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x62cdba: call 0x62a342
  esp-=4; W32(esp,0x62cdbfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a342(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x62cdbf: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x62cdc2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62cdc4: je 0x62cddc
  if ((fr==0)) goto L_0062cddc;
  // 0x62cdc6: cmp esi, ecx
  { uint32_t a=esi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62cdc8: je 0x62cdf6
  if ((fa==fb)) goto L_0062cdf6;
  // 0x62cdca: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x62cdcc: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x62cdce: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x62cdd1: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x62cdd4: mov eax, dword ptr [ecx + 8]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x62cdd7: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x62cdda: jmp 0x62cdf6
  goto L_0062cdf6;
L_0062cddc:;
  // 0x62cddc: fld dword ptr [ebp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xcu))));
  // 0x62cddf: fdiv dword ptr [ebp - 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))); y1=y1/v; }
  // 0x62cde2: fld st(0)
  { double v=y1; y2=(v); }
  // 0x62cde4: fmul dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y2=y2*v; }
  // 0x62cde6: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y2)); (void)0;
  // 0x62cde8: fld st(0)
  { double v=y1; y2=(v); }
  // 0x62cdea: fmul dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y2=y2*v; }
  // 0x62cded: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y2)); (void)0;
  // 0x62cdf0: fmul dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y1=y1*v; }
  // 0x62cdf3: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1)); (void)0;
L_0062cdf6:;
  // 0x62cdf6: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x62cdf8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x62cdf9: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x62cdfa: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0062cdfd(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62cdfd: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x62cdff: call 0x63b6aa
  esp-=4; W32(esp,0x62ce04u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0063b6aa(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x62ce04: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x62ce08: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x62ce09: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x62ce0c: push dword ptr [esp + 0x10]
  { uint32_t v=R32((uint32_t)(esp+0x10u)); esp-=4; W32(esp,v); }
  // 0x62ce10: push dword ptr [esp + 0x10]
  { uint32_t v=R32((uint32_t)(esp+0x10u)); esp-=4; W32(esp,v); }
  // 0x62ce14: push dword ptr [esp + 0x10]
  { uint32_t v=R32((uint32_t)(esp+0x10u)); esp-=4; W32(esp,v); }
  // 0x62ce18: call dword ptr [0x725864]
  { uint32_t t=R32((uint32_t)(0x725864u)); esp-=4; W32(esp,0x62ce1eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x62ce1e: ret 0x10
  esp+=20u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0062ce27(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62ce27: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62ce28: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x62ce2a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x62ce2b: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x62ce2e: fld1 
  y1=(1.0);
  // 0x62ce30: fsub dword ptr [ebp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x14u))); y1=y1-v; }
  // 0x62ce33: mov edx, dword ptr [ebp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x62ce36: fld dword ptr [ecx]
  y2=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x62ce38: fmul dword ptr [edx]
  { double v=(double)rt_f32(R32((uint32_t)(edx))); y2=y2*v; }
  // 0x62ce3a: fld dword ptr [edx + 8]
  y3=((double)rt_f32(R32((uint32_t)(edx+0x8u))));
  // 0x62ce3d: fmul dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y3=y3*v; }
  // 0x62ce40: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x62ce42: fld dword ptr [edx + 4]
  y3=((double)rt_f32(R32((uint32_t)(edx+0x4u))));
  // 0x62ce45: fmul dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y3=y3*v; }
  // 0x62ce48: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x62ce4a: fld dword ptr [edx + 0xc]
  y3=((double)rt_f32(R32((uint32_t)(edx+0xcu))));
  // 0x62ce4d: fmul dword ptr [ecx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xcu))); y3=y3*v; }
  // 0x62ce50: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x62ce52: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y2, v);  }
  // 0x62ce58: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x62ce5a: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x62ce5d: jne 0x62ce66
  if ((fr!=0)) goto L_0062ce66;
  // 0x62ce5f: fld1 
  y3=(1.0);
  // 0x62ce61: fstp dword ptr [ebp + 0xc]
  W32((uint32_t)(ebp+0xcu), rt_u32f((float)y3)); (void)0;
  // 0x62ce64: jmp 0x62ce6d
  goto L_0062ce6d;
L_0062ce66:;
  // 0x62ce66: mov dword ptr [ebp + 0xc], 0xbf800000
  W32((uint32_t)(ebp+0xcu),0xbf800000u);
L_0062ce6d:;
  // 0x62ce6d: fld dword ptr [ebp + 0xc]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xcu))));
  // 0x62ce70: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x62ce72: fst dword ptr [ebp + 0x10]
  W32((uint32_t)(ebp+0x10u), rt_u32f((float)y3));
  // 0x62ce75: fstp st(1)
  y2=y3; (void)0;
  // 0x62ce77: fld1 
  y3=(1.0);
  // 0x62ce79: fsub st(1)
  { double v=y2; y3=y3-v; }
  // 0x62ce7b: fcomp dword ptr [0x68f1e8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f1e8u))); rt_fcom(c, y3, v); (void)0; }
  // 0x62ce81: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x62ce83: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x62ce86: jne 0x62cec2
  if ((fr!=0)) goto L_0062cec2;
  // 0x62ce88: fld st(0)
  { double v=y2; y3=(v); }
  // 0x62ce8a: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x62ce8c: fsubr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y3=v-y3; }
  // 0x62ce92: fsqrt 
  y3=sqrt(y3);
  // 0x62ce94: fstp st(1)
  y2=y3; (void)0;
  // 0x62ce96: fld st(0)
  { double v=y2; y3=(v); }
  // 0x62ce98: fld dword ptr [ebp + 0x10]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0x10u))));
  // 0x62ce9b: fpatan 
  y3=atan2(y3,y4); (void)0;
  // 0x62ce9d: fstp dword ptr [ebp + 0x10]
  W32((uint32_t)(ebp+0x10u), rt_u32f((float)y3)); (void)0;
  // 0x62cea0: fld1 
  y3=(1.0);
  // 0x62cea2: fdiv st(1)
  { double v=y2; y3=y3/v; }
  // 0x62cea4: fstp dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)y3)); (void)0;
  // 0x62cea7: fstp st(0)
  y2=y2; (void)0;
  // 0x62cea9: fld dword ptr [ebp + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0x10u))));
  // 0x62ceac: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x62ceae: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x62ceb0: fstp st(1)
  y1=y2; (void)0;
  // 0x62ceb2: fmul dword ptr [ebp - 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))); y1=y1*v; }
  // 0x62ceb5: fld dword ptr [ebp + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0x10u))));
  // 0x62ceb8: fmul dword ptr [ebp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x14u))); y2=y2*v; }
  // 0x62cebb: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x62cebd: fmul dword ptr [ebp - 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))); y2=y2*v; }
  // 0x62cec0: jmp 0x62cec7
  goto L_0062cec7;
L_0062cec2:;
  // 0x62cec2: fstp st(0)
  y2=y2; (void)0;
  // 0x62cec4: fld dword ptr [ebp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0x14u))));
L_0062cec7:;
  // 0x62cec7: fmul dword ptr [ebp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xcu))); y2=y2*v; }
  // 0x62ceca: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x62cecd: fld st(1)
  { double v=y1; y3=(v); }
  // 0x62cecf: fmul dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y3=y3*v; }
  // 0x62ced1: fld st(1)
  { double v=y2; y4=(v); }
  // 0x62ced3: fmul dword ptr [edx]
  { double v=(double)rt_f32(R32((uint32_t)(edx))); y4=y4*v; }
  // 0x62ced5: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x62ced7: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y3)); (void)0;
  // 0x62ced9: fld st(0)
  { double v=y2; y3=(v); }
  // 0x62cedb: fmul dword ptr [edx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x4u))); y3=y3*v; }
  // 0x62cede: fld st(2)
  { double v=y1; y4=(v); }
  // 0x62cee0: fmul dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y4=y4*v; }
  // 0x62cee3: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x62cee5: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)y3)); (void)0;
  // 0x62cee8: fld st(0)
  { double v=y2; y3=(v); }
  // 0x62ceea: fmul dword ptr [edx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x8u))); y3=y3*v; }
  // 0x62ceed: fld st(2)
  { double v=y1; y4=(v); }
  // 0x62ceef: fmul dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y4=y4*v; }
  // 0x62cef2: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x62cef4: fstp dword ptr [eax + 8]
  W32((uint32_t)(eax+0x8u), rt_u32f((float)y3)); (void)0;
  // 0x62cef7: fmul dword ptr [edx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0xcu))); y2=y2*v; }
  // 0x62cefa: fld st(1)
  { double v=y1; y3=(v); }
  // 0x62cefc: fmul dword ptr [ecx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xcu))); y3=y3*v; }
  // 0x62ceff: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x62cf01: fstp dword ptr [eax + 0xc]
  W32((uint32_t)(eax+0xcu), rt_u32f((float)y2)); (void)0;
  // 0x62cf04: fstp st(0)
  y1=y1; (void)0;
  // 0x62cf06: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x62cf07: ret 0x10
  esp+=20u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0062cf0a(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62cf0a: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62cf0b: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x62cf0d: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x62cf0f: call 0x63b6aa
  esp-=4; W32(esp,0x62cf14u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0063b6aa(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x62cf14: fld dword ptr [ebp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x1cu))));
  // 0x62cf17: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x62cf18: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x62cf1b: push dword ptr [ebp + 0x18]
  { uint32_t v=R32((uint32_t)(ebp+0x18u)); esp-=4; W32(esp,v); }
  // 0x62cf1e: push dword ptr [ebp + 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0x14u)); esp-=4; W32(esp,v); }
  // 0x62cf21: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x62cf24: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x62cf27: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x62cf2a: call dword ptr [0x725884]
  { uint32_t t=R32((uint32_t)(0x725884u)); esp-=4; W32(esp,0x62cf30u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x62cf30: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x62cf31: ret 0x18
  esp+=28u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0062cf3a(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62cf3a: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62cf3b: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x62cf3d: sub esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x62cf40: fld dword ptr [ebp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x1cu))));
  // 0x62cf43: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x62cf44: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x62cf47: push dword ptr [ebp + 0x18]
  { uint32_t v=R32((uint32_t)(ebp+0x18u)); esp-=4; W32(esp,v); }
  // 0x62cf4a: lea eax, [ebp - 0x20]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffe0u));
  // 0x62cf4d: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x62cf50: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62cf51: call 0x62ce21
  esp-=4; W32(esp,0x62cf56u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ce21(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x62cf56: fld dword ptr [ebp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x1cu))));
  // 0x62cf59: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x62cf5a: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x62cf5d: push dword ptr [ebp + 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0x14u)); esp-=4; W32(esp,v); }
  // 0x62cf60: lea eax, [ebp - 0x10]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x62cf63: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x62cf66: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62cf67: call 0x62ce21
  esp-=4; W32(esp,0x62cf6cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ce21(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x62cf6c: fld1 
  y1=(1.0);
  // 0x62cf6e: fsub dword ptr [ebp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x1cu))); y1=y1-v; }
  // 0x62cf71: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x62cf72: lea eax, [ebp - 0x10]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x62cf75: fmul dword ptr [ebp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x1cu))); y1=y1*v; }
  // 0x62cf78: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x62cf7a: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x62cf7d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62cf7e: lea eax, [ebp - 0x20]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffe0u));
  // 0x62cf81: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62cf82: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x62cf85: call 0x62ce21
  esp-=4; W32(esp,0x62cf8au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ce21(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x62cf8a: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x62cf8d: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x62cf8e: ret 0x18
  esp+=28u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0062cf91(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62cf91: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62cf92: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x62cf94: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x62cf96: call 0x63b6aa
  esp-=4; W32(esp,0x62cf9bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b6aa(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62cf9b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x62cf9c: jmp dword ptr [0x72588c]
  { uint32_t t=R32((uint32_t)(0x72588cu)); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; }
}

void F_0062cfa8(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62cfa8: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62cfa9: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x62cfab: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x62cfad: call 0x63b6aa
  esp-=4; W32(esp,0x62cfb2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0063b6aa(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x62cfb2: fld dword ptr [ebp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x1cu))));
  // 0x62cfb5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x62cfb6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x62cfb7: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x62cfbb: fld dword ptr [ebp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x18u))));
  // 0x62cfbe: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x62cfc1: push dword ptr [ebp + 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0x14u)); esp-=4; W32(esp,v); }
  // 0x62cfc4: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x62cfc7: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x62cfca: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x62cfcd: call dword ptr [0x725868]
  { uint32_t t=R32((uint32_t)(0x725868u)); esp-=4; W32(esp,0x62cfd3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x62cfd3: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x62cfd4: ret 0x18
  esp+=28u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0062cfdd(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62cfdd: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62cfde: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x62cfe0: sub esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x62cfe3: fld dword ptr [ebp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x18u))));
  // 0x62cfe6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62cfe7: fadd dword ptr [ebp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x1cu))); y1=y1+v; }
  // 0x62cfea: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x62cfeb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x62cfec: fstp dword ptr [ebp + 0x18]
  W32((uint32_t)(ebp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x62cfef: fldz 
  y1=(0.0);
  // 0x62cff1: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x62cff5: fld dword ptr [ebp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x18u))));
  // 0x62cff8: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x62cffb: call 0x62a342
  esp-=4; W32(esp,0x62d000u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a342(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x62d000: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x62d003: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62d005: je 0x62d01a
  if ((fr==0)) goto L_0062d01a;
  // 0x62d007: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x62d00a: cmp dword ptr [ebp + 8], esi
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62d00d: je 0x62d060
  if ((fa==fb)) goto L_0062d060;
  // 0x62d00f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x62d010: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x62d013: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62d014: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62d015: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62d016: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62d017: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x62d018: jmp 0x62d060
  goto L_0062d060;
L_0062d01a:;
  // 0x62d01a: fld dword ptr [ebp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x18u))));
  // 0x62d01d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x62d01e: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x62d021: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x62d024: lea eax, [ebp - 0x20]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffe0u));
  // 0x62d027: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x62d02a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62d02b: call 0x62ce21
  esp-=4; W32(esp,0x62d030u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ce21(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x62d030: fld dword ptr [ebp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x18u))));
  // 0x62d033: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x62d034: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x62d037: push dword ptr [ebp + 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0x14u)); esp-=4; W32(esp,v); }
  // 0x62d03a: lea eax, [ebp - 0x10]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x62d03d: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x62d040: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62d041: call 0x62ce21
  esp-=4; W32(esp,0x62d046u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ce21(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x62d046: fld dword ptr [ebp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x1cu))));
  // 0x62d049: fdiv dword ptr [ebp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x18u))); y1=y1/v; }
  // 0x62d04c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x62d04d: lea eax, [ebp - 0x10]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x62d050: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x62d053: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62d054: lea eax, [ebp - 0x20]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffe0u));
  // 0x62d057: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62d058: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x62d05b: call 0x62ce21
  esp-=4; W32(esp,0x62d060u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ce21(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_0062d060:;
  // 0x62d060: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x62d063: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x62d064: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x62d065: ret 0x18
  esp+=28u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0062d068(CPU *c) {
  { uint8_t *const mb = g_mem; uint32_t st_ = R32(0x72601cu);
    if (st_ != 0xffffu) { uint32_t sp_ = c->esp, t_ = R32(0x72582cu);
      W32(sp_-4u, 0x1u); W32(sp_-8u, 0x62d06fu); W32(sp_-12u, c->ebp); W32(sp_-16u, c->ecx); W32(sp_-20u, c->esi); W32(sp_-24u, c->edi); c->eax = st_;
      switch (t_) { case 0x62d07bu: F_0062d07b(c); return; case 0x64eb00u: F_0064eb00(c); return; case 0x64d110u: F_0064d110(c); return; default: rt_call(c, t_); return; }
    } }
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62d068: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x62d06a: call 0x63b6aa
  esp-=4; W32(esp,0x62d06fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b6aa(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62d06f: jmp dword ptr [0x72582c]
  { uint32_t t=R32((uint32_t)(0x72582cu)); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; }
}

void F_0062d07b(CPU *c) {
  uint32_t ft0=c->ftop; double y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62d07b: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62d07c: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x62d07e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62d07f: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x62d082: fld dword ptr [esi + 8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x62d085: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x62d086: fld dword ptr [esi + 4]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x62d089: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x62d08a: fld dword ptr [esi]
  y3=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x62d08c: fld st(0)
  { double v=y3; y4=(v); }
  // 0x62d08e: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x62d090: fld st(2)
  { double v=y2; y5=(v); }
  // 0x62d092: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x62d094: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x62d096: fld st(3)
  { double v=y1; y5=(v); }
  // 0x62d098: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x62d09a: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x62d09c: fstp dword ptr [ebp + 0xc]
  W32((uint32_t)(ebp+0xcu), rt_u32f((float)y4)); (void)0;
  // 0x62d09f: fstp st(0)
  y3=y3; (void)0;
  // 0x62d0a1: fstp st(0)
  y2=y2; (void)0;
  // 0x62d0a3: fstp st(0)
  y1=y1; (void)0;
  // 0x62d0a5: fld1 
  y1=(1.0);
  // 0x62d0a7: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x62d0ab: fld dword ptr [ebp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xcu))));
  // 0x62d0ae: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x62d0b1: call 0x62a342
  esp-=4; W32(esp,0x62d0b6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a342(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x62d0b6: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x62d0b9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62d0bb: je 0x62d0ce
  if ((fr==0)) goto L_0062d0ce;
  // 0x62d0bd: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x62d0c0: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62d0c2: je 0x62d11a
  if ((fa==fb)) goto L_0062d11a;
  // 0x62d0c4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x62d0c5: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x62d0c7: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62d0c8: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62d0c9: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62d0ca: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62d0cb: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x62d0cc: jmp 0x62d11a
  goto L_0062d11a;
L_0062d0ce:;
  // 0x62d0ce: fld dword ptr [ebp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xcu))));
  // 0x62d0d1: fcomp dword ptr [0x69e564]
  { double v=(double)rt_f32(R32((uint32_t)(0x69e564u))); rt_fcom(c, y1, v); (void)0; }
  // 0x62d0d7: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x62d0d9: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x62d0dc: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x62d0df: jne 0x62d107
  if ((fr!=0)) goto L_0062d107;
  // 0x62d0e1: fld dword ptr [ebp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xcu))));
  // 0x62d0e4: fsqrt 
  y1=sqrt(y1);
  // 0x62d0e6: fdivr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=v/y1; }
  // 0x62d0ec: fld st(0)
  { double v=y1; y2=(v); }
  // 0x62d0ee: fmul dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y2=y2*v; }
  // 0x62d0f0: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y2)); (void)0;
  // 0x62d0f2: fld st(0)
  { double v=y1; y2=(v); }
  // 0x62d0f4: fmul dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y2=y2*v; }
  // 0x62d0f7: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)y2)); (void)0;
  // 0x62d0fa: fld st(0)
  { double v=y1; y2=(v); }
  // 0x62d0fc: fmul dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y2=y2*v; }
  // 0x62d0ff: fstp dword ptr [eax + 8]
  W32((uint32_t)(eax+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x62d102: fmul dword ptr [esi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xcu))); y1=y1*v; }
  // 0x62d105: jmp 0x62d117
  goto L_0062d117;
L_0062d107:;
  // 0x62d107: fldz 
  y1=(0.0);
  // 0x62d109: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y1)); (void)0;
  // 0x62d10b: fldz 
  y1=(0.0);
  // 0x62d10d: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x62d110: fldz 
  y1=(0.0);
  // 0x62d112: fstp dword ptr [eax + 8]
  W32((uint32_t)(eax+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x62d115: fldz 
  y1=(0.0);
L_0062d117:;
  // 0x62d117: fstp dword ptr [eax + 0xc]
  W32((uint32_t)(eax+0xcu), rt_u32f((float)y1)); (void)0;
L_0062d11a:;
  // 0x62d11a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x62d11b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x62d11c: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0062d11f(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62d11f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x62d121: call 0x63b6aa
  esp-=4; W32(esp,0x62d126u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b6aa(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62d126: jmp dword ptr [0x725830]
  { uint32_t t=R32((uint32_t)(0x725830u)); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; }
}

void F_0062d132(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62d132: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62d133: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x62d135: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x62d138: fld dword ptr [ecx]
  y1=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x62d13a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62d13b: mov esi, dword ptr [ebp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x62d13e: fmul dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1*v; }
  // 0x62d140: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x62d141: fld dword ptr [ecx + 4]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x4u))));
  // 0x62d144: mov edi, dword ptr [ebp + 0x14]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x62d147: fmul dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y2=y2*v; }
  // 0x62d14a: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62d14c: fld dword ptr [esi + 8]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x62d14f: fmul dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y2=y2*v; }
  // 0x62d152: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62d154: fld dword ptr [ecx]
  y2=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x62d156: fmul dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y2=y2*v; }
  // 0x62d158: fld dword ptr [edi + 8]
  y3=((double)rt_f32(R32((uint32_t)(edi+0x8u))));
  // 0x62d15b: fmul dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y3=y3*v; }
  // 0x62d15e: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x62d160: fld dword ptr [ecx + 4]
  y3=((double)rt_f32(R32((uint32_t)(ecx+0x4u))));
  // 0x62d163: fmul dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y3=y3*v; }
  // 0x62d166: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x62d168: fsubr st(1)
  { double v=y1; y2=v-y2; }
  // 0x62d16a: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y2, v);  }
  // 0x62d170: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x62d172: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x62d175: jp 0x62d17d
  if (pf) goto L_0062d17d;
  // 0x62d177: fstp st(0)
  y2=y2; (void)0;
  // 0x62d179: fstp st(0)
  y1=y1; (void)0;
  // 0x62d17b: jmp 0x62d19e
  goto L_0062d19e;
L_0062d17d:;
  // 0x62d17d: fld st(1)
  { double v=y1; y3=(v); }
  // 0x62d17f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x62d180: fadd dword ptr [ecx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xcu))); y3=y3+v; }
  // 0x62d183: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x62d184: fdiv st(1)
  { double v=y2; y3=y3/v; }
  // 0x62d186: fstp dword ptr [ebp + 0xc]
  W32((uint32_t)(ebp+0xcu), rt_u32f((float)y3)); (void)0;
  // 0x62d189: fstp st(0)
  y2=y2; (void)0;
  // 0x62d18b: fstp st(0)
  y1=y1; (void)0;
  // 0x62d18d: fld dword ptr [ebp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xcu))));
  // 0x62d190: fstp qword ptr [esp]
  W64((uint32_t)(esp), rt_u64f(y1)); (void)0;
  // 0x62d193: call 0x666033
  esp-=4; W32(esp,0x62d198u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00666033(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x62d198: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62d19a: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x62d19b: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x62d19c: jne 0x62d1a2
  if ((fr!=0)) goto L_0062d1a2;
L_0062d19e:;
  // 0x62d19e: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x62d1a0: jmp 0x62d1ce
  goto L_0062d1ce;
L_0062d1a2:;
  // 0x62d1a2: fld dword ptr [edi]
  y1=((double)rt_f32(R32((uint32_t)(edi))));
  // 0x62d1a4: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x62d1a7: fsub dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1-v; }
  // 0x62d1a9: fmul dword ptr [ebp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xcu))); y1=y1*v; }
  // 0x62d1ac: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1+v; }
  // 0x62d1ae: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y1)); (void)0;
  // 0x62d1b0: fld dword ptr [edi + 4]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x4u))));
  // 0x62d1b3: fsub dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y1=y1-v; }
  // 0x62d1b6: fmul dword ptr [ebp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xcu))); y1=y1*v; }
  // 0x62d1b9: fadd dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y1=y1+v; }
  // 0x62d1bc: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x62d1bf: fld dword ptr [edi + 8]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x8u))));
  // 0x62d1c2: fsub dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y1=y1-v; }
  // 0x62d1c5: fmul dword ptr [ebp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xcu))); y1=y1*v; }
  // 0x62d1c8: fadd dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y1=y1+v; }
  // 0x62d1cb: fstp dword ptr [eax + 8]
  W32((uint32_t)(eax+0x8u), rt_u32f((float)y1)); (void)0;
L_0062d1ce:;
  // 0x62d1ce: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x62d1cf: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x62d1d0: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x62d1d1: ret 0x10
  esp+=20u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0062d1d4(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62d1d4: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x62d1d6: call 0x63b6aa
  esp-=4; W32(esp,0x62d1dbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b6aa(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62d1db: jmp dword ptr [0x725808]
  { uint32_t t=R32((uint32_t)(0x725808u)); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; }
}

void F_0062d1e7(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62d1e7: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x62d1eb: fld dword ptr [ecx]
  y1=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x62d1ed: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x62d1f1: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y1)); (void)0;
  // 0x62d1f3: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x62d1f6: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x62d1f9: mov edx, dword ptr [ecx + 8]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x62d1fc: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x62d1ff: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x62d203: fld dword ptr [edx + 4]
  y1=((double)rt_f32(R32((uint32_t)(edx+0x4u))));
  // 0x62d206: fmul dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y1=y1*v; }
  // 0x62d209: fld dword ptr [edx + 8]
  y2=((double)rt_f32(R32((uint32_t)(edx+0x8u))));
  // 0x62d20c: fmul dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y2=y2*v; }
  // 0x62d20f: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62d211: fld dword ptr [edx]
  y2=((double)rt_f32(R32((uint32_t)(edx))));
  // 0x62d213: fmul dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y2=y2*v; }
  // 0x62d215: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62d217: fchs 
  y1=-y1;
  // 0x62d219: fstp dword ptr [eax + 0xc]
  W32((uint32_t)(eax+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x62d21c: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0062d21f(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62d21f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x62d221: call 0x63b6aa
  esp-=4; W32(esp,0x62d226u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b6aa(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62d226: jmp dword ptr [0x72580c]
  { uint32_t t=R32((uint32_t)(0x72580cu)); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; }
}

void F_0062d232(CPU *c) {
  uint32_t ft0=c->ftop; double y6=0.0,y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62d232: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62d233: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x62d235: sub esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x62d238: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x62d23b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x62d23c: mov ebx, dword ptr [ebp + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x62d23f: fld dword ptr [ebx]
  y1=((double)rt_f32(R32((uint32_t)(ebx))));
  // 0x62d241: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62d242: fsub dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y1=y1-v; }
  // 0x62d244: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x62d245: fld dword ptr [ebx + 4]
  y2=((double)rt_f32(R32((uint32_t)(ebx+0x4u))));
  // 0x62d248: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x62d24b: fsub dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); y2=y2-v; }
  // 0x62d24e: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x62d251: fld dword ptr [ebx + 8]
  y3=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x62d254: lea esi, [ebp - 0x18]
  esi=(uint32_t)((uint32_t)(ebp+0xffffffe8u));
  // 0x62d257: fsub dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y3=y3-v; }
  // 0x62d25a: mov eax, dword ptr [ebp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x62d25d: fld dword ptr [ebx]
  y4=((double)rt_f32(R32((uint32_t)(ebx))));
  // 0x62d25f: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x62d262: fsub dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y4=y4-v; }
  // 0x62d264: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y4)); (void)0;
  // 0x62d267: fld dword ptr [ebx + 4]
  y4=((double)rt_f32(R32((uint32_t)(ebx+0x4u))));
  // 0x62d26a: fsub dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); y4=y4-v; }
  // 0x62d26d: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y4)); (void)0;
  // 0x62d270: fld dword ptr [ebx + 8]
  y4=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x62d273: fsub dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y4=y4-v; }
  // 0x62d276: fld st(0)
  { double v=y4; y5=(v); }
  // 0x62d278: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x62d27a: fld dword ptr [ebp - 8]
  y6=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x62d27d: fmul st(3)
  { double v=y3; y6=y6*v; }
  // 0x62d27f: fsubp st(1)
  y5=y5-y6; (void)0;
  // 0x62d281: fstp dword ptr [ebp - 0x18]
  W32((uint32_t)(ebp+0xffffffe8u), rt_u32f((float)y5)); (void)0;
  // 0x62d284: fld st(1)
  { double v=y3; y5=(v); }
  // 0x62d286: fmul dword ptr [ebp - 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))); y5=y5*v; }
  // 0x62d289: fld st(1)
  { double v=y4; y6=(v); }
  // 0x62d28b: fmul st(5)
  { double v=y1; y6=y6*v; }
  // 0x62d28d: fsubp st(1)
  y5=y5-y6; (void)0;
  // 0x62d28f: fstp dword ptr [ebp - 0x14]
  W32((uint32_t)(ebp+0xffffffecu), rt_u32f((float)y5)); (void)0;
  // 0x62d292: fstp st(0)
  y4=y4; (void)0;
  // 0x62d294: fstp st(0)
  y3=y3; (void)0;
  // 0x62d296: fld dword ptr [ebp - 8]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x62d299: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x62d29b: fld dword ptr [ebp - 0xc]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x62d29e: fmul st(2)
  { double v=y2; y4=y4*v; }
  // 0x62d2a0: fsubp st(1)
  y3=y3-y4; (void)0;
  // 0x62d2a2: fstp dword ptr [ebp - 0x10]
  W32((uint32_t)(ebp+0xfffffff0u), rt_u32f((float)y3)); (void)0;
  // 0x62d2a5: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62d2a6: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62d2a7: fstp st(0)
  y2=y2; (void)0;
  // 0x62d2a9: fstp st(0)
  y1=y1; (void)0;
  // 0x62d2ab: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62d2ac: call 0x62a5f0
  esp-=4; W32(esp,0x62d2b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x62d2b1: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x62d2b4: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x62d2b5: fld dword ptr [eax + 8]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x62d2b8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x62d2b9: fmul dword ptr [ebx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x8u))); y1=y1*v; }
  // 0x62d2bc: fld dword ptr [eax + 4]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x62d2bf: fmul dword ptr [ebx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x4u))); y2=y2*v; }
  // 0x62d2c2: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62d2c4: fld dword ptr [eax]
  y2=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x62d2c6: fmul dword ptr [ebx]
  { double v=(double)rt_f32(R32((uint32_t)(ebx))); y2=y2*v; }
  // 0x62d2c8: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x62d2c9: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62d2cb: fchs 
  y1=-y1;
  // 0x62d2cd: fstp dword ptr [eax + 0xc]
  W32((uint32_t)(eax+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x62d2d0: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x62d2d1: ret 0x10
  esp+=20u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0062d2d4(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62d2d4: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x62d2d6: call 0x63b6aa
  esp-=4; W32(esp,0x62d2dbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b6aa(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62d2db: jmp dword ptr [0x725860]
  { uint32_t t=R32((uint32_t)(0x725860u)); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; }
}

void F_0062d2e7(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62d2e7: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62d2e8: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x62d2ea: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x62d2ed: mov ecx, dword ptr [ebp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x62d2f0: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x62d2f3: fld dword ptr [ecx + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x20u))));
  // 0x62d2f6: fmul dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y1=y1*v; }
  // 0x62d2f9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62d2fa: fld dword ptr [ecx + 0x30]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x30u))));
  // 0x62d2fd: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x62d2fe: fmul dword ptr [eax + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xcu))); y2=y2*v; }
  // 0x62d301: lea esi, [ebp - 0x10]
  esi=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x62d304: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62d306: fld dword ptr [ecx + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x10u))));
  // 0x62d309: fmul dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); y2=y2*v; }
  // 0x62d30c: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62d30e: fld dword ptr [eax]
  y2=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x62d310: fmul dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y2=y2*v; }
  // 0x62d312: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62d314: fstp dword ptr [ebp - 0x10]
  W32((uint32_t)(ebp+0xfffffff0u), rt_u32f((float)y1)); (void)0;
  // 0x62d317: fld dword ptr [ecx + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x24u))));
  // 0x62d31a: fmul dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y1=y1*v; }
  // 0x62d31d: fld dword ptr [ecx + 4]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x4u))));
  // 0x62d320: fmul dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y2=y2*v; }
  // 0x62d322: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62d324: fld dword ptr [ecx + 0x34]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x34u))));
  // 0x62d327: fmul dword ptr [eax + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xcu))); y2=y2*v; }
  // 0x62d32a: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62d32c: fld dword ptr [ecx + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x14u))));
  // 0x62d32f: fmul dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); y2=y2*v; }
  // 0x62d332: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62d334: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y1)); (void)0;
  // 0x62d337: fld dword ptr [ecx + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x28u))));
  // 0x62d33a: fmul dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y1=y1*v; }
  // 0x62d33d: fld dword ptr [ecx + 8]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x62d340: fmul dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y2=y2*v; }
  // 0x62d342: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62d344: fld dword ptr [ecx + 0x38]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x38u))));
  // 0x62d347: fmul dword ptr [eax + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xcu))); y2=y2*v; }
  // 0x62d34a: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62d34c: fld dword ptr [ecx + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x18u))));
  // 0x62d34f: fmul dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); y2=y2*v; }
  // 0x62d352: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62d354: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y1)); (void)0;
  // 0x62d357: fld dword ptr [ecx + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x2cu))));
  // 0x62d35a: fmul dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y1=y1*v; }
  // 0x62d35d: fld dword ptr [ecx + 0xc]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0xcu))));
  // 0x62d360: fmul dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y2=y2*v; }
  // 0x62d362: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62d364: fld dword ptr [ecx + 0x3c]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x3cu))));
  // 0x62d367: fmul dword ptr [eax + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xcu))); y2=y2*v; }
  // 0x62d36a: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62d36c: fld dword ptr [ecx + 0x1c]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x1cu))));
  // 0x62d36f: fmul dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); y2=y2*v; }
  // 0x62d372: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x62d375: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x62d377: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62d379: fstp dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)y1)); (void)0;
  // 0x62d37c: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62d37d: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62d37e: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62d37f: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62d380: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x62d381: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x62d382: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x62d383: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0062d386(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62d386: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62d387: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x62d389: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x62d38c: fld dword ptr [ecx]
  y1=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x62d38e: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x62d391: fmul dword ptr [0x69e554]
  { double v=(double)rt_f32(R32((uint32_t)(0x69e554u))); y1=y1*v; }
  // 0x62d397: fld dword ptr [ecx + 8]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x62d39a: fmul dword ptr [0x69e55c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69e55cu))); y2=y2*v; }
  // 0x62d3a0: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62d3a2: fld dword ptr [ecx + 4]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x4u))));
  // 0x62d3a5: fmul dword ptr [0x69e558]
  { double v=(double)rt_f32(R32((uint32_t)(0x69e558u))); y2=y2*v; }
  // 0x62d3ab: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62d3ad: fld dword ptr [ecx]
  y2=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x62d3af: fsub st(1)
  { double v=y1; y2=y2-v; }
  // 0x62d3b1: fmul dword ptr [ebp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x10u))); y2=y2*v; }
  // 0x62d3b4: fadd st(1)
  { double v=y1; y2=y2+v; }
  // 0x62d3b6: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y2)); (void)0;
  // 0x62d3b8: fld dword ptr [ecx + 4]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x4u))));
  // 0x62d3bb: fsub st(1)
  { double v=y1; y2=y2-v; }
  // 0x62d3bd: fmul dword ptr [ebp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x10u))); y2=y2*v; }
  // 0x62d3c0: fadd st(1)
  { double v=y1; y2=y2+v; }
  // 0x62d3c2: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)y2)); (void)0;
  // 0x62d3c5: fld dword ptr [ecx + 8]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x62d3c8: fsub st(1)
  { double v=y1; y2=y2-v; }
  // 0x62d3ca: fmul dword ptr [ebp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x10u))); y2=y2*v; }
  // 0x62d3cd: fadd st(1)
  { double v=y1; y2=y2+v; }
  // 0x62d3cf: fstp dword ptr [eax + 8]
  W32((uint32_t)(eax+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x62d3d2: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x62d3d5: mov dword ptr [eax + 0xc], ecx
  W32((uint32_t)(eax+0xcu),ecx);
  // 0x62d3d8: fstp st(0)
  y1=y1; (void)0;
  // 0x62d3da: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x62d3db: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0062d3de(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62d3de: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62d3df: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x62d3e1: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x62d3e4: fld dword ptr [0x68a8f0]
  y1=((double)rt_f32(R32((uint32_t)(0x68a8f0u))));
  // 0x62d3ea: fld dword ptr [ecx]
  y2=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x62d3ec: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x62d3ef: fsub st(1)
  { double v=y1; y2=y2-v; }
  // 0x62d3f1: fmul dword ptr [ebp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x10u))); y2=y2*v; }
  // 0x62d3f4: fadd st(1)
  { double v=y1; y2=y2+v; }
  // 0x62d3f6: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y2)); (void)0;
  // 0x62d3f8: fld dword ptr [ecx + 4]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x4u))));
  // 0x62d3fb: fsub st(1)
  { double v=y1; y2=y2-v; }
  // 0x62d3fd: fmul dword ptr [ebp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x10u))); y2=y2*v; }
  // 0x62d400: fadd st(1)
  { double v=y1; y2=y2+v; }
  // 0x62d402: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)y2)); (void)0;
  // 0x62d405: fld dword ptr [ecx + 8]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x62d408: fsub st(1)
  { double v=y1; y2=y2-v; }
  // 0x62d40a: fmul dword ptr [ebp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x10u))); y2=y2*v; }
  // 0x62d40d: fadd st(1)
  { double v=y1; y2=y2+v; }
  // 0x62d40f: fstp dword ptr [eax + 8]
  W32((uint32_t)(eax+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x62d412: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x62d415: mov dword ptr [eax + 0xc], ecx
  W32((uint32_t)(eax+0xcu),ecx);
  // 0x62d418: fstp st(0)
  y1=y1; (void)0;
  // 0x62d41a: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x62d41b: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0062d427(CPU *c) {
  uint32_t ft0=c->ftop; double y6=0.0,y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62d427: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62d428: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x62d42a: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x62d42d: fld dword ptr [ebp + 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x8u))));
  // 0x62d430: fcomp dword ptr [0x69e564]
  { double v=(double)rt_f32(R32((uint32_t)(0x69e564u))); rt_fcom(c, y1, v); (void)0; }
  // 0x62d436: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x62d438: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x62d43b: jp 0x62d448
  if (pf) goto L_0062d448;
  // 0x62d43d: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x62d443: jmp 0x62d4f1
  goto L_0062d4f1;
L_0062d448:;
  // 0x62d448: fld dword ptr [ebp + 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x8u))));
  // 0x62d44b: fmul dword ptr [ebp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x8u))); y1=y1*v; }
  // 0x62d44e: fld dword ptr [ebp + 0xc]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xcu))));
  // 0x62d451: fmul dword ptr [ebp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xcu))); y2=y2*v; }
  // 0x62d454: fsub dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y2=y2-v; }
  // 0x62d45a: fadd st(1)
  { double v=y1; y2=y2+v; }
  // 0x62d45c: fabs 
  y2=fabs(y2);
  // 0x62d45e: fst dword ptr [ebp + 0xc]
  W32((uint32_t)(ebp+0xcu), rt_u32f((float)y2));
  // 0x62d461: fsqrt 
  y2=sqrt(y2);
  // 0x62d463: fld dword ptr [0x69004c]
  y3=((double)rt_f32(R32((uint32_t)(0x69004cu))));
  // 0x62d469: fld st(1)
  { double v=y2; y4=(v); }
  // 0x62d46b: fmul dword ptr [ebp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x8u))); y4=y4*v; }
  // 0x62d46e: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x62d470: fld dword ptr [ebp + 0xc]
  y5=((double)rt_f32(R32((uint32_t)(ebp+0xcu))));
  // 0x62d473: fsub st(1)
  { double v=y4; y5=y5-v; }
  // 0x62d475: fadd st(4)
  { double v=y1; y5=y5+v; }
  // 0x62d477: fld st(1)
  { double v=y4; y6=(v); }
  // 0x62d479: fadd dword ptr [ebp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xcu))); y6=y6+v; }
  // 0x62d47c: fadd st(5)
  { double v=y1; y6=y6+v; }
  // 0x62d47e: fdivp st(1)
  y5=y5/y6; (void)0;
  // 0x62d480: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y5)); (void)0;
  // 0x62d483: fstp st(0)
  y4=y4; (void)0;
  // 0x62d485: fld1 
  y4=(1.0);
  // 0x62d487: fsub st(3)
  { double v=y1; y4=y4-v; }
  // 0x62d489: fst dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)y4));
  // 0x62d48c: fst dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y4));
  // 0x62d48f: fdiv dword ptr [ebp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x8u))); y4=y4/v; }
  // 0x62d492: fmul st(2)
  { double v=y2; y4=y4*v; }
  // 0x62d494: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x62d496: fstp dword ptr [ebp + 8]
  W32((uint32_t)(ebp+0x8u), rt_u32f((float)y4)); (void)0;
  // 0x62d499: fstp st(0)
  y3=y3; (void)0;
  // 0x62d49b: fstp st(0)
  y2=y2; (void)0;
  // 0x62d49d: fld1 
  y2=(1.0);
  // 0x62d49f: fdivrp st(1)
  y1=y2/y1; (void)0;
  // 0x62d4a1: fld dword ptr [ebp - 4]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x62d4a4: fmul dword ptr [ebp - 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))); y2=y2*v; }
  // 0x62d4a7: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x62d4a9: fld dword ptr [ebp + 0xc]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xcu))));
  // 0x62d4ac: fsub dword ptr [ebp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x8u))); y3=y3-v; }
  // 0x62d4af: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x62d4b1: fmul dword ptr [ebp - 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))); y2=y2*v; }
  // 0x62d4b4: fld dword ptr [ebp - 8]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x62d4b7: fmul dword ptr [ebp - 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))); y3=y3*v; }
  // 0x62d4ba: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x62d4bc: fadd dword ptr [ebp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x8u))); y3=y3+v; }
  // 0x62d4bf: fadd dword ptr [ebp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xcu))); y3=y3+v; }
  // 0x62d4c2: fdivp st(1)
  y2=y2/y3; (void)0;
  // 0x62d4c4: fadd dword ptr [ebp - 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))); y2=y2+v; }
  // 0x62d4c7: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y2=y2*v; }
  // 0x62d4cd: fstp st(1)
  y1=y2; (void)0;
  // 0x62d4cf: fcom dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, y1, v);  }
  // 0x62d4d5: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x62d4d7: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x62d4da: jne 0x62d4e0
  if ((fr!=0)) goto L_0062d4e0;
  // 0x62d4dc: fstp st(0)
  y1=y1; (void)0;
  // 0x62d4de: fld1 
  y1=(1.0);
L_0062d4e0:;
  // 0x62d4e0: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x62d4e6: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x62d4e8: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x62d4eb: jp 0x62d4f1
  if (pf) goto L_0062d4f1;
  // 0x62d4ed: fstp st(0)
  y1=y1; (void)0;
  // 0x62d4ef: fldz 
  y1=(0.0);
L_0062d4f1:;
  // 0x62d4f1: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x62d4f2: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_0062d4f5(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62d4f5: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62d4f6: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x62d4f8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x62d4f9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x62d4fa: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x62d4fd: fld dword ptr [ecx + 4]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x4u))));
  // 0x62d500: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x62d501: fld dword ptr [ecx]
  y2=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x62d503: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x62d504: fld st(0)
  { double v=y2; y3=(v); }
  // 0x62d506: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x62d508: fld st(2)
  { double v=y1; y4=(v); }
  // 0x62d50a: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x62d50c: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x62d50e: fstp dword ptr [ebp + 0xc]
  W32((uint32_t)(ebp+0xcu), rt_u32f((float)y3)); (void)0;
  // 0x62d511: fstp st(0)
  y2=y2; (void)0;
  // 0x62d513: fstp st(0)
  y1=y1; (void)0;
  // 0x62d515: fld1 
  y1=(1.0);
  // 0x62d517: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x62d51b: fld dword ptr [ebp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xcu))));
  // 0x62d51e: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x62d521: call 0x62a342
  esp-=4; W32(esp,0x62d526u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a342(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x62d526: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x62d529: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62d52b: je 0x62d540
  if ((fr==0)) goto L_0062d540;
  // 0x62d52d: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x62d530: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62d532: je 0x62d57e
  if ((fa==fb)) goto L_0062d57e;
  // 0x62d534: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x62d536: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x62d538: mov ecx, dword ptr [ecx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
L_0062d53b:;
  // 0x62d53b: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x62d53e: jmp 0x62d57e
  goto L_0062d57e;
L_0062d540:;
  // 0x62d540: fld dword ptr [ebp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xcu))));
  // 0x62d543: fcomp dword ptr [0x69e564]
  { double v=(double)rt_f32(R32((uint32_t)(0x69e564u))); rt_fcom(c, y1, v); (void)0; }
  // 0x62d549: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x62d54b: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x62d54e: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x62d551: jne 0x62d575
  if ((fr!=0)) goto L_0062d575;
  // 0x62d553: fld dword ptr [ebp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xcu))));
  // 0x62d556: fsqrt 
  y1=sqrt(y1);
  // 0x62d558: fdivr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=v/y1; }
  // 0x62d55e: fld st(0)
  { double v=y1; y2=(v); }
  // 0x62d560: fmul dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y2=y2*v; }
  // 0x62d562: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y2)); (void)0;
  // 0x62d565: fmul dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y1=y1*v; }
  // 0x62d568: mov ecx, dword ptr [ebp - 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x62d56b: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x62d56d: fstp dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)y1)); (void)0;
  // 0x62d570: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x62d573: jmp 0x62d53b
  goto L_0062d53b;
L_0062d575:;
  // 0x62d575: fldz 
  y1=(0.0);
  // 0x62d577: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y1)); (void)0;
  // 0x62d579: fldz 
  y1=(0.0);
  // 0x62d57b: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)y1)); (void)0;
L_0062d57e:;
  // 0x62d57e: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x62d57f: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0062d582(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62d582: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62d583: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x62d585: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x62d588: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x62d58b: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x62d58e: fld dword ptr [eax + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x10u))));
  // 0x62d591: fmul dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y1=y1*v; }
  // 0x62d594: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62d595: fld dword ptr [ecx]
  y2=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x62d597: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x62d598: fmul dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y2=y2*v; }
  // 0x62d59a: lea esi, [ebp - 0x10]
  esi=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x62d59d: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62d59f: fadd dword ptr [eax + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x30u))); y1=y1+v; }
  // 0x62d5a2: fstp dword ptr [ebp - 0x10]
  W32((uint32_t)(ebp+0xfffffff0u), rt_u32f((float)y1)); (void)0;
  // 0x62d5a5: fld dword ptr [eax + 4]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x62d5a8: fmul dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y1=y1*v; }
  // 0x62d5aa: fld dword ptr [eax + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x14u))));
  // 0x62d5ad: fmul dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y2=y2*v; }
  // 0x62d5b0: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62d5b2: fadd dword ptr [eax + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x34u))); y1=y1+v; }
  // 0x62d5b5: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y1)); (void)0;
  // 0x62d5b8: fld dword ptr [eax + 8]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x62d5bb: fmul dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y1=y1*v; }
  // 0x62d5bd: fld dword ptr [eax + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x18u))));
  // 0x62d5c0: fmul dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y2=y2*v; }
  // 0x62d5c3: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62d5c5: fadd dword ptr [eax + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x38u))); y1=y1+v; }
  // 0x62d5c8: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y1)); (void)0;
  // 0x62d5cb: fld dword ptr [eax + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(eax+0xcu))));
  // 0x62d5ce: fmul dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y1=y1*v; }
  // 0x62d5d0: fld dword ptr [eax + 0x1c]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x1cu))));
  // 0x62d5d3: fmul dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y2=y2*v; }
  // 0x62d5d6: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62d5d8: fadd dword ptr [eax + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x3cu))); y1=y1+v; }
  // 0x62d5db: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x62d5de: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x62d5e0: fstp dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)y1)); (void)0;
  // 0x62d5e3: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62d5e4: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62d5e5: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62d5e6: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62d5e7: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x62d5e8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x62d5e9: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x62d5ea: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0062d5ed(CPU *c) {
  uint32_t ft0=c->ftop; double y6=0.0,y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62d5ed: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62d5ee: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x62d5f0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x62d5f1: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x62d5f4: mov edx, dword ptr [ebp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x62d5f7: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x62d5fa: fld dword ptr [eax]
  y1=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x62d5fc: fmul dword ptr [edx]
  { double v=(double)rt_f32(R32((uint32_t)(edx))); y1=y1*v; }
  // 0x62d5fe: fld dword ptr [eax]
  y2=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x62d600: fmul dword ptr [edx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x4u))); y2=y2*v; }
  // 0x62d603: fld dword ptr [eax]
  y3=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x62d605: fmul dword ptr [edx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0xcu))); y3=y3*v; }
  // 0x62d608: fxch st(2)
  { double v=y3; y3=y1; y1=v; }
  // 0x62d60a: fld dword ptr [eax + 4]
  y4=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x62d60d: fmul dword ptr [edx + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x10u))); y4=y4*v; }
  // 0x62d610: fld dword ptr [eax + 4]
  y5=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x62d613: fmul dword ptr [edx + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x14u))); y5=y5*v; }
  // 0x62d616: fld dword ptr [eax + 4]
  y6=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x62d619: fmul dword ptr [edx + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x1cu))); y6=y6*v; }
  // 0x62d61c: fxch st(2)
  { double v=y6; y6=y4; y4=v; }
  // 0x62d61e: faddp st(3)
  y3=y3+y6; (void)0;
  // 0x62d620: faddp st(3)
  y2=y2+y5; (void)0;
  // 0x62d622: faddp st(3)
  y1=y1+y4; (void)0;
  // 0x62d624: fld dword ptr [edx + 0x30]
  y4=((double)rt_f32(R32((uint32_t)(edx+0x30u))));
  // 0x62d627: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x62d629: fld dword ptr [edx + 0x34]
  y4=((double)rt_f32(R32((uint32_t)(edx+0x34u))));
  // 0x62d62c: faddp st(2)
  y2=y2+y4; (void)0;
  // 0x62d62e: fld dword ptr [edx + 0x3c]
  y4=((double)rt_f32(R32((uint32_t)(edx+0x3cu))));
  // 0x62d631: faddp st(3)
  y1=y1+y4; (void)0;
  // 0x62d633: fstp dword ptr [ecx]
  W32((uint32_t)(ecx), rt_u32f((float)y3)); (void)0;
  // 0x62d635: fstp dword ptr [ecx + 4]
  W32((uint32_t)(ecx+0x4u), rt_u32f((float)y2)); (void)0;
  // 0x62d638: fstp dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)y1)); (void)0;
  // 0x62d63b: fld1 
  y1=(1.0);
  // 0x62d63d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x62d63e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x62d63f: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x62d643: fld dword ptr [ebp - 4]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x62d646: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x62d649: call 0x62a342
  esp-=4; W32(esp,0x62d64eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a342(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x62d64e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x62d651: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62d653: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x62d656: jne 0x62d669
  if ((fr!=0)) goto L_0062d669;
  // 0x62d658: fld1 
  y1=(1.0);
  // 0x62d65a: fdiv dword ptr [ebp - 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))); y1=y1/v; }
  // 0x62d65d: fld st(0)
  { double v=y1; y2=(v); }
  // 0x62d65f: fmul dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y2=y2*v; }
  // 0x62d661: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y2)); (void)0;
  // 0x62d663: fmul dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); y1=y1*v; }
  // 0x62d666: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)y1)); (void)0;
L_0062d669:;
  // 0x62d669: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x62d66a: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0062d66d(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62d66d: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62d66e: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x62d670: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x62d671: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x62d672: mov ecx, dword ptr [ebp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x62d675: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x62d678: fld dword ptr [ecx + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x10u))));
  // 0x62d67b: fmul dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); y1=y1*v; }
  // 0x62d67e: fld dword ptr [eax]
  y2=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x62d680: fmul dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y2=y2*v; }
  // 0x62d682: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62d684: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y1)); (void)0;
  // 0x62d687: fld dword ptr [ecx + 4]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x4u))));
  // 0x62d68a: fmul dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y1=y1*v; }
  // 0x62d68c: fld dword ptr [ecx + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x14u))));
  // 0x62d68f: mov ecx, dword ptr [ebp - 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x62d692: fmul dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); y2=y2*v; }
  // 0x62d695: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x62d698: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x62d69a: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62d69c: fstp dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)y1)); (void)0;
  // 0x62d69f: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x62d6a2: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x62d6a5: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x62d6a6: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0062d6a9(CPU *c) {
  uint32_t ft0=c->ftop; double y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62d6a9: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62d6aa: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x62d6ac: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x62d6af: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62d6b0: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x62d6b3: fld dword ptr [esi + 8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x62d6b6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x62d6b7: fld dword ptr [esi + 4]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x62d6ba: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x62d6bb: fld dword ptr [esi]
  y3=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x62d6bd: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x62d6be: fld st(0)
  { double v=y3; y4=(v); }
  // 0x62d6c0: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x62d6c2: fld st(2)
  { double v=y2; y5=(v); }
  // 0x62d6c4: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x62d6c6: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x62d6c8: fld st(3)
  { double v=y1; y5=(v); }
  // 0x62d6ca: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x62d6cc: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x62d6ce: fstp dword ptr [ebp + 0xc]
  W32((uint32_t)(ebp+0xcu), rt_u32f((float)y4)); (void)0;
  // 0x62d6d1: fstp st(0)
  y3=y3; (void)0;
  // 0x62d6d3: fstp st(0)
  y2=y2; (void)0;
  // 0x62d6d5: fstp st(0)
  y1=y1; (void)0;
  // 0x62d6d7: fld1 
  y1=(1.0);
  // 0x62d6d9: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x62d6dd: fld dword ptr [ebp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xcu))));
  // 0x62d6e0: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x62d6e3: call 0x62a342
  esp-=4; W32(esp,0x62d6e8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a342(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x62d6e8: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x62d6eb: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62d6ed: je 0x62d6fd
  if ((fr==0)) goto L_0062d6fd;
  // 0x62d6ef: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x62d6f2: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62d6f4: je 0x62d743
  if ((fa==fb)) goto L_0062d743;
L_0062d6f6:;
  // 0x62d6f6: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x62d6f8: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62d6f9: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62d6fa: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62d6fb: jmp 0x62d743
  goto L_0062d743;
L_0062d6fd:;
  // 0x62d6fd: fld dword ptr [ebp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xcu))));
  // 0x62d700: fcomp dword ptr [0x69e564]
  { double v=(double)rt_f32(R32((uint32_t)(0x69e564u))); rt_fcom(c, y1, v); (void)0; }
  // 0x62d706: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x62d708: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x62d70b: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x62d70e: jne 0x62d735
  if ((fr!=0)) goto L_0062d735;
  // 0x62d710: fld dword ptr [ebp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xcu))));
  // 0x62d713: fsqrt 
  y1=sqrt(y1);
  // 0x62d715: fdivr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=v/y1; }
  // 0x62d71b: fld st(0)
  { double v=y1; y2=(v); }
  // 0x62d71d: fmul dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y2=y2*v; }
  // 0x62d71f: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y2)); (void)0;
  // 0x62d722: fld st(0)
  { double v=y1; y2=(v); }
  // 0x62d724: fmul dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y2=y2*v; }
  // 0x62d727: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y2)); (void)0;
  // 0x62d72a: fmul dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y1=y1*v; }
  // 0x62d72d: lea esi, [ebp - 0xc]
  esi=(uint32_t)((uint32_t)(ebp+0xfffffff4u));
  // 0x62d730: fstp dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)y1)); (void)0;
  // 0x62d733: jmp 0x62d6f6
  goto L_0062d6f6;
L_0062d735:;
  // 0x62d735: fldz 
  y1=(0.0);
  // 0x62d737: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y1)); (void)0;
  // 0x62d739: fldz 
  y1=(0.0);
  // 0x62d73b: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x62d73e: fldz 
  y1=(0.0);
  // 0x62d740: fstp dword ptr [eax + 8]
  W32((uint32_t)(eax+0x8u), rt_u32f((float)y1)); (void)0;
L_0062d743:;
  // 0x62d743: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x62d744: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x62d745: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x62d746: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0062d749(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62d749: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62d74a: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x62d74c: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x62d74f: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x62d752: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x62d755: fld dword ptr [eax + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x20u))));
  // 0x62d758: fmul dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y1=y1*v; }
  // 0x62d75b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62d75c: fld dword ptr [eax + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x10u))));
  // 0x62d75f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x62d760: fmul dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y2=y2*v; }
  // 0x62d763: lea esi, [ebp - 0x10]
  esi=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x62d766: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62d768: fld dword ptr [ecx]
  y2=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x62d76a: fmul dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y2=y2*v; }
  // 0x62d76c: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62d76e: fadd dword ptr [eax + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x30u))); y1=y1+v; }
  // 0x62d771: fstp dword ptr [ebp - 0x10]
  W32((uint32_t)(ebp+0xfffffff0u), rt_u32f((float)y1)); (void)0;
  // 0x62d774: fld dword ptr [eax + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x24u))));
  // 0x62d777: fmul dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y1=y1*v; }
  // 0x62d77a: fld dword ptr [eax + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x14u))));
  // 0x62d77d: fmul dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y2=y2*v; }
  // 0x62d780: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62d782: fld dword ptr [eax + 4]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x62d785: fmul dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y2=y2*v; }
  // 0x62d787: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62d789: fadd dword ptr [eax + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x34u))); y1=y1+v; }
  // 0x62d78c: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y1)); (void)0;
  // 0x62d78f: fld dword ptr [eax + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x28u))));
  // 0x62d792: fmul dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y1=y1*v; }
  // 0x62d795: fld dword ptr [eax + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x18u))));
  // 0x62d798: fmul dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y2=y2*v; }
  // 0x62d79b: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62d79d: fld dword ptr [eax + 8]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x62d7a0: fmul dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y2=y2*v; }
  // 0x62d7a2: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62d7a4: fadd dword ptr [eax + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x38u))); y1=y1+v; }
  // 0x62d7a7: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y1)); (void)0;
  // 0x62d7aa: fld dword ptr [eax + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x2cu))));
  // 0x62d7ad: fmul dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y1=y1*v; }
  // 0x62d7b0: fld dword ptr [eax + 0x1c]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x1cu))));
  // 0x62d7b3: fmul dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y2=y2*v; }
  // 0x62d7b6: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62d7b8: fld dword ptr [eax + 0xc]
  y2=((double)rt_f32(R32((uint32_t)(eax+0xcu))));
  // 0x62d7bb: fmul dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y2=y2*v; }
  // 0x62d7bd: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62d7bf: fadd dword ptr [eax + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x3cu))); y1=y1+v; }
  // 0x62d7c2: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x62d7c5: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x62d7c7: fstp dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)y1)); (void)0;
  // 0x62d7ca: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62d7cb: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62d7cc: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62d7cd: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62d7ce: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x62d7cf: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x62d7d0: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x62d7d1: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0062d7d4(CPU *c) {
  uint32_t ft0=c->ftop; double y8=0.0,y7=0.0,y6=0.0,y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62d7d4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62d7d5: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x62d7d7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x62d7d8: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x62d7db: mov edx, dword ptr [ebp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x62d7de: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x62d7e1: fld dword ptr [eax]
  y1=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x62d7e3: fmul dword ptr [edx]
  { double v=(double)rt_f32(R32((uint32_t)(edx))); y1=y1*v; }
  // 0x62d7e5: fld dword ptr [eax]
  y2=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x62d7e7: fmul dword ptr [edx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x8u))); y2=y2*v; }
  // 0x62d7ea: fld dword ptr [eax]
  y3=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x62d7ec: fmul dword ptr [edx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x4u))); y3=y3*v; }
  // 0x62d7ef: fld dword ptr [eax]
  y4=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x62d7f1: fmul dword ptr [edx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0xcu))); y4=y4*v; }
  // 0x62d7f4: fxch st(3)
  { double v=y4; y4=y1; y1=v; }
  // 0x62d7f6: fld dword ptr [eax + 4]
  y5=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x62d7f9: fmul dword ptr [edx + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x10u))); y5=y5*v; }
  // 0x62d7fc: fld dword ptr [eax + 4]
  y6=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x62d7ff: fmul dword ptr [edx + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x18u))); y6=y6*v; }
  // 0x62d802: fld dword ptr [eax + 4]
  y7=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x62d805: fmul dword ptr [edx + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x14u))); y7=y7*v; }
  // 0x62d808: fld dword ptr [eax + 4]
  y8=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x62d80b: fmul dword ptr [edx + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x1cu))); y8=y8*v; }
  // 0x62d80e: fxch st(3)
  { double v=y8; y8=y5; y5=v; }
  // 0x62d810: faddp st(4)
  y4=y4+y8; (void)0;
  // 0x62d812: faddp st(4)
  y3=y3+y7; (void)0;
  // 0x62d814: faddp st(4)
  y2=y2+y6; (void)0;
  // 0x62d816: faddp st(4)
  y1=y1+y5; (void)0;
  // 0x62d818: fld dword ptr [eax + 8]
  y5=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x62d81b: fmul dword ptr [edx + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x20u))); y5=y5*v; }
  // 0x62d81e: fld dword ptr [eax + 8]
  y6=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x62d821: fmul dword ptr [edx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x28u))); y6=y6*v; }
  // 0x62d824: fld dword ptr [eax + 8]
  y7=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x62d827: fmul dword ptr [edx + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x24u))); y7=y7*v; }
  // 0x62d82a: fld dword ptr [eax + 8]
  y8=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x62d82d: fmul dword ptr [edx + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x2cu))); y8=y8*v; }
  // 0x62d830: fxch st(3)
  { double v=y8; y8=y5; y5=v; }
  // 0x62d832: faddp st(4)
  y4=y4+y8; (void)0;
  // 0x62d834: faddp st(4)
  y3=y3+y7; (void)0;
  // 0x62d836: faddp st(4)
  y2=y2+y6; (void)0;
  // 0x62d838: faddp st(4)
  y1=y1+y5; (void)0;
  // 0x62d83a: fld dword ptr [edx + 0x30]
  y5=((double)rt_f32(R32((uint32_t)(edx+0x30u))));
  // 0x62d83d: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x62d83f: fld dword ptr [edx + 0x34]
  y5=((double)rt_f32(R32((uint32_t)(edx+0x34u))));
  // 0x62d842: faddp st(2)
  y3=y3+y5; (void)0;
  // 0x62d844: fld dword ptr [edx + 0x38]
  y5=((double)rt_f32(R32((uint32_t)(edx+0x38u))));
  // 0x62d847: faddp st(3)
  y2=y2+y5; (void)0;
  // 0x62d849: fld dword ptr [edx + 0x3c]
  y5=((double)rt_f32(R32((uint32_t)(edx+0x3cu))));
  // 0x62d84c: faddp st(4)
  y1=y1+y5; (void)0;
  // 0x62d84e: fstp dword ptr [ecx]
  W32((uint32_t)(ecx), rt_u32f((float)y4)); (void)0;
  // 0x62d850: fstp dword ptr [ecx + 4]
  W32((uint32_t)(ecx+0x4u), rt_u32f((float)y3)); (void)0;
  // 0x62d853: fstp dword ptr [ecx + 8]
  W32((uint32_t)(ecx+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x62d856: fstp dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)y1)); (void)0;
  // 0x62d859: fld1 
  y1=(1.0);
  // 0x62d85b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x62d85c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x62d85d: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x62d861: fld dword ptr [ebp - 4]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x62d864: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x62d867: call 0x62a342
  esp-=4; W32(esp,0x62d86cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a342(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x62d86c: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x62d86f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62d871: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x62d874: jne 0x62d88f
  if ((fr!=0)) goto L_0062d88f;
  // 0x62d876: fld1 
  y1=(1.0);
  // 0x62d878: fdiv dword ptr [ebp - 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))); y1=y1/v; }
  // 0x62d87b: fld st(0)
  { double v=y1; y2=(v); }
  // 0x62d87d: fmul dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y2=y2*v; }
  // 0x62d87f: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y2)); (void)0;
  // 0x62d881: fld st(0)
  { double v=y1; y2=(v); }
  // 0x62d883: fmul dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); y2=y2*v; }
  // 0x62d886: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)y2)); (void)0;
  // 0x62d889: fmul dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y1=y1*v; }
  // 0x62d88c: fstp dword ptr [eax + 8]
  W32((uint32_t)(eax+0x8u), rt_u32f((float)y1)); (void)0;
L_0062d88f:;
  // 0x62d88f: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x62d890: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0062d893(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62d893: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62d894: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x62d896: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x62d899: sub esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x62d89c: mov ecx, dword ptr [ebp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x62d89f: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x62d8a1: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62d8a3: setne al
  eax=(eax&0xffffff00u)|((uint32_t)(((fr!=0)?1u:0u))&0xffu);
  // 0x62d8a6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x62d8a7: mov ebx, dword ptr [ebp + 0x14]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x62d8aa: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x62d8ac: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62d8ad: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x62d8ae: mov edi, dword ptr [ebp + 0x18]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x62d8b1: shl eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x62d8b3: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62d8b5: setne dl
  edx=(edx&0xffffff00u)|((uint32_t)(((fr!=0)?1u:0u))&0xffu);
  // 0x62d8b8: lea esi, [esp + 0x10]
  esi=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x62d8bc: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x62d8be: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x62d8c0: shl eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x62d8c2: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62d8c4: setne dl
  edx=(edx&0xffffff00u)|((uint32_t)(((fr!=0)?1u:0u))&0xffu);
  // 0x62d8c7: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x62d8c9: cmp eax, 7
  { uint32_t a=eax, b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62d8cc: ja 0x62d96e
  if ((fa>fb)) goto L_0062d96e;
  // 0x62d8d2: jmp dword ptr [eax*4 + 0x62da00]
  { uint32_t t=R32((uint32_t)(eax*4u+0x62da00u)); switch (t) { case 0x62d8d9u: goto L_0062d8d9; case 0x62d93bu: goto L_0062d93b; case 0x62d93fu: goto L_0062d93f; case 0x62d943u: goto L_0062d943; case 0x62d947u: goto L_0062d947; case 0x62d94bu: goto L_0062d94b; case 0x62d94eu: goto L_0062d94e; case 0x62d952u: goto L_0062d952; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0062d8d9:;
  // 0x62d8d9: fldz 
  y1=(0.0);
  // 0x62d8db: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x62d8df: fldz 
  y1=(0.0);
  // 0x62d8e1: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)y1)); (void)0;
  // 0x62d8e5: fldz 
  y1=(0.0);
  // 0x62d8e7: fstp dword ptr [esp + 0x40]
  W32((uint32_t)(esp+0x40u), rt_u32f((float)y1)); (void)0;
  // 0x62d8eb: fldz 
  y1=(0.0);
  // 0x62d8ed: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x62d8f1: fldz 
  y1=(0.0);
  // 0x62d8f3: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x62d8f7: fldz 
  y1=(0.0);
  // 0x62d8f9: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x62d8fd: fldz 
  y1=(0.0);
  // 0x62d8ff: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x62d903: fldz 
  y1=(0.0);
  // 0x62d905: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x62d909: fldz 
  y1=(0.0);
  // 0x62d90b: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x62d90f: fldz 
  y1=(0.0);
  // 0x62d911: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x62d915: fldz 
  y1=(0.0);
  // 0x62d917: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x62d91b: fldz 
  y1=(0.0);
  // 0x62d91d: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x62d921: fld1 
  y1=(1.0);
  // 0x62d923: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x62d927: fld1 
  y1=(1.0);
  // 0x62d929: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x62d92d: fld1 
  y1=(1.0);
  // 0x62d92f: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x62d933: fld1 
  y1=(1.0);
  // 0x62d935: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x62d939: jmp 0x62d96e
  goto L_0062d96e;
L_0062d93b:;
  // 0x62d93b: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x62d93d: jmp 0x62d96e
  goto L_0062d96e;
L_0062d93f:;
  // 0x62d93f: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x62d941: jmp 0x62d96e
  goto L_0062d96e;
L_0062d943:;
  // 0x62d943: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x62d944: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x62d945: jmp 0x62d964
  goto L_0062d964;
L_0062d947:;
  // 0x62d947: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x62d949: jmp 0x62d96e
  goto L_0062d96e;
L_0062d94b:;
  // 0x62d94b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x62d94c: jmp 0x62d94f
  goto L_0062d94f;
L_0062d94e:;
  // 0x62d94e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
L_0062d94f:;
  // 0x62d94f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x62d950: jmp 0x62d964
  goto L_0062d964;
L_0062d952:;
  // 0x62d952: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x62d953: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x62d954: lea eax, [esp + 0x18]
  eax=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x62d958: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62d959: call 0x62af9c
  esp-=4; W32(esp,0x62d95eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x62d95e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x62d95f: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x62d963: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
L_0062d964:;
  // 0x62d964: lea eax, [esp + 0x18]
  eax=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x62d968: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62d969: call 0x62af9c
  esp-=4; W32(esp,0x62d96eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_0062d96e:;
  // 0x62d96e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62d96f: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x62d972: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x62d975: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62d976: call 0x62a887
  esp-=4; W32(esp,0x62d97bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a887(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x62d97b: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x62d97e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62d980: je 0x62d9f5
  if ((fr==0)) goto L_0062d9f5;
  // 0x62d982: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x62d984: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x62d987: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62d989: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x62d98f: fild dword ptr [eax + 8]
  y2=((double)(int32_t)R32((uint32_t)(eax+0x8u)));
  // 0x62d992: jge 0x62d99a
  if ((!((fr>>31)&1u))) goto L_0062d99a;
  // 0x62d994: fadd dword ptr [0x68a850]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a850u))); y2=y2+v; }
L_0062d99a:;
  // 0x62d99a: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x62d99c: fmulp st(1)
  y1=y1*y2; (void)0;
  // 0x62d99e: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62d9a0: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x62d9a6: fild dword ptr [eax]
  y2=((double)(int32_t)R32((uint32_t)(eax)));
  // 0x62d9a8: jge 0x62d9b0
  if ((!((fr>>31)&1u))) goto L_0062d9b0;
  // 0x62d9aa: fadd dword ptr [0x68a850]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a850u))); y2=y2+v; }
L_0062d9b0:;
  // 0x62d9b0: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62d9b2: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x62d9b4: mov ecx, dword ptr [eax + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x62d9b7: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62d9b9: fld1 
  y1=(1.0);
  // 0x62d9bb: fsub dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y1=y1-v; }
  // 0x62d9be: fild dword ptr [eax + 0xc]
  y2=((double)(int32_t)R32((uint32_t)(eax+0xcu)));
  // 0x62d9c1: jge 0x62d9c9
  if ((!((fr>>31)&1u))) goto L_0062d9c9;
  // 0x62d9c3: fadd dword ptr [0x68a850]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a850u))); y2=y2+v; }
L_0062d9c9:;
  // 0x62d9c9: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x62d9cc: fmulp st(1)
  y1=y1*y2; (void)0;
  // 0x62d9ce: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62d9d0: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x62d9d6: fild dword ptr [eax + 4]
  y2=((double)(int32_t)R32((uint32_t)(eax+0x4u)));
  // 0x62d9d9: jge 0x62d9e1
  if ((!((fr>>31)&1u))) goto L_0062d9e1;
  // 0x62d9db: fadd dword ptr [0x68a850]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a850u))); y2=y2+v; }
L_0062d9e1:;
  // 0x62d9e1: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62d9e3: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x62d9e6: fld dword ptr [eax + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x14u))));
  // 0x62d9e9: fsub dword ptr [eax + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x10u))); y1=y1-v; }
  // 0x62d9ec: fmul dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y1=y1*v; }
  // 0x62d9ef: fadd dword ptr [eax + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x10u))); y1=y1+v; }
  // 0x62d9f2: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1)); (void)0;
L_0062d9f5:;
  // 0x62d9f5: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x62d9f6: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x62d9f8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x62d9f9: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x62d9fa: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x62d9fc: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x62d9fd: ret 0x18
  esp+=28u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0062da20(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62da20: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62da21: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x62da23: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x62da26: sub esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x62da29: mov ecx, dword ptr [ebp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x62da2c: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x62da2e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x62da2f: mov ebx, dword ptr [ebp + 0x14]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x62da32: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62da33: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x62da35: cmp ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62da37: setne al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x62da3a: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x62da3c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x62da3d: mov edi, dword ptr [ebp + 0x18]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x62da40: shl eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x62da42: cmp edi, esi
  { uint32_t a=edi, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62da44: setne dl
  edx=(edx&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x62da47: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x62da49: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x62da4b: shl eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x62da4d: cmp ebx, esi
  { uint32_t a=ebx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62da4f: setne dl
  edx=(edx&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x62da52: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x62da54: cmp eax, 7
  { uint32_t a=eax, b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62da57: ja 0x62db06
  if ((fa>fb)) goto L_0062db06;
  // 0x62da5d: jmp dword ptr [eax*4 + 0x62dba6]
  { uint32_t t=R32((uint32_t)(eax*4u+0x62dba6u)); switch (t) { case 0x62da64u: goto L_0062da64; case 0x62dac6u: goto L_0062dac6; case 0x62dac9u: goto L_0062dac9; case 0x62daccu: goto L_0062dacc; case 0x62dad0u: goto L_0062dad0; case 0x62dad3u: goto L_0062dad3; case 0x62dad6u: goto L_0062dad6; case 0x62dadau: goto L_0062dada; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0062da64:;
  // 0x62da64: fldz 
  y1=(0.0);
  // 0x62da66: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x62da6a: fldz 
  y1=(0.0);
  // 0x62da6c: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)y1)); (void)0;
  // 0x62da70: fldz 
  y1=(0.0);
  // 0x62da72: fstp dword ptr [esp + 0x40]
  W32((uint32_t)(esp+0x40u), rt_u32f((float)y1)); (void)0;
  // 0x62da76: fldz 
  y1=(0.0);
  // 0x62da78: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x62da7c: fldz 
  y1=(0.0);
  // 0x62da7e: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x62da82: fldz 
  y1=(0.0);
  // 0x62da84: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x62da88: fldz 
  y1=(0.0);
  // 0x62da8a: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x62da8e: fldz 
  y1=(0.0);
  // 0x62da90: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x62da94: fldz 
  y1=(0.0);
  // 0x62da96: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x62da9a: fldz 
  y1=(0.0);
  // 0x62da9c: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x62daa0: fldz 
  y1=(0.0);
  // 0x62daa2: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x62daa6: fldz 
  y1=(0.0);
  // 0x62daa8: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x62daac: fld1 
  y1=(1.0);
  // 0x62daae: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x62dab2: fld1 
  y1=(1.0);
  // 0x62dab4: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x62dab8: fld1 
  y1=(1.0);
  // 0x62daba: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x62dabe: fld1 
  y1=(1.0);
  // 0x62dac0: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x62dac4: jmp 0x62db06
  goto L_0062db06;
L_0062dac6:;
  // 0x62dac6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x62dac7: jmp 0x62dafb
  goto L_0062dafb;
L_0062dac9:;
  // 0x62dac9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x62daca: jmp 0x62dafb
  goto L_0062dafb;
L_0062dacc:;
  // 0x62dacc: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x62dacd: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x62dace: jmp 0x62daec
  goto L_0062daec;
L_0062dad0:;
  // 0x62dad0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x62dad1: jmp 0x62dafb
  goto L_0062dafb;
L_0062dad3:;
  // 0x62dad3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x62dad4: jmp 0x62dad7
  goto L_0062dad7;
L_0062dad6:;
  // 0x62dad6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
L_0062dad7:;
  // 0x62dad7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x62dad8: jmp 0x62daec
  goto L_0062daec;
L_0062dada:;
  // 0x62dada: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x62dadb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x62dadc: lea eax, [esp + 0x18]
  eax=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x62dae0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62dae1: call 0x62af9c
  esp-=4; W32(esp,0x62dae6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x62dae6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x62dae7: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x62daeb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
L_0062daec:;
  // 0x62daec: lea eax, [esp + 0x18]
  eax=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x62daf0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62daf1: call 0x62af9c
  esp-=4; W32(esp,0x62daf6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x62daf6: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x62dafa: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
L_0062dafb:;
  // 0x62dafb: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x62daff: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62db00: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62db01: call 0x62b4ae
  esp-=4; W32(esp,0x62db06u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062b4ae(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_0062db06:;
  // 0x62db06: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x62db09: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62db0b: je 0x62db8a
  if ((fa==fb)) goto L_0062db8a;
  // 0x62db0d: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x62db0f: fild dword ptr [eax]
  y1=((double)(int32_t)R32((uint32_t)(eax)));
  // 0x62db11: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62db13: jge 0x62db1b
  if ((!((fr>>31)&1u))) goto L_0062db1b;
  // 0x62db15: fadd dword ptr [0x68a850]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a850u))); y1=y1+v; }
L_0062db1b:;
  // 0x62db1b: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x62db1e: fsubr dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y1=v-y1; }
  // 0x62db20: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x62db23: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62db25: fild dword ptr [eax + 8]
  y2=((double)(int32_t)R32((uint32_t)(eax+0x8u)));
  // 0x62db28: jge 0x62db30
  if ((!((fr>>31)&1u))) goto L_0062db30;
  // 0x62db2a: fadd dword ptr [0x68a850]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a850u))); y2=y2+v; }
L_0062db30:;
  // 0x62db30: fdivp st(1)
  y1=y1/y2; (void)0;
  // 0x62db32: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x62db35: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x62db37: fsub dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1-v; }
  // 0x62db3d: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x62db3f: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x62db42: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62db44: fild dword ptr [eax + 4]
  y1=((double)(int32_t)R32((uint32_t)(eax+0x4u)));
  // 0x62db47: jge 0x62db4f
  if ((!((fr>>31)&1u))) goto L_0062db4f;
  // 0x62db49: fadd dword ptr [0x68a850]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a850u))); y1=y1+v; }
L_0062db4f:;
  // 0x62db4f: fsubr dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y1=v-y1; }
  // 0x62db52: mov edx, dword ptr [eax + 0xc]
  edx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x62db55: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62db57: fild dword ptr [eax + 0xc]
  y2=((double)(int32_t)R32((uint32_t)(eax+0xcu)));
  // 0x62db5a: jge 0x62db62
  if ((!((fr>>31)&1u))) goto L_0062db62;
  // 0x62db5c: fadd dword ptr [0x68a850]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a850u))); y2=y2+v; }
L_0062db62:;
  // 0x62db62: fdivp st(1)
  y1=y1/y2; (void)0;
  // 0x62db64: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x62db66: fsub dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1-v; }
  // 0x62db6c: fchs 
  y1=-y1;
  // 0x62db6e: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x62db71: fld dword ptr [ecx + 8]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x62db74: fsub dword ptr [eax + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x10u))); y1=y1-v; }
  // 0x62db77: fld dword ptr [eax + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x14u))));
  // 0x62db7a: fsub dword ptr [eax + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x10u))); y2=y2-v; }
  // 0x62db7d: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x62db81: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62db82: fdivp st(1)
  y1=y1/y2; (void)0;
  // 0x62db84: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62db85: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x62db88: jmp 0x62db95
  goto L_0062db95;
L_0062db8a:;
  // 0x62db8a: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x62db8d: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x62db91: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62db92: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
L_0062db95:;
  // 0x62db95: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62db96: call 0x62a887
  esp-=4; W32(esp,0x62db9bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a887(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x62db9b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x62db9c: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x62db9e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x62db9f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x62dba0: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x62dba2: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x62dba3: ret 0x18
  esp+=28u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0062dbc6(CPU *c) {
  uint32_t ft0=c->ftop; double y6=0.0,y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62dbc6: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62dbc7: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x62dbc9: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x62dbcc: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62dbcd: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x62dbd0: fld dword ptr [esi + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xcu))));
  // 0x62dbd3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x62dbd4: fld dword ptr [esi + 8]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x62dbd7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x62dbd8: fld dword ptr [esi + 4]
  y3=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x62dbdb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x62dbdc: fld dword ptr [esi]
  y4=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x62dbde: fld st(0)
  { double v=y4; y5=(v); }
  // 0x62dbe0: fmul st(1)
  { double v=y4; y5=y5*v; }
  // 0x62dbe2: fld st(2)
  { double v=y3; y6=(v); }
  // 0x62dbe4: fmul st(3)
  { double v=y3; y6=y6*v; }
  // 0x62dbe6: faddp st(1)
  y5=y5+y6; (void)0;
  // 0x62dbe8: fld st(3)
  { double v=y2; y6=(v); }
  // 0x62dbea: fmul st(4)
  { double v=y2; y6=y6*v; }
  // 0x62dbec: faddp st(1)
  y5=y5+y6; (void)0;
  // 0x62dbee: fld st(4)
  { double v=y1; y6=(v); }
  // 0x62dbf0: fmul st(5)
  { double v=y1; y6=y6*v; }
  // 0x62dbf2: faddp st(1)
  y5=y5+y6; (void)0;
  // 0x62dbf4: fstp dword ptr [ebp + 0xc]
  W32((uint32_t)(ebp+0xcu), rt_u32f((float)y5)); (void)0;
  // 0x62dbf7: fstp st(0)
  y4=y4; (void)0;
  // 0x62dbf9: fstp st(0)
  y3=y3; (void)0;
  // 0x62dbfb: fstp st(0)
  y2=y2; (void)0;
  // 0x62dbfd: fstp st(0)
  y1=y1; (void)0;
  // 0x62dbff: fld1 
  y1=(1.0);
  // 0x62dc01: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x62dc05: fld dword ptr [ebp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xcu))));
  // 0x62dc08: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x62dc0b: call 0x62a342
  esp-=4; W32(esp,0x62dc10u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a342(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x62dc10: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x62dc13: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62dc15: je 0x62dc26
  if ((fr==0)) goto L_0062dc26;
  // 0x62dc17: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x62dc1a: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62dc1c: je 0x62dc79
  if ((fa==fb)) goto L_0062dc79;
L_0062dc1e:;
  // 0x62dc1e: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x62dc20: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62dc21: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62dc22: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62dc23: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62dc24: jmp 0x62dc79
  goto L_0062dc79;
L_0062dc26:;
  // 0x62dc26: fld dword ptr [ebp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xcu))));
  // 0x62dc29: fcomp dword ptr [0x69e564]
  { double v=(double)rt_f32(R32((uint32_t)(0x69e564u))); rt_fcom(c, y1, v); (void)0; }
  // 0x62dc2f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x62dc31: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x62dc34: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x62dc37: jne 0x62dc66
  if ((fr!=0)) goto L_0062dc66;
  // 0x62dc39: fld dword ptr [ebp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xcu))));
  // 0x62dc3c: fsqrt 
  y1=sqrt(y1);
  // 0x62dc3e: fdivr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=v/y1; }
  // 0x62dc44: fld st(0)
  { double v=y1; y2=(v); }
  // 0x62dc46: fmul dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y2=y2*v; }
  // 0x62dc48: fstp dword ptr [ebp - 0x10]
  W32((uint32_t)(ebp+0xfffffff0u), rt_u32f((float)y2)); (void)0;
  // 0x62dc4b: fld st(0)
  { double v=y1; y2=(v); }
  // 0x62dc4d: fmul dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y2=y2*v; }
  // 0x62dc50: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y2)); (void)0;
  // 0x62dc53: fld st(0)
  { double v=y1; y2=(v); }
  // 0x62dc55: fmul dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y2=y2*v; }
  // 0x62dc58: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y2)); (void)0;
  // 0x62dc5b: fmul dword ptr [esi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xcu))); y1=y1*v; }
  // 0x62dc5e: lea esi, [ebp - 0x10]
  esi=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x62dc61: fstp dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)y1)); (void)0;
  // 0x62dc64: jmp 0x62dc1e
  goto L_0062dc1e;
L_0062dc66:;
  // 0x62dc66: fldz 
  y1=(0.0);
  // 0x62dc68: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y1)); (void)0;
  // 0x62dc6a: fldz 
  y1=(0.0);
  // 0x62dc6c: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x62dc6f: fldz 
  y1=(0.0);
  // 0x62dc71: fstp dword ptr [eax + 8]
  W32((uint32_t)(eax+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x62dc74: fldz 
  y1=(0.0);
  // 0x62dc76: fstp dword ptr [eax + 0xc]
  W32((uint32_t)(eax+0xcu), rt_u32f((float)y1)); (void)0;
L_0062dc79:;
  // 0x62dc79: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x62dc7a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x62dc7b: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x62dc7c: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0062dc7f(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62dc7f: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62dc80: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x62dc82: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x62dc85: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62dc86: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x62dc87: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x62dc8a: lea eax, [ebp - 0x10]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x62dc8d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x62dc8e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62dc8f: call 0x62ca8f
  esp-=4; W32(esp,0x62dc94u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062ca8f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62dc94: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x62dc97: lea esi, [ebp - 0x10]
  esi=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x62dc9a: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x62dc9c: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62dc9d: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62dc9e: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62dc9f: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62dca0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x62dca1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x62dca2: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x62dca3: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0062dca6(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62dca6: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62dca7: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x62dca9: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x62dcac: fld dword ptr [ebp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x14u))));
  // 0x62dcaf: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x62dcb2: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x62dcb6: lea eax, [ebp - 0x10]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x62dcb9: fld dword ptr [ebp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x10u))));
  // 0x62dcbc: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x62dcc0: fld dword ptr [ebp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xcu))));
  // 0x62dcc3: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x62dcc6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62dcc7: call 0x62c9a3
  esp-=4; W32(esp,0x62dcccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062c9a3(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x62dccc: lea eax, [ebp - 0x10]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x62dccf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62dcd0: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x62dcd3: call 0x62bdcf
  esp-=4; W32(esp,0x62dcd8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062bdcf(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x62dcd8: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x62dcdb: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x62dcdc: ret 0x10
  esp+=20u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0062dcdf(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62dcdf: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62dce0: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x62dce2: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x62dce5: sub esp, 0xc8
  { uint32_t a=esp, b=0xc8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x62dceb: mov eax, dword ptr [ebp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x62dcee: fldz 
  y1=(0.0);
  // 0x62dcf0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62dcf2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62dcf3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x62dcf4: je 0x62deb7
  if ((fr==0)) goto L_0062deb7;
  // 0x62dcfa: cmp dword ptr [ebp + 0x10], 0
  { uint32_t a=R32((uint32_t)(ebp+0x10u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62dcfe: je 0x62de63
  if ((fa==fb)) goto L_0062de63;
  // 0x62dd04: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x62dd08: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x62dd0a: fldz 
  y1=(0.0);
  // 0x62dd0c: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x62dd0f: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x62dd13: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x62dd17: fldz 
  y1=(0.0);
  // 0x62dd19: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x62dd1c: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)y1)); (void)0;
  // 0x62dd20: mov eax, dword ptr [eax + 8]
  eax=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x62dd23: fldz 
  y1=(0.0);
  // 0x62dd25: mov dword ptr [esp + 0x3c], eax
  W32((uint32_t)(esp+0x3cu),eax);
  // 0x62dd29: lea eax, [esp + 0x54]
  eax=(uint32_t)((uint32_t)(esp+0x54u));
  // 0x62dd2d: fstp dword ptr [esp + 0x40]
  W32((uint32_t)(esp+0x40u), rt_u32f((float)y1)); (void)0;
  // 0x62dd31: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62dd32: fldz 
  y1=(0.0);
  // 0x62dd34: mov dword ptr [esp + 0x2c], ecx
  W32((uint32_t)(esp+0x2cu),ecx);
  // 0x62dd38: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x62dd3c: fldz 
  y1=(0.0);
  // 0x62dd3e: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x62dd42: fldz 
  y1=(0.0);
  // 0x62dd44: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x62dd48: fldz 
  y1=(0.0);
  // 0x62dd4a: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x62dd4e: fldz 
  y1=(0.0);
  // 0x62dd50: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x62dd54: fldz 
  y1=(0.0);
  // 0x62dd56: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x62dd5a: fldz 
  y1=(0.0);
  // 0x62dd5c: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x62dd60: fldz 
  y1=(0.0);
  // 0x62dd62: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x62dd66: fld1 
  y1=(1.0);
  // 0x62dd68: fstp dword ptr [esp + 0x54]
  W32((uint32_t)(esp+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x62dd6c: call 0x62bdcf
  esp-=4; W32(esp,0x62dd71u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062bdcf(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x62dd71: mov edi, dword ptr [ebp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x62dd74: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62dd76: lea eax, [esp + 0x50]
  eax=(uint32_t)((uint32_t)(esp+0x50u));
  // 0x62dd7a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62dd7b: je 0x62de3d
  if ((fr==0)) goto L_0062de3d;
  // 0x62dd81: lea eax, [esp + 0x94]
  eax=(uint32_t)((uint32_t)(esp+0x94u));
  // 0x62dd88: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62dd89: call 0x62b1e5
  esp-=4; W32(esp,0x62dd8eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062b1e5(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x62dd8e: fldz 
  y1=(0.0);
  // 0x62dd90: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x62dd93: fstp dword ptr [esi + 0x38]
  W32((uint32_t)(esi+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x62dd96: fldz 
  y1=(0.0);
  // 0x62dd98: lea eax, [esp + 0x90]
  eax=(uint32_t)((uint32_t)(esp+0x90u));
  // 0x62dd9f: fstp dword ptr [esi + 0x34]
  W32((uint32_t)(esi+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x62dda2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62dda3: fldz 
  y1=(0.0);
  // 0x62dda5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62dda6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62dda7: fstp dword ptr [esi + 0x30]
  W32((uint32_t)(esi+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x62ddaa: fldz 
  y1=(0.0);
  // 0x62ddac: fstp dword ptr [esi + 0x2c]
  W32((uint32_t)(esi+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x62ddaf: fldz 
  y1=(0.0);
  // 0x62ddb1: fstp dword ptr [esi + 0x24]
  W32((uint32_t)(esi+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x62ddb4: fldz 
  y1=(0.0);
  // 0x62ddb6: fstp dword ptr [esi + 0x20]
  W32((uint32_t)(esi+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x62ddb9: fldz 
  y1=(0.0);
  // 0x62ddbb: fstp dword ptr [esi + 0x1c]
  W32((uint32_t)(esi+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x62ddbe: fldz 
  y1=(0.0);
  // 0x62ddc0: fstp dword ptr [esi + 0x18]
  W32((uint32_t)(esi+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x62ddc3: fldz 
  y1=(0.0);
  // 0x62ddc5: fstp dword ptr [esi + 0x10]
  W32((uint32_t)(esi+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x62ddc8: fldz 
  y1=(0.0);
  // 0x62ddca: fstp dword ptr [esi + 0xc]
  W32((uint32_t)(esi+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x62ddcd: fldz 
  y1=(0.0);
  // 0x62ddcf: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x62ddd2: fldz 
  y1=(0.0);
  // 0x62ddd4: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x62ddd7: fld1 
  y1=(1.0);
  // 0x62ddd9: fstp dword ptr [esi + 0x3c]
  W32((uint32_t)(esi+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x62dddc: fld1 
  y1=(1.0);
  // 0x62ddde: fstp dword ptr [esi + 0x28]
  W32((uint32_t)(esi+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x62dde1: fld1 
  y1=(1.0);
  // 0x62dde3: fstp dword ptr [esi + 0x14]
  W32((uint32_t)(esi+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x62dde6: fld1 
  y1=(1.0);
  // 0x62dde8: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x62ddea: fld dword ptr [edi]
  y1=((double)rt_f32(R32((uint32_t)(edi))));
  // 0x62ddec: fchs 
  y1=-y1;
  // 0x62ddee: fstp dword ptr [esi + 0x30]
  W32((uint32_t)(esi+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x62ddf1: fld dword ptr [edi + 4]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x4u))));
  // 0x62ddf4: fchs 
  y1=-y1;
  // 0x62ddf6: fstp dword ptr [esi + 0x34]
  W32((uint32_t)(esi+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x62ddf9: fld dword ptr [edi + 8]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x8u))));
  // 0x62ddfc: fchs 
  y1=-y1;
  // 0x62ddfe: fstp dword ptr [esi + 0x38]
  W32((uint32_t)(esi+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x62de01: call 0x62af9c
  esp-=4; W32(esp,0x62de06u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x62de06: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x62de0a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62de0b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62de0c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62de0d: call 0x62af9c
  esp-=4; W32(esp,0x62de12u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x62de12: lea eax, [esp + 0x50]
  eax=(uint32_t)((uint32_t)(esp+0x50u));
  // 0x62de16: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62de17: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62de18: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62de19: call 0x62af9c
  esp-=4; W32(esp,0x62de1eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x62de1e: fld dword ptr [esi + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x30u))));
  // 0x62de21: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1+v; }
  // 0x62de23: fstp dword ptr [esi + 0x30]
  W32((uint32_t)(esi+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x62de26: fld dword ptr [edi + 4]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x4u))));
  // 0x62de29: fadd dword ptr [esi + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x34u))); y1=y1+v; }
  // 0x62de2c: fstp dword ptr [esi + 0x34]
  W32((uint32_t)(esi+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x62de2f: fld dword ptr [esi + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x38u))));
  // 0x62de32: fadd dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y1=y1+v; }
  // 0x62de35: fstp dword ptr [esi + 0x38]
  W32((uint32_t)(esi+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x62de38: jmp 0x62df07
  goto L_0062df07;
L_0062de3d:;
  // 0x62de3d: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x62de40: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62de41: call 0x62b1e5
  esp-=4; W32(esp,0x62de46u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062b1e5(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x62de46: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x62de4a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62de4b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62de4c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62de4d: call 0x62af9c
  esp-=4; W32(esp,0x62de52u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x62de52: lea eax, [esp + 0x50]
  eax=(uint32_t)((uint32_t)(esp+0x50u));
  // 0x62de56: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62de57: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62de58: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62de59: call 0x62af9c
  esp-=4; W32(esp,0x62de5eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x62de5e: jmp 0x62df07
  goto L_0062df07;
L_0062de63:;
  // 0x62de63: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x62de66: fstp dword ptr [esi + 0x38]
  W32((uint32_t)(esi+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x62de69: fldz 
  y1=(0.0);
  // 0x62de6b: fstp dword ptr [esi + 0x34]
  W32((uint32_t)(esi+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x62de6e: fldz 
  y1=(0.0);
  // 0x62de70: fstp dword ptr [esi + 0x30]
  W32((uint32_t)(esi+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x62de73: fldz 
  y1=(0.0);
  // 0x62de75: fstp dword ptr [esi + 0x2c]
  W32((uint32_t)(esi+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x62de78: fldz 
  y1=(0.0);
  // 0x62de7a: fstp dword ptr [esi + 0x24]
  W32((uint32_t)(esi+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x62de7d: fldz 
  y1=(0.0);
  // 0x62de7f: fstp dword ptr [esi + 0x20]
  W32((uint32_t)(esi+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x62de82: fldz 
  y1=(0.0);
  // 0x62de84: fstp dword ptr [esi + 0x1c]
  W32((uint32_t)(esi+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x62de87: fldz 
  y1=(0.0);
  // 0x62de89: fstp dword ptr [esi + 0x18]
  W32((uint32_t)(esi+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x62de8c: fldz 
  y1=(0.0);
  // 0x62de8e: fstp dword ptr [esi + 0x10]
  W32((uint32_t)(esi+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x62de91: fldz 
  y1=(0.0);
  // 0x62de93: fstp dword ptr [esi + 0xc]
  W32((uint32_t)(esi+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x62de96: fldz 
  y1=(0.0);
  // 0x62de98: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x62de9b: fldz 
  y1=(0.0);
  // 0x62de9d: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x62dea0: fld1 
  y1=(1.0);
  // 0x62dea2: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x62dea4: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
  // 0x62dea6: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x62dea9: mov dword ptr [esi + 0x14], ecx
  W32((uint32_t)(esi+0x14u),ecx);
  // 0x62deac: mov eax, dword ptr [eax + 8]
  eax=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x62deaf: fstp dword ptr [esi + 0x3c]
  W32((uint32_t)(esi+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x62deb2: mov dword ptr [esi + 0x28], eax
  W32((uint32_t)(esi+0x28u),eax);
  // 0x62deb5: jmp 0x62df07
  goto L_0062df07;
L_0062deb7:;
  // 0x62deb7: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x62deba: fstp dword ptr [esi + 0x38]
  W32((uint32_t)(esi+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x62debd: fldz 
  y1=(0.0);
  // 0x62debf: fstp dword ptr [esi + 0x34]
  W32((uint32_t)(esi+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x62dec2: fldz 
  y1=(0.0);
  // 0x62dec4: fstp dword ptr [esi + 0x30]
  W32((uint32_t)(esi+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x62dec7: fldz 
  y1=(0.0);
  // 0x62dec9: fstp dword ptr [esi + 0x2c]
  W32((uint32_t)(esi+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x62decc: fldz 
  y1=(0.0);
  // 0x62dece: fstp dword ptr [esi + 0x24]
  W32((uint32_t)(esi+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x62ded1: fldz 
  y1=(0.0);
  // 0x62ded3: fstp dword ptr [esi + 0x20]
  W32((uint32_t)(esi+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x62ded6: fldz 
  y1=(0.0);
  // 0x62ded8: fstp dword ptr [esi + 0x1c]
  W32((uint32_t)(esi+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x62dedb: fldz 
  y1=(0.0);
  // 0x62dedd: fstp dword ptr [esi + 0x18]
  W32((uint32_t)(esi+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x62dee0: fldz 
  y1=(0.0);
  // 0x62dee2: fstp dword ptr [esi + 0x10]
  W32((uint32_t)(esi+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x62dee5: fldz 
  y1=(0.0);
  // 0x62dee7: fstp dword ptr [esi + 0xc]
  W32((uint32_t)(esi+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x62deea: fldz 
  y1=(0.0);
  // 0x62deec: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x62deef: fldz 
  y1=(0.0);
  // 0x62def1: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x62def4: fld1 
  y1=(1.0);
  // 0x62def6: fstp dword ptr [esi + 0x3c]
  W32((uint32_t)(esi+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x62def9: fld1 
  y1=(1.0);
  // 0x62defb: fstp dword ptr [esi + 0x28]
  W32((uint32_t)(esi+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x62defe: fld1 
  y1=(1.0);
  // 0x62df00: fstp dword ptr [esi + 0x14]
  W32((uint32_t)(esi+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x62df03: fld1 
  y1=(1.0);
  // 0x62df05: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
L_0062df07:;
  // 0x62df07: cmp dword ptr [ebp + 0x1c], 0
  { uint32_t a=R32((uint32_t)(ebp+0x1cu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62df0b: je 0x62df68
  if ((fa==fb)) goto L_0062df68;
  // 0x62df0d: push dword ptr [ebp + 0x1c]
  { uint32_t v=R32((uint32_t)(ebp+0x1cu)); esp-=4; W32(esp,v); }
  // 0x62df10: lea eax, [esp + 0x54]
  eax=(uint32_t)((uint32_t)(esp+0x54u));
  // 0x62df14: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62df15: call 0x62bdcf
  esp-=4; W32(esp,0x62df1au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062bdcf(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x62df1a: mov edi, dword ptr [ebp + 0x18]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x62df1d: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62df1f: lea eax, [esp + 0x50]
  eax=(uint32_t)((uint32_t)(esp+0x50u));
  // 0x62df23: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62df24: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62df25: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62df26: je 0x62df63
  if ((fr==0)) goto L_0062df63;
  // 0x62df28: fld dword ptr [esi + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x30u))));
  // 0x62df2b: fsub dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1-v; }
  // 0x62df2d: fstp dword ptr [esi + 0x30]
  W32((uint32_t)(esi+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x62df30: fld dword ptr [esi + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x34u))));
  // 0x62df33: fsub dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y1=y1-v; }
  // 0x62df36: fstp dword ptr [esi + 0x34]
  W32((uint32_t)(esi+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x62df39: fld dword ptr [esi + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x38u))));
  // 0x62df3c: fsub dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y1=y1-v; }
  // 0x62df3f: fstp dword ptr [esi + 0x38]
  W32((uint32_t)(esi+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x62df42: call 0x62af9c
  esp-=4; W32(esp,0x62df47u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x62df47: fld dword ptr [esi + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x30u))));
  // 0x62df4a: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1+v; }
  // 0x62df4c: fstp dword ptr [esi + 0x30]
  W32((uint32_t)(esi+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x62df4f: fld dword ptr [esi + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x34u))));
  // 0x62df52: fadd dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y1=y1+v; }
  // 0x62df55: fstp dword ptr [esi + 0x34]
  W32((uint32_t)(esi+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x62df58: fld dword ptr [esi + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x38u))));
  // 0x62df5b: fadd dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y1=y1+v; }
  // 0x62df5e: fstp dword ptr [esi + 0x38]
  W32((uint32_t)(esi+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x62df61: jmp 0x62df68
  goto L_0062df68;
L_0062df63:;
  // 0x62df63: call 0x62af9c
  esp-=4; W32(esp,0x62df68u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_0062df68:;
  // 0x62df68: mov eax, dword ptr [ebp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x20u)));
  // 0x62df6b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62df6d: je 0x62df89
  if ((fr==0)) goto L_0062df89;
  // 0x62df6f: fld dword ptr [esi + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x30u))));
  // 0x62df72: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y1=y1+v; }
  // 0x62df74: fstp dword ptr [esi + 0x30]
  W32((uint32_t)(esi+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x62df77: fld dword ptr [eax + 4]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x62df7a: fadd dword ptr [esi + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x34u))); y1=y1+v; }
  // 0x62df7d: fstp dword ptr [esi + 0x34]
  W32((uint32_t)(esi+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x62df80: fld dword ptr [eax + 8]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x62df83: fadd dword ptr [esi + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x38u))); y1=y1+v; }
  // 0x62df86: fstp dword ptr [esi + 0x38]
  W32((uint32_t)(esi+0x38u), rt_u32f((float)y1)); (void)0;
L_0062df89:;
  // 0x62df89: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x62df8a: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x62df8c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x62df8d: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x62df8f: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x62df90: ret 0x1c
  esp+=32u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0062df93(CPU *c) {
  uint32_t ft0=c->ftop; double y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62df93: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62df94: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x62df96: sub esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x62df99: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x62df9c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x62df9d: mov ebx, dword ptr [ebp + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x62dfa0: fld dword ptr [ebx]
  y1=((double)rt_f32(R32((uint32_t)(ebx))));
  // 0x62dfa2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62dfa3: fsub dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y1=y1-v; }
  // 0x62dfa5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x62dfa6: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y1)); (void)0;
  // 0x62dfa9: fld dword ptr [ebx + 4]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4u))));
  // 0x62dfac: fsub dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); y1=y1-v; }
  // 0x62dfaf: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y1)); (void)0;
  // 0x62dfb2: fld dword ptr [ebx + 8]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x62dfb5: fsub dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y1=y1-v; }
  // 0x62dfb8: lea eax, [ebp - 0xc]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffff4u));
  // 0x62dfbb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62dfbc: lea eax, [ebp - 0xc]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffff4u));
  // 0x62dfbf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62dfc0: fstp dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)y1)); (void)0;
  // 0x62dfc3: call 0x62a5f0
  esp-=4; W32(esp,0x62dfc8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x62dfc8: fld dword ptr [ebp - 4]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x62dfcb: mov eax, dword ptr [ebp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x62dfce: fmul dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); y1=y1*v; }
  // 0x62dfd1: lea esi, [ebp - 0x24]
  esi=(uint32_t)((uint32_t)(ebp+0xffffffdcu));
  // 0x62dfd4: fld dword ptr [ebp - 8]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x62dfd7: lea edi, [ebp - 0x18]
  edi=(uint32_t)((uint32_t)(ebp+0xffffffe8u));
  // 0x62dfda: fmul dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y2=y2*v; }
  // 0x62dfdd: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x62dfdf: fstp dword ptr [ebp - 0x24]
  W32((uint32_t)(ebp+0xffffffdcu), rt_u32f((float)y1)); (void)0;
  // 0x62dfe2: fld dword ptr [ebp - 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x62dfe5: fmul dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y1=y1*v; }
  // 0x62dfe8: fld dword ptr [ebp - 4]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x62dfeb: fmul dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y2=y2*v; }
  // 0x62dfed: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x62dfef: fstp dword ptr [ebp - 0x20]
  W32((uint32_t)(ebp+0xffffffe0u), rt_u32f((float)y1)); (void)0;
  // 0x62dff2: fld dword ptr [ebp - 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x62dff5: fmul dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y1=y1*v; }
  // 0x62dff7: fld dword ptr [ebp - 0xc]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x62dffa: fmul dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); y2=y2*v; }
  // 0x62dffd: lea eax, [ebp - 0x18]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffe8u));
  // 0x62e000: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62e001: lea eax, [ebp - 0x18]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffe8u));
  // 0x62e004: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x62e006: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62e007: fstp dword ptr [ebp - 0x1c]
  W32((uint32_t)(ebp+0xffffffe4u), rt_u32f((float)y1)); (void)0;
  // 0x62e00a: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62e00b: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62e00c: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62e00d: call 0x62a5f0
  esp-=4; W32(esp,0x62e012u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x62e012: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x62e015: fld dword ptr [ebp - 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x62e018: mov ecx, dword ptr [ebp - 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x62e01b: fmul dword ptr [ebp - 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))); y1=y1*v; }
  // 0x62e01e: mov dword ptr [eax + 0x10], ecx
  W32((uint32_t)(eax+0x10u),ecx);
  // 0x62e021: fld dword ptr [ebp - 4]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x62e024: mov ecx, dword ptr [ebp - 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x62e027: fmul dword ptr [ebp - 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))); y2=y2*v; }
  // 0x62e02a: mov dword ptr [eax + 0x20], ecx
  W32((uint32_t)(eax+0x20u),ecx);
  // 0x62e02d: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x62e02f: fld dword ptr [ebp - 4]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x62e032: fmul dword ptr [ebp - 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe8u))); y2=y2*v; }
  // 0x62e035: fld dword ptr [ebp - 0xc]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x62e038: fmul dword ptr [ebp - 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))); y3=y3*v; }
  // 0x62e03b: fsubp st(1)
  y2=y2-y3; (void)0;
  // 0x62e03d: fld dword ptr [ebp - 0xc]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x62e040: fmul dword ptr [ebp - 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))); y3=y3*v; }
  // 0x62e043: fld dword ptr [ebp - 8]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x62e046: fmul dword ptr [ebp - 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe8u))); y4=y4*v; }
  // 0x62e049: fsubp st(1)
  y3=y3-y4; (void)0;
  // 0x62e04b: fld dword ptr [ebp - 0x18]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe8u))));
  // 0x62e04e: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y4)); (void)0;
  // 0x62e050: fld dword ptr [ebp - 0x18]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe8u))));
  // 0x62e053: fmul dword ptr [ebx]
  { double v=(double)rt_f32(R32((uint32_t)(ebx))); y4=y4*v; }
  // 0x62e055: fld dword ptr [ebp - 0x14]
  y5=((double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))));
  // 0x62e058: fmul dword ptr [ebx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x4u))); y5=y5*v; }
  // 0x62e05b: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x62e05d: fld dword ptr [ebp - 0x10]
  y5=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))));
  // 0x62e060: fmul dword ptr [ebx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x8u))); y5=y5*v; }
  // 0x62e063: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x62e065: fchs 
  y4=-y4;
  // 0x62e067: fstp dword ptr [eax + 0x30]
  W32((uint32_t)(eax+0x30u), rt_u32f((float)y4)); (void)0;
  // 0x62e06a: fld st(2)
  { double v=y1; y4=(v); }
  // 0x62e06c: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)y4)); (void)0;
  // 0x62e06f: mov ecx, dword ptr [ebp - 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x62e072: fld st(1)
  { double v=y2; y4=(v); }
  // 0x62e074: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x62e075: fstp dword ptr [eax + 0x14]
  W32((uint32_t)(eax+0x14u), rt_u32f((float)y4)); (void)0;
  // 0x62e078: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x62e079: fst dword ptr [eax + 0x24]
  W32((uint32_t)(eax+0x24u), rt_u32f((float)y3));
  // 0x62e07c: fld st(2)
  { double v=y1; y4=(v); }
  // 0x62e07e: fmul dword ptr [ebx]
  { double v=(double)rt_f32(R32((uint32_t)(ebx))); y4=y4*v; }
  // 0x62e080: fld st(2)
  { double v=y2; y5=(v); }
  // 0x62e082: fmul dword ptr [ebx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x4u))); y5=y5*v; }
  // 0x62e085: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x62e087: fld st(1)
  { double v=y3; y5=(v); }
  // 0x62e089: fmul dword ptr [ebx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x8u))); y5=y5*v; }
  // 0x62e08c: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x62e08f: mov ecx, dword ptr [ebp - 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x62e092: mov dword ptr [eax + 0x18], ecx
  W32((uint32_t)(eax+0x18u),ecx);
  // 0x62e095: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x62e097: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x62e09a: mov dword ptr [eax + 0x28], ecx
  W32((uint32_t)(eax+0x28u),ecx);
  // 0x62e09d: fchs 
  y4=-y4;
  // 0x62e09f: fstp dword ptr [eax + 0x34]
  W32((uint32_t)(eax+0x34u), rt_u32f((float)y4)); (void)0;
  // 0x62e0a2: fstp st(0)
  y3=y3; (void)0;
  // 0x62e0a4: fstp st(0)
  y2=y2; (void)0;
  // 0x62e0a6: fstp st(0)
  y1=y1; (void)0;
  // 0x62e0a8: fld dword ptr [ebp - 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x62e0ab: fmul dword ptr [ebx]
  { double v=(double)rt_f32(R32((uint32_t)(ebx))); y1=y1*v; }
  // 0x62e0ad: fld dword ptr [ebp - 8]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x62e0b0: fmul dword ptr [ebx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x4u))); y2=y2*v; }
  // 0x62e0b3: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62e0b5: fld dword ptr [ebp - 4]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x62e0b8: fmul dword ptr [ebx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x8u))); y2=y2*v; }
  // 0x62e0bb: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x62e0bc: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62e0be: fchs 
  y1=-y1;
  // 0x62e0c0: fstp dword ptr [eax + 0x38]
  W32((uint32_t)(eax+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x62e0c3: fldz 
  y1=(0.0);
  // 0x62e0c5: fstp dword ptr [eax + 0xc]
  W32((uint32_t)(eax+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x62e0c8: fldz 
  y1=(0.0);
  // 0x62e0ca: fstp dword ptr [eax + 0x1c]
  W32((uint32_t)(eax+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x62e0cd: fldz 
  y1=(0.0);
  // 0x62e0cf: fstp dword ptr [eax + 0x2c]
  W32((uint32_t)(eax+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x62e0d2: fld1 
  y1=(1.0);
  // 0x62e0d4: fstp dword ptr [eax + 0x3c]
  W32((uint32_t)(eax+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x62e0d7: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x62e0d8: ret 0x10
  esp+=20u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0062e0db(CPU *c) {
  uint32_t ft0=c->ftop; double y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62e0db: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62e0dc: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x62e0de: sub esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x62e0e1: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x62e0e4: fld dword ptr [eax]
  y1=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x62e0e6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x62e0e7: mov ebx, dword ptr [ebp + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x62e0ea: fsub dword ptr [ebx]
  { double v=(double)rt_f32(R32((uint32_t)(ebx))); y1=y1-v; }
  // 0x62e0ec: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62e0ed: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x62e0ee: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y1)); (void)0;
  // 0x62e0f1: fld dword ptr [eax + 4]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x62e0f4: fsub dword ptr [ebx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x4u))); y1=y1-v; }
  // 0x62e0f7: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y1)); (void)0;
  // 0x62e0fa: fld dword ptr [eax + 8]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x62e0fd: lea eax, [ebp - 0xc]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffff4u));
  // 0x62e100: fsub dword ptr [ebx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x8u))); y1=y1-v; }
  // 0x62e103: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62e104: lea eax, [ebp - 0xc]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffff4u));
  // 0x62e107: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62e108: fstp dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)y1)); (void)0;
  // 0x62e10b: call 0x62a5f0
  esp-=4; W32(esp,0x62e110u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x62e110: mov eax, dword ptr [ebp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x62e113: fld dword ptr [ebp - 4]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x62e116: fmul dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); y1=y1*v; }
  // 0x62e119: lea esi, [ebp - 0x24]
  esi=(uint32_t)((uint32_t)(ebp+0xffffffdcu));
  // 0x62e11c: fld dword ptr [ebp - 8]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x62e11f: lea edi, [ebp - 0x18]
  edi=(uint32_t)((uint32_t)(ebp+0xffffffe8u));
  // 0x62e122: fmul dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y2=y2*v; }
  // 0x62e125: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x62e127: fstp dword ptr [ebp - 0x24]
  W32((uint32_t)(ebp+0xffffffdcu), rt_u32f((float)y1)); (void)0;
  // 0x62e12a: fld dword ptr [ebp - 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x62e12d: fmul dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y1=y1*v; }
  // 0x62e130: fld dword ptr [ebp - 4]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x62e133: fmul dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y2=y2*v; }
  // 0x62e135: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x62e137: fstp dword ptr [ebp - 0x20]
  W32((uint32_t)(ebp+0xffffffe0u), rt_u32f((float)y1)); (void)0;
  // 0x62e13a: fld dword ptr [ebp - 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x62e13d: fmul dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y1=y1*v; }
  // 0x62e13f: fld dword ptr [ebp - 0xc]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x62e142: fmul dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); y2=y2*v; }
  // 0x62e145: lea eax, [ebp - 0x18]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffe8u));
  // 0x62e148: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62e149: lea eax, [ebp - 0x18]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffe8u));
  // 0x62e14c: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x62e14e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62e14f: fstp dword ptr [ebp - 0x1c]
  W32((uint32_t)(ebp+0xffffffe4u), rt_u32f((float)y1)); (void)0;
  // 0x62e152: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62e153: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62e154: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62e155: call 0x62a5f0
  esp-=4; W32(esp,0x62e15au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x62e15a: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x62e15d: fld dword ptr [ebp - 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x62e160: mov ecx, dword ptr [ebp - 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x62e163: fmul dword ptr [ebp - 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))); y1=y1*v; }
  // 0x62e166: mov dword ptr [eax + 0x10], ecx
  W32((uint32_t)(eax+0x10u),ecx);
  // 0x62e169: fld dword ptr [ebp - 4]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x62e16c: mov ecx, dword ptr [ebp - 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x62e16f: fmul dword ptr [ebp - 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))); y2=y2*v; }
  // 0x62e172: mov dword ptr [eax + 0x20], ecx
  W32((uint32_t)(eax+0x20u),ecx);
  // 0x62e175: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x62e177: fld dword ptr [ebp - 4]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x62e17a: fmul dword ptr [ebp - 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe8u))); y2=y2*v; }
  // 0x62e17d: fld dword ptr [ebp - 0xc]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x62e180: fmul dword ptr [ebp - 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))); y3=y3*v; }
  // 0x62e183: fsubp st(1)
  y2=y2-y3; (void)0;
  // 0x62e185: fld dword ptr [ebp - 0xc]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x62e188: fmul dword ptr [ebp - 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))); y3=y3*v; }
  // 0x62e18b: fld dword ptr [ebp - 8]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x62e18e: fmul dword ptr [ebp - 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe8u))); y4=y4*v; }
  // 0x62e191: fsubp st(1)
  y3=y3-y4; (void)0;
  // 0x62e193: fld dword ptr [ebp - 0x18]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe8u))));
  // 0x62e196: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y4)); (void)0;
  // 0x62e198: fld dword ptr [ebp - 0x14]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))));
  // 0x62e19b: fmul dword ptr [ebx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x4u))); y4=y4*v; }
  // 0x62e19e: fld dword ptr [ebp - 0x18]
  y5=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe8u))));
  // 0x62e1a1: fmul dword ptr [ebx]
  { double v=(double)rt_f32(R32((uint32_t)(ebx))); y5=y5*v; }
  // 0x62e1a3: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x62e1a5: fld dword ptr [ebp - 0x10]
  y5=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))));
  // 0x62e1a8: fmul dword ptr [ebx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x8u))); y5=y5*v; }
  // 0x62e1ab: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x62e1ad: fchs 
  y4=-y4;
  // 0x62e1af: fstp dword ptr [eax + 0x30]
  W32((uint32_t)(eax+0x30u), rt_u32f((float)y4)); (void)0;
  // 0x62e1b2: fld st(2)
  { double v=y1; y4=(v); }
  // 0x62e1b4: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)y4)); (void)0;
  // 0x62e1b7: mov ecx, dword ptr [ebp - 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x62e1ba: fld st(1)
  { double v=y2; y4=(v); }
  // 0x62e1bc: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x62e1bd: fstp dword ptr [eax + 0x14]
  W32((uint32_t)(eax+0x14u), rt_u32f((float)y4)); (void)0;
  // 0x62e1c0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x62e1c1: fst dword ptr [eax + 0x24]
  W32((uint32_t)(eax+0x24u), rt_u32f((float)y3));
  // 0x62e1c4: fld st(1)
  { double v=y2; y4=(v); }
  // 0x62e1c6: fmul dword ptr [ebx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x4u))); y4=y4*v; }
  // 0x62e1c9: fld st(3)
  { double v=y1; y5=(v); }
  // 0x62e1cb: fmul dword ptr [ebx]
  { double v=(double)rt_f32(R32((uint32_t)(ebx))); y5=y5*v; }
  // 0x62e1cd: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x62e1cf: fld st(1)
  { double v=y3; y5=(v); }
  // 0x62e1d1: fmul dword ptr [ebx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x8u))); y5=y5*v; }
  // 0x62e1d4: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x62e1d7: mov ecx, dword ptr [ebp - 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x62e1da: mov dword ptr [eax + 0x18], ecx
  W32((uint32_t)(eax+0x18u),ecx);
  // 0x62e1dd: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x62e1df: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x62e1e2: mov dword ptr [eax + 0x28], ecx
  W32((uint32_t)(eax+0x28u),ecx);
  // 0x62e1e5: fchs 
  y4=-y4;
  // 0x62e1e7: fstp dword ptr [eax + 0x34]
  W32((uint32_t)(eax+0x34u), rt_u32f((float)y4)); (void)0;
  // 0x62e1ea: fstp st(0)
  y3=y3; (void)0;
  // 0x62e1ec: fstp st(0)
  y2=y2; (void)0;
  // 0x62e1ee: fstp st(0)
  y1=y1; (void)0;
  // 0x62e1f0: fld dword ptr [ebp - 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x62e1f3: fmul dword ptr [ebx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x4u))); y1=y1*v; }
  // 0x62e1f6: fld dword ptr [ebp - 0xc]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x62e1f9: fmul dword ptr [ebx]
  { double v=(double)rt_f32(R32((uint32_t)(ebx))); y2=y2*v; }
  // 0x62e1fb: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62e1fd: fld dword ptr [ebp - 4]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x62e200: fmul dword ptr [ebx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x8u))); y2=y2*v; }
  // 0x62e203: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x62e204: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62e206: fchs 
  y1=-y1;
  // 0x62e208: fstp dword ptr [eax + 0x38]
  W32((uint32_t)(eax+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x62e20b: fldz 
  y1=(0.0);
  // 0x62e20d: fstp dword ptr [eax + 0xc]
  W32((uint32_t)(eax+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x62e210: fldz 
  y1=(0.0);
  // 0x62e212: fstp dword ptr [eax + 0x1c]
  W32((uint32_t)(eax+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x62e215: fldz 
  y1=(0.0);
  // 0x62e217: fstp dword ptr [eax + 0x2c]
  W32((uint32_t)(eax+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x62e21a: fld1 
  y1=(1.0);
  // 0x62e21c: fstp dword ptr [eax + 0x3c]
  W32((uint32_t)(eax+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x62e21f: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x62e220: ret 0x10
  esp+=20u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0062e223(CPU *c) {
  uint32_t ft0=c->ftop; double y6=0.0,y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62e223: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62e224: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x62e226: sub esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x62e229: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x62e22c: lea eax, [ebp - 0x10]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x62e22f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62e230: call 0x62d075
  esp-=4; W32(esp,0x62e235u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062d075(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x62e235: fld dword ptr [ebp - 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x62e238: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x62e23b: fmul dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y1=y1*v; }
  // 0x62e23e: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x62e241: fld dword ptr [ebp - 0x10]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))));
  // 0x62e244: fmul dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y2=y2*v; }
  // 0x62e246: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62e248: fld dword ptr [ebp - 4]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x62e24b: fmul dword ptr [ecx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xcu))); y2=y2*v; }
  // 0x62e24e: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62e250: fld dword ptr [ebp - 8]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x62e253: fmul dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y2=y2*v; }
  // 0x62e256: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x62e258: fld dword ptr [ebp - 0x10]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))));
  // 0x62e25b: fchs 
  y2=-y2;
  // 0x62e25d: fld dword ptr [ebp - 0xc]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x62e260: fchs 
  y3=-y3;
  // 0x62e262: fld dword ptr [ebp - 8]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x62e265: fchs 
  y4=-y4;
  // 0x62e267: fst dword ptr [ebp - 0x18]
  W32((uint32_t)(ebp+0xffffffe8u), rt_u32f((float)y4));
  // 0x62e26a: fld dword ptr [ebp - 4]
  y5=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x62e26d: fchs 
  y5=-y5;
  // 0x62e26f: fst dword ptr [ebp - 0x14]
  W32((uint32_t)(ebp+0xffffffecu), rt_u32f((float)y5));
  // 0x62e272: fld st(3)
  { double v=y2; y6=(v); }
  // 0x62e274: fmul dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y6=y6*v; }
  // 0x62e276: fadd st(5)
  { double v=y1; y6=y6+v; }
  // 0x62e278: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y6)); (void)0;
  // 0x62e27a: fld st(2)
  { double v=y3; y6=(v); }
  // 0x62e27c: fmul dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y6=y6*v; }
  // 0x62e27e: fstp dword ptr [eax + 0x10]
  W32((uint32_t)(eax+0x10u), rt_u32f((float)y6)); (void)0;
  // 0x62e281: fld st(1)
  { double v=y4; y6=(v); }
  // 0x62e283: fmul dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y6=y6*v; }
  // 0x62e285: fstp dword ptr [eax + 0x20]
  W32((uint32_t)(eax+0x20u), rt_u32f((float)y6)); (void)0;
  // 0x62e288: fld st(0)
  { double v=y5; y6=(v); }
  // 0x62e28a: fmul dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y6=y6*v; }
  // 0x62e28c: fstp dword ptr [eax + 0x30]
  W32((uint32_t)(eax+0x30u), rt_u32f((float)y6)); (void)0;
  // 0x62e28f: fld st(3)
  { double v=y2; y6=(v); }
  // 0x62e291: fmul dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y6=y6*v; }
  // 0x62e294: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)y6)); (void)0;
  // 0x62e297: fld st(2)
  { double v=y3; y6=(v); }
  // 0x62e299: fmul dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y6=y6*v; }
  // 0x62e29c: fadd st(5)
  { double v=y1; y6=y6+v; }
  // 0x62e29e: fstp dword ptr [eax + 0x14]
  W32((uint32_t)(eax+0x14u), rt_u32f((float)y6)); (void)0;
  // 0x62e2a1: fld st(1)
  { double v=y4; y6=(v); }
  // 0x62e2a3: fmul dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y6=y6*v; }
  // 0x62e2a6: fstp dword ptr [eax + 0x24]
  W32((uint32_t)(eax+0x24u), rt_u32f((float)y6)); (void)0;
  // 0x62e2a9: fld st(0)
  { double v=y5; y6=(v); }
  // 0x62e2ab: fmul dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y6=y6*v; }
  // 0x62e2ae: fstp dword ptr [eax + 0x34]
  W32((uint32_t)(eax+0x34u), rt_u32f((float)y6)); (void)0;
  // 0x62e2b1: fld st(3)
  { double v=y2; y6=(v); }
  // 0x62e2b3: fmul dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y6=y6*v; }
  // 0x62e2b6: fstp dword ptr [eax + 8]
  W32((uint32_t)(eax+0x8u), rt_u32f((float)y6)); (void)0;
  // 0x62e2b9: fld st(2)
  { double v=y3; y6=(v); }
  // 0x62e2bb: fmul dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y6=y6*v; }
  // 0x62e2be: fstp dword ptr [eax + 0x18]
  W32((uint32_t)(eax+0x18u), rt_u32f((float)y6)); (void)0;
  // 0x62e2c1: fld st(1)
  { double v=y4; y6=(v); }
  // 0x62e2c3: fmul dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y6=y6*v; }
  // 0x62e2c6: fadd st(5)
  { double v=y1; y6=y6+v; }
  // 0x62e2c8: fstp dword ptr [eax + 0x28]
  W32((uint32_t)(eax+0x28u), rt_u32f((float)y6)); (void)0;
  // 0x62e2cb: fmul dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y5=y5*v; }
  // 0x62e2ce: fstp dword ptr [eax + 0x38]
  W32((uint32_t)(eax+0x38u), rt_u32f((float)y5)); (void)0;
  // 0x62e2d1: fstp st(0)
  y4=y4; (void)0;
  // 0x62e2d3: fld st(1)
  { double v=y2; y4=(v); }
  // 0x62e2d5: fmul dword ptr [ecx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xcu))); y4=y4*v; }
  // 0x62e2d8: fstp dword ptr [eax + 0xc]
  W32((uint32_t)(eax+0xcu), rt_u32f((float)y4)); (void)0;
  // 0x62e2db: fmul dword ptr [ecx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xcu))); y3=y3*v; }
  // 0x62e2de: fstp dword ptr [eax + 0x1c]
  W32((uint32_t)(eax+0x1cu), rt_u32f((float)y3)); (void)0;
  // 0x62e2e1: fstp st(0)
  y2=y2; (void)0;
  // 0x62e2e3: fld dword ptr [ebp - 0x18]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe8u))));
  // 0x62e2e6: fmul dword ptr [ecx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xcu))); y2=y2*v; }
  // 0x62e2e9: fstp dword ptr [eax + 0x2c]
  W32((uint32_t)(eax+0x2cu), rt_u32f((float)y2)); (void)0;
  // 0x62e2ec: fld dword ptr [ebp - 0x14]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))));
  // 0x62e2ef: fmul dword ptr [ecx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xcu))); y2=y2*v; }
  // 0x62e2f2: fadd st(1)
  { double v=y1; y2=y2+v; }
  // 0x62e2f4: fstp dword ptr [eax + 0x3c]
  W32((uint32_t)(eax+0x3cu), rt_u32f((float)y2)); (void)0;
  // 0x62e2f7: fstp st(0)
  y1=y1; (void)0;
  // 0x62e2f9: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x62e2fa: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}
